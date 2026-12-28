#define LIFTED 1
#include "rt.h"
void F_11d0160(CPU* __restrict);
void F_1535de0(CPU* __restrict);
void F_15c1bd0(CPU* __restrict);
void F_1660060(CPU* __restrict);
void F_16639f0(CPU* __restrict);
void F_1663d00(CPU* __restrict);
void F_1664360(CPU* __restrict);
void F_1664e10(CPU* __restrict);
void F_16702c0(CPU* __restrict);
void F_1670ef0(CPU* __restrict);
void F_1671510(CPU* __restrict);
void F_1672360(CPU* __restrict);
void F_1673c10(CPU* __restrict);
void F_1675030(CPU* __restrict);
void F_16768d0(CPU* __restrict);
void F_1677ce0(CPU* __restrict);
void F_1677eb0(CPU* __restrict);
void F_1680450(CPU* __restrict);
void F_1681230(CPU* __restrict);
void F_1682220(CPU* __restrict);
void F_1682a00(CPU* __restrict);
void F_168b6a0(CPU* __restrict);
void F_168bcf0(CPU* __restrict);
void F_168c1d0(CPU* __restrict);
void F_168c3e0(CPU* __restrict);
void F_168c780(CPU* __restrict);
void F_168fc90(CPU* __restrict);
void F_16a04f0(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_6455b0(CPU* __restrict);
void F_6f6c10(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);

void F_16702c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16702c0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff9a8ull);
    { uint64_t a_ = R(4), b_ = 0x740ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(5)+0x6a8ull));
    R(15) = R(2);
    R(6) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x680ull)));
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(1) = (R(5)+0xffffffffffffff90ull);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(12) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    ST64((R(0)+0x8ull), R(3));
    R(3) = R(9);
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (uint32_t)(LD32((R(0)+R(6)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x11b0d43full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1670336ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c1bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLDS(0x1f70220ull, 16);
    x7_ = XLDS(0x1f6f970ull, 16);
    x0_ = XLD((R(0)), 16);
    x_CMPPS(&x0_, XLD((R(3)), 16), 1);
    R(3) = LDS64((R(4)+0x760ull));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    x_ANDPS(&x6_, x0_);
    x_ANDNPS(&x0_, x7_);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x_ORPS(&x6_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x7_, 16);
    if (CC_E(&F)) { goto L_16703a2; }
    goto L_1670380;
L_1670380:
    R(1) = LD64((R(5)+0x6b8ull));
    R(2) = (R(4)+0x60ull);
    R(8) = R(6);
    R(4) -= 8; STS64(R(4), 0x1670394ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x16703a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_16703bf;
L_16703a2:
    R(0) = LD64((R(5)+0x6b8ull));
    R(1) = LD64((R(0)));
    R(0) = (R(4)+0x40ull);
    x0_ = XLD((R(1)+R(6)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x40ull), x0_, 16);
    goto L_16703bf;
L_16703bf:
    x15_ = XLDS(0x1f70450ull, 16);
    x0_ = XLD((R(0)), 16);
    x1_ = x15_;
    x_ANDPS(&x1_, XLD((R(0)), 16));
    R(0) = LD64((R(14)+0x3c0ull));
    x_MULPS(&x0_, x6_);
    x6_ = x15_;
    x_ANDNPS(&x6_, x0_);
    x0_ = XLD((R(0)+R(6)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6df80ull, 4)).f[0]);
    x_ORPS(&x6_, x1_);
    XSTS((R(4)+0x30ull), x6_, 16);
    if (CC_B(&F)) { goto L_1670401; }
    goto L_16703f9;
L_16703f9:
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_1670401;
L_1670401:
    XSTS((R(4)+0x700ull), x9_, 16);
    R(2) = (R(4)+0x6cull);
    XSTS((R(4)+0x6f0ull), x10_, 16);
    R(8) = R(6);
    XSTS((R(4)+0x6e0ull), x11_, 16);
    R(1) = R(14);
    XSTS((R(4)+0x6d0ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x1670435ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x1670441ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = R(6);
    R(1) = LD64((R(5)+0x690ull));
    x_PSHUFD(&x2_, XLD((R(0)), 16), 170);
    x_PSHUFD(&x3_, XLD((R(0)), 16), 85);
    x_MULPS(&x2_, XLD((R(1)+0x20ull), 16));
    x_MULPS(&x3_, XLD((R(1)+0x10ull), 16));
    x13_ = XLD((R(1)+0x30ull), 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 0);
    x_MULPS(&x2_, XLD((R(1)), 16));
    XST((R(5)+0x10ull), x3_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x13_, x2_);
    XSTS((R(4)+0x50ull), x13_, 16);
    if (CC_E(&F)) { goto L_1670752; }
    goto L_1670490;
L_1670490:
    R(1) = (R(14)+0x1e0ull);
    R(2) = (R(4)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x16704a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x16704aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x6b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_ = XLDS((R(4)+0x20ull), 16);
    R(0) = LD64((R(5)+0x6c0ull));
    x0_ = x3_;
    x4_ = XLDS(0x1f70480ull, 16);
    x_ANDPS(&x3_, XLDS(0x1f70480ull, 16));
    x_SUBPS(&x0_, XLD((R(0)), 16));
    x_ANDNPS(&x4_, x0_);
    x_ORPS(&x4_, x3_);
    XSTS((R(4)+0x20ull), x4_, 16);
    if (CC_E(&F)) { goto L_16704f5; }
    goto L_16704e3;
L_16704e3:
    x0_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x0_, x4_);
    x4_ = x0_;
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_16704f5;
L_16704f5:
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x11_ = XLDS(0x1f6f590ull, 16);
    x6_ = XLDS(0x1f6f530ull, 16);
    x3_ = x11_;
    x12_ = XLDS(0x1f702d0ull, 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, x0_);
    x_CVTPS2DQ(&x0_, x6_);
    x2_ = x6_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x12_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x12_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x12_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x12_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x12_, x3_);
    x_CVTPS2DQ(&x0_, x2_);
    x4_ = x12_;
    x3_ = x12_;
    x_CVTDQ2PS(&x1_, x0_);
    x3_.q[0] = x12_.q[1];
    x_SUBPS(&x2_, x1_);
    x_MULSS(&x4_, x3_);
    XST((R(5)+0x30ull), x4_, 16);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x11_, x2_);
    x2_ = x12_;
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x6_, XLDS(0x1f702d0ull, 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x11_);
    x1_ = x6_;
    x5_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    x0_.q[0] = x6_.q[1];
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    XST((R(5)+0x60ull), x5_, 16);
    x_UNPCKLPS(&x5_, x1_);
    XST((R(5)+0x50ull), x1_, 16);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD(0x21bbb30ull, 16));
    XST((R(5)+0x40ull), x2_, 16);
    x_UNPCKLPS(&x2_, x4_);
    x5_.q[1] = x2_.q[0];
    x_PSHUFD(&x1_, x0_, 78);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x0_, x5_);
    XST((R(5)+0x70ull), x1_, 16);
    x_MULPS(&x0_, XLD(0x21bbb20ull, 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x5_, x0_, 78);
    x_PSHUFD(&x3_, x0_, 219);
    x7_ = XLDS(0x1f6e410ull, 16);
    x2_ = XLDS(0x1f6e890ull, 16);
    x1_ = XLDS(0x1f6e990ull, 16);
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x_PSHUFD(&x6_, x0_, 36);
    x_PSHUFD(&x4_, x0_, 113);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x1_, x3_);
    XST((R(5)+0x90ull), x2_, 16);
    XST((R(5)+0x80ull), x7_, 16);
    XST((R(5)+0xc0ull), x8_, 16);
    XST((R(5)+0xa0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    XST((R(5)+0xb0ull), x1_, 16);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x3_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0xd0ull), x2_, 16);
    x_PSHUFD(&x0_, x5_, 85);
    XST((R(5)+0x100ull), x3_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    XST((R(5)+0xf0ull), x1_, 16);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x110ull), x2_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x130ull), x1_, 16);
    x_ADDPS(&x3_, x1_);
    goto L_1670c0c;
L_1670752:
    x6_ = XLDS(0x1f6e4f0ull, 16);
    R(1) = (R(14)+0x180ull);
    R(2) = (R(5)+0xffffffffffffff84ull);
    XST((R(5)+0x140ull), x6_, 16);
    XSTS((R(4)+0x6b0ull), x14_, 16);
    R(4) -= 8; STS64(R(4), 0x1670779ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x150ull);
    R(4) -= 8; STS64(R(4), 0x1670788ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS(0x1f6f270ull, 16);
    x_XORPS(&x0_, x0_);
    x9_ = XLDS(0x1f6f530ull, 16);
    x1_ = x15_;
    x10_ = XLDS(0x1f6ffe0ull, 16);
    x2_ = XLD((R(0)), 16);
    x13_ = XLDS(0x1f6f590ull, 16);
    x14_ = XLDS(0x1f702d0ull, 16);
    x4_ = x13_;
    x7_ = XLDS(0x1f6fd80ull, 16);
    x11_ = XLDS(0x1f702a0ull, 16);
    x8_ = XLDS(0x1f6fbf0ull, 16);
    x12_ = XLDS(0x1f6fd00ull, 16);
    x_PSHUFD(&x0_, x0_, 0);
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x2_, x2_);
    XST((R(5)+0x190ull), x6_, 16);
    XST((R(5)+0x1c0ull), x9_, 16);
    x_ANDNPS(&x1_, x2_);
    x2_ = XLDS(0x1f6f820ull, 16);
    x_ORPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_CMPPS(&x3_, x1_, 1);
    x_RSQRTPS(&x0_, x1_);
    XST((R(5)+0x170ull), x3_, 16);
    x_MULPS(&x2_, x0_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x5_ = x3_;
    x_ANDNPS(&x3_, x6_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x2_ = x9_;
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)+0x220ull));
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x160ull), x1_, 16);
    x1_ = XLDS(0x1f6f6c0ull, 16);
    x_ANDPS(&x5_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(0)+R(6)*4), 4);
    x_ORPS(&x5_, x3_);
    x3_ = XLDS(0x1f6e940ull, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x1a0ull), x3_, 16);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x1b0ull), x1_, 16);
    x_ADDPS(&x2_, x3_);
    x_CVTPS2DQ(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x11_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x10_);
    x_SUBPS(&x4_, x2_);
    x2_ = x14_;
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x2_, x1_);
    x3_ = x1_;
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x2_, x7_);
    x_MULPS(&x2_, x3_);
    R(0) = LD64((R(5)+0x6c0ull));
    x6_ = x14_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x3_);
    x_ADDPS(&x0_, x8_);
    x_MULPS(&x3_, x12_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x3_);
    x3_ = x13_;
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x2_, 255);
    x_XORPS(&x2_, x2_);
    x_MULPS(&x5_, x0_);
    x0_ = XLDS(0x1f70450ull, 16);
    x_ANDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_ANDNPS(&x15_, x5_);
    x_ORPS(&x15_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x0_, XLD((R(0)), 16));
    x_UNPCKLPS(&x2_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_MULPS(&x2_, XLDS(0x1f6f6c0ull, 16));
    x_MULPS(&x9_, x2_);
    x_CVTPS2DQ(&x0_, x9_);
    x2_ = x9_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x11_;
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x10_);
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x0_, x8_);
    x_ADDPS(&x6_, x7_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x6_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x9_);
    x_MULPS(&x6_, x3_);
    x_CVTPS2DQ(&x0_, x2_);
    x4_ = x6_;
    x3_ = x6_;
    x_CVTDQ2PS(&x1_, x0_);
    x3_.q[0] = x6_.q[1];
    x_SUBPS(&x2_, x1_);
    x_MULSS(&x4_, x3_);
    XST((R(5)+0x1d0ull), x4_, 16);
    x_ANDPS(&x2_, x10_);
    x_SUBPS(&x13_, x2_);
    x2_ = x6_;
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x_MULPS(&x14_, x0_);
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x11_, x0_);
    x_ADDPS(&x14_, x7_);
    x_ADDPS(&x11_, x8_);
    x_MULPS(&x14_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x14_, x11_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x14_, x1_);
    x_MULPS(&x14_, x13_);
    x1_ = x14_;
    x0_ = x14_;
    x0_.q[0] = x14_.q[1];
    x5_ = x14_;
    x_MULSS(&x2_, x0_);
    x_MULSS(&x1_, x0_);
    XST((R(5)+0x1e0ull), x2_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    x7_ = XLDS(0x1f6e990ull, 16);
    x8_ = XLDS(0x1f6e8c0ull, 16);
    x_UNPCKLPS(&x2_, x4_);
    x4_ = x15_;
    x_MULSS(&x5_, x3_);
    x4_.q[1] = x15_.q[0];
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x0_, XLD(0x21bbab0ull, 16));
    XST((R(5)+0x200ull), x5_, 16);
    x_UNPCKLPS(&x5_, x1_);
    x5_.q[1] = x2_.q[0];
    x_PSHUFD(&x1_, x0_, 78);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x2_, x15_, 175);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, x5_);
    XST((R(5)+0x210ull), x1_, 16);
    x_MULPS(&x0_, XLD(0x21bbaa0ull, 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f6fa00ull, 16);
    XST((R(5)+0x220ull), x0_, 16);
    x_PSHUFD(&x3_, x1_, 78);
    x_PSHUFD(&x1_, x1_, 95);
    x_MULPS(&x4_, x1_);
    x1_ = x15_;
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x3_, 210);
    x_MULPS(&x15_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    XST((R(5)+0x250ull), x1_, 16);
    x1_ = XLDS(0x1f6e890ull, 16);
    XST((R(5)+0x260ull), x15_, 16);
    x_SUBPS(&x15_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    XST((R(5)+0x240ull), x2_, 16);
    x2_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x2a0ull), x2_, 16);
    XST((R(5)+0x270ull), x15_, 16);
    x_SUBPS(&x15_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    XST((R(5)+0x230ull), x4_, 16);
    XST((R(5)+0x280ull), x15_, 16);
    x_SUBPS(&x15_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XST((R(5)+0x290ull), x0_, 16);
    x_PSHUFD(&x6_, x15_, 210);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x3_, x6_, 113);
    x_PSHUFD(&x0_, x6_, 0);
    x_PSHUFD(&x5_, x6_, 142);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x7_, x3_);
    x_PSHUFD(&x4_, x6_, 219);
    XST((R(5)+0x2b0ull), x1_, 16);
    XST((R(5)+0x2c0ull), x7_, 16);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0x2d0ull), x7_, 16);
    x_ADDPS(&x7_, x2_);
    x2_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x8_, x4_);
    XST((R(5)+0x2e0ull), x2_, 16);
    XST((R(5)+0x2f0ull), x1_, 16);
    x_PSHUFD(&x0_, x6_, 85);
    XST((R(5)+0x300ull), x8_, 16);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x310ull), x8_, 16);
    x_ADDPS(&x8_, x2_);
    x2_ = XLDS(0x1f6e800ull, 16);
    XST((R(5)+0x320ull), x2_, 16);
    x1_ = XLDS(0x1f6e980ull, 16);
    x3_ = XLDS(0x1f6e9a0ull, 16);
    x13_ = XLDS((R(4)+0x50ull), 16);
    x14_ = XLDS((R(4)+0x6b0ull), 16);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x3_, x5_);
    XST((R(5)+0x330ull), x1_, 16);
    XST((R(5)+0x340ull), x3_, 16);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0x350ull), x3_, 16);
    x_ADDPS(&x3_, x2_);
    goto L_1670c0c;
L_1670c0c:
    XST((R(7)), x7_, 16);
    XST((R(7)+0x10ull), x8_, 16);
    XST((R(7)+0x20ull), x3_, 16);
    XST((R(7)+0x30ull), x13_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(15)), x0_, 16);
    x0_ = XLD((R(7)+0x10ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(15)+0x20ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    x3_ = XLD((R(7)+0x20ull), 16);
    x2_ = XLD((R(7)+0x10ull), 16);
    R(0) = LD64((R(5)+0x6a0ull));
    XST((R(5)+0x590ull), x13_, 16);
    x1_ = XLD((R(0)), 16);
    R(0) = LD64((R(5)+0x688ull));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x4b0ull), x2_, 16);
    XST((R(5)+0x4c0ull), x3_, 16);
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x2_, 16);
    XST((R(5)+0x4a0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    x_MULPS(&x3_, x0_);
    x0_ = x2_;
    x_PSHUFD(&x2_, x1_, 85);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(7)), 16));
    XST((R(5)+0x4e0ull), x2_, 16);
    XST((R(5)+0x4f0ull), x3_, 16);
    XST((R(7)), x1_, 16);
    XST((R(7)+0x10ull), x2_, 16);
    XST((R(7)+0x20ull), x3_, 16);
    x_PSHUFD(&x5_, XLD((R(15)+0x20ull), 16), 85);
    x_MULPS(&x5_, XLD((R(0)+0x10ull), 16));
    x_PSHUFD(&x2_, XLD((R(15)+0x20ull), 16), 0);
    x_MULPS(&x2_, XLD((R(0)), 16));
    x_PSHUFD(&x4_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x4_, XLD((R(0)+0x10ull), 16));
    x_PSHUFD(&x3_, XLD((R(15)), 16), 85);
    x_MULPS(&x3_, XLD((R(0)+0x10ull), 16));
    XST((R(5)+0x370ull), x2_, 16);
    XST((R(5)+0x4d0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(15)+0x20ull), 16), 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x360ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(0)+0x20ull), 16));
    XST((R(5)+0x380ull), x5_, 16);
    XST((R(5)+0x520ull), x5_, 16);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 0);
    x_MULPS(&x2_, XLD((R(0)), 16));
    XST((R(5)+0x390ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0x3a0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 170);
    x_MULPS(&x2_, XLD((R(0)+0x20ull), 16));
    XST((R(5)+0x3b0ull), x4_, 16);
    XST((R(5)+0x510ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 0);
    x_MULPS(&x2_, XLD((R(0)), 16));
    XST((R(5)+0x3c0ull), x3_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x3d0ull), x2_, 16);
    XST((R(15)), x3_, 16);
    XST((R(15)+0x10ull), x4_, 16);
    XST((R(15)+0x20ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(0)+0x20ull), 16));
    x_PSHUFD(&x5_, XLD((R(7)+0x20ull), 16), 85);
    XST((R(5)+0x3e0ull), x3_, 16);
    XST((R(5)+0x500ull), x3_, 16);
    x_MULPS(&x5_, XLD((R(0)+0x10ull), 16));
    R(11) = (R(4)+0x740ull);
    x_PSHUFD(&x4_, XLD((R(7)+0x10ull), 16), 85);
    x_MULPS(&x4_, XLD((R(0)+0x10ull), 16));
    x_PSHUFD(&x3_, XLD((R(7)), 16), 85);
    x_ADDPS(&x5_, x2_);
    x_MULPS(&x3_, XLD((R(0)+0x10ull), 16));
    x_PSHUFD(&x2_, XLD((R(7)+0x20ull), 16), 0);
    x_MULPS(&x2_, XLD((R(0)), 16));
    XST((R(5)+0x3f0ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    XST((R(5)+0x400ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(0)+0x20ull), 16));
    XST((R(5)+0x410ull), x5_, 16);
    XST((R(5)+0x550ull), x5_, 16);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(7)+0x10ull), 16), 0);
    x_MULPS(&x2_, XLD((R(0)), 16));
    XST((R(5)+0x420ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0x430ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)), 16), 170);
    x_MULPS(&x2_, XLD((R(0)+0x20ull), 16));
    XST((R(5)+0x440ull), x4_, 16);
    XST((R(5)+0x540ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(7)), 16), 0);
    x_MULPS(&x2_, XLD((R(0)), 16));
    XST((R(5)+0x450ull), x3_, 16);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x460ull), x2_, 16);
    XST((R(7)), x3_, 16);
    XST((R(7)+0x10ull), x4_, 16);
    XST((R(7)+0x20ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 170);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XST((R(5)+0x470ull), x3_, 16);
    XST((R(5)+0x530ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(12)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XST((R(5)+0x490ull), x2_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x5_);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x480ull), x3_, 16);
    x_ADDPS(&x2_, XLD((R(7)+0x30ull), 16));
    XST((R(7)+0x30ull), x2_, 16);
    x12_ = XLDS((R(4)+0x6d0ull), 16);
    x11_ = XLDS((R(4)+0x6e0ull), 16);
    x10_ = XLDS((R(4)+0x6f0ull), 16);
    x9_ = XLDS((R(4)+0x700ull), 16);
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1670ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1670ef0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffc8ull);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LDS64((R(5)+0x90ull));
    x_XORPS(&x4_, x4_);
    x0_ = XLDS(0x1f6da9cull, 4);
    R(12) = R(1);
    R(0) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    R(10) = R(2);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(1) = (uint32_t)(0x300ull);
    x2_ = XLD((R(15)+0x140ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SUBSS(&x2_, XLD((R(15)+0x134ull), 4));
    x3_ = XLD((R(15)+0x148ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SUBSS(&x3_, XLD((R(15)+0x13cull), 4));
    x1_ = XLD((R(15)+0x144ull), 4);
    R(11) = R(9);
    x_SUBSS(&x1_, XLD((R(15)+0x138ull), 4));
    R(9) = LD64((R(8)+0x10ull));
    R(7) = R(8);
    x_MULSS(&x2_, x0_);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD8((R(8)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x3_, x0_);
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x2a0ull);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(15)+0x34ull), 8);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(12))));
    x_UNPCKLPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    STS64((R(5)+0x80ull), R(9));
    memcpy(&x4_, &x0_, 8);
    x0_ = XLD((R(15)+0x30ull), 4);
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    x4_.q[1] = x3_.q[0];
    x3_ = XLD((R(15)+0x28ull), 8);
    x_UNPCKLPS(&x0_, x1_);
    x3_.q[1] = x0_.q[0];
    x0_ = XLD((R(15)+0x3cull), 4);
    x_MULPS(&x4_, x3_);
    STS64((R(5)+0x70ull), R(1));
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)), x2_, 16);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(14));
    x_MULPS(&x4_, XLDS(0x1f6fb00ull, 16));
    XSTS((R(5)+0x10ull), x4_, 16);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1671033; }
    goto L_1671007;
L_1671007:
    R(1) = (uint32_t)(0x1ull);
    R(2) = (R(12)+0x28ull);
    goto L_1671011;
L_1671011:
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x6cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (R(2)+0xb0ull);
    ST32((R(4)+R(1)*4+0x70ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1671028ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1671011; }
    goto L_167102a;
L_167102a:
    R(14) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(1) = LDS64((R(5)+0x70ull));
    goto L_1671033;
L_1671033:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16714f4; }
    goto L_167103e;
L_167103e:
    STS64((R(4)+0x130ull), R(3));
    R(2) = (R(10)+0x40ull);
    STS64((R(4)+0x128ull), R(13));
    R(8) = (R(10)+0x80ull);
    R(13) = LDS64((R(5)+0xb0ull));
    goto L_1671060;
L_1671060:
    R(0) = LD64((R(11)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167106e; }
    goto L_1671069;
L_1671069:
    R(3) = (uint32_t)(LD32((R(0)+R(6)*8)));
    goto L_1671071;
L_167106e:
    R(3) = R(6);
    goto L_1671071;
L_1671071:
    R(0) = (uint32_t)(LD32((R(10)+0x148ull)));
    R(9) = LDS64((R(5)+0xc8ull));
    STS64((R(4)+0x60ull), R(9));
    R(9) = (R(5));
    STS64((R(4)+0x58ull), R(1));
    R(1) = (R(5)+0xffffffffffffff90ull);
    { unsigned n_ = (unsigned)(0x1eull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(5)+0xa8ull));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0xa0ull));
    STS64((R(4)+0x38ull), R(2));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x30ull), R(8));
    R(8) = (R(5)+0x10ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x16710d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1671510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(LD32((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_16710df; }
    goto L_16710db;
L_16710db:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1671124;
L_16710df:
    { uint64_t a_ = LD8((R(7)+0x7e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1671109; }
    goto L_16710e8;
L_16710e8:
    R(0) = LD64((R(7)+0x7b0ull));
    { uint64_t a_ = LD32((R(0)+R(3)*4)), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1671109; }
    goto L_16710f5;
L_16710f5:
    R(0) = (uint32_t)(LD32((R(0)+R(3)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1671102; }
    goto L_16710fe;
L_16710fe:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1671124;
L_1671102:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_1671124;
L_1671109:
    R(0) = LD64((R(7)+0x380ull));
    R(8) = (R(12)+0x8ull);
    x3_ = XLD((R(12)+0x4ull), 4);
    R(1) = (uint32_t)(LD32((R(0)+R(3)*4)));
    R(4) -= 8; STS64(R(4), 0x1671124ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_6f6c10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1671124;
L_1671124:
    R(10) = LDS64((R(5)+0x78ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(10)+0x148ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_167114d; }
    goto L_1671136;
L_1671136:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x70ull)));
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(4)+R(1)*4+0x70ull), (uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)(LDS32((R(4)+0x70ull)));
    goto L_1671158;
L_167114d:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(14));
    goto L_1671158;
L_1671158:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(12)+0x2f4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = LDS64((R(5)+0x98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD64((R(13))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167117c; }
    goto L_167116e;
L_167116e:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167120f; }
    goto L_167117c;
L_167117c:
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    R(2) = (uint32_t)(0xcull);
    XST((R(8)), x0_, 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffff90ull), 16), 85);
    XST((R(8)+0x4ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(8)+0xcull), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffa0ull), 16), 85);
    XST((R(8)+0x10ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x14ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(8)+0x18ull), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffb0ull), 16), 85);
    XST((R(8)+0x1cull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x20ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(8)+0x24ull), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 16), 85);
    XST((R(8)+0x28ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(8)+0x2cull), x0_, 4);
    goto L_167120f;
L_167120f:
    { uint64_t a_ = LD64((R(13)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1671220; }
    goto L_1671216;
L_1671216:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1671239; }
    goto L_1671220;
L_1671220:
    R(11) = LDS64((R(5)+0x88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = LD64((R(11)));
    R(1) = (uint32_t)(LD32((R(0)+R(3)*4)));
    ST32((R(8)+R(2)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_1671240;
L_1671239:
    R(11) = LDS64((R(5)+0x88ull));
    goto L_1671240;
L_1671240:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1671282; }
    goto L_167124a;
L_167124a:
    R(0) = LD64((R(11)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167126c; }
    goto L_1671256;
L_1671256:
    x0_ = XLD((R(0)+R(3)*4), 4);
    x_MULSS(&x0_, XLD((R(10)+0x140ull), 4));
    XST((R(8)+R(2)*4), x0_, 4);
    goto L_1671274;
L_167126c:
    ST32((R(8)+R(2)*4), 0x0ull);
    goto L_1671274;
L_1671274:
    { uint64_t a_ = LD32((R(15)+0x4cull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16714c5; }
    goto L_1671282;
L_1671282:
    R(10) = LD64((R(13)+0x98ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167133a; }
    goto L_1671292;
L_1671292:
    R(0) = LD64((R(7)+0xc0ull));
    x_XORPS(&x3_, x3_);
    R(2) = LD64((R(7)+0xa0ull));
    R(1) = LD64((R(7)+0x80ull));
    x4_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x0_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(7)+0xe0ull));
    x1_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x100ull));
    x2_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x2_, XLD((R(2)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x60ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xc0ull)));
    x_ADDSS(&x0_, XLD((R(0)+R(3)*4), 4));
    R(0) = R(2);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_UNPCKLPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    memcpy(&x3_, &x0_, 8);
    x3_.q[1] = x2_.q[0];
    x_PSHUFD(&x0_, x3_, 85);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x_PSHUFD(&x2_, x3_, 170);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x1_, x0_);
    x_ADDPS(&x4_, x1_);
    x_PSHUFD(&x0_, x4_, 85);
    XST((R(0)+R(10)), x4_, 4);
    x4_.q[0] = x4_.q[1];
    XST((R(0)+R(10)+0x8ull), x4_, 4);
    XST((R(0)+R(10)+0x4ull), x0_, 4);
    goto L_1671340;
L_167133a:
    R(2) = (uint32_t)(LDS32((R(5)+0xc0ull)));
    goto L_1671340;
L_1671340:
    R(10) = LD64((R(13)+0xa0ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1671413; }
    goto L_1671350;
L_1671350:
    R(0) = LD64((R(7)+0xc0ull));
    x_XORPS(&x3_, x3_);
    R(2) = LD64((R(7)+0xa0ull));
    R(1) = LD64((R(7)+0x80ull));
    x0_ = XLD((R(0)+R(3)*4), 4);
    R(0) = LD64((R(7)+0xe0ull));
    x1_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x1_, XLD((R(1)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x100ull));
    x2_ = XLD((R(0)+R(3)*4), 4);
    x_ADDSS(&x2_, XLD((R(2)+R(3)*4), 4));
    R(0) = LD64((R(7)+0x60ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xc0ull)));
    x_ADDSS(&x0_, XLD((R(0)+R(3)*4), 4));
    R(0) = R(2);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_UNPCKLPS(&x0_, x1_);
    memcpy(&x3_, &x0_, 8);
    x3_.q[1] = x2_.q[0];
    x2_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_PSHUFD(&x0_, x3_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f70450ull, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x3_, 0);
    x3_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_MULPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x0_, 0);
    x_ANDPS(&x2_, XLDS(0x1f70450ull, 16));
    x_MULPS(&x3_, x3_);
    x_ANDNPS(&x1_, x3_);
    x_ORPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 57);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_SQRTPS(&x1_, x1_);
    XST((R(0)+R(10)), x1_, 4);
    goto L_1671413;
L_1671413:
    R(1) = LD64((R(13)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1671445; }
    goto L_167141c;
L_167141c:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XST((R(0)+R(1)), x0_, 4);
    x_PSHUFD(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 16), 85);
    XST((R(0)+R(1)+0x4ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x0_.q[0] = x0_.q[1];
    XST((R(0)+R(1)+0x8ull), x0_, 4);
    goto L_1671445;
L_1671445:
    R(10) = (uint32_t)(LDS32((R(5)+0x90ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(2), b_ = LDS64((R(5)+0xb8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(8)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_16714a4; }
    goto L_167146a;
L_167146a:
    R(0) = (uint32_t)((R(10)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_1671480;
L_1671480:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x16714a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1671480; }
    goto L_16714a4;
L_16714a4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_16714c1; }
    goto L_16714a9;
L_16714a9:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_16714b2;
L_16714b2:
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x16714bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_16714b2; }
    goto L_16714c1;
L_16714c1:
    R(10) = LDS64((R(5)+0x78ull));
    goto L_16714c5;
L_16714c5:
    R(1) = LDS64((R(5)+0x70ull));
    R(2) = (R(10)+0x40ull);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(8) = (R(10)+0x80ull);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x80ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x16714deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1671060; }
    goto L_16714e4;
L_16714e4:
    R(13) = LDS64((R(4)+0x128ull));
    R(3) = LDS64((R(4)+0x130ull));
    goto L_16714f4;
L_16714f4:
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1671510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1671510:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff7a8ull);
    { uint64_t a_ = R(4), b_ = 0x940ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(5)+0x8a8ull));
    R(6) = R(2);
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x880ull)));
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(12) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(0) = LD64((R(15)+0x380ull));
    R(2) = (uint32_t)(LD32((R(0)+R(14)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x11b0d43full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x16715a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c1bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(15)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLDS(0x1f70220ull, 16);
    x8_ = XLDS(0x1f6f970ull, 16);
    x0_ = XLD((R(0)), 16);
    x_CMPPS(&x0_, XLD((R(3)), 16), 1);
    XST((R(5)+0x20ull), x0_, 16);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    XST((R(5)), x6_, 16);
    XST((R(5)+0x30ull), x6_, 16);
    x_ANDPS(&x6_, x0_);
    x_ANDNPS(&x0_, x8_);
    XST((R(5)+0x10ull), x8_, 16);
    x_ORPS(&x6_, x0_);
    XST((R(5)+0x40ull), x8_, 16);
    if (CC_E(&F)) { goto L_167160d; }
    goto L_16715ec;
L_16715ec:
    R(1) = LD64((R(5)+0x8b8ull));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(8) = R(14);
    R(4) -= 8; STS64(R(4), 0x16715ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x167160bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167162b;
L_167160d:
    R(0) = LD64((R(5)+0x8b8ull));
    R(1) = LD64((R(0)));
    R(0) = (R(4)+0x70ull);
    x0_ = XLD((R(1)+R(14)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x70ull), x0_, 16);
    goto L_167162b;
L_167162b:
    x7_ = XLDS(0x1f70450ull, 16);
    x0_ = XLD((R(0)), 16);
    x1_ = x7_;
    x_ANDPS(&x1_, XLD((R(0)), 16));
    R(0) = LD64((R(15)+0x3c0ull));
    x_MULPS(&x0_, x6_);
    x6_ = x7_;
    x_ANDNPS(&x6_, x0_);
    x0_ = XLD((R(0)+R(14)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6df80ull, 4)).f[0]);
    x_ORPS(&x6_, x1_);
    XSTS((R(4)+0x60ull), x6_, 16);
    if (CC_B(&F)) { goto L_167166b; }
    goto L_1671663;
L_1671663:
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x60ull), x0_, 16);
    goto L_167166b;
L_167166b:
    R(8) = R(14);
    R(2) = (R(5)+0xffffffffffffffccull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x167167aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1671686ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x890ull));
    x6_ = XLDS(0x1f6e800ull, 16);
    x9_ = XLDS(0x1f6e4f0ull, 16);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 170);
    x_MULPS(&x2_, XLD((R(1)+0x20ull), 16));
    x_PSHUFD(&x3_, XLD((R(0)), 16), 85);
    x_MULPS(&x3_, XLD((R(1)+0x10ull), 16));
    x0_ = XLD((R(1)+0x30ull), 16);
    x5_ = XLDS(0x1f6e410ull, 16);
    x11_ = XLDS(0x1f6f270ull, 16);
    x12_ = XLDS(0x1f6fb80ull, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)), 16), 0);
    x_MULPS(&x2_, XLD((R(1)), 16));
    R(0) = LD64((R(5)+0x898ull));
    XSTS((R(4)+0x50ull), x6_, 16);
    XST((R(5)+0x70ull), x3_, 16);
    XST((R(5)+0x90ull), x6_, 16);
    XST((R(5)+0x80ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = x11_;
    XSTS((R(4)+0x40ull), x9_, 16);
    XST((R(5)+0xa0ull), x9_, 16);
    XSTS((R(4)+0x30ull), x5_, 16);
    XST((R(5)+0xb0ull), x5_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x610ull), x5_, 16);
    x2_ = x7_;
    XST((R(5)+0x620ull), x9_, 16);
    XST((R(5)+0x630ull), x6_, 16);
    XST((R(5)+0xc0ull), x6_, 16);
    XST((R(5)+0x100ull), x6_, 16);
    x4_ = x0_;
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x_SUBPS(&x4_, XLD((R(0)+0x30ull), 16));
    x_XORPS(&x0_, x0_);
    x_PSHUFD(&x1_, x0_, 0);
    x10_ = x0_;
    x_ANDPS(&x1_, x7_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x1_, x2_, 78);
    x_ADDPS(&x1_, x2_);
    x_RSQRTPS(&x2_, x1_);
    x_CMPPS(&x3_, x1_, 1);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    XST((R(5)+0xe0ull), x3_, 16);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x14_ = x3_;
    x_ANDNPS(&x3_, x6_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0xd0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 146);
    x_ANDPS(&x14_, x4_);
    XST((R(5)+0xf0ull), x4_, 16);
    x_ORPS(&x14_, x3_);
    x_PSHUFD(&x2_, x14_, 146);
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    x_MULPS(&x1_, x14_);
    XST((R(5)+0xffffffffffffff90ull), x14_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    { uint64_t a_ = LD8((R(15)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_SUBPS(&x1_, x2_);
    x6_ = XLDS(0x1f6f6c0ull, 16);
    x2_ = x7_;
    x3_ = x11_;
    XST((R(5)+0x130ull), x5_, 16);
    XST((R(5)+0x170ull), x5_, 16);
    R(8) = R(14);
    XST((R(5)+0x660ull), x14_, 16);
    x_PSHUFD(&x4_, x1_, 146);
    x0_ = x4_;
    x_PSHUFD(&x1_, x10_, 0);
    x_MULPS(&x0_, x4_);
    x_ANDPS(&x1_, x7_);
    XST((R(5)+0x690ull), x14_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_RSQRTPS(&x2_, x1_);
    x_CMPPS(&x3_, x1_, 1);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    XST((R(5)+0x150ull), x3_, 16);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x13_ = x3_;
    x_ANDNPS(&x3_, x5_);
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x6_);
    x_SUBPS(&x1_, x0_);
    x_PSHUFD(&x0_, x14_, 146);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0x140ull), x1_, 16);
    x_ANDPS(&x13_, x4_);
    XST((R(5)+0x160ull), x4_, 16);
    x_ORPS(&x13_, x3_);
    x_MULPS(&x0_, x13_);
    x_PSHUFD(&x1_, x13_, 146);
    x_MULPS(&x1_, x14_);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x13_, 16);
    XST((R(5)+0x640ull), x13_, 16);
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0x180ull), x1_, 16);
    XST((R(5)+0x670ull), x13_, 16);
    x_PSHUFD(&x15_, x0_, 146);
    XST((R(5)+0xffffffffffffffa0ull), x15_, 16);
    XST((R(5)+0x650ull), x15_, 16);
    XST((R(5)+0x680ull), x15_, 16);
    if (CC_E(&F)) { goto L_1671bd7; }
    goto L_167190d;
L_167190d:
    R(1) = (R(15)+0x1e0ull);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(4) -= 8; STS64(R(4), 0x167191dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x167192aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(5)+0x8b0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_ = XLDS((R(4)+0x20ull), 16);
    R(0) = LD64((R(5)+0x8c0ull));
    x0_ = x3_;
    x4_ = XLDS(0x1f70480ull, 16);
    x_ANDPS(&x3_, XLDS(0x1f70480ull, 16));
    x_SUBPS(&x0_, XLD((R(0)), 16));
    x_ANDNPS(&x4_, x0_);
    x_ORPS(&x4_, x3_);
    XSTS((R(4)+0x20ull), x4_, 16);
    if (CC_E(&F)) { goto L_1671971; }
    goto L_167195f;
L_167195f:
    x0_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x0_, x4_);
    x4_ = x0_;
    XSTS((R(4)+0x20ull), x0_, 16);
    goto L_1671971;
L_1671971:
    x9_ = XLDS(0x1f6f6c0ull, 16);
    x11_ = XLDS(0x1f6f590ull, 16);
    x12_ = XLDS(0x1f702d0ull, 16);
    x3_ = x11_;
    x_MULPS(&x9_, x4_);
    x_MULPS(&x9_, XLDS(0x1f6f530ull, 16));
    x_CVTPS2DQ(&x0_, x9_);
    x2_ = x9_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x12_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x12_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x12_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x12_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x9_);
    x_MULPS(&x12_, x3_);
    x_CVTPS2DQ(&x0_, x2_);
    x4_ = x12_;
    x3_ = x12_;
    x_CVTDQ2PS(&x1_, x0_);
    x3_.q[0] = x12_.q[1];
    x_SUBPS(&x2_, x1_);
    x_MULSS(&x4_, x3_);
    XST((R(5)+0x1a0ull), x4_, 16);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x11_, x2_);
    x2_ = x12_;
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x6_, XLDS(0x1f702d0ull, 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x11_);
    x1_ = x6_;
    x5_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    x0_.q[0] = x6_.q[1];
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    XST((R(5)+0x1d0ull), x5_, 16);
    x_UNPCKLPS(&x5_, x1_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD(0x21bbb30ull, 16));
    XST((R(5)+0x1c0ull), x1_, 16);
    XST((R(5)+0x1b0ull), x2_, 16);
    x_UNPCKLPS(&x2_, x4_);
    x_PSHUFD(&x1_, x0_, 78);
    x5_.q[1] = x2_.q[0];
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x0_, x5_);
    XST((R(5)+0x1e0ull), x1_, 16);
    x_MULPS(&x0_, XLD(0x21bbb20ull, 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x0_, x1_);
    x_PSHUFD(&x5_, x0_, 78);
    x_PSHUFD(&x3_, x0_, 219);
    x_PSHUFD(&x6_, x0_, 36);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x2_ = XLDS(0x1f6e890ull, 16);
    x1_ = XLDS(0x1f6e990ull, 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x_PSHUFD(&x4_, x0_, 113);
    x_PSHUFD(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 85);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x0_, x5_, 0);
    x_MULPS(&x1_, x3_);
    XST((R(5)+0x200ull), x2_, 16);
    XST((R(5)+0x1f0ull), x7_, 16);
    XST((R(5)+0x230ull), x8_, 16);
    XST((R(5)+0x210ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 170);
    XST((R(5)+0x220ull), x1_, 16);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0x240ull), x2_, 16);
    x_PSHUFD(&x0_, x5_, 85);
    XST((R(5)+0x270ull), x3_, 16);
    XST((R(5)+0x250ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x5_, 0);
    XST((R(5)+0x260ull), x1_, 16);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x6_);
    XST((R(5)+0x280ull), x2_, 16);
    XST((R(5)+0x290ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x2a0ull), x1_, 16);
    goto L_1672054;
L_1671bd7:
    R(1) = (R(15)+0x180ull);
    XST((R(5)+0x2b0ull), x9_, 16);
    R(2) = (R(5)+0xffffffffffffffe4ull);
    R(4) -= 8; STS64(R(4), 0x1671befull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11d0160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(0);
    R(1) = (R(5)+0x2c0ull);
    R(4) -= 8; STS64(R(4), 0x1671bfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS(0x1f6f530ull, 16);
    x2_ = x7_;
    x8_ = XLDS(0x1f6f6c0ull, 16);
    x14_ = XLDS(0x1f6f590ull, 16);
    x0_ = XLD((R(0)), 16);
    x3_ = x14_;
    x4_ = XLD((R(0)), 16);
    R(0) = LD64((R(15)+0x220ull));
    x13_ = XLDS(0x1f6fd00ull, 16);
    x_MULPS(&x0_, x0_);
    x_PSHUFD(&x1_, x10_, 0);
    x10_ = XLDS(0x1f702a0ull, 16);
    x_ANDPS(&x1_, x7_);
    XST((R(5)+0x300ull), x9_, 16);
    x_ANDNPS(&x2_, x0_);
    XST((R(5)+0x330ull), x5_, 16);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x0_, x2_, 57);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_RSQRTPS(&x2_, x1_);
    x_CMPPS(&x11_, x1_, 1);
    x_MULPS(&x2_, XLDS(0x1f6f820ull, 16));
    XST((R(5)+0x2e0ull), x11_, 16);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x_MINPS(&x2_, XLDS(0x1f6ff80ull, 16));
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6e940ull, 16);
    XST((R(5)+0x310ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x2_, x6_);
    x_SUBPS(&x12_, x0_);
    x0_ = XLD((R(0)+R(14)*4), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x12_, x2_);
    XST((R(5)+0x320ull), x8_, 16);
    x_MULPS(&x8_, x5_);
    x_MULPS(&x4_, x12_);
    XST((R(5)+0x2d0ull), x12_, 16);
    x12_ = XLDS(0x1f6ffe0ull, 16);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x2f0ull), x4_, 16);
    x_ANDPS(&x4_, x11_);
    x_ANDNPS(&x11_, x9_);
    x9_ = XLDS(0x1f6fd80ull, 16);
    x_ORPS(&x4_, x11_);
    x11_ = XLDS(0x1f6fbf0ull, 16);
    x_CVTPS2DQ(&x0_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x8_, x1_);
    x_ANDPS(&x8_, x12_);
    x_SUBPS(&x3_, x8_);
    x8_ = XLDS(0x1f702d0ull, 16);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x1_, x2_, 255);
    R(0) = LD64((R(5)+0x8c0ull));
    x15_ = x7_;
    x0_ = XLDS(0x1f70010ull, 16);
    x_ANDPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_ANDNPS(&x15_, x4_);
    x_XORPS(&x4_, x4_);
    x_ORPS(&x15_, x7_);
    x_XORPS(&x0_, XLD((R(0)), 16));
    x3_ = x14_;
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x4_, x1_);
    x_MULPS(&x4_, XLDS(0x1f6f6c0ull, 16));
    x_MULPS(&x4_, x5_);
    x_CVTPS2DQ(&x0_, x4_);
    x2_ = x4_;
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, x12_);
    x_SUBPS(&x3_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x7_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x0_, x11_);
    x_ADDPS(&x7_, x9_);
    x_MULPS(&x7_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x_CVTPS2DQ(&x0_, x2_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x7_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x7_, x3_);
    x_SUBPS(&x2_, x1_);
    x4_ = x7_;
    x3_ = x7_;
    x3_.q[0] = x7_.q[1];
    x_ANDPS(&x2_, x12_);
    x_MULSS(&x4_, x3_);
    x_SUBPS(&x14_, x2_);
    x2_ = x7_;
    XST((R(5)+0x340ull), x4_, 16);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x1_, x0_);
    x_MULPS(&x6_, x8_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x6_, x9_);
    x_ADDPS(&x0_, x11_);
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x14_);
    x1_ = x6_;
    x5_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    x0_.q[0] = x6_.q[1];
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    XST((R(5)+0x370ull), x5_, 16);
    x_UNPCKLPS(&x5_, x1_);
    XST((R(5)+0x360ull), x1_, 16);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD(0x21bbab0ull, 16));
    XST((R(5)+0x350ull), x2_, 16);
    x_UNPCKLPS(&x2_, x4_);
    x5_.q[1] = x2_.q[0];
    x_PSHUFD(&x1_, x0_, 78);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x380ull), x1_, 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x4_ = x15_;
    x4_.q[1] = x15_.q[0];
    x_PSHUFD(&x2_, x15_, 175);
    x_PSHUFD(&x0_, x7_, 85);
    x7_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x0_, x5_);
    XST((R(5)+0x410ull), x7_, 16);
    XST((R(5)+0x450ull), x8_, 16);
    x_MULPS(&x0_, XLD(0x21bbaa0ull, 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f6fa00ull, 16);
    XST((R(5)+0x390ull), x0_, 16);
    x_PSHUFD(&x3_, x1_, 78);
    x_PSHUFD(&x1_, x1_, 95);
    x_MULPS(&x4_, x1_);
    x1_ = x15_;
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x3_, 136);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x3b0ull), x2_, 16);
    x_PSHUFD(&x0_, x3_, 210);
    x_MULPS(&x15_, x0_);
    x_PSHUFD(&x0_, x1_, 30);
    XST((R(5)+0x3c0ull), x1_, 16);
    x1_ = XLDS(0x1f6e990ull, 16);
    XST((R(5)+0x3d0ull), x15_, 16);
    x_SUBPS(&x15_, x0_);
    x_PSHUFD(&x0_, x2_, 141);
    x2_ = XLDS(0x1f6e890ull, 16);
    XST((R(5)+0x3a0ull), x4_, 16);
    XST((R(5)+0x3e0ull), x15_, 16);
    x_SUBPS(&x15_, x0_);
    x_PSHUFD(&x0_, x4_, 99);
    XST((R(5)+0x3f0ull), x15_, 16);
    x_SUBPS(&x15_, x0_);
    x0_ = XLDS(0x1f6e920ull, 16);
    XST((R(5)+0x400ull), x0_, 16);
    x_PSHUFD(&x6_, x15_, 210);
    x_PXOR(&x6_, x0_);
    x_PSHUFD(&x3_, x6_, 113);
    x_PSHUFD(&x0_, x6_, 170);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x5_, x6_, 142);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x6_, 0);
    XST((R(5)+0x420ull), x2_, 16);
    x_PSHUFD(&x4_, x6_, 219);
    XST((R(5)+0x430ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 170);
    XST((R(5)+0x440ull), x1_, 16);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0x460ull), x2_, 16);
    x_PSHUFD(&x0_, x6_, 85);
    XST((R(5)+0x490ull), x3_, 16);
    XST((R(5)+0x470ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 0);
    XST((R(5)+0x480ull), x1_, 16);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6e9a0ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x4a0ull), x2_, 16);
    XST((R(5)+0x4b0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x13_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(5)+0x4c0ull), x1_, 16);
    goto L_1672054;
L_1672054:
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_ADDPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x8a0ull));
    x5_ = x13_;
    XST((R(7)), x7_, 16);
    XST((R(7)+0x10ull), x8_, 16);
    XST((R(5)+0x790ull), x0_, 16);
    XST((R(7)+0x20ull), x3_, 16);
    XST((R(7)+0x30ull), x0_, 16);
    x0_ = XLD((R(7)), 16);
    XST((R(6)), x0_, 16);
    x0_ = XLD((R(7)+0x10ull), 16);
    XST((R(6)+0x10ull), x0_, 16);
    x0_ = XLD((R(7)+0x20ull), 16);
    XST((R(6)+0x20ull), x0_, 16);
    x1_ = XLD((R(0)), 16);
    x0_ = XLD((R(7)), 16);
    x3_ = XLD((R(7)+0x20ull), 16);
    x2_ = XLD((R(7)+0x10ull), 16);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x6c0ull), x3_, 16);
    XST((R(5)+0x6b0ull), x2_, 16);
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x2_, 16);
    XST((R(5)+0x6a0ull), x0_, 16);
    x_PSHUFD(&x0_, x1_, 170);
    x_MULPS(&x3_, x0_);
    x0_ = x2_;
    x_PSHUFD(&x2_, x1_, 85);
    x_MULPS(&x2_, x0_);
    XST((R(5)+0x6f0ull), x3_, 16);
    x_PSHUFD(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(7)), 16));
    XST((R(5)+0x6e0ull), x2_, 16);
    XST((R(7)), x1_, 16);
    XST((R(7)+0x10ull), x2_, 16);
    x2_ = x14_;
    XST((R(7)+0x20ull), x3_, 16);
    x3_ = x15_;
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(6)+0x10ull), 16), 0);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)+0x10ull), 16), 170);
    XST((R(5)+0x6d0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(6)+0x20ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x2_ = x14_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(6)), 16), 85);
    XST((R(5)+0x4d0ull), x3_, 16);
    x_MULPS(&x4_, x13_);
    x_MULPS(&x1_, x14_);
    XST((R(5)+0x4e0ull), x5_, 16);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(6)+0x10ull), 16), 85);
    x_MULPS(&x3_, x15_);
    XST((R(5)+0x510ull), x4_, 16);
    XST((R(5)+0x4f0ull), x5_, 16);
    x_ADDPS(&x3_, x2_);
    x2_ = x13_;
    x_ADDPS(&x4_, x3_);
    XST((R(5)+0x500ull), x3_, 16);
    x3_ = x15_;
    x_MULPS(&x3_, x0_);
    XST((R(5)+0x520ull), x4_, 16);
    XST((R(5)+0x710ull), x4_, 16);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x_MULPS(&x2_, x1_);
    XST((R(5)+0x530ull), x3_, 16);
    XST((R(5)+0x540ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x550ull), x2_, 16);
    XST((R(5)+0x700ull), x2_, 16);
    XST((R(6)), x2_, 16);
    R(11) = (R(4)+0x940ull);
    XST((R(6)+0x10ull), x4_, 16);
    x3_ = x15_;
    XST((R(6)+0x20ull), x5_, 16);
    x4_ = x13_;
    x_PSHUFD(&x0_, XLD((R(7)+0x20ull), 16), 170);
    x2_ = x14_;
    x_PSHUFD(&x1_, XLD((R(7)+0x20ull), 16), 0);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(7)+0x20ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(7)+0x10ull), 16), 170);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0x10ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x2_ = x14_;
    XST((R(5)+0x720ull), x5_, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, XLD((R(7)+0x10ull), 16), 85);
    XST((R(5)+0x560ull), x3_, 16);
    XST((R(5)+0x570ull), x4_, 16);
    x_ADDPS(&x4_, x3_);
    x3_ = x15_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, XLD((R(7)), 16), 170);
    x_MULPS(&x14_, x0_);
    x_PSHUFD(&x0_, XLD((R(7)), 16), 85);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x15_, x0_);
    x2_ = x13_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)), 16), 0);
    x_ADDPS(&x15_, x14_);
    x_MULPS(&x13_, x1_);
    XST((R(5)+0x5a0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x590ull), x3_, 16);
    XST((R(5)+0x580ull), x4_, 16);
    XST((R(5)+0x5d0ull), x13_, 16);
    x_ADDPS(&x13_, x15_);
    XST((R(5)+0x750ull), x4_, 16);
    XST((R(5)+0x5b0ull), x2_, 16);
    XST((R(5)+0x740ull), x2_, 16);
    XST((R(5)+0x5c0ull), x15_, 16);
    XST((R(7)), x13_, 16);
    XST((R(7)+0x10ull), x2_, 16);
    XST((R(7)+0x20ull), x4_, 16);
    x_PSHUFD(&x0_, XLD((R(12)), 16), 170);
    x_PSHUFD(&x3_, XLD((R(12)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x2_, XLD((R(12)), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    x_MULPS(&x4_, x0_);
    x0_ = XLD((R(7)+0x30ull), 16);
    XST((R(5)+0x600ull), x2_, 16);
    XST((R(5)+0x5e0ull), x13_, 16);
    x_ADDPS(&x3_, x4_);
    XST((R(5)+0x730ull), x13_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x5f0ull), x3_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(7)+0x30ull), x0_, 16);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1672360(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1672360:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1260ull);
    R(4) -= 8; STS64(R(4), 0x167237full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x1208ull), R(3));
    R(1) = (R(5)+0xa10ull);
    XSTS((R(5)+0x11a0ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1190ull), x7_, 16);
    R(14) = R(9);
    XSTS((R(5)+0x1180ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x1170ull), x9_, 16);
    XSTS((R(5)+0x1160ull), x10_, 16);
    XSTS((R(5)+0x1150ull), x11_, 16);
    XSTS((R(5)+0x1140ull), x12_, 16);
    XSTS((R(5)+0x1130ull), x13_, 16);
    XSTS((R(5)+0x1120ull), x14_, 16);
    XSTS((R(5)+0x1110ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x7_ = XLD((R(2)+0x120ull), 8);
    x13_ = XLD((R(2)+0x140ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xb80ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xba0ull), x0_, 16);
    x0_ = XLD((R(2)+0x11cull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLD((R(2)+0x114ull), 8);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xbb0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xbd0ull), x0_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x7_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x110ull), x0_, 16);
    x0_ = XLD((R(2)+0x144ull), 4);
    R(2) = (R(8)+0x28ull);
    R(6) = (uint32_t)(LD8((R(8)+0x43ull)));
    R(0) = (uint32_t)(LD8((R(8)+0x44ull)));
    XSTS((R(5)+0xb90ull), x1_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0x310ull), x0_, 16);
    XSTS((R(5)+0xbc0ull), x1_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    XSTS((R(5)+0x30ull), x7_, 16);
    STS8((R(5)+0x11f8ull), (uint64_t)(uint8_t)R(6));
    STS8((R(5)), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x16724c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = (R(7)+0x80ull);
    x_PSHUFD(&x8_, XLD((R(0)), 16), 0);
    XSTS((R(5)+0x80ull), x8_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    XSTS((R(5)+0x90ull), x0_, 16);
    x_PSHUFD(&x9_, XLD((R(0)), 16), 170);
    XSTS((R(5)+0xa0ull), x9_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    x_PSHUFD(&x3_, XLD((R(15)+0x20ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x_PSHUFD(&x6_, XLD((R(15)+0x20ull), 16), 0);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(12)) & 0xFFull);
    x_MULPS(&x6_, XLD((R(7)), 16));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    x_PSHUFD(&x5_, XLD((R(15)+0x10ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0xa70ull), x6_, 16);
    x_ADDPS(&x6_, x3_);
    XSTS((R(5)+0xa20ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0x20ull), x0_, 16);
    XSTS((R(5)+0xa80ull), x6_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xa90ull), x3_, 16);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x2_, XLD((R(15)), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x4_, XLD((R(15)), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x0_ = XLD((R(7)+0x30ull), 16);
    XSTS((R(5)+0xab0ull), x5_, 16);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xae0ull), x4_, 16);
    XSTS((R(5)+0xac0ull), x5_, 16);
    XSTS((R(5)+0xbf0ull), x5_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xc00ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0xe60ull), x5_, 16);
    x_ADDPS(&x4_, x3_);
    XSTS((R(5)+0xad0ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(15)+0x30ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xe70ull), x6_, 16);
    XSTS((R(5)+0xaf0ull), x4_, 16);
    XSTS((R(5)+0xbe0ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xe50ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XSTS((R(5)+0x690ull), x4_, 16);
    XSTS((R(5)+0x6a0ull), x5_, 16);
    XSTS((R(5)+0x6b0ull), x6_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    XSTS((R(5)+0x600ull), x1_, 16);
    XSTS((R(5)+0xb10ull), x2_, 16);
    XSTS((R(5)+0xb00ull), x3_, 16);
    x_ADDPS(&x3_, x2_);
    x_ADDPS(&x0_, x3_);
    x3_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0xb20ull), x0_, 16);
    XSTS((R(5)+0xe80ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0x610ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0x620ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0x5d0ull), x1_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0x5e0ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0x5f0ull), x2_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    x2_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0x320ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x330ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x340ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x880ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0x8a0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0x890ull), x1_, 16);
    x_PSHUFD(&x0_, x3_, 0);
    XSTS((R(5)+0x8b0ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 170);
    XSTS((R(5)+0x8d0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x3_, 85);
    XSTS((R(5)+0x8e0ull), x0_, 16);
    XSTS((R(5)+0x8c0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0x900ull), x0_, 16);
    XSTS((R(5)+0x8f0ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1672759; }
    goto L_1672752;
L_1672752:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_167275c;
L_1672759:
    x_XORPS(&x0_, x0_);
    goto L_167275c;
L_167275c:
    x11_ = XLDS(0x1f6f970ull, 16);
    R(1) = (uint32_t)(0x2a0ull);
    R(9) = LDS64((R(5)+0x1210ull));
    R(2) = (uint32_t)(0x300ull);
    x1_ = XLDS(0x1f6ea10ull, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x2c0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(9)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(9)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(2)));
    R(1) = (R(2)+0x20ull);
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    STS64((R(5)+0xb0ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x530ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x550ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x700ull), x0_, 16);
    XSTS((R(5)+0x750ull), x0_, 16);
    XSTS((R(5)+0x760ull), x0_, 16);
    XSTS((R(5)+0x770ull), x0_, 16);
    XSTS((R(5)+0x780ull), x0_, 16);
    XSTS((R(5)+0x7a0ull), x0_, 16);
    XSTS((R(5)+0x7b0ull), x0_, 16);
    XSTS((R(5)+0x7e0ull), x0_, 16);
    XSTS((R(5)+0x7f0ull), x0_, 16);
    XSTS((R(5)+0x810ull), x0_, 16);
    XSTS((R(5)+0x820ull), x0_, 16);
    XSTS((R(5)+0x830ull), x0_, 16);
    XSTS((R(5)+0x840ull), x0_, 16);
    XSTS((R(5)+0x850ull), x0_, 16);
    XSTS((R(5)+0x860ull), x0_, 16);
    XSTS((R(5)+0x870ull), x0_, 16);
    XSTS((R(5)+0x540ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x560ull), x1_, 16);
    XSTS((R(5)+0x710ull), x11_, 16);
    XSTS((R(5)+0x720ull), x11_, 16);
    XSTS((R(5)+0x730ull), x11_, 16);
    XSTS((R(5)+0x740ull), x11_, 16);
    XSTS((R(5)+0x790ull), x11_, 16);
    XSTS((R(5)+0x7c0ull), x11_, 16);
    XSTS((R(5)+0x7d0ull), x11_, 16);
    XSTS((R(5)+0x800ull), x11_, 16);
    x15_ = XLD((R(7)+0x40ull), 16);
    XSTS((R(5)+0x260ull), x15_, 16);
    x14_ = XLD((R(7)+0x50ull), 16);
    XSTS((R(5)+0x270ull), x14_, 16);
    x12_ = XLD((R(7)+0x60ull), 16);
    XSTS((R(5)+0x280ull), x12_, 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    XSTS((R(5)+0x290ull), x0_, 16);
    x0_ = XLD((R(3)+0x14ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULSS(&x0_, x7_);
    STS64((R(5)+0xb8ull), R(0));
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_ = XLD((R(7)+0xfcull), 8);
    x1_ = XLD((R(3)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x2_.q[1] = x0_.q[0];
    x_MULSS(&x1_, x7_);
    x_PSHUFD(&x3_, x1_, 0);
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x660ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0x680ull), x0_, 16);
    XSTS((R(5)+0x670ull), x1_, 16);
    x5_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x10_, x10_);
    x0_ = XLD((R(7)+0xf8ull), 4);
    x4_ = x5_;
    x2_ = XLD((R(7)+0xf0ull), 8);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    x3_ = x5_;
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x630ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0x650ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x6_ = x0_;
    XSTS((R(5)+0x2a0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 85);
    x_PSHUFD(&x2_, x0_, 0);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    XSTS((R(5)+0x640ull), x1_, 16);
    x1_ = x5_;
    x_ANDPS(&x1_, x2_);
    x2_ = x5_;
    x_ANDNPS(&x4_, x0_);
    x_ORPS(&x4_, x1_);
    x_PSHUFD(&x1_, x6_, 0);
    x_ANDPS(&x1_, x5_);
    x_PSHUFD(&x0_, x4_, 57);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    XSTS((R(5)+0xb30ull), x4_, 16);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x1_);
    x_PSHUFD(&x1_, x6_, 0);
    x_ANDPS(&x1_, x5_);
    x_PSHUFD(&x0_, x3_, 57);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    XSTS((R(5)+0xb40ull), x3_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x2_, 57);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    XSTS((R(5)+0xb50ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XSTS((R(5)+0x9b0ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, XLDS(0x1f6f270ull, 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1672a8b; }
    goto L_1672a5f;
L_1672a5f:
    x11_ = XLDS((R(5)+0x20ull), 16);
    x_XORPS(&x4_, x4_);
    x3_ = XLDS((R(5)+0x10ull), 16);
    x_XORPS(&x5_, x5_);
    XSTS((R(5)+0xb60ull), x10_, 16);
    XSTS((R(5)+0xb70ull), x10_, 16);
    XSTS((R(5)+0xe20ull), x10_, 16);
    goto L_1672ca1;
L_1672a8b:
    x_RSQRTPS(&x7_, x1_);
    XSTS((R(5)+0xe30ull), x11_, 16);
    x_MULPS(&x7_, XLD(0x21a3c60ull, 16));
    XSTS((R(5)+0xeb0ull), x11_, 16);
    x_PSHUFD(&x3_, x7_, 170);
    x_MULPS(&x3_, x12_);
    x_PSHUFD(&x4_, x7_, 85);
    x_MULPS(&x4_, x14_);
    x_PSHUFD(&x1_, x3_, 146);
    XSTS((R(5)+0x590ull), x3_, 16);
    x_PSHUFD(&x5_, x7_, 0);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x5_, x15_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x0_, x3_);
    XSTS((R(5)+0x580ull), x4_, 16);
    x_PSHUFD(&x2_, x5_, 146);
    x_MULPS(&x2_, x3_);
    x_SUBPS(&x0_, x1_);
    XSTS((R(5)+0x570ull), x5_, 16);
    x1_ = x5_;
    x_PSHUFD(&x6_, x0_, 146);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_SUBPS(&x1_, x2_);
    x_PSHUFD(&x3_, x1_, 146);
    x1_ = x5_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 146);
    x_MULPS(&x4_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x5_);
    x5_ = XLDS(0x1f70450ull, 16);
    x_SUBPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLDS((R(5)+0x2a0ull), 16), 0);
    x_PSHUFD(&x2_, x4_, 146);
    x4_ = x5_;
    x_ANDNPS(&x4_, x0_);
    x_ANDPS(&x5_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ORPS(&x4_, x5_);
    x_PSHUFD(&x0_, x4_, 57);
    x5_ = x6_;
    x_ADDPS(&x4_, x0_);
    x_UNPCKLPS(&x6_, x3_);
    x_UNPCKHPS(&x5_, x3_);
    x_PSHUFD(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x5_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x2_, x2_);
    x3_ = x2_;
    XSTS((R(5)+0xc30ull), x5_, 16);
    x_DIVSS(&x1_, x4_);
    x0_ = x4_;
    x3_.q[0] = x6_.q[1];
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x6_.q[1] = x2_.q[0];
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(5)+0xe40ull), x1_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    XSTS((R(5)+0xea0ull), x1_, 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XSTS((R(5)+0xc10ull), x6_, 16);
    XSTS((R(5)+0xc20ull), x3_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XSTS((R(5)+0xe90ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x0_ = x2_;
    x_ANDNPS(&x2_, x11_);
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x0_, x2_);
    x1_ = x0_;
    x2_ = x0_;
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1672c67; }
    goto L_1672bfb;
L_1672bfb:
    R(2) = (R(5)+0x570ull);
    R(1) = (R(5)+0xf30ull);
    R(4) -= 8; STS64(R(4), 0x1672c0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0xa0ull), 16);
    x11_ = XLDS((R(5)+0x90ull), 16);
    x8_ = XLDS((R(5)+0x80ull), 16);
    x1_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    x3_ = XLDS((R(5)+0x290ull), 16);
    x12_ = XLDS((R(5)+0x280ull), 16);
    x14_ = XLDS((R(5)+0x270ull), 16);
    x15_ = XLDS((R(5)+0x260ull), 16);
    R(9) = LDS64((R(5)+0x1210ull));
    XSTS((R(5)+0x440ull), x1_, 16);
    XSTS((R(5)+0x450ull), x2_, 16);
    goto L_1672c70;
L_1672c67:
    x11_ = XLDS((R(5)+0x20ull), 16);
    x3_ = XLDS((R(5)+0x10ull), 16);
    goto L_1672c70;
L_1672c70:
    x_PSHUFD(&x6_, x7_, 170);
    x_PSHUFD(&x5_, x7_, 85);
    x_PSHUFD(&x4_, x7_, 0);
    x7_ = XLDS((R(5)+0x30ull), 16);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x6_, x0_);
    XSTS((R(5)+0x440ull), x4_, 16);
    XSTS((R(5)+0x450ull), x5_, 16);
    XSTS((R(5)+0x460ull), x6_, 16);
    goto L_1672ca1;
L_1672ca1:
    x2_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x2_, x3_);
    XSTS((R(5)+0xf10ull), x6_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x3_ = x6_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x1_, x2_, 85);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x3_, x1_);
    XSTS((R(5)+0x6e0ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(5)+0xf00ull), x5_, 16);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0x6d0ull), x5_, 16);
    XSTS((R(5)+0xef0ull), x4_, 16);
    XSTS((R(5)+0x6c0ull), x4_, 16);
    x4_ = XLDS((R(5)+0x30ull), 4);
    x_ADDPS(&x3_, x0_);
    x0_ = x7_;
    x_PSHUFD(&x2_, x12_, 170);
    x0_.q[0] = x7_.q[1];
    x5_ = x4_;
    x_UNPCKLPS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x6_, x1_);
    x_PSHUFD(&x1_, x7_, 85);
    x_XORPS(&x7_, x7_);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKLPS(&x7_, x1_);
    x_MULPS(&x2_, x6_);
    x0_ = x7_;
    XSTS((R(5)+0x6f0ull), x3_, 16);
    x3_ = x7_;
    XSTS((R(5)+0xed0ull), x7_, 16);
    x_PSHUFD(&x1_, x12_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0xec0ull), x6_, 16);
    XSTS((R(5)+0xee0ull), x4_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x12_, 0);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x0_, x14_, 0);
    x_PSHUFD(&x2_, x14_, 170);
    x_MULPS(&x1_, x2_);
    x2_ = x4_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x15_, 85);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x15_, 170);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x2_, x3_);
    x_PSHUFD(&x0_, x15_, 0);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x7_, x6_);
    XSTS((R(5)+0xc60ull), x5_, 16);
    XSTS((R(5)+0xc50ull), x2_, 16);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x0_, x7_, 0);
    XSTS((R(5)+0x910ull), x0_, 16);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0x920ull), x1_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0x930ull), x0_, 16);
    XSTS((R(5)+0x940ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    x_PSHUFD(&x1_, x2_, 170);
    XSTS((R(5)+0x950ull), x0_, 16);
    XSTS((R(5)+0x960ull), x1_, 16);
    x_PSHUFD(&x0_, x5_, 0);
    x_PSHUFD(&x1_, x5_, 85);
    XSTS((R(5)+0x970ull), x0_, 16);
    XSTS((R(5)+0x980ull), x1_, 16);
    XSTS((R(5)+0xc40ull), x7_, 16);
    x_PSHUFD(&x0_, x5_, 170);
    XSTS((R(5)+0x990ull), x0_, 16);
    x0_ = XLDS((R(5)+0x30ull), 16);
    x_PSHUFD(&x2_, x0_, 0);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x3_, x0_, 170);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    XSTS((R(5)+0x5b0ull), x1_, 16);
    XSTS((R(5)+0x5c0ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1672e99; }
    goto L_1672e63;
L_1672e63:
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x11_, x0_);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x8_, x2_);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x9_, x3_);
    XSTS((R(5)+0x80ull), x8_, 16);
    XSTS((R(5)+0x90ull), x1_, 16);
    XSTS((R(5)+0xa0ull), x9_, 16);
    goto L_1672e99;
L_1672e99:
    R(1) = LD64((R(9)+0x10ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1672ead; }
    goto L_1672ea8;
L_1672ea8:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1672ebc;
L_1672ead:
    R(13) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_1672ebc;
L_1672ebc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(1)+0x3ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(5)+0xcull), (uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)(0x9ull);
    STS64((R(5)+0x20ull), R(6));
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1672f62; }
    goto L_1672ee8;
L_1672ee8:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1672f21; }
    goto L_1672ef5;
L_1672ef5:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1672f08; }
    goto L_1672efe;
L_1672efe:
    R(0) = 0xffffffffffffff0ull;
    goto L_1672f08;
L_1672f08:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1672f11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1672f62; }
    goto L_1672f21;
L_1672f21:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(3)+0xfull));
    R(4) -= 8; STS64(R(4), 0x1672f54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x1210ull));
    STS64((R(5)+0x20ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1672f62;
L_1672f62:
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x30ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1672fcd; }
    goto L_1672f73;
L_1672f73:
    R(2) = LDS64((R(5)+0x1218ull));
    R(0) = (R(5)+0xf60ull);
    x0_ = XLD((R(7)+0x140ull), 4);
    R(1) = LDS64((R(5)+0x1200ull));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x86ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(2)));
    R(2) = R(10);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(6));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1672fcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1672fcd;
L_1672fcd:
    { uint64_t a_ = LDS64((R(5)+0x10ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1673b85; }
    goto L_1672fd7;
L_1672fd7:
    x15_ = XLDS(0x1f6f340ull, 16);
    x_XORPS(&x2_, x2_);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    x14_ = XLDS(0x1f6f270ull, 16);
    R(3) = LDS64((R(5)+0x1218ull));
    goto L_1673000;
L_1673000:
    R(9) = LDS64((R(5)+0x1210ull));
    R(1) = (R(5)+0xe0ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0x1d0ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0x1d0ull), x0_, 16);
    R(1) = R(3);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x1e0ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0x240ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0x230ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x1a0ull), x0_, 16);
    XSTS((R(5)+0x250ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x1c0ull), x0_, 16);
    XSTS((R(5)+0x1b0ull), x1_, 16);
    XSTS((R(5)+0xc0ull), x10_, 16);
    XSTS((R(5)+0xd0ull), x10_, 16);
    XSTS((R(5)+0xf0ull), x10_, 16);
    XSTS((R(5)+0x120ull), x2_, 16);
    XSTS((R(5)+0xe0ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0xb8ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0xb0ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x230ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1673138ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1680450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x250ull), 16);
    x9_ = XLDS((R(5)+0x1f0ull), 16);
    x_ADDPS(&x0_, x10_);
    x8_ = XLDS((R(5)+0x1e0ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0x1d0ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0x250ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 0);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 0);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x2_, x3_);
    x3_ = x9_;
    x_ADDPS(&x6_, x2_);
    XSTS((R(5)+0x140ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 85);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 85);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x2_, x3_);
    x11_ = XLDS((R(5)+0xc0ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0x150ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(15)), 16), 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x340ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x7_);
    x2_ = XLDS((R(5)+0x2c0ull), 16);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS((R(5)+0x320ull), 16);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x330ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xc70ull), x3_, 16);
    XSTS((R(5)+0xc90ull), x0_, 16);
    XSTS((R(5)+0x140ull), x6_, 16);
    x_ADDPS(&x5_, x1_);
    x6_ = XLDS((R(5)+0x80ull), 16);
    XSTS((R(5)+0x160ull), x4_, 16);
    x4_ = XLDS((R(5)+0xd0ull), 16);
    XSTS((R(5)+0xc80ull), x1_, 16);
    XSTS((R(5)+0x150ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x1_, x7_);
    x7_ = XLDS((R(5)+0x90ull), 16);
    x_MULPS(&x3_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x9a0ull), x3_, 16);
    XSTS((R(5)+0x9c0ull), x1_, 16);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0xaa0ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x7_, x4_);
    XSTS((R(5)+0x9d0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    XSTS((R(5)+0xca0ull), x6_, 16);
    XSTS((R(5)+0xcb0ull), x7_, 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x2f0ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x300ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x170ull), x11_, 16);
    x0_ = XLDS((R(5)+0xa0ull), 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x180ull), x4_, 16);
    XSTS((R(5)+0x190ull), x11_, 16);
    XSTS((R(5)+0x350ull), x6_, 16);
    XSTS((R(5)+0x370ull), x0_, 16);
    XSTS((R(5)+0x360ull), x7_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x2f0ull), x3_, 16);
    XSTS((R(5)+0x300ull), x5_, 16);
    XSTS((R(5)+0xcc0ull), x0_, 16);
    if (CC_E(&F)) { goto L_1673552; }
    goto L_1673399;
L_1673399:
    { uint64_t a_ = LD32((R(14)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1673552; }
    goto L_16733a7;
L_16733a7:
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0xe0ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x9e0ull), x2_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x50ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x70ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XSTS((R(5)+0x60ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x40ull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x54ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x74ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    XSTS((R(5)+0x64ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x44ull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x58ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x68ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x78ull), x0_, 4);
    XSTS((R(5)+0x48ull), x1_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    x2_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x5cull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x7cull), x0_, 4);
    x0_ = XLDS((R(5)+0x50ull), 16);
    XSTS((R(5)+0x6cull), x1_, 4);
    x1_ = XLDS((R(5)+0x40ull), 16);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(5)+0x60ull), 16);
    x_SHUFPS(&x1_, x1_, 147);
    x_MULPS(&x4_, x0_);
    memcpy(&x1_, &x2_, 4);
    x0_ = XLDS((R(5)+0x70ull), 16);
    x_SHUFPS(&x1_, x1_, 57);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0xc0ull), x11_, 16);
    XSTS((R(5)+0xd0ull), x4_, 16);
    XSTS((R(5)+0xcd0ull), x11_, 16);
    x_ADDPS(&x0_, x6_);
    XSTS((R(5)+0xce0ull), x4_, 16);
    XSTS((R(5)+0xcf0ull), x11_, 16);
    XSTS((R(5)+0x170ull), x11_, 16);
    XSTS((R(5)+0x180ull), x4_, 16);
    XSTS((R(5)+0x190ull), x11_, 16);
    XSTS((R(5)+0x350ull), x0_, 16);
    XSTS((R(5)+0x40ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(5)+0x360ull), x1_, 16);
    goto L_1673552;
L_1673552:
    { uint64_t a_ = LDS8((R(5)+0x11f8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x2_ = x11_;
    x_MAXPS(&x2_, x4_);
    x0_ = x10_;
    XSTS((R(5)+0x9f0ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MAXPS(&x2_, x15_);
    XSTS((R(5)+0xa00ull), x10_, 16);
    x1_ = x2_;
    XSTS((R(5)+0xa30ull), x10_, 16);
    x_MAXPS(&x1_, x3_);
    XSTS((R(5)+0xa40ull), x10_, 16);
    x_MULPS(&x1_, x12_);
    x_ANDPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x5_, 2);
    x3_ = x1_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x5_, x12_);
    x_MINPS(&x3_, x5_);
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0xf0ull), 16);
    x_ORPS(&x3_, x0_);
    x_CMPPS(&x1_, XLDS(0x1f6fda0ull, 16), 1);
    x_DIVPS(&x3_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x3_;
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0xa50ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x2d0ull), x1_, 16);
    XSTS((R(5)+0xa60ull), x0_, 16);
    XSTS((R(5)+0x2e0ull), x0_, 16);
    if (CC_E(&F)) { goto L_16736d6; }
    goto L_167360a;
L_167360a:
    R(0) = (uint32_t)(LDS8((R(5))));
    R(9) = (R(5)+0x880ull);
    STS8((R(4)+0x88ull), (uint64_t)(uint8_t)R(0));
    R(8) = (R(5)+0x230ull);
    R(0) = (R(5)+0x5a0ull);
    R(2) = R(15);
    STS64((R(4)+0x80ull), R(0));
    R(1) = (R(5)+0x140ull);
    R(0) = (R(5)+0x380ull);
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0xdc0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0xdf0ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x350ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x2d0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x5d0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x600ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x630ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x16736d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1681230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167377b;
L_16736d6:
    R(0) = (R(5)+0x380ull);
    STS64((R(4)+0x70ull), R(0));
    R(9) = (R(5)+0x660ull);
    R(0) = (R(5)+0xdc0ull);
    STS64((R(4)+0x68ull), R(0));
    R(8) = (R(5)+0x1a0ull);
    R(0) = (R(5)+0xdf0ull);
    STS64((R(4)+0x60ull), R(0));
    R(2) = (R(5)+0x690ull);
    R(0) = (R(5)+0x910ull);
    STS64((R(4)+0x58ull), R(0));
    R(1) = (R(5)+0x140ull);
    R(0) = (R(5)+0x260ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x2d0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x6c0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167377bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1682220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_167377b;
L_167377b:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1673938; }
    goto L_167378b;
L_167378b:
    x0_ = XLDS((R(5)+0x380ull), 16);
    R(0) = (R(5)+0x130ull);
    x1_ = XLDS((R(5)+0x390ull), 16);
    R(9) = (R(5)+0x470ull);
    R(1) = LDS64((R(5)+0x1200ull));
    R(8) = (R(5)+0x530ull);
    XSTS((R(5)+0x470ull), x0_, 16);
    R(2) = (R(5)+0x120ull);
    x0_ = XLDS((R(5)+0x3a0ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0x480ull), x1_, 16);
    x1_ = XLDS((R(5)+0x3b0ull), 16);
    XSTS((R(5)+0x490ull), x0_, 16);
    x0_ = XLDS((R(5)+0x3c0ull), 16);
    XSTS((R(5)+0x4a0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x3d0ull), 16);
    XSTS((R(5)+0x4b0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x3e0ull), 16);
    XSTS((R(5)+0x4c0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x3f0ull), 16);
    XSTS((R(5)+0x4d0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x400ull), 16);
    XSTS((R(5)+0x4e0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x410ull), 16);
    XSTS((R(5)+0x4f0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x420ull), 16);
    XSTS((R(5)+0x500ull), x1_, 16);
    x1_ = XLDS((R(5)+0x430ull), 16);
    XSTS((R(5)+0x510ull), x0_, 16);
    XSTS((R(5)+0x520ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1673864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x4b0ull), 16);
    x7_ = x14_;
    x_SUBPS(&x5_, XLDS((R(5)+0x480ull), 16));
    x6_ = XLDS((R(5)+0x4c0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x490ull), 16));
    x4_ = XLDS((R(5)+0x4a0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x470ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x2_ = x5_;
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    XSTS((R(5)+0xd00ull), x10_, 16);
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd10ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd20ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x2_ = x3_;
    x1_ = x3_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x5_);
    x_ANDPS(&x3_, x7_);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd50ull), x3_, 16);
    XSTS((R(5)+0xd30ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xd40ull), x0_, 16);
    XSTS((R(5)+0x210ull), x0_, 16);
    goto L_1673a21;
L_1673938:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1673a2f; }
    goto L_1673941;
L_1673941:
    x5_ = XLDS((R(5)+0x3c0ull), 16);
    x7_ = x14_;
    x_SUBPS(&x5_, XLDS((R(5)+0x390ull), 16));
    x6_ = XLDS((R(5)+0x3d0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x3a0ull), 16));
    x4_ = XLDS((R(5)+0x3b0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x380ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x2_ = x5_;
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    XSTS((R(5)+0xd60ull), x10_, 16);
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd70ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd80ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x1_ = x3_;
    x2_ = x3_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x0_, x1_);
    x_ANDPS(&x3_, x7_);
    XSTS((R(5)+0xda0ull), x0_, 16);
    XSTS((R(5)+0x210ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0x130ull), x0_, 16);
    XSTS((R(5)+0xd90ull), x7_, 16);
    XSTS((R(5)+0xdb0ull), x3_, 16);
    goto L_1673a21;
L_1673a21:
    XSTS((R(5)+0x220ull), x3_, 16);
    XSTS((R(5)+0x200ull), x7_, 16);
    goto L_1673a2f;
L_1673a2f:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1673a8f; }
    goto L_1673a3b;
L_1673a3b:
    x0_ = x13_;
    R(0) = (R(5)+0x780ull);
    x_MULPS(&x0_, XLDS((R(5)+0xe0ull), 16));
    R(9) = (R(14)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x2b0ull);
    R(0) = (R(5)+0x700ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x2b0ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1673a8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1673a8f;
L_1673a8f:
    R(0) = (uint32_t)(LDS32((R(5)+0x8ull)));
    R(9) = (R(5)+0xf60ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(5)+0x530ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x200ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x780ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x700ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x380ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x11f0ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x310ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xdc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xdf0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xcull)));
    STS64((R(4)+0x38ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x30ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1673b71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1673b7cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1673000; }
    goto L_1673b82;
L_1673b82:
    R(3) = (uint32_t)(LDS32((R(5)+0x4ull)));
    goto L_1673b85;
L_1673b85:
    R(2) = LDS64((R(5)+0x20ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x1673ba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1208ull));
    x6_ = XLDS((R(5)+0x11a0ull), 16);
    x7_ = XLDS((R(5)+0x1190ull), 16);
    x8_ = XLDS((R(5)+0x1180ull), 16);
    x9_ = XLDS((R(5)+0x1170ull), 16);
    x10_ = XLDS((R(5)+0x1160ull), 16);
    x11_ = XLDS((R(5)+0x1150ull), 16);
    x12_ = XLDS((R(5)+0x1140ull), 16);
    x13_ = XLDS((R(5)+0x1130ull), 16);
    x14_ = XLDS((R(5)+0x1120ull), 16);
    x15_ = XLDS((R(5)+0x1110ull), 16);
    R(4) = (R(5)+0x11b0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1673c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1673c10:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1120ull);
    R(4) -= 8; STS64(R(4), 0x1673c2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x10c8ull), R(3));
    R(1) = (R(5)+0x830ull);
    XSTS((R(5)+0x1060ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1050ull), x7_, 16);
    R(14) = R(9);
    XSTS((R(5)+0x1040ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x1030ull), x9_, 16);
    XSTS((R(5)+0x1020ull), x10_, 16);
    XSTS((R(5)+0x1010ull), x11_, 16);
    XSTS((R(5)+0x1000ull), x12_, 16);
    XSTS((R(5)+0xff0ull), x13_, 16);
    XSTS((R(5)+0xfe0ull), x14_, 16);
    XSTS((R(5)+0xfd0ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x4b0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0x4d0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0x4c0ull), x1_, 16);
    x2_ = XLD((R(2)+0x114ull), 8);
    x0_ = XLD((R(2)+0x11cull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x480ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0x4a0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0x490ull), x1_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x11_ = XLD((R(2)+0x120ull), 8);
    x1_ = XLD((R(2)+0x144ull), 4);
    x13_ = XLD((R(2)+0x140ull), 4);
    R(2) = (R(8)+0x28ull);
    x11_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(5)+0x820ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    XSTS((R(5)+0x1c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1673d63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(7)+0xa0ull), 16);
    x_PSHUFD(&x6_, XLD((R(7)+0xa0ull), 16), 0);
    x_MULPS(&x6_, XLD((R(7)), 16));
    R(15) = (uint32_t)(LD32((R(3)+0x4cull)));
    x_PSHUFD(&x0_, XLD((R(0)), 16), 0);
    x_PSHUFD(&x5_, XLD((R(7)+0x90ull), 16), 0);
    x_MULPS(&x5_, XLD((R(7)), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    x_PSHUFD(&x2_, x1_, 170);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(15)) & 0xFFull);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    }
    x_PSHUFD(&x3_, x1_, 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x1_ = XLD((R(7)+0x90ull), 16);
    XSTS((R(5)+0x210ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0x8a0ull), x6_, 16);
    x_PSHUFD(&x2_, x1_, 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0x8d0ull), x5_, 16);
    x_ADDPS(&x6_, x3_);
    XSTS((R(5)+0x880ull), x3_, 16);
    x_PSHUFD(&x3_, x1_, 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x1_ = XLD((R(7)+0x80ull), 16);
    XSTS((R(5)+0x220ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 170);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0x230ull), x0_, 16);
    XSTS((R(5)+0x8b0ull), x6_, 16);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0x8c0ull), x3_, 16);
    XSTS((R(5)+0x8e0ull), x5_, 16);
    x_PSHUFD(&x4_, XLD((R(7)+0x80ull), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    x0_ = XLD((R(7)+0x30ull), 16);
    x_PSHUFD(&x2_, x1_, 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x3_, x1_, 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x1_ = XLD((R(7)+0xb0ull), 16);
    XSTS((R(5)+0x900ull), x4_, 16);
    XSTS((R(5)+0x930ull), x5_, 16);
    XSTS((R(5)+0x940ull), x6_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x1_, 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0xc70ull), x5_, 16);
    XSTS((R(5)+0x8f0ull), x3_, 16);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, x1_, 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    XSTS((R(5)+0x980ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0x9b0ull), x1_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(7)+0xb0ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XSTS((R(5)+0x910ull), x4_, 16);
    XSTS((R(5)+0xc50ull), x3_, 16);
    XSTS((R(5)+0x920ull), x4_, 16);
    XSTS((R(5)+0xce0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0xc60ull), x4_, 16);
    XSTS((R(5)+0xc80ull), x6_, 16);
    XSTS((R(5)+0x950ull), x4_, 16);
    XSTS((R(5)+0x960ull), x5_, 16);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0x9a0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0x9d0ull), x2_, 16);
    x2_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0xcf0ull), x0_, 16);
    XSTS((R(5)+0xc90ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0x990ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0x9c0ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    XSTS((R(5)+0x1e0ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x200ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xd00ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xd20ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_PSHUFD(&x0_, x3_, 0);
    XSTS((R(5)+0xd30ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 170);
    XSTS((R(5)+0xd50ull), x0_, 16);
    XSTS((R(5)+0xd10ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x3_, 85);
    XSTS((R(5)+0xd60ull), x0_, 16);
    XSTS((R(5)+0xd40ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xd80ull), x0_, 16);
    XSTS((R(5)+0x970ull), x6_, 16);
    XSTS((R(5)+0xd70ull), x1_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1673ffb; }
    goto L_1673ff4;
L_1673ff4:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_1673ffe;
L_1673ffb:
    x_XORPS(&x0_, x0_);
    goto L_1673ffe;
L_1673ffe:
    R(9) = LDS64((R(5)+0x10d0ull));
    x_XORPS(&x2_, x2_);
    x1_ = XLDS(0x1f6ea10ull, 16);
    R(1) = (uint32_t)(0x2a0ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(2) = (uint32_t)(0x300ull);
    XSTS((R(5)+0x1d0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(9)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(9)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(2)));
    R(1) = (R(2)+0x20ull);
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    STS64((R(5)+0x60ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x440ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x460ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0x450ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x4e0ull), x2_, 16);
    XSTS((R(5)+0x530ull), x2_, 16);
    XSTS((R(5)+0x540ull), x2_, 16);
    XSTS((R(5)+0x550ull), x2_, 16);
    XSTS((R(5)+0x560ull), x2_, 16);
    XSTS((R(5)+0x580ull), x2_, 16);
    XSTS((R(5)+0x590ull), x2_, 16);
    XSTS((R(5)+0x5c0ull), x2_, 16);
    XSTS((R(5)+0x5d0ull), x2_, 16);
    XSTS((R(5)+0x5f0ull), x2_, 16);
    XSTS((R(5)+0x600ull), x2_, 16);
    XSTS((R(5)+0x610ull), x2_, 16);
    XSTS((R(5)+0x620ull), x2_, 16);
    XSTS((R(5)+0x630ull), x2_, 16);
    XSTS((R(5)+0x640ull), x2_, 16);
    XSTS((R(5)+0x650ull), x2_, 16);
    XSTS((R(5)+0x4f0ull), x0_, 16);
    XSTS((R(5)+0x500ull), x0_, 16);
    XSTS((R(5)+0x510ull), x0_, 16);
    XSTS((R(5)+0x520ull), x0_, 16);
    XSTS((R(5)+0x570ull), x0_, 16);
    XSTS((R(5)+0x5a0ull), x0_, 16);
    XSTS((R(5)+0x5b0ull), x0_, 16);
    XSTS((R(5)+0x5e0ull), x0_, 16);
    XSTS((R(5)+0x470ull), x1_, 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    x1_ = XLD((R(3)+0x14ull), 4);
    x2_ = XLD((R(3)+0xcull), 4);
    x9_ = XLD((R(7)+0x40ull), 16);
    x8_ = XLD((R(7)+0x50ull), 16);
    x4_ = XLD((R(7)+0x60ull), 16);
    x_SHUFPS(&x2_, x2_, 0);
    XSTS((R(5)+0xcd0ull), x0_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULSS(&x2_, x11_);
    STS64((R(5)+0x58ull), R(0));
    x_MULSS(&x1_, x11_);
    x_PSHUFD(&x3_, x2_, 0);
    x2_ = XLD((R(7)+0xfcull), 8);
    x_PSHUFD(&x0_, x1_, 0);
    XSTS((R(5)+0xd90ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xca0ull), x9_, 16);
    XSTS((R(5)+0xcb0ull), x8_, 16);
    XSTS((R(5)+0xcc0ull), x4_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x9e0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xa00ull), x0_, 16);
    x0_ = XLD((R(7)+0xf8ull), 4);
    XSTS((R(5)+0x9f0ull), x1_, 16);
    x2_ = XLD((R(7)+0xf0ull), 8);
    x_XORPS(&x7_, x7_);
    x2_.q[1] = x0_.q[0];
    x_XORPS(&x6_, x6_);
    x_MULPS(&x2_, x3_);
    x5_ = x11_;
    x_XORPS(&x10_, x10_);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xa10ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xa30ull), x0_, 16);
    x0_ = x11_;
    x0_.q[0] = x11_.q[1];
    x_UNPCKLPS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x5_, x0_);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xa20ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x6_, x1_);
    x_PSHUFD(&x2_, x4_, 170);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x1_, x11_, 85);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKLPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x5_, x1_);
    x0_ = x7_;
    x_PSHUFD(&x1_, x4_, 85);
    x3_ = x7_;
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0xdb0ull), x7_, 16);
    XSTS((R(5)+0xa50ull), x7_, 16);
    XSTS((R(5)+0xda0ull), x6_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xa60ull), x6_, 16);
    x_PSHUFD(&x0_, x4_, 0);
    x4_ = x5_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x7b0ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x700ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, x8_, 170);
    x_MULPS(&x1_, x2_);
    x2_ = x5_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x9_, 170);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x0_, x9_, 0);
    XSTS((R(5)+0x6f0ull), x5_, 16);
    XSTS((R(5)+0xa40ull), x5_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x7_, x6_);
    XSTS((R(5)+0x730ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x710ull), x4_, 16);
    XSTS((R(5)+0x720ull), x3_, 16);
    XSTS((R(5)+0x750ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)+0x760ull), x5_, 16);
    XSTS((R(5)+0x740ull), x2_, 16);
    XSTS((R(5)+0xa80ull), x2_, 16);
    XSTS((R(5)+0xa90ull), x4_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0x660ull), x0_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0x670ull), x1_, 16);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0x680ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(5)+0x770ull), x7_, 16);
    XSTS((R(5)+0xa70ull), x7_, 16);
    XSTS((R(5)+0x690ull), x1_, 16);
    XSTS((R(5)+0x6a0ull), x0_, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x1_, x2_, 170);
    XSTS((R(5)+0x6b0ull), x1_, 16);
    x_PSHUFD(&x1_, x4_, 85);
    XSTS((R(5)+0x6d0ull), x1_, 16);
    x_PSHUFD(&x0_, x4_, 0);
    XSTS((R(5)+0x6c0ull), x0_, 16);
    x_PSHUFD(&x1_, x11_, 0);
    x_PSHUFD(&x0_, x4_, 170);
    XSTS((R(5)+0x6e0ull), x0_, 16);
    R(1) = LD64((R(9)+0x10ull));
    XSTS((R(5)+0xaa0ull), x1_, 16);
    x_PSHUFD(&x1_, x11_, 170);
    x_PSHUFD(&x0_, x11_, 85);
    XSTS((R(5)+0xac0ull), x1_, 16);
    XSTS((R(5)+0xab0ull), x0_, 16);
    STS64((R(5)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16743ed; }
    goto L_16743e8;
L_16743e8:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_16743fc;
L_16743ed:
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    goto L_16743fc;
L_16743fc:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(1)+0x3ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)(0x9ull);
    STS64((R(5)+0x10ull), R(6));
    STS32((R(5)+0x10b8ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    R(13) = 0x1dab61aull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16744a8; }
    goto L_1674432;
L_1674432:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_167446b; }
    goto L_167443f;
L_167443f:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1674452; }
    goto L_1674448;
L_1674448:
    R(0) = 0xffffffffffffff0ull;
    goto L_1674452;
L_1674452:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x167445bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16744a8; }
    goto L_167446b;
L_167446b:
    R(1) = LD64(0x21cbb60ull);
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x28ull), R(13));
    STS32((R(5)+0x10b8ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(3)+0xfull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x167449aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x10d0ull));
    STS64((R(5)+0x10ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_16744a8;
L_16744a8:
    R(13) = LDS64((R(5)+0x10d8ull));
    R(2) = (R(0)+0xfull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0x68ull), R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1674511; }
    goto L_16744c0;
L_16744c0:
    x0_ = XLD((R(7)+0x140ull), 4);
    R(0) = (R(5)+0xe20ull);
    R(1) = LDS64((R(5)+0x10c0ull));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x86ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(13)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(13)));
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(6));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1674511ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1674511;
L_1674511:
    { uint64_t a_ = LDS64((R(5)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1674f97; }
    goto L_167451b;
L_167451b:
    x14_ = XLDS(0x1f6f340ull, 16);
    R(3) = (R(7)+0x80ull);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    x_XORPS(&x2_, x2_);
    x15_ = XLDS(0x1f6fda0ull, 16);
    goto L_1674540;
L_1674540:
    R(9) = LDS64((R(5)+0x10d0ull));
    R(1) = (R(5)+0x90ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0x100ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0x100ull), x0_, 16);
    R(1) = R(13);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x120ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x110ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0xe0ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0xd0ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x270ull), x0_, 16);
    XSTS((R(5)+0xf0ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x290ull), x0_, 16);
    XSTS((R(5)+0x280ull), x1_, 16);
    XSTS((R(5)+0x70ull), x10_, 16);
    XSTS((R(5)+0x80ull), x10_, 16);
    XSTS((R(5)+0xa0ull), x10_, 16);
    XSTS((R(5)+0xb0ull), x2_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0x58ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x60ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x270ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167466cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1680450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xf0ull), 16);
    x9_ = XLDS((R(5)+0x120ull), 16);
    x_ADDPS(&x0_, x10_);
    x8_ = XLDS((R(5)+0x110ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0x100ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0xf0ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(3)+0x20ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(3)+0x30ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 0);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)), 16), 0);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x2_, x3_);
    x3_ = x9_;
    x_ADDPS(&x6_, x2_);
    XSTS((R(5)+0x160ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(3)+0x30ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 85);
    x_PSHUFD(&x0_, XLD((R(3)+0x20ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)), 16), 85);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x2_, x3_);
    x11_ = XLDS((R(5)+0x70ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0x170ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(3)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(3)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(3)), 16), 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x200ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x7_);
    x2_ = XLDS((R(5)+0x1d0ull), 16);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS((R(5)+0x1e0ull), 16);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x1f0ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xad0ull), x3_, 16);
    XSTS((R(5)+0xaf0ull), x0_, 16);
    XSTS((R(5)+0x160ull), x6_, 16);
    x_ADDPS(&x5_, x1_);
    x6_ = XLDS((R(5)+0x210ull), 16);
    XSTS((R(5)+0x180ull), x4_, 16);
    x4_ = XLDS((R(5)+0x80ull), 16);
    XSTS((R(5)+0xae0ull), x1_, 16);
    XSTS((R(5)+0x170ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x1_, x7_);
    x7_ = XLDS((R(5)+0x220ull), 16);
    x_MULPS(&x3_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x780ull), x3_, 16);
    XSTS((R(5)+0x7a0ull), x1_, 16);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0x790ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x7_, x4_);
    XSTS((R(5)+0x890ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    XSTS((R(5)+0xb00ull), x6_, 16);
    XSTS((R(5)+0xb10ull), x7_, 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x190ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x1a0ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x240ull), x6_, 16);
    x0_ = XLDS((R(5)+0x230ull), 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x250ull), x7_, 16);
    XSTS((R(5)+0x190ull), x3_, 16);
    XSTS((R(5)+0x1a0ull), x5_, 16);
    XSTS((R(5)+0x260ull), x0_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xb20ull), x0_, 16);
    if (CC_E(&F)) { goto L_1674a5d; }
    goto L_16748a7;
L_16748a7:
    { uint64_t a_ = LD32((R(14)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1674a5d; }
    goto L_16748b5;
L_16748b5:
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0x90ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x7c0ull), x2_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x38ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XSTS((R(5)+0x28ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x48ull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x3cull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    XSTS((R(5)+0x2cull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x4cull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x30ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x40ull), x0_, 4);
    XSTS((R(5)+0x50ull), x1_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    x2_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x24ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x44ull), x0_, 4);
    x0_ = XLDS((R(5)+0x18ull), 16);
    XSTS((R(5)+0x34ull), x1_, 4);
    x1_ = XLDS((R(5)+0x48ull), 16);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(5)+0x28ull), 16);
    x_SHUFPS(&x1_, x1_, 147);
    x_MULPS(&x4_, x0_);
    memcpy(&x1_, &x2_, 4);
    x0_ = XLDS((R(5)+0x38ull), 16);
    x_SHUFPS(&x1_, x1_, 57);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x70ull), x11_, 16);
    XSTS((R(5)+0x80ull), x4_, 16);
    XSTS((R(5)+0xb30ull), x11_, 16);
    x_ADDPS(&x0_, x6_);
    XSTS((R(5)+0xb40ull), x4_, 16);
    XSTS((R(5)+0xb50ull), x11_, 16);
    XSTS((R(5)+0xb60ull), x11_, 16);
    XSTS((R(5)+0xb70ull), x4_, 16);
    XSTS((R(5)+0xb80ull), x11_, 16);
    XSTS((R(5)+0x240ull), x0_, 16);
    XSTS((R(5)+0x48ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(5)+0x250ull), x1_, 16);
    goto L_1674a5d;
L_1674a5d:
    x2_ = x11_;
    XSTS((R(5)+0x7e0ull), x10_, 16);
    x_MAXPS(&x2_, x4_);
    R(0) = (R(5)+0x2a0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xdf0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xdc0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x240ull);
    x0_ = x10_;
    XSTS((R(5)+0x7f0ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    R(9) = (R(5)+0x420ull);
    XSTS((R(5)+0x7d0ull), x2_, 16);
    R(8) = (R(5)+0x4b0ull);
    x_MAXPS(&x2_, x14_);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0xd0ull);
    R(0) = (R(5)+0x660ull);
    R(1) = (R(5)+0x160ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x480ull);
    XSTS((R(5)+0x840ull), x10_, 16);
    x1_ = x2_;
    XSTS((R(5)+0x850ull), x10_, 16);
    x_MAXPS(&x1_, x3_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x12_);
    x_ANDPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x5_, 2);
    x3_ = x1_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x5_, x12_);
    x_MINPS(&x3_, x5_);
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0xa0ull), 16);
    x_ORPS(&x3_, x0_);
    x_DIVPS(&x3_, x2_);
    x_CMPPS(&x1_, x15_, 1);
    x2_ = x3_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0x810ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x860ull), x1_, 16);
    XSTS((R(5)+0x420ull), x1_, 16);
    XSTS((R(5)+0x800ull), x0_, 16);
    XSTS((R(5)+0x870ull), x0_, 16);
    XSTS((R(5)+0x430ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1674b83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1682a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1674d43; }
    goto L_1674b93;
L_1674b93:
    x0_ = XLDS((R(5)+0x2a0ull), 16);
    R(0) = (R(5)+0xc0ull);
    x1_ = XLDS((R(5)+0x2b0ull), 16);
    R(9) = (R(5)+0x360ull);
    R(1) = LDS64((R(5)+0x10c0ull));
    R(8) = (R(5)+0x440ull);
    XSTS((R(5)+0x360ull), x0_, 16);
    R(2) = (R(5)+0xb0ull);
    x0_ = XLDS((R(5)+0x2c0ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0x370ull), x1_, 16);
    x1_ = XLDS((R(5)+0x2d0ull), 16);
    XSTS((R(5)+0x380ull), x0_, 16);
    x0_ = XLDS((R(5)+0x2e0ull), 16);
    XSTS((R(5)+0x390ull), x1_, 16);
    x1_ = XLDS((R(5)+0x2f0ull), 16);
    XSTS((R(5)+0x3a0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x300ull), 16);
    XSTS((R(5)+0x3b0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x310ull), 16);
    XSTS((R(5)+0x3c0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x320ull), 16);
    XSTS((R(5)+0x3d0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x330ull), 16);
    XSTS((R(5)+0x3e0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x340ull), 16);
    XSTS((R(5)+0x3f0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x350ull), 16);
    XSTS((R(5)+0x400ull), x0_, 16);
    XSTS((R(5)+0x410ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1674c6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x3a0ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x370ull), 16));
    x6_ = XLDS((R(5)+0x3b0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x380ull), 16));
    x4_ = XLDS((R(5)+0x390ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x360ull), 16));
    x7_ = XLDS(0x1f6f270ull, 16);
    x2_ = x5_;
    x3_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xb90ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xba0ull), x10_, 16);
    XSTS((R(5)+0xbb0ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x2_ = x3_;
    x1_ = x3_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x5_);
    x_ANDPS(&x3_, x7_);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xbe0ull), x3_, 16);
    XSTS((R(5)+0xbc0ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xbd0ull), x0_, 16);
    XSTS((R(5)+0x140ull), x0_, 16);
    goto L_1674e2f;
L_1674d43:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1674e3d; }
    goto L_1674d4c;
L_1674d4c:
    x5_ = XLDS((R(5)+0x2e0ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x2b0ull), 16));
    x6_ = XLDS((R(5)+0x2f0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x2c0ull), 16));
    x4_ = XLDS((R(5)+0x2d0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x2a0ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x7_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xbf0ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xc00ull), x10_, 16);
    XSTS((R(5)+0xc10ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x1_ = x3_;
    x2_ = x3_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x0_, x1_);
    x_ANDPS(&x3_, x7_);
    XSTS((R(5)+0xc30ull), x0_, 16);
    XSTS((R(5)+0x140ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xc0ull), x0_, 16);
    XSTS((R(5)+0xc20ull), x7_, 16);
    XSTS((R(5)+0xc40ull), x3_, 16);
    goto L_1674e2f;
L_1674e2f:
    XSTS((R(5)+0x150ull), x3_, 16);
    XSTS((R(5)+0x130ull), x7_, 16);
    goto L_1674e3d;
L_1674e3d:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1674e9d; }
    goto L_1674e49;
L_1674e49:
    x0_ = x13_;
    R(0) = (R(5)+0x560ull);
    x_MULPS(&x0_, XLDS((R(5)+0x90ull), 16));
    R(9) = (R(14)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x1b0ull);
    R(0) = (R(5)+0x4e0ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(15));
    XSTS((R(5)+0x1b0ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1674e9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1674e9d;
L_1674e9d:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(9) = (R(5)+0xe20ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(15));
    R(1) = LD64((R(13)+0x10ull));
    R(0) = (R(5)+0x440ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x560ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x4e0ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(13)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x2a0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x10b0ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x1c0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xdf0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xdc0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x270ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x160ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x38ull), R(3));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x68ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1674f80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1674f8bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1674540; }
    goto L_1674f91;
L_1674f91:
    R(3) = (uint32_t)(LDS32((R(5)+0x10b8ull)));
    goto L_1674f97;
L_1674f97:
    R(2) = LDS64((R(5)+0x10ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x1674fb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x10c8ull));
    x6_ = XLDS((R(5)+0x1060ull), 16);
    x7_ = XLDS((R(5)+0x1050ull), 16);
    x8_ = XLDS((R(5)+0x1040ull), 16);
    x9_ = XLDS((R(5)+0x1030ull), 16);
    x10_ = XLDS((R(5)+0x1020ull), 16);
    x11_ = XLDS((R(5)+0x1010ull), 16);
    x12_ = XLDS((R(5)+0x1000ull), 16);
    x13_ = XLDS((R(5)+0xff0ull), 16);
    x14_ = XLDS((R(5)+0xfe0ull), 16);
    x15_ = XLDS((R(5)+0xfd0ull), 16);
    R(4) = (R(5)+0x1070ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1675030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1675030:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1260ull);
    R(4) -= 8; STS64(R(4), 0x167504full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x1208ull), R(3));
    R(1) = (R(5)+0xa10ull);
    XSTS((R(5)+0x11a0ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1190ull), x7_, 16);
    R(14) = R(9);
    XSTS((R(5)+0x1180ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x1170ull), x9_, 16);
    XSTS((R(5)+0x1160ull), x10_, 16);
    XSTS((R(5)+0x1150ull), x11_, 16);
    XSTS((R(5)+0x1140ull), x12_, 16);
    XSTS((R(5)+0x1130ull), x13_, 16);
    XSTS((R(5)+0x1120ull), x14_, 16);
    XSTS((R(5)+0x1110ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x7_ = XLD((R(2)+0x120ull), 8);
    x13_ = XLD((R(2)+0x140ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xb80ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xba0ull), x0_, 16);
    x0_ = XLD((R(2)+0x11cull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLD((R(2)+0x114ull), 8);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xbb0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xbd0ull), x0_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x7_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x110ull), x0_, 16);
    x0_ = XLD((R(2)+0x144ull), 4);
    R(2) = (R(8)+0x28ull);
    R(6) = (uint32_t)(LD8((R(8)+0x43ull)));
    R(0) = (uint32_t)(LD8((R(8)+0x44ull)));
    XSTS((R(5)+0xb90ull), x1_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0x310ull), x0_, 16);
    XSTS((R(5)+0xbc0ull), x1_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    XSTS((R(5)+0x30ull), x7_, 16);
    STS8((R(5)+0x11f8ull), (uint64_t)(uint8_t)R(6));
    STS8((R(5)), (uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1675199ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = (R(7)+0x80ull);
    x_PSHUFD(&x8_, XLD((R(0)), 16), 0);
    XSTS((R(5)+0xc0ull), x8_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    XSTS((R(5)+0xd0ull), x0_, 16);
    x_PSHUFD(&x9_, XLD((R(0)), 16), 170);
    XSTS((R(5)+0xe0ull), x9_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    x_PSHUFD(&x3_, XLD((R(15)+0x20ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x_PSHUFD(&x6_, XLD((R(15)+0x20ull), 16), 0);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(12)) & 0xFFull);
    x_MULPS(&x6_, XLD((R(7)), 16));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    x_PSHUFD(&x5_, XLD((R(15)+0x10ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0xa70ull), x6_, 16);
    x_ADDPS(&x6_, x3_);
    XSTS((R(5)+0xa20ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0x20ull), x0_, 16);
    XSTS((R(5)+0xa80ull), x6_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xa90ull), x3_, 16);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x2_, XLD((R(15)), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x4_, XLD((R(15)), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x0_ = XLD((R(7)+0x30ull), 16);
    XSTS((R(5)+0xab0ull), x5_, 16);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xae0ull), x4_, 16);
    XSTS((R(5)+0xac0ull), x5_, 16);
    XSTS((R(5)+0xbf0ull), x5_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xc00ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0xe60ull), x5_, 16);
    x_ADDPS(&x4_, x3_);
    XSTS((R(5)+0xad0ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(15)+0x30ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xe70ull), x6_, 16);
    XSTS((R(5)+0xaf0ull), x4_, 16);
    XSTS((R(5)+0xbe0ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xe50ull), x4_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XSTS((R(5)+0x690ull), x4_, 16);
    XSTS((R(5)+0x6a0ull), x5_, 16);
    XSTS((R(5)+0x6b0ull), x6_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    XSTS((R(5)+0x600ull), x1_, 16);
    XSTS((R(5)+0xb10ull), x2_, 16);
    XSTS((R(5)+0xb00ull), x3_, 16);
    x_ADDPS(&x3_, x2_);
    x_ADDPS(&x0_, x3_);
    x3_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0xb20ull), x0_, 16);
    XSTS((R(5)+0xe80ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0x610ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0x620ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0x5d0ull), x1_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0x5e0ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0x5f0ull), x2_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    x2_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0x320ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x330ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x340ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x880ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0x8a0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0x890ull), x1_, 16);
    x_PSHUFD(&x0_, x3_, 0);
    XSTS((R(5)+0x8b0ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 170);
    XSTS((R(5)+0x8d0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x3_, 85);
    XSTS((R(5)+0x8e0ull), x0_, 16);
    XSTS((R(5)+0x8c0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0x900ull), x0_, 16);
    XSTS((R(5)+0x8f0ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1675429; }
    goto L_1675422;
L_1675422:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_167542c;
L_1675429:
    x_XORPS(&x0_, x0_);
    goto L_167542c;
L_167542c:
    x11_ = XLDS(0x1f6f970ull, 16);
    R(1) = (uint32_t)(0x2a0ull);
    R(9) = LDS64((R(5)+0x1210ull));
    R(2) = (uint32_t)(0x300ull);
    x1_ = XLDS(0x1f6ea10ull, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x2c0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(9)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(9)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(2)));
    R(1) = (R(2)+0x20ull);
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    STS64((R(5)+0x80ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x530ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x550ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x700ull), x0_, 16);
    XSTS((R(5)+0x750ull), x0_, 16);
    XSTS((R(5)+0x760ull), x0_, 16);
    XSTS((R(5)+0x770ull), x0_, 16);
    XSTS((R(5)+0x780ull), x0_, 16);
    XSTS((R(5)+0x7a0ull), x0_, 16);
    XSTS((R(5)+0x7b0ull), x0_, 16);
    XSTS((R(5)+0x7e0ull), x0_, 16);
    XSTS((R(5)+0x7f0ull), x0_, 16);
    XSTS((R(5)+0x810ull), x0_, 16);
    XSTS((R(5)+0x820ull), x0_, 16);
    XSTS((R(5)+0x830ull), x0_, 16);
    XSTS((R(5)+0x840ull), x0_, 16);
    XSTS((R(5)+0x850ull), x0_, 16);
    XSTS((R(5)+0x860ull), x0_, 16);
    XSTS((R(5)+0x870ull), x0_, 16);
    XSTS((R(5)+0x540ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x560ull), x1_, 16);
    XSTS((R(5)+0x710ull), x11_, 16);
    XSTS((R(5)+0x720ull), x11_, 16);
    XSTS((R(5)+0x730ull), x11_, 16);
    XSTS((R(5)+0x740ull), x11_, 16);
    XSTS((R(5)+0x790ull), x11_, 16);
    XSTS((R(5)+0x7c0ull), x11_, 16);
    XSTS((R(5)+0x7d0ull), x11_, 16);
    XSTS((R(5)+0x800ull), x11_, 16);
    x15_ = XLD((R(7)+0x40ull), 16);
    XSTS((R(5)+0x260ull), x15_, 16);
    x14_ = XLD((R(7)+0x50ull), 16);
    XSTS((R(5)+0x270ull), x14_, 16);
    x12_ = XLD((R(7)+0x60ull), 16);
    XSTS((R(5)+0x280ull), x12_, 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    XSTS((R(5)+0x290ull), x0_, 16);
    x0_ = XLD((R(3)+0x14ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULSS(&x0_, x7_);
    STS64((R(5)+0x88ull), R(0));
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(5)+0x100ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_ = XLD((R(7)+0xfcull), 8);
    x1_ = XLD((R(3)+0xcull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x2_.q[1] = x0_.q[0];
    x_MULSS(&x1_, x7_);
    x_PSHUFD(&x3_, x1_, 0);
    x_MULPS(&x2_, x3_);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x660ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0x680ull), x0_, 16);
    XSTS((R(5)+0x670ull), x1_, 16);
    x5_ = XLDS(0x1f70450ull, 16);
    x_XORPS(&x10_, x10_);
    x0_ = XLD((R(7)+0xf8ull), 4);
    x4_ = x5_;
    x2_ = XLD((R(7)+0xf0ull), 8);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    x3_ = x5_;
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x630ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0x650ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x6_ = x0_;
    XSTS((R(5)+0x2a0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 85);
    x_PSHUFD(&x2_, x0_, 0);
    x0_ = x12_;
    x_MULPS(&x0_, x12_);
    XSTS((R(5)+0x640ull), x1_, 16);
    x1_ = x5_;
    x_ANDPS(&x1_, x2_);
    x2_ = x5_;
    x_ANDNPS(&x4_, x0_);
    x_ORPS(&x4_, x1_);
    x_PSHUFD(&x1_, x6_, 0);
    x_ANDPS(&x1_, x5_);
    x_PSHUFD(&x0_, x4_, 57);
    x_ADDPS(&x4_, x0_);
    x_PSHUFD(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    XSTS((R(5)+0xb30ull), x4_, 16);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x1_);
    x_PSHUFD(&x1_, x6_, 0);
    x_ANDPS(&x1_, x5_);
    x_PSHUFD(&x0_, x3_, 57);
    x_ADDPS(&x3_, x0_);
    x_PSHUFD(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    XSTS((R(5)+0xb40ull), x3_, 16);
    x_ANDNPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    x_PSHUFD(&x1_, x2_, 57);
    x_ADDPS(&x1_, x2_);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    XSTS((R(5)+0xb50ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XSTS((R(5)+0x9b0ull), x1_, 16);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x1_, XLDS(0x1f6f5b0ull, 16));
    x0_ = x1_;
    x_CMPPS(&x0_, XLDS(0x1f6f270ull, 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167575b; }
    goto L_167572f;
L_167572f:
    x11_ = XLDS((R(5)+0x20ull), 16);
    x_XORPS(&x4_, x4_);
    x3_ = XLDS((R(5)+0x10ull), 16);
    x_XORPS(&x5_, x5_);
    XSTS((R(5)+0xb60ull), x10_, 16);
    XSTS((R(5)+0xb70ull), x10_, 16);
    XSTS((R(5)+0xe20ull), x10_, 16);
    goto L_1675971;
L_167575b:
    x_RSQRTPS(&x7_, x1_);
    XSTS((R(5)+0xe30ull), x11_, 16);
    x_MULPS(&x7_, XLD(0x21a3c60ull, 16));
    XSTS((R(5)+0xeb0ull), x11_, 16);
    x_PSHUFD(&x3_, x7_, 170);
    x_MULPS(&x3_, x12_);
    x_PSHUFD(&x4_, x7_, 85);
    x_MULPS(&x4_, x14_);
    x_PSHUFD(&x1_, x3_, 146);
    XSTS((R(5)+0x590ull), x3_, 16);
    x_PSHUFD(&x5_, x7_, 0);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x5_, x15_);
    x_PSHUFD(&x0_, x4_, 146);
    x_MULPS(&x0_, x3_);
    XSTS((R(5)+0x580ull), x4_, 16);
    x_PSHUFD(&x2_, x5_, 146);
    x_MULPS(&x2_, x3_);
    x_SUBPS(&x0_, x1_);
    XSTS((R(5)+0x570ull), x5_, 16);
    x1_ = x5_;
    x_PSHUFD(&x6_, x0_, 146);
    x_PSHUFD(&x0_, x3_, 146);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x4_, 146);
    x_SUBPS(&x1_, x2_);
    x_PSHUFD(&x3_, x1_, 146);
    x1_ = x5_;
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x5_, 146);
    x_MULPS(&x4_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x5_);
    x5_ = XLDS(0x1f70450ull, 16);
    x_SUBPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLDS((R(5)+0x2a0ull), 16), 0);
    x_PSHUFD(&x2_, x4_, 146);
    x4_ = x5_;
    x_ANDNPS(&x4_, x0_);
    x_ANDPS(&x5_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_ORPS(&x4_, x5_);
    x_PSHUFD(&x0_, x4_, 57);
    x5_ = x6_;
    x_ADDPS(&x4_, x0_);
    x_UNPCKLPS(&x6_, x3_);
    x_UNPCKHPS(&x5_, x3_);
    x_PSHUFD(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x0_, x2_);
    x5_.q[1] = x0_.q[0];
    x_UNPCKLPS(&x2_, x2_);
    x3_ = x2_;
    XSTS((R(5)+0xc30ull), x5_, 16);
    x_DIVSS(&x1_, x4_);
    x0_ = x4_;
    x3_.q[0] = x6_.q[1];
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x6_.q[1] = x2_.q[0];
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(5)+0xe40ull), x1_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_A(&F));
    XSTS((R(5)+0xea0ull), x1_, 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XSTS((R(5)+0xc10ull), x6_, 16);
    XSTS((R(5)+0xc20ull), x3_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_PSUBD(&x2_, x0_);
    XSTS((R(5)+0xe90ull), x2_, 16);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x0_ = x2_;
    x_ANDNPS(&x2_, x11_);
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x0_, x2_);
    x1_ = x0_;
    x2_ = x0_;
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1675937; }
    goto L_16758cb;
L_16758cb:
    R(2) = (R(5)+0x570ull);
    R(1) = (R(5)+0xf30ull);
    R(4) -= 8; STS64(R(4), 0x16758deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1535de0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(5)+0xe0ull), 16);
    x11_ = XLDS((R(5)+0xd0ull), 16);
    x8_ = XLDS((R(5)+0xc0ull), 16);
    x1_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    x3_ = XLDS((R(5)+0x290ull), 16);
    x12_ = XLDS((R(5)+0x280ull), 16);
    x14_ = XLDS((R(5)+0x270ull), 16);
    x15_ = XLDS((R(5)+0x260ull), 16);
    R(9) = LDS64((R(5)+0x1210ull));
    XSTS((R(5)+0x440ull), x1_, 16);
    XSTS((R(5)+0x450ull), x2_, 16);
    goto L_1675940;
L_1675937:
    x11_ = XLDS((R(5)+0x20ull), 16);
    x3_ = XLDS((R(5)+0x10ull), 16);
    goto L_1675940;
L_1675940:
    x_PSHUFD(&x6_, x7_, 170);
    x_PSHUFD(&x5_, x7_, 85);
    x_PSHUFD(&x4_, x7_, 0);
    x7_ = XLDS((R(5)+0x30ull), 16);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x6_, x0_);
    XSTS((R(5)+0x440ull), x4_, 16);
    XSTS((R(5)+0x450ull), x5_, 16);
    XSTS((R(5)+0x460ull), x6_, 16);
    goto L_1675971;
L_1675971:
    x2_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x2_, x3_);
    XSTS((R(5)+0xf10ull), x6_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x3_ = x6_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x1_, x2_, 85);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x2_, 0);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x3_, x1_);
    XSTS((R(5)+0x6e0ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(5)+0xf00ull), x5_, 16);
    x_XORPS(&x1_, x1_);
    XSTS((R(5)+0x6d0ull), x5_, 16);
    XSTS((R(5)+0xef0ull), x4_, 16);
    XSTS((R(5)+0x6c0ull), x4_, 16);
    x4_ = XLDS((R(5)+0x30ull), 4);
    x_ADDPS(&x3_, x0_);
    x0_ = x7_;
    x_PSHUFD(&x2_, x12_, 170);
    x0_.q[0] = x7_.q[1];
    x5_ = x4_;
    x_UNPCKLPS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x6_, x1_);
    x_PSHUFD(&x1_, x7_, 85);
    x_XORPS(&x7_, x7_);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKLPS(&x7_, x1_);
    x_MULPS(&x2_, x6_);
    x0_ = x7_;
    XSTS((R(5)+0x6f0ull), x3_, 16);
    x3_ = x7_;
    XSTS((R(5)+0xed0ull), x7_, 16);
    x_PSHUFD(&x1_, x12_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0xec0ull), x6_, 16);
    XSTS((R(5)+0xee0ull), x4_, 16);
    x_ADDPS(&x2_, x0_);
    x_PSHUFD(&x0_, x12_, 0);
    x_MULPS(&x5_, x0_);
    x_PSHUFD(&x0_, x14_, 85);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x0_, x14_, 0);
    x_PSHUFD(&x2_, x14_, 170);
    x_MULPS(&x1_, x2_);
    x2_ = x4_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x15_, 85);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x15_, 170);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x2_, x3_);
    x_PSHUFD(&x0_, x15_, 0);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x7_, x6_);
    XSTS((R(5)+0xc60ull), x5_, 16);
    XSTS((R(5)+0xc50ull), x2_, 16);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x0_, x7_, 0);
    XSTS((R(5)+0x910ull), x0_, 16);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0x920ull), x1_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0x930ull), x0_, 16);
    XSTS((R(5)+0x940ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    x_PSHUFD(&x1_, x2_, 170);
    XSTS((R(5)+0x950ull), x0_, 16);
    XSTS((R(5)+0x960ull), x1_, 16);
    x_PSHUFD(&x0_, x5_, 0);
    x_PSHUFD(&x1_, x5_, 85);
    XSTS((R(5)+0x970ull), x0_, 16);
    XSTS((R(5)+0x980ull), x1_, 16);
    XSTS((R(5)+0xc40ull), x7_, 16);
    x_PSHUFD(&x0_, x5_, 170);
    XSTS((R(5)+0x990ull), x0_, 16);
    x0_ = XLDS((R(5)+0x30ull), 16);
    x_PSHUFD(&x2_, x0_, 0);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x3_, x0_, 170);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    XSTS((R(5)+0x5b0ull), x1_, 16);
    XSTS((R(5)+0x5c0ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1675b69; }
    goto L_1675b33;
L_1675b33:
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x11_, x0_);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x8_, x2_);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x9_, x3_);
    XSTS((R(5)+0xc0ull), x8_, 16);
    XSTS((R(5)+0xd0ull), x1_, 16);
    XSTS((R(5)+0xe0ull), x9_, 16);
    goto L_1675b69;
L_1675b69:
    R(1) = LD64((R(9)+0x10ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x10ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1675b7d; }
    goto L_1675b78;
L_1675b78:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1675b8c;
L_1675b7d:
    R(13) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_1675b8c;
L_1675b8c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(1)+0x3ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(5)+0xcull), (uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)(0x9ull);
    STS64((R(5)+0x20ull), R(6));
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1675c32; }
    goto L_1675bb8;
L_1675bb8:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1675bf1; }
    goto L_1675bc5;
L_1675bc5:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1675bd8; }
    goto L_1675bce;
L_1675bce:
    R(0) = 0xffffffffffffff0ull;
    goto L_1675bd8;
L_1675bd8:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1675be1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1675c32; }
    goto L_1675bf1;
L_1675bf1:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(3)+0xfull));
    R(4) -= 8; STS64(R(4), 0x1675c24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x1210ull));
    STS64((R(5)+0x20ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1675c32;
L_1675c32:
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x30ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1675c9d; }
    goto L_1675c43;
L_1675c43:
    R(2) = LDS64((R(5)+0x1218ull));
    R(0) = (R(5)+0xf60ull);
    x0_ = XLD((R(7)+0x140ull), 4);
    R(1) = LDS64((R(5)+0x1200ull));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x86ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(2)));
    R(2) = R(10);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(6));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1675c9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1675c9d;
L_1675c9d:
    { uint64_t a_ = LDS64((R(5)+0x10ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_167683d; }
    goto L_1675ca7;
L_1675ca7:
    x15_ = XLDS(0x1f6f340ull, 16);
    x_XORPS(&x2_, x2_);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    x14_ = XLDS(0x1f6f270ull, 16);
    R(3) = LDS64((R(5)+0x1218ull));
    goto L_1675cd0;
L_1675cd0:
    R(9) = LDS64((R(5)+0x1210ull));
    R(1) = (R(5)+0xb0ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0x1d0ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0x1d0ull), x0_, 16);
    R(1) = R(3);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x1e0ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0x240ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0x230ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x1a0ull), x0_, 16);
    XSTS((R(5)+0x250ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x1c0ull), x0_, 16);
    XSTS((R(5)+0x1b0ull), x1_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    XSTS((R(5)+0xa0ull), x10_, 16);
    XSTS((R(5)+0xf0ull), x10_, 16);
    XSTS((R(5)+0x120ull), x2_, 16);
    XSTS((R(5)+0xb0ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x120ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0x88ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x80ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x230ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1675e08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1680450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x250ull), 16);
    x9_ = XLDS((R(5)+0x1f0ull), 16);
    x_ADDPS(&x0_, x10_);
    x8_ = XLDS((R(5)+0x1e0ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0x1d0ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0x250ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 0);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 0);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x2_, x3_);
    x3_ = x9_;
    x_ADDPS(&x6_, x2_);
    XSTS((R(5)+0x140ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 85);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 85);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x2_, x3_);
    x11_ = XLDS((R(5)+0x90ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0xca0ull), x10_, 16);
    XSTS((R(5)+0xcb0ull), x10_, 16);
    XSTS((R(5)+0xcc0ull), x10_, 16);
    XSTS((R(5)+0x150ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(15)), 16), 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x340ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x7_);
    x2_ = XLDS((R(5)+0x2c0ull), 16);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS((R(5)+0x320ull), 16);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x330ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xc70ull), x3_, 16);
    XSTS((R(5)+0xc90ull), x0_, 16);
    x_ADDPS(&x5_, x1_);
    XSTS((R(5)+0x140ull), x6_, 16);
    XSTS((R(5)+0xc80ull), x1_, 16);
    XSTS((R(5)+0x160ull), x4_, 16);
    x4_ = XLDS((R(5)+0xa0ull), 16);
    XSTS((R(5)+0x150ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x9a0ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x9c0ull), x1_, 16);
    XSTS((R(5)+0xaa0ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0x9d0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x2f0ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x300ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x170ull), x11_, 16);
    XSTS((R(5)+0x180ull), x4_, 16);
    XSTS((R(5)+0x190ull), x11_, 16);
    XSTS((R(5)+0x350ull), x10_, 16);
    XSTS((R(5)+0x360ull), x10_, 16);
    XSTS((R(5)+0x370ull), x10_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x300ull), x5_, 16);
    XSTS((R(5)+0x2f0ull), x3_, 16);
    if (CC_E(&F)) { goto L_167620a; }
    goto L_167604f;
L_167604f:
    { uint64_t a_ = LD32((R(14)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167620a; }
    goto L_167605d;
L_167605d:
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0xb0ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x9e0ull), x2_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x50ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x70ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XSTS((R(5)+0x60ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x40ull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x54ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x74ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    XSTS((R(5)+0x64ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x44ull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x58ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x68ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x78ull), x0_, 4);
    XSTS((R(5)+0x48ull), x1_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    x2_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x5cull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x7cull), x0_, 4);
    x0_ = XLDS((R(5)+0x50ull), 16);
    XSTS((R(5)+0x6cull), x1_, 4);
    x1_ = XLDS((R(5)+0x40ull), 16);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(5)+0x60ull), 16);
    x_SHUFPS(&x1_, x1_, 147);
    x_MULPS(&x4_, x0_);
    memcpy(&x1_, &x2_, 4);
    x0_ = XLDS((R(5)+0x70ull), 16);
    x_SHUFPS(&x1_, x1_, 57);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x90ull), x11_, 16);
    XSTS((R(5)+0xa0ull), x4_, 16);
    XSTS((R(5)+0xcd0ull), x11_, 16);
    x_ADDPS(&x0_, x10_);
    XSTS((R(5)+0xce0ull), x4_, 16);
    XSTS((R(5)+0xcf0ull), x11_, 16);
    XSTS((R(5)+0x170ull), x11_, 16);
    XSTS((R(5)+0x180ull), x4_, 16);
    XSTS((R(5)+0x190ull), x11_, 16);
    XSTS((R(5)+0x350ull), x0_, 16);
    XSTS((R(5)+0x40ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x10_);
    XSTS((R(5)+0x360ull), x1_, 16);
    goto L_167620a;
L_167620a:
    { uint64_t a_ = LDS8((R(5)+0x11f8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x2_ = x11_;
    x_MAXPS(&x2_, x4_);
    x0_ = x10_;
    XSTS((R(5)+0x9f0ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MAXPS(&x2_, x15_);
    XSTS((R(5)+0xa00ull), x10_, 16);
    x1_ = x2_;
    XSTS((R(5)+0xa30ull), x10_, 16);
    x_MAXPS(&x1_, x3_);
    XSTS((R(5)+0xa40ull), x10_, 16);
    x_MULPS(&x1_, x12_);
    x_ANDPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x5_, 2);
    x3_ = x1_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x5_, x12_);
    x_MINPS(&x3_, x5_);
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0xf0ull), 16);
    x_ORPS(&x3_, x0_);
    x_CMPPS(&x1_, XLDS(0x1f6fda0ull, 16), 1);
    x_DIVPS(&x3_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x3_;
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0xa50ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x2d0ull), x1_, 16);
    XSTS((R(5)+0xa60ull), x0_, 16);
    XSTS((R(5)+0x2e0ull), x0_, 16);
    if (CC_E(&F)) { goto L_167638e; }
    goto L_16762c2;
L_16762c2:
    R(0) = (uint32_t)(LDS8((R(5))));
    R(9) = (R(5)+0x880ull);
    STS8((R(4)+0x88ull), (uint64_t)(uint8_t)R(0));
    R(8) = (R(5)+0x230ull);
    R(0) = (R(5)+0x5a0ull);
    R(2) = R(15);
    STS64((R(4)+0x80ull), R(0));
    R(1) = (R(5)+0x140ull);
    R(0) = (R(5)+0x380ull);
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0xdc0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0xdf0ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x350ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0x2d0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x5d0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x600ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x630ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1676389ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1681230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1676433;
L_167638e:
    R(0) = (R(5)+0x380ull);
    STS64((R(4)+0x70ull), R(0));
    R(9) = (R(5)+0x660ull);
    R(0) = (R(5)+0xdc0ull);
    STS64((R(4)+0x68ull), R(0));
    R(8) = (R(5)+0x1a0ull);
    R(0) = (R(5)+0xdf0ull);
    STS64((R(4)+0x60ull), R(0));
    R(2) = (R(5)+0x690ull);
    R(0) = (R(5)+0x910ull);
    STS64((R(4)+0x58ull), R(0));
    R(1) = (R(5)+0x140ull);
    R(0) = (R(5)+0x260ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x2d0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x6c0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1676433ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_168b6a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1676433;
L_1676433:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16765f0; }
    goto L_1676443;
L_1676443:
    x0_ = XLDS((R(5)+0x380ull), 16);
    R(0) = (R(5)+0x130ull);
    x1_ = XLDS((R(5)+0x390ull), 16);
    R(9) = (R(5)+0x470ull);
    R(1) = LDS64((R(5)+0x1200ull));
    R(8) = (R(5)+0x530ull);
    XSTS((R(5)+0x470ull), x0_, 16);
    R(2) = (R(5)+0x120ull);
    x0_ = XLDS((R(5)+0x3a0ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0x480ull), x1_, 16);
    x1_ = XLDS((R(5)+0x3b0ull), 16);
    XSTS((R(5)+0x490ull), x0_, 16);
    x0_ = XLDS((R(5)+0x3c0ull), 16);
    XSTS((R(5)+0x4a0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x3d0ull), 16);
    XSTS((R(5)+0x4b0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x3e0ull), 16);
    XSTS((R(5)+0x4c0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x3f0ull), 16);
    XSTS((R(5)+0x4d0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x400ull), 16);
    XSTS((R(5)+0x4e0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x410ull), 16);
    XSTS((R(5)+0x4f0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x420ull), 16);
    XSTS((R(5)+0x500ull), x1_, 16);
    x1_ = XLDS((R(5)+0x430ull), 16);
    XSTS((R(5)+0x510ull), x0_, 16);
    XSTS((R(5)+0x520ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167651cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x4b0ull), 16);
    x7_ = x14_;
    x_SUBPS(&x5_, XLDS((R(5)+0x480ull), 16));
    x6_ = XLDS((R(5)+0x4c0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x490ull), 16));
    x4_ = XLDS((R(5)+0x4a0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x470ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x2_ = x5_;
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    XSTS((R(5)+0xd00ull), x10_, 16);
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd10ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd20ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x2_ = x3_;
    x1_ = x3_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x5_);
    x_ANDPS(&x3_, x7_);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd50ull), x3_, 16);
    XSTS((R(5)+0xd30ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xd40ull), x0_, 16);
    XSTS((R(5)+0x210ull), x0_, 16);
    goto L_16766d9;
L_16765f0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16766e7; }
    goto L_16765f9;
L_16765f9:
    x5_ = XLDS((R(5)+0x3c0ull), 16);
    x7_ = x14_;
    x_SUBPS(&x5_, XLDS((R(5)+0x390ull), 16));
    x6_ = XLDS((R(5)+0x3d0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x3a0ull), 16));
    x4_ = XLDS((R(5)+0x3b0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x380ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x2_ = x5_;
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    XSTS((R(5)+0xd60ull), x10_, 16);
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd70ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd80ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x1_ = x3_;
    x2_ = x3_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x0_, x1_);
    x_ANDPS(&x3_, x7_);
    XSTS((R(5)+0xda0ull), x0_, 16);
    XSTS((R(5)+0x210ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0x130ull), x0_, 16);
    XSTS((R(5)+0xd90ull), x7_, 16);
    XSTS((R(5)+0xdb0ull), x3_, 16);
    goto L_16766d9;
L_16766d9:
    XSTS((R(5)+0x220ull), x3_, 16);
    XSTS((R(5)+0x200ull), x7_, 16);
    goto L_16766e7;
L_16766e7:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1676747; }
    goto L_16766f3;
L_16766f3:
    x0_ = x13_;
    R(0) = (R(5)+0x780ull);
    x_MULPS(&x0_, XLDS((R(5)+0xb0ull), 16));
    R(9) = (R(14)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x2b0ull);
    R(0) = (R(5)+0x700ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x2b0ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1676747ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1676747;
L_1676747:
    R(0) = (uint32_t)(LDS32((R(5)+0x8ull)));
    R(9) = (R(5)+0xf60ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(5)+0x530ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0x130ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x200ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x780ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x700ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x380ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x11f0ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x310ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xdc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xdf0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xcull)));
    STS64((R(4)+0x38ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x30ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1676829ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1676834ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1675cd0; }
    goto L_167683a;
L_167683a:
    R(3) = (uint32_t)(LDS32((R(5)+0x4ull)));
    goto L_167683d;
L_167683d:
    R(2) = LDS64((R(5)+0x20ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x167685full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1208ull));
    x6_ = XLDS((R(5)+0x11a0ull), 16);
    x7_ = XLDS((R(5)+0x1190ull), 16);
    x8_ = XLDS((R(5)+0x1180ull), 16);
    x9_ = XLDS((R(5)+0x1170ull), 16);
    x10_ = XLDS((R(5)+0x1160ull), 16);
    x11_ = XLDS((R(5)+0x1150ull), 16);
    x12_ = XLDS((R(5)+0x1140ull), 16);
    x13_ = XLDS((R(5)+0x1130ull), 16);
    x14_ = XLDS((R(5)+0x1120ull), 16);
    x15_ = XLDS((R(5)+0x1110ull), 16);
    R(4) = (R(5)+0x11b0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_16768d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_16768d0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x1130ull);
    R(4) -= 8; STS64(R(4), 0x16768efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x10d8ull), R(3));
    R(1) = (R(5)+0x820ull);
    XSTS((R(5)+0x1070ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1060ull), x7_, 16);
    R(14) = R(9);
    XSTS((R(5)+0x1050ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x1040ull), x9_, 16);
    XSTS((R(5)+0x1030ull), x10_, 16);
    XSTS((R(5)+0x1020ull), x11_, 16);
    XSTS((R(5)+0x1010ull), x12_, 16);
    XSTS((R(5)+0x1000ull), x13_, 16);
    XSTS((R(5)+0xff0ull), x14_, 16);
    XSTS((R(5)+0xfe0ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x490ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0x4b0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0x4a0ull), x1_, 16);
    x2_ = XLD((R(2)+0x114ull), 8);
    x0_ = XLD((R(2)+0x11cull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x460ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0x480ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0x470ull), x1_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x11_ = XLD((R(2)+0x120ull), 8);
    x1_ = XLD((R(2)+0x144ull), 4);
    x13_ = XLD((R(2)+0x140ull), 4);
    R(2) = (R(8)+0x28ull);
    x11_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(5)+0x810ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    XSTS((R(5)+0x1d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1676a23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(15) = (R(7)+0x80ull);
    x_PSHUFD(&x3_, XLD((R(15)+0x20ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x_PSHUFD(&x2_, XLD((R(0)), 16), 170);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(12)) & 0xFFull);
    x_PSHUFD(&x6_, XLD((R(15)+0x20ull), 16), 0);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULPS(&x6_, XLD((R(7)), 16));
    x_PSHUFD(&x5_, XLD((R(15)+0x10ull), 16), 0);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x1_, XLD((R(0)), 16), 0);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    XSTS((R(5)+0x920ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0x890ull), x6_, 16);
    XSTS((R(5)+0x8c0ull), x5_, 16);
    XSTS((R(5)+0x900ull), x1_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0x910ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x6_, x3_);
    XSTS((R(5)+0x870ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0x8a0ull), x6_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0x8b0ull), x3_, 16);
    XSTS((R(5)+0x8d0ull), x5_, 16);
    x_PSHUFD(&x3_, XLD((R(15)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    x_PSHUFD(&x4_, XLD((R(15)), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x0_ = XLD((R(7)+0x30ull), 16);
    XSTS((R(5)+0x8e0ull), x3_, 16);
    XSTS((R(5)+0x990ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0x9c0ull), x1_, 16);
    XSTS((R(5)+0x8f0ull), x4_, 16);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x30ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0x940ull), x5_, 16);
    XSTS((R(5)+0xc60ull), x4_, 16);
    XSTS((R(5)+0x930ull), x4_, 16);
    XSTS((R(5)+0x950ull), x6_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XSTS((R(5)+0xc70ull), x4_, 16);
    XSTS((R(5)+0xcf0ull), x3_, 16);
    XSTS((R(5)+0xc80ull), x5_, 16);
    XSTS((R(5)+0xd00ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0xc90ull), x6_, 16);
    XSTS((R(5)+0x960ull), x4_, 16);
    XSTS((R(5)+0x970ull), x5_, 16);
    XSTS((R(5)+0x980ull), x6_, 16);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0x9b0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0x9e0ull), x2_, 16);
    x2_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0xda0ull), x0_, 16);
    XSTS((R(5)+0xca0ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0x9a0ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0x9d0ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x200ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x210ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xd10ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xd30ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_PSHUFD(&x0_, x3_, 0);
    XSTS((R(5)+0xd40ull), x0_, 16);
    x_PSHUFD(&x0_, x3_, 170);
    XSTS((R(5)+0xd60ull), x0_, 16);
    XSTS((R(5)+0xd20ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x3_, 85);
    XSTS((R(5)+0xd70ull), x0_, 16);
    XSTS((R(5)+0xd50ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xd90ull), x0_, 16);
    XSTS((R(5)+0xd80ull), x1_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1676cae; }
    goto L_1676ca7;
L_1676ca7:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_1676cb1;
L_1676cae:
    x_XORPS(&x0_, x0_);
    goto L_1676cb1;
L_1676cb1:
    R(9) = LDS64((R(5)+0x10e0ull));
    x_XORPS(&x2_, x2_);
    x1_ = XLDS(0x1f6ea10ull, 16);
    R(1) = (uint32_t)(0x2a0ull);
    x_SHUFPS(&x0_, x0_, 0);
    R(2) = (uint32_t)(0x300ull);
    XSTS((R(5)+0x1e0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(9)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(9)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(2)));
    R(1) = (R(2)+0x20ull);
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    STS64((R(5)+0x78ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x420ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x440ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0x430ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x4c0ull), x2_, 16);
    XSTS((R(5)+0x510ull), x2_, 16);
    XSTS((R(5)+0x520ull), x2_, 16);
    XSTS((R(5)+0x530ull), x2_, 16);
    XSTS((R(5)+0x540ull), x2_, 16);
    XSTS((R(5)+0x560ull), x2_, 16);
    XSTS((R(5)+0x570ull), x2_, 16);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    XSTS((R(5)+0x5b0ull), x2_, 16);
    XSTS((R(5)+0x5d0ull), x2_, 16);
    XSTS((R(5)+0x5e0ull), x2_, 16);
    XSTS((R(5)+0x5f0ull), x2_, 16);
    XSTS((R(5)+0x600ull), x2_, 16);
    XSTS((R(5)+0x610ull), x2_, 16);
    XSTS((R(5)+0x620ull), x2_, 16);
    XSTS((R(5)+0x630ull), x2_, 16);
    XSTS((R(5)+0x4d0ull), x0_, 16);
    XSTS((R(5)+0x4e0ull), x0_, 16);
    XSTS((R(5)+0x4f0ull), x0_, 16);
    XSTS((R(5)+0x500ull), x0_, 16);
    XSTS((R(5)+0x550ull), x0_, 16);
    XSTS((R(5)+0x580ull), x0_, 16);
    XSTS((R(5)+0x590ull), x0_, 16);
    XSTS((R(5)+0x5c0ull), x0_, 16);
    XSTS((R(5)+0x450ull), x1_, 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    x1_ = XLD((R(3)+0x14ull), 4);
    x2_ = XLD((R(3)+0xcull), 4);
    x9_ = XLD((R(7)+0x40ull), 16);
    x8_ = XLD((R(7)+0x50ull), 16);
    x4_ = XLD((R(7)+0x60ull), 16);
    x_SHUFPS(&x2_, x2_, 0);
    XSTS((R(5)+0xce0ull), x0_, 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULSS(&x2_, x11_);
    STS64((R(5)+0x70ull), R(0));
    x_MULSS(&x1_, x11_);
    x_PSHUFD(&x3_, x2_, 0);
    x2_ = XLD((R(7)+0xfcull), 8);
    x_PSHUFD(&x0_, x1_, 0);
    XSTS((R(5)+0xdb0ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xcb0ull), x9_, 16);
    XSTS((R(5)+0xcc0ull), x8_, 16);
    XSTS((R(5)+0xcd0ull), x4_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0x9f0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xa10ull), x0_, 16);
    x0_ = XLD((R(7)+0xf8ull), 4);
    XSTS((R(5)+0xa00ull), x1_, 16);
    x2_ = XLD((R(7)+0xf0ull), 8);
    x_XORPS(&x7_, x7_);
    x2_.q[1] = x0_.q[0];
    x_XORPS(&x6_, x6_);
    x_MULPS(&x2_, x3_);
    x5_ = x11_;
    x_XORPS(&x10_, x10_);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xa20ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xa40ull), x0_, 16);
    x0_ = x11_;
    x0_.q[0] = x11_.q[1];
    x_UNPCKLPS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x5_, x0_);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xa30ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x6_, x1_);
    x_PSHUFD(&x2_, x4_, 170);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x1_, x11_, 85);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKLPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x5_, x1_);
    x0_ = x7_;
    x_PSHUFD(&x1_, x4_, 85);
    x3_ = x7_;
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0x6d0ull), x7_, 16);
    XSTS((R(5)+0xa60ull), x7_, 16);
    XSTS((R(5)+0xdc0ull), x6_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xa70ull), x6_, 16);
    x_PSHUFD(&x0_, x4_, 0);
    x4_ = x5_;
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x7a0ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x6f0ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, x8_, 170);
    x_MULPS(&x1_, x2_);
    x2_ = x5_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_MULPS(&x7_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x1_, x9_, 170);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x0_, x9_, 0);
    XSTS((R(5)+0x6e0ull), x5_, 16);
    XSTS((R(5)+0xa50ull), x5_, 16);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x7_, x6_);
    XSTS((R(5)+0x720ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x700ull), x4_, 16);
    XSTS((R(5)+0x710ull), x3_, 16);
    XSTS((R(5)+0x740ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)+0x750ull), x5_, 16);
    XSTS((R(5)+0x730ull), x2_, 16);
    XSTS((R(5)+0xa90ull), x2_, 16);
    XSTS((R(5)+0xaa0ull), x4_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0x640ull), x0_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0x650ull), x1_, 16);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0x660ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(5)+0x760ull), x7_, 16);
    XSTS((R(5)+0xa80ull), x7_, 16);
    XSTS((R(5)+0x670ull), x1_, 16);
    XSTS((R(5)+0x680ull), x0_, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x1_, x2_, 170);
    XSTS((R(5)+0x690ull), x1_, 16);
    x_PSHUFD(&x1_, x4_, 85);
    XSTS((R(5)+0x6b0ull), x1_, 16);
    x_PSHUFD(&x0_, x4_, 0);
    XSTS((R(5)+0x6a0ull), x0_, 16);
    x_PSHUFD(&x1_, x11_, 0);
    x_PSHUFD(&x0_, x4_, 170);
    XSTS((R(5)+0x6c0ull), x0_, 16);
    R(1) = LD64((R(9)+0x10ull));
    XSTS((R(5)+0xab0ull), x1_, 16);
    x_PSHUFD(&x1_, x11_, 170);
    x_PSHUFD(&x0_, x11_, 85);
    XSTS((R(5)+0xad0ull), x1_, 16);
    XSTS((R(5)+0xac0ull), x0_, 16);
    STS64((R(5)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16770a0; }
    goto L_167709b;
L_167709b:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_16770af;
L_16770a0:
    R(13) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_16770af;
L_16770af:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(1)+0x3ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)(0x9ull);
    STS64((R(5)+0x10ull), R(6));
    STS32((R(5)+0x10c8ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167715b; }
    goto L_16770de;
L_16770de:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1677117; }
    goto L_16770eb;
L_16770eb:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_16770fe; }
    goto L_16770f4;
L_16770f4:
    R(0) = 0xffffffffffffff0ull;
    goto L_16770fe;
L_16770fe:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1677107ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167715b; }
    goto L_1677117;
L_1677117:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x10c8ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)((R(3)+0xfull));
    R(4) -= 8; STS64(R(4), 0x167714dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x10e0ull));
    STS64((R(5)+0x10ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_167715b;
L_167715b:
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x80ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16771c9; }
    goto L_167716f;
L_167716f:
    R(2) = LDS64((R(5)+0x10e8ull));
    R(0) = (R(5)+0xe30ull);
    x0_ = XLD((R(7)+0x140ull), 4);
    R(1) = LDS64((R(5)+0x10d0ull));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x86ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(2)));
    R(2) = R(10);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x28ull), R(6));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x16771c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_16771c9;
L_16771c9:
    { uint64_t a_ = LDS64((R(5)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1677c53; }
    goto L_16771d3;
L_16771d3:
    x14_ = XLDS(0x1f6f340ull, 16);
    x_XORPS(&x2_, x2_);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    x15_ = XLDS(0x1f6fda0ull, 16);
    R(3) = LDS64((R(5)+0x10e8ull));
    goto L_1677200;
L_1677200:
    R(9) = LDS64((R(5)+0x10e0ull));
    R(1) = (R(5)+0xa0ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0x110ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0x110ull), x0_, 16);
    R(1) = R(3);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x130ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x120ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0xf0ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0xe0ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x250ull), x0_, 16);
    XSTS((R(5)+0x100ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x270ull), x0_, 16);
    XSTS((R(5)+0x260ull), x1_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    XSTS((R(5)+0x60ull), x10_, 16);
    XSTS((R(5)+0xb0ull), x10_, 16);
    XSTS((R(5)+0xc0ull), x2_, 16);
    XSTS((R(5)+0xa0ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0x70ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x78ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x250ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167732cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1680450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x100ull), 16);
    x9_ = XLDS((R(5)+0x130ull), 16);
    x_ADDPS(&x0_, x10_);
    x8_ = XLDS((R(5)+0x120ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0x110ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0x100ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 0);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 0);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x2_, x3_);
    x3_ = x9_;
    x_ADDPS(&x6_, x2_);
    XSTS((R(5)+0x170ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 85);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 85);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x2_, x3_);
    x11_ = XLDS((R(5)+0x90ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0xb10ull), x10_, 16);
    XSTS((R(5)+0xb20ull), x10_, 16);
    XSTS((R(5)+0xb30ull), x10_, 16);
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(15)), 16), 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x210ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x7_);
    x2_ = XLDS((R(5)+0x1e0ull), 16);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS((R(5)+0x1f0ull), 16);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x200ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x3_);
    XSTS((R(5)+0xae0ull), x3_, 16);
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xb00ull), x0_, 16);
    x_ADDPS(&x5_, x1_);
    XSTS((R(5)+0x170ull), x6_, 16);
    XSTS((R(5)+0xaf0ull), x1_, 16);
    XSTS((R(5)+0x190ull), x4_, 16);
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x3_, x9_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x770ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x790ull), x1_, 16);
    XSTS((R(5)+0x780ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0x880ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x1a0ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x1b0ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x220ull), x10_, 16);
    XSTS((R(5)+0x230ull), x10_, 16);
    XSTS((R(5)+0x240ull), x10_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x1a0ull), x3_, 16);
    XSTS((R(5)+0x1b0ull), x5_, 16);
    if (CC_E(&F)) { goto L_1677713; }
    goto L_1677555;
L_1677555:
    { uint64_t a_ = LD32((R(14)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1677713; }
    goto L_1677563;
L_1677563:
    x4_ = XLDS((R(5)+0x60ull), 16);
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0xa0ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x7b0ull), x2_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x38ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XSTS((R(5)+0x28ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x48ull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x3cull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    XSTS((R(5)+0x2cull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x4cull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x30ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x40ull), x0_, 4);
    XSTS((R(5)+0x50ull), x1_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    x2_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x24ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x44ull), x0_, 4);
    x0_ = XLDS((R(5)+0x18ull), 16);
    XSTS((R(5)+0x34ull), x1_, 4);
    x1_ = XLDS((R(5)+0x48ull), 16);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(5)+0x28ull), 16);
    x_SHUFPS(&x1_, x1_, 147);
    x_MULPS(&x4_, x0_);
    memcpy(&x1_, &x2_, 4);
    x0_ = XLDS((R(5)+0x38ull), 16);
    XSTS((R(5)+0x90ull), x11_, 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x60ull), x4_, 16);
    XSTS((R(5)+0xb40ull), x11_, 16);
    XSTS((R(5)+0xb50ull), x4_, 16);
    x_ADDPS(&x0_, x10_);
    XSTS((R(5)+0xb60ull), x11_, 16);
    XSTS((R(5)+0xb70ull), x11_, 16);
    XSTS((R(5)+0xb80ull), x4_, 16);
    XSTS((R(5)+0xb90ull), x11_, 16);
    x_SHUFPS(&x1_, x1_, 57);
    XSTS((R(5)+0x220ull), x0_, 16);
    XSTS((R(5)+0x48ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x10_);
    XSTS((R(5)+0x230ull), x1_, 16);
    goto L_1677717;
L_1677713:
    x4_ = XLDS((R(5)+0x60ull), 16);
    goto L_1677717;
L_1677717:
    x2_ = x11_;
    XSTS((R(5)+0x7d0ull), x10_, 16);
    x_MAXPS(&x2_, x4_);
    R(0) = (R(5)+0x280ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0xe00ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0xdd0ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x220ull);
    x0_ = x10_;
    XSTS((R(5)+0x7e0ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    R(9) = (R(5)+0x400ull);
    XSTS((R(5)+0x7c0ull), x2_, 16);
    R(8) = (R(5)+0x490ull);
    x_MAXPS(&x2_, x14_);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0xe0ull);
    R(0) = (R(5)+0x640ull);
    R(1) = (R(5)+0x170ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x460ull);
    XSTS((R(5)+0x830ull), x10_, 16);
    x1_ = x2_;
    XSTS((R(5)+0x840ull), x10_, 16);
    x_MAXPS(&x1_, x3_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x12_);
    x_ANDPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x5_, 2);
    x3_ = x1_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x5_, x12_);
    x_MINPS(&x3_, x5_);
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0xb0ull), 16);
    x_ORPS(&x3_, x0_);
    x_DIVPS(&x3_, x2_);
    x_CMPPS(&x1_, x15_, 1);
    x2_ = x3_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0x800ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x850ull), x1_, 16);
    XSTS((R(5)+0x400ull), x1_, 16);
    XSTS((R(5)+0x7f0ull), x0_, 16);
    XSTS((R(5)+0x860ull), x0_, 16);
    XSTS((R(5)+0x410ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x167783dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_168bcf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_16779fd; }
    goto L_167784d;
L_167784d:
    x0_ = XLDS((R(5)+0x280ull), 16);
    R(0) = (R(5)+0xd0ull);
    x1_ = XLDS((R(5)+0x290ull), 16);
    R(9) = (R(5)+0x340ull);
    R(1) = LDS64((R(5)+0x10d0ull));
    R(8) = (R(5)+0x420ull);
    XSTS((R(5)+0x340ull), x0_, 16);
    R(2) = (R(5)+0xc0ull);
    x0_ = XLDS((R(5)+0x2a0ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0x350ull), x1_, 16);
    x1_ = XLDS((R(5)+0x2b0ull), 16);
    XSTS((R(5)+0x360ull), x0_, 16);
    x0_ = XLDS((R(5)+0x2c0ull), 16);
    XSTS((R(5)+0x370ull), x1_, 16);
    x1_ = XLDS((R(5)+0x2d0ull), 16);
    XSTS((R(5)+0x380ull), x0_, 16);
    x0_ = XLDS((R(5)+0x2e0ull), 16);
    XSTS((R(5)+0x390ull), x1_, 16);
    x1_ = XLDS((R(5)+0x2f0ull), 16);
    XSTS((R(5)+0x3a0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x300ull), 16);
    XSTS((R(5)+0x3b0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x310ull), 16);
    XSTS((R(5)+0x3c0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x320ull), 16);
    XSTS((R(5)+0x3d0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x330ull), 16);
    XSTS((R(5)+0x3e0ull), x0_, 16);
    XSTS((R(5)+0x3f0ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1677926ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x380ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x350ull), 16));
    x6_ = XLDS((R(5)+0x390ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x360ull), 16));
    x4_ = XLDS((R(5)+0x370ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x340ull), 16));
    x7_ = XLDS(0x1f6f270ull, 16);
    x2_ = x5_;
    x3_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xba0ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xbb0ull), x10_, 16);
    XSTS((R(5)+0xbc0ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x2_ = x3_;
    x1_ = x3_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x5_);
    x_ANDPS(&x3_, x7_);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xbf0ull), x3_, 16);
    XSTS((R(5)+0xbd0ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xbe0ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    goto L_1677ae9;
L_16779fd:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1677af7; }
    goto L_1677a06;
L_1677a06:
    x5_ = XLDS((R(5)+0x2c0ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x290ull), 16));
    x6_ = XLDS((R(5)+0x2d0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x2a0ull), 16));
    x4_ = XLDS((R(5)+0x2b0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x280ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x7_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xc00ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xc10ull), x10_, 16);
    XSTS((R(5)+0xc20ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x1_ = x3_;
    x2_ = x3_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x0_, x1_);
    x_ANDPS(&x3_, x7_);
    XSTS((R(5)+0xc40ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd0ull), x0_, 16);
    XSTS((R(5)+0xc30ull), x7_, 16);
    XSTS((R(5)+0xc50ull), x3_, 16);
    goto L_1677ae9;
L_1677ae9:
    XSTS((R(5)+0x160ull), x3_, 16);
    XSTS((R(5)+0x140ull), x7_, 16);
    goto L_1677af7;
L_1677af7:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1677b57; }
    goto L_1677b03;
L_1677b03:
    x0_ = x13_;
    R(0) = (R(5)+0x540ull);
    x_MULPS(&x0_, XLDS((R(5)+0xa0ull), 16));
    R(9) = (R(14)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x1c0ull);
    R(0) = (R(5)+0x4c0ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x1c0ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1677b57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1677b57;
L_1677b57:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(9) = (R(5)+0xe30ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(5)+0x420ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x540ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x4c0ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x280ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x10c0ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x1d0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xe00ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xdd0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x250ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x38ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x80ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1677c3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1677c47ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1677200; }
    goto L_1677c4d;
L_1677c4d:
    R(3) = (uint32_t)(LDS32((R(5)+0x10c8ull)));
    goto L_1677c53;
L_1677c53:
    R(2) = LDS64((R(5)+0x10ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x1677c75ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x10d8ull));
    x6_ = XLDS((R(5)+0x1070ull), 16);
    x7_ = XLDS((R(5)+0x1060ull), 16);
    x8_ = XLDS((R(5)+0x1050ull), 16);
    x9_ = XLDS((R(5)+0x1040ull), 16);
    x10_ = XLDS((R(5)+0x1030ull), 16);
    x11_ = XLDS((R(5)+0x1020ull), 16);
    x12_ = XLDS((R(5)+0x1010ull), 16);
    x13_ = XLDS((R(5)+0x1000ull), 16);
    x14_ = XLDS((R(5)+0xff0ull), 16);
    x15_ = XLDS((R(5)+0xfe0ull), 16);
    R(4) = (R(5)+0x1080ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1677ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1677ce0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(15) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1677dbb; }
    goto L_1677d19;
L_1677d19:
    goto L_1677d20;
L_1677d20:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1677e3b; }
    goto L_1677d29;
L_1677d29:
    R(9) = R(0);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(3));
    R(8) = R(6);
    R(1) = (R(4)+0x30ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1677d40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_168c1d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = R(15);
    R(14) = LDS64((R(4)+0x30ull));
    R(2) = ((int64_t)R(0) < 0) ? ~0ull : 0;
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = R(5);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(15) = R(0);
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
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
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
    if (CC_GE(&F)) { goto L_1677d95; }
    goto L_1677d84;
L_1677d84:
    R(2) = (R(5)+0x10ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1677d90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1677ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(7) = R(14);
    goto L_1677da7;
L_1677d95:
    R(8) = R(0);
    R(2) = R(6);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1677da3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1677ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = (R(5)+0x10ull);
    goto L_1677da7;
L_1677da7:
    R(0) = R(6);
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
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1677db5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1677d20; }
    goto L_1677dbb;
L_1677dbb:
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1677e22; }
    goto L_1677dc1;
L_1677dc1:
    R(10) = R(7);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1677e22; }
    goto L_1677dc9;
L_1677dc9:
    goto L_1677dd0;
L_1677dd0:
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1677e19; }
    goto L_1677dd5;
L_1677dd5:
    R(0) = (R(10)+0x8ull);
    goto L_1677de0;
L_1677de0:
    R(8) = LD64((R(0)+0xfffffffffffffff0ull));
    R(9) = (R(0)+0xfffffffffffffff0ull);
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1677df6; }
    goto L_1677df0;
L_1677df0:
    R(1) = (uint32_t)(LD32((R(0)+0xffffffffffffffe8ull)));
    { uint64_t a_ = LD32((R(0)+0xfffffffffffffff8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_1677df6;
L_1677df6:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1677e19; }
    goto L_1677dfd;
L_1677dfd:
    x0_ = XLD((R(0)+0xffffffffffffffe8ull), 16);
    R(1) = (R(9)+0xfffffffffffffff8ull);
    x1_ = XLD((R(0)+0xfffffffffffffff8ull), 16);
    XST((R(0)+0xfffffffffffffff8ull), x0_, 16);
    XST((R(0)+0xffffffffffffffe8ull), x1_, 16);
    R(0) = R(9);
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1677e17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1677de0; }
    goto L_1677e19;
L_1677e19:
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1677e20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1677dd0; }
    goto L_1677e22;
L_1677e22:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_1677e3b:
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1677e4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_168fc90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1677e58ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1677e22; }
    goto L_1677e5a;
L_1677e5a:
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1677e60;
L_1677e60:
    x0_ = XLD((R(6)), 16);
    R(8) = R(6);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(3));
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
    XST((R(6)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1677e8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_16a04f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = R(6);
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
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1677ea1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1677e60; }
    goto L_1677ea3;
L_1677ea3:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1677ea3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1677e22;
}

void F_1677eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1677eb0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint32_t)(0x12e0ull);
    R(4) -= 8; STS64(R(4), 0x1677ecfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0xb0ull);
    STS64((R(5)+0x1288ull), R(3));
    R(1) = (R(5)+0x9e0ull);
    XSTS((R(5)+0x1220ull), x6_, 16);
    R(7) = R(2);
    XSTS((R(5)+0x1210ull), x7_, 16);
    R(14) = R(9);
    XSTS((R(5)+0x1200ull), x8_, 16);
    R(3) = R(8);
    XSTS((R(5)+0x11f0ull), x9_, 16);
    XSTS((R(5)+0x11e0ull), x10_, 16);
    XSTS((R(5)+0x11d0ull), x11_, 16);
    XSTS((R(5)+0x11c0ull), x12_, 16);
    XSTS((R(5)+0x11b0ull), x13_, 16);
    XSTS((R(5)+0x11a0ull), x14_, 16);
    XSTS((R(5)+0x1190ull), x15_, 16);
    x2_ = XLD((R(2)+0x108ull), 8);
    x0_ = XLD((R(2)+0x110ull), 4);
    x12_ = XLD((R(2)+0x120ull), 8);
    x13_ = XLD((R(2)+0x140ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xa90ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xab0ull), x0_, 16);
    x0_ = XLD((R(2)+0x11cull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    x2_ = XLD((R(2)+0x114ull), 8);
    x2_.q[1] = x0_.q[0];
    XSTS((R(5)+0xaa0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xac0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    XSTS((R(5)+0xae0ull), x0_, 16);
    x0_ = XLD((R(2)+0x128ull), 4);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xad0ull), x1_, 16);
    x1_ = XLD((R(2)+0x144ull), 4);
    R(2) = (R(8)+0x28ull);
    x12_.q[1] = x0_.q[0];
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x1f0ull), x1_, 16);
    R(6) = (uint32_t)(LD32((R(8)+0x24ull)));
    XSTS((R(5)+0x980ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    R(4) -= 8; STS64(R(4), 0x1678007ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(LD32((R(3)+0x4cull)));
    R(15) = (R(7)+0x80ull);
    x_PSHUFD(&x2_, XLD((R(15)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    { unsigned n_ = (unsigned)(0x1cull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    x_PSHUFD(&x0_, XLD((R(0)), 16), 0);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(12)) & 0xFFull);
    x_PSHUFD(&x3_, XLD((R(15)+0x20ull), 16), 85);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(r_);
    }
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x6_, XLD((R(15)+0x20ull), 16), 0);
    x_MULPS(&x6_, XLD((R(7)), 16));
    x_PSHUFD(&x5_, XLD((R(15)+0x10ull), 16), 0);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x2_, XLD((R(15)+0x10ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XSTS((R(5)+0x9f0ull), x3_, 16);
    XSTS((R(5)+0x250ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 85);
    XSTS((R(5)+0xa00ull), x6_, 16);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xa30ull), x5_, 16);
    XSTS((R(5)+0x260ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(0)), 16), 170);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0x270ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(15)), 16), 170);
    XSTS((R(5)+0xa10ull), x6_, 16);
    x_ADDPS(&x5_, x3_);
    XSTS((R(5)+0xa20ull), x3_, 16);
    XSTS((R(5)+0xa40ull), x5_, 16);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x3_, XLD((R(15)), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x4_, XLD((R(15)), 16), 0);
    x_MULPS(&x4_, XLD((R(7)), 16));
    x0_ = XLD((R(7)+0x30ull), 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_PSHUFD(&x1_, XLD((R(7)+0x70ull), 16), 0);
    x9_ = XLDS(0x1f6e410ull, 16);
    x8_ = XLDS(0x1f6e4f0ull, 16);
    x11_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(5)+0xa50ull), x3_, 16);
    XSTS((R(5)+0xa60ull), x4_, 16);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(15)+0x30ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XSTS((R(5)+0xb00ull), x5_, 16);
    XSTS((R(5)+0xa70ull), x4_, 16);
    XSTS((R(5)+0xaf0ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    XSTS((R(5)+0xb10ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XSTS((R(5)+0x4f0ull), x1_, 16);
    XSTS((R(5)+0xa80ull), x3_, 16);
    XSTS((R(5)+0xde0ull), x4_, 16);
    XSTS((R(5)+0xdc0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xdf0ull), x5_, 16);
    XSTS((R(5)+0xe00ull), x6_, 16);
    XSTS((R(5)+0xb20ull), x4_, 16);
    XSTS((R(5)+0xb30ull), x5_, 16);
    x_ADDPS(&x0_, x2_);
    XSTS((R(5)+0xb40ull), x6_, 16);
    XSTS((R(5)+0xdd0ull), x0_, 16);
    XSTS((R(5)+0xe10ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x70ull), 16), 85);
    XSTS((R(5)+0x500ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x70ull), 16), 170);
    XSTS((R(5)+0x510ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x50ull), 16), 0);
    XSTS((R(5)+0x4c0ull), x1_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x50ull), 16), 85);
    XSTS((R(5)+0x4d0ull), x0_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0x50ull), 16), 170);
    XSTS((R(5)+0x4e0ull), x2_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 0);
    XSTS((R(5)+0x220ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 85);
    XSTS((R(5)+0x230ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(7)+0x60ull), 16), 170);
    XSTS((R(5)+0x240ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 0);
    XSTS((R(5)+0x6d0ull), x0_, 16);
    x_PSHUFD(&x0_, x9_, 170);
    XSTS((R(5)+0x6f0ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x700ull), x0_, 16);
    x_PSHUFD(&x0_, x8_, 170);
    XSTS((R(5)+0x720ull), x0_, 16);
    x_PSHUFD(&x1_, x9_, 85);
    XSTS((R(5)+0x6e0ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_PSHUFD(&x1_, x8_, 85);
    XSTS((R(5)+0x730ull), x0_, 16);
    XSTS((R(5)+0x710ull), x1_, 16);
    x_PSHUFD(&x0_, x11_, 170);
    x_PSHUFD(&x1_, x11_, 85);
    XSTS((R(5)+0x750ull), x0_, 16);
    XSTS((R(5)+0x740ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(7)+0x148ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1bull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_167829b; }
    goto L_1678294;
L_1678294:
    x0_ = XLD((R(3)+0x20ull), 4);
    goto L_167829e;
L_167829b:
    x_XORPS(&x0_, x0_);
    goto L_167829e;
L_167829e:
    R(8) = LDS64((R(5)+0x1290ull));
    x_XORPS(&x2_, x2_);
    x1_ = XLDS(0x1f6ea10ull, 16);
    x14_ = x0_;
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x14_, x14_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0x2a0ull);
    { uint64_t a_ = LD8((R(8)+0x7d2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)(0x300ull);
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x7d4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(2)));
    R(1) = (R(2)+0x20ull);
    if (CC_E(&F)) {
    R(1) = R(2);
    }
    STS64((R(5)+0x60ull), R(0));
    R(0) = LD64((R(1)));
    XSTS((R(5)+0x480ull), x0_, 16);
    x0_ = XLDS(0x1f6eb30ull, 16);
    XSTS((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(5)+0x490ull), x1_, 16);
    x1_ = XLDS(0x1f6ebc0ull, 16);
    XSTS((R(5)+0x560ull), x0_, 16);
    XSTS((R(5)+0x570ull), x0_, 16);
    XSTS((R(5)+0x580ull), x0_, 16);
    XSTS((R(5)+0x590ull), x0_, 16);
    XSTS((R(5)+0x5e0ull), x0_, 16);
    XSTS((R(5)+0x610ull), x0_, 16);
    XSTS((R(5)+0x620ull), x0_, 16);
    XSTS((R(5)+0x650ull), x0_, 16);
    STS64((R(5)+0x58ull), R(0));
    XSTS((R(5)+0x4b0ull), x1_, 16);
    XSTS((R(5)+0x550ull), x2_, 16);
    XSTS((R(5)+0x5a0ull), x2_, 16);
    XSTS((R(5)+0x5b0ull), x2_, 16);
    XSTS((R(5)+0x5c0ull), x2_, 16);
    XSTS((R(5)+0x5d0ull), x2_, 16);
    XSTS((R(5)+0x5f0ull), x2_, 16);
    XSTS((R(5)+0x600ull), x2_, 16);
    XSTS((R(5)+0x630ull), x2_, 16);
    XSTS((R(5)+0x640ull), x2_, 16);
    XSTS((R(5)+0x660ull), x2_, 16);
    XSTS((R(5)+0x670ull), x2_, 16);
    XSTS((R(5)+0x680ull), x2_, 16);
    XSTS((R(5)+0x690ull), x2_, 16);
    XSTS((R(5)+0x6a0ull), x2_, 16);
    XSTS((R(5)+0x6b0ull), x2_, 16);
    XSTS((R(5)+0x6c0ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167843f; }
    goto L_16783e1;
L_16783e1:
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xea0ull), x11_, 16);
    XSTS((R(5)+0xf60ull), x0_, 16);
    XSTS((R(5)+0xe50ull), x0_, 16);
    XSTS((R(5)+0xeb0ull), x8_, 16);
    XSTS((R(5)+0xf50ull), x9_, 16);
    XSTS((R(5)+0xb50ull), x9_, 16);
    XSTS((R(5)+0xb60ull), x8_, 16);
    XSTS((R(5)+0xb70ull), x11_, 16);
    XSTS((R(5)+0xe20ull), x9_, 16);
    XSTS((R(5)+0xe30ull), x8_, 16);
    XSTS((R(5)+0xe40ull), x11_, 16);
    goto L_16785cb;
L_167843f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16785a0; }
    goto L_1678448;
L_1678448:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1678472; }
    goto L_1678454;
L_1678454:
    x9_ = XLD((R(15)), 16);
    x_XORPS(&x0_, x0_);
    x8_ = XLD((R(15)+0x10ull), 16);
    x11_ = XLD((R(15)+0x20ull), 16);
    x12_ = XLDS(0x1f6e830ull, 16);
    goto L_16785bb;
L_1678472:
    x0_ = XLD((R(7)+0xd0ull), 16);
    x_XORPS(&x7_, x7_);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 170);
    x3_ = XLDS(0x1f6e890ull, 16);
    x2_ = XLDS(0x1f6e990ull, 16);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 85);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 170);
    x_MULPS(&x1_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x4_, x0_, 113);
    x_MULPS(&x2_, x4_);
    x_PSHUFD(&x6_, x0_, 142);
    x_MULPS(&x3_, x6_);
    XSTS((R(5)+0x770ull), x2_, 16);
    x_PSHUFD(&x5_, x0_, 219);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0xf70ull), x9_, 16);
    XSTS((R(5)+0x790ull), x8_, 16);
    XSTS((R(5)+0x7c0ull), x11_, 16);
    XSTS((R(5)+0x7b0ull), x1_, 16);
    XSTS((R(5)+0x760ull), x3_, 16);
    XSTS((R(5)+0x780ull), x2_, 16);
    x_ADDPS(&x2_, x9_);
    XSTS((R(5)+0xe90ull), x7_, 16);
    XSTS((R(5)+0x1d0ull), x7_, 16);
    x9_ = x2_;
    XSTS((R(5)+0xe60ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x2_, XLDS(0x1f6e8b0ull, 16));
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x7a0ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xd0ull), 16), 85);
    x_MULPS(&x2_, XLDS(0x1f6e980ull, 16));
    XSTS((R(5)+0x8a0ull), x1_, 16);
    x_ADDPS(&x1_, x8_);
    x_MULPS(&x2_, x5_);
    x8_ = x1_;
    XSTS((R(5)+0xe70ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0xd0ull), 16), 0);
    x_MULPS(&x1_, XLDS(0x1f6e9a0ull, 16));
    XSTS((R(5)+0x7d0ull), x2_, 16);
    x_MULPS(&x1_, x6_);
    XSTS((R(5)+0x7e0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XSTS((R(5)+0x7f0ull), x1_, 16);
    x_ADDPS(&x1_, x11_);
    x11_ = x1_;
    XSTS((R(5)+0xe80ull), x1_, 16);
    goto L_16785d2;
L_16785a0:
    x11_ = XLD((R(7)+0x60ull), 16);
    x9_ = XLD((R(7)+0x40ull), 16);
    x8_ = XLD((R(7)+0x50ull), 16);
    x0_ = XLD((R(7)+0x70ull), 16);
    XSTS((R(5)+0x1c0ull), x11_, 16);
    goto L_16785bb;
L_16785bb:
    XSTS((R(5)+0x1b0ull), x8_, 16);
    XSTS((R(5)+0x1a0ull), x9_, 16);
    goto L_16785cb;
L_16785cb:
    XSTS((R(5)+0x1d0ull), x0_, 16);
    goto L_16785d2;
L_16785d2:
    { uint64_t a_ = LD8((R(3)+0x42ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x15_, x15_);
    x2_ = XLD((R(7)+0xfcull), 8);
    x_XORPS(&x10_, x10_);
    x0_ = XLD((R(3)+0x14ull), 4);
    x1_ = XLD((R(3)+0xcull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULSS(&x0_, x12_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULSS(&x1_, x12_);
    x_PSHUFD(&x0_, x0_, 0);
    XSTS((R(5)+0x800ull), x0_, 16);
    x0_ = XLD((R(7)+0x104ull), 4);
    x2_.q[1] = x0_.q[0];
    x_PSHUFD(&x3_, x1_, 0);
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xa0ull), x15_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xb80ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x2_ = XLD((R(7)+0xf0ull), 8);
    XSTS((R(5)+0xba0ull), x0_, 16);
    x0_ = XLD((R(7)+0xf8ull), 4);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x3_);
    XSTS((R(5)+0xb90ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 0);
    XSTS((R(5)+0xbb0ull), x0_, 16);
    x_PSHUFD(&x0_, x2_, 170);
    x_PSHUFD(&x1_, x2_, 85);
    XSTS((R(5)+0xbd0ull), x0_, 16);
    XSTS((R(5)+0xbc0ull), x1_, 16);
    if (CC_NE(&F)) { goto L_16786c1; }
    goto L_1678690;
L_1678690:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1678699; }
    goto L_1678695;
L_1678695:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16786c1; }
    goto L_1678699;
L_1678699:
    R(2) = (R(7)+0xc0ull);
    R(8) = (R(7)+0x60ull);
    R(1) = (R(5)+0x810ull);
    R(4) -= 8; STS64(R(4), 0x16786b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    x0_ = XLD((R(0)), 16);
    XSTS((R(5)+0xa0ull), x0_, 16);
    goto L_16786c1;
L_16786c1:
    x_XORPS(&x1_, x1_);
    x_PSHUFD(&x2_, x11_, 170);
    x_XORPS(&x7_, x7_);
    x_XORPS(&x6_, x6_);
    x0_ = x12_;
    x5_ = x12_;
    x0_.q[0] = x12_.q[1];
    x_UNPCKLPS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_UNPCKLPS(&x6_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x_MULPS(&x2_, x6_);
    x_PSHUFD(&x1_, x12_, 85);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKLPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x5_, x1_);
    x0_ = x7_;
    x3_ = x7_;
    XSTS((R(5)+0x830ull), x7_, 16);
    XSTS((R(5)+0xbf0ull), x7_, 16);
    x4_ = x5_;
    x_PSHUFD(&x1_, x11_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    XSTS((R(5)+0x820ull), x6_, 16);
    XSTS((R(5)+0xc00ull), x6_, 16);
    XSTS((R(5)+0x840ull), x5_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xbe0ull), x5_, 16);
    x_PSHUFD(&x0_, x11_, 0);
    x_MULPS(&x4_, x0_);
    x_PSHUFD(&x0_, x8_, 85);
    x_MULPS(&x3_, x0_);
    XSTS((R(5)+0x850ull), x2_, 16);
    x_PSHUFD(&x0_, x8_, 0);
    XSTS((R(5)+0x860ull), x4_, 16);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, x8_, 170);
    x_MULPS(&x1_, x2_);
    x2_ = x5_;
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x9_, 85);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x7_, x0_);
    x_PSHUFD(&x1_, x9_, 170);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x0_, x9_, 0);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x7_, x6_);
    XSTS((R(5)+0x890ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XSTS((R(5)+0x870ull), x4_, 16);
    XSTS((R(5)+0x880ull), x3_, 16);
    XSTS((R(5)+0x8c0ull), x5_, 16);
    XSTS((R(5)+0xc30ull), x4_, 16);
    XSTS((R(5)+0x8b0ull), x7_, 16);
    x_ADDPS(&x7_, x5_);
    XSTS((R(5)+0x990ull), x2_, 16);
    XSTS((R(5)+0xc20ull), x2_, 16);
    x_PSHUFD(&x0_, x7_, 0);
    XSTS((R(5)+0xec0ull), x0_, 16);
    x_PSHUFD(&x1_, x7_, 85);
    XSTS((R(5)+0xed0ull), x1_, 16);
    x_PSHUFD(&x0_, x7_, 170);
    XSTS((R(5)+0xee0ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 0);
    XSTS((R(5)+0xef0ull), x1_, 16);
    x_PSHUFD(&x0_, x2_, 85);
    XSTS((R(5)+0xf00ull), x0_, 16);
    x_PSHUFD(&x1_, x2_, 170);
    x_PSHUFD(&x0_, x4_, 0);
    XSTS((R(5)+0xf10ull), x1_, 16);
    x_PSHUFD(&x1_, x4_, 85);
    XSTS((R(5)+0xf20ull), x0_, 16);
    x_PSHUFD(&x0_, x4_, 170);
    XSTS((R(5)+0xf30ull), x1_, 16);
    XSTS((R(5)+0xf40ull), x0_, 16);
    XSTS((R(5)+0x8d0ull), x7_, 16);
    XSTS((R(5)+0xc10ull), x7_, 16);
    x_PSHUFD(&x1_, x12_, 0);
    XSTS((R(5)+0x520ull), x1_, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_PSHUFD(&x1_, x12_, 170);
    x_PSHUFD(&x0_, x12_, 85);
    XSTS((R(5)+0x540ull), x1_, 16);
    XSTS((R(5)+0x530ull), x0_, 16);
    R(1) = LD64((R(8)+0x10ull));
    STS64((R(5)+0x8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1678897; }
    goto L_1678892;
L_1678892:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_16788a6;
L_1678897:
    R(13) = (uint32_t)(LD32((R(3)+0x4cull)));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_16788a6;
L_16788a6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (R(1)+0x3ull);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(11), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(3) = (uint32_t)(0x9ull);
    STS64((R(5)+0x10ull), R(6));
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(0) = R(6);
    R(9) = 0x1dab61aull;
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1678952; }
    goto L_16788dc;
L_16788dc:
    R(1) = (R(2)+0xfull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1678915; }
    goto L_16788e9;
L_16788e9:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_16788fc; }
    goto L_16788f2;
L_16788f2:
    R(0) = 0xffffffffffffff0ull;
    goto L_16788fc;
L_16788fc:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1678905ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_167894f; }
    goto L_1678915;
L_1678915:
    R(1) = LD64(0x21cbb60ull);
    R(3) = (uint32_t)(0x1ull);
    STS32((R(4)+0x30ull), 0x65aull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(5)+0x1278ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((R(3)+0xfull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1678944ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(5)+0x1290ull));
    STS64((R(5)+0x10ull), R(0));
    goto L_167894f;
L_167894f:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1678952;
L_1678952:
    R(10) = (R(0)+0xfull);
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0x68ull), R(10));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_16789c0; }
    goto L_1678963;
L_1678963:
    R(2) = LDS64((R(5)+0x1298ull));
    R(0) = (R(5)+0xfe0ull);
    x0_ = XLD((R(7)+0x140ull), 4);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = LDS64((R(5)+0x1280ull));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = R(1), b_ = 0x86ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(2)+0x8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(2)));
    R(2) = R(10);
    STS64((R(4)+0x38ull), R(0));
    STS64((R(4)+0x30ull), R(8));
    R(8) = R(11);
    STS64((R(4)+0x28ull), R(6));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x16789c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1660060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_16789c0;
L_16789c0:
    { uint64_t a_ = LDS64((R(5)+0x8ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1679472; }
    goto L_16789ca;
L_16789ca:
    x15_ = XLDS(0x1f6f340ull, 16);
    x_XORPS(&x2_, x2_);
    x12_ = XLDS(0x1f6f6c0ull, 16);
    R(3) = LDS64((R(5)+0x1298ull));
    goto L_16789f0;
L_16789f0:
    R(9) = LDS64((R(5)+0x1290ull));
    R(1) = (R(5)+0x90ull);
    STS64((R(4)+0x68ull), R(1));
    R(8) = (R(5)+0xe0ull);
    x_PSHUFD(&x0_, x10_, 0);
    R(2) = R(6);
    XSTS((R(5)+0xe0ull), x0_, 16);
    R(1) = R(3);
    x_PSHUFD(&x0_, x10_, 170);
    XSTS((R(5)+0x100ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0xf0ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 85);
    XSTS((R(5)+0x120ull), x0_, 16);
    x_PSHUFD(&x1_, x10_, 0);
    XSTS((R(5)+0x110ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 0);
    x_PSHUFD(&x1_, x10_, 170);
    XSTS((R(5)+0x2b0ull), x0_, 16);
    XSTS((R(5)+0x130ull), x1_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_PSHUFD(&x1_, x10_, 85);
    XSTS((R(5)+0x2d0ull), x0_, 16);
    XSTS((R(5)+0x2c0ull), x1_, 16);
    XSTS((R(5)+0x70ull), x10_, 16);
    XSTS((R(5)+0x80ull), x10_, 16);
    XSTS((R(5)+0xb0ull), x10_, 16);
    XSTS((R(5)+0xc0ull), x2_, 16);
    XSTS((R(5)+0x90ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(7)+0x14bull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0x58ull));
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x60ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1678b1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_168c3e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x130ull), 16);
    x_ADDPS(&x0_, XLDS((R(5)+0xa0ull), 16));
    x9_ = XLDS((R(5)+0x100ull), 16);
    x8_ = XLDS((R(5)+0xf0ull), 16);
    x3_ = x9_;
    x7_ = XLDS((R(5)+0xe0ull), 16);
    x6_ = x7_;
    x5_ = x7_;
    XSTS((R(5)+0x130ull), x0_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 0);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 0);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x2_, x3_);
    x3_ = x9_;
    x_ADDPS(&x6_, x2_);
    XSTS((R(5)+0x170ull), x6_, 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 85);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 85);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(15)), 16), 85);
    x_MULPS(&x5_, x1_);
    x_ADDPS(&x2_, x3_);
    x11_ = XLDS((R(5)+0x70ull), 16);
    x_ADDPS(&x5_, x2_);
    x3_ = x9_;
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x0_, XLD((R(15)+0x20ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(15)+0x10ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(15)), 16), 170);
    x_MULPS(&x3_, x0_);
    x0_ = XLDS((R(5)+0x240ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x7_);
    x2_ = x14_;
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x1_, x3_);
    x3_ = XLDS((R(5)+0x220ull), 16);
    x_MULPS(&x3_, x2_);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLDS((R(5)+0x230ull), 16);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x6_, x3_);
    x_ADDPS(&x4_, x0_);
    XSTS((R(5)+0xc40ull), x3_, 16);
    XSTS((R(5)+0xc60ull), x0_, 16);
    XSTS((R(5)+0x170ull), x6_, 16);
    x_ADDPS(&x5_, x1_);
    x6_ = XLDS((R(5)+0x250ull), 16);
    XSTS((R(5)+0x190ull), x4_, 16);
    x4_ = XLDS((R(5)+0x80ull), 16);
    XSTS((R(5)+0xc50ull), x1_, 16);
    XSTS((R(5)+0x180ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(7)+0xe0ull), 16), 85);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(7)+0xe0ull), 16), 170);
    x5_ = XLD((R(7)+0x130ull), 4);
    x0_ = XLD((R(7)+0x134ull), 4);
    x_MULPS(&x1_, x7_);
    x7_ = XLDS((R(5)+0x260ull), 16);
    x_MULPS(&x3_, x9_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x8_);
    XSTS((R(5)+0x8e0ull), x3_, 16);
    XSTS((R(5)+0x900ull), x1_, 16);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(5)+0x8f0ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0xe0ull), 16), 255);
    x_MULPS(&x6_, x11_);
    x_MULPS(&x7_, x4_);
    XSTS((R(5)+0x910ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLD((R(7)+0x12cull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    XSTS((R(5)+0xc70ull), x6_, 16);
    XSTS((R(5)+0xc80ull), x7_, 16);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x5_, x1_);
    XSTS((R(5)+0x200ull), x1_, 16);
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x210ull), x1_, 16);
    x0_ = XLD((R(7)+0x138ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x5_, x0_);
    XSTS((R(5)+0x280ull), x6_, 16);
    x0_ = XLDS((R(5)+0x270ull), 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x290ull), x7_, 16);
    XSTS((R(5)+0x200ull), x3_, 16);
    XSTS((R(5)+0x210ull), x5_, 16);
    XSTS((R(5)+0x2a0ull), x0_, 16);
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    XSTS((R(5)+0xc90ull), x0_, 16);
    if (CC_E(&F)) { goto L_1678f19; }
    goto L_1678d63;
L_1678d63:
    { uint64_t a_ = LD32((R(14)+0x880ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1678f19; }
    goto L_1678d71;
L_1678d71:
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(5)+0x90ull), 16));
    x_CVTPS2DQ(&x0_, x1_);
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    XSTS((R(5)+0x920ull), x2_, 16);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x38ull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    XSTS((R(5)+0x28ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x48ull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x1cull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x3cull), x0_, 4);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 170);
    XSTS((R(5)+0x2cull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    XSTS((R(5)+0x4cull), x1_, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_SHUFPS(&x2_, x2_, 255);
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    XSTS((R(5)+0x20ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x30ull), x1_, 4);
    x1_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x40ull), x0_, 4);
    XSTS((R(5)+0x50ull), x1_, 4);
    R(0) = (uint32_t)(CVTT32((double)(x2_).f[0]));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)+0x920ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(0)+0x18ull), 4);
    x1_ = XLD((R(1)+R(0)+0x1cull), 4);
    x2_ = XLD((R(1)+R(0)+0x14ull), 4);
    XSTS((R(5)+0x24ull), x0_, 4);
    x0_ = XLD((R(1)+R(0)+0x10ull), 4);
    XSTS((R(5)+0x44ull), x0_, 4);
    x0_ = XLDS((R(5)+0x18ull), 16);
    XSTS((R(5)+0x34ull), x1_, 4);
    x1_ = XLDS((R(5)+0x48ull), 16);
    x_MULPS(&x11_, x0_);
    x0_ = XLDS((R(5)+0x28ull), 16);
    x_SHUFPS(&x1_, x1_, 147);
    x_MULPS(&x4_, x0_);
    memcpy(&x1_, &x2_, 4);
    x0_ = XLDS((R(5)+0x38ull), 16);
    x_SHUFPS(&x1_, x1_, 57);
    x_MULPS(&x0_, x11_);
    XSTS((R(5)+0x70ull), x11_, 16);
    XSTS((R(5)+0x80ull), x4_, 16);
    XSTS((R(5)+0xca0ull), x11_, 16);
    x_ADDPS(&x0_, x6_);
    XSTS((R(5)+0xcb0ull), x4_, 16);
    XSTS((R(5)+0xcc0ull), x11_, 16);
    XSTS((R(5)+0xcd0ull), x11_, 16);
    XSTS((R(5)+0xce0ull), x4_, 16);
    XSTS((R(5)+0xcf0ull), x11_, 16);
    XSTS((R(5)+0x280ull), x0_, 16);
    XSTS((R(5)+0x48ull), x1_, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(5)+0x290ull), x1_, 16);
    goto L_1678f19;
L_1678f19:
    x2_ = x11_;
    XSTS((R(5)+0x940ull), x10_, 16);
    x_MAXPS(&x2_, x4_);
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x280ull);
    x0_ = x10_;
    XSTS((R(5)+0x950ull), x10_, 16);
    x_CMPPS(&x0_, x3_, 2);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    R(9) = (R(5)+0x4f0ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0x6d0ull);
    XSTS((R(5)+0x930ull), x2_, 16);
    R(0) = (R(5)+0x460ull);
    x_MAXPS(&x2_, x15_);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(5)+0x110ull);
    R(0) = (R(5)+0x520ull);
    R(1) = (R(5)+0x170ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    XSTS((R(5)+0x9a0ull), x10_, 16);
    x1_ = x2_;
    STS64((R(4)+0x30ull), R(0));
    x_MAXPS(&x1_, x3_);
    R(0) = (R(5)+0x4c0ull);
    STS64((R(4)+0x28ull), R(15));
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x9b0ull), x10_, 16);
    x_MULPS(&x1_, x12_);
    x_ANDPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x5_, 2);
    x3_ = x1_;
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x5_, x12_);
    x_MINPS(&x3_, x5_);
    x_ANDPS(&x3_, x0_);
    x_ANDNPS(&x0_, x1_);
    x1_ = XLDS((R(5)+0xb0ull), 16);
    x_ORPS(&x3_, x0_);
    x_CMPPS(&x1_, XLDS(0x1f6fda0ull, 16), 1);
    x_DIVPS(&x3_, x2_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x2_ = x3_;
    x0_ = x1_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x4_);
    x_ANDPS(&x1_, x2_);
    XSTS((R(5)+0x970ull), x1_, 16);
    x_ANDPS(&x0_, x3_);
    XSTS((R(5)+0x9c0ull), x1_, 16);
    XSTS((R(5)+0x460ull), x1_, 16);
    XSTS((R(5)+0x960ull), x0_, 16);
    XSTS((R(5)+0x9d0ull), x0_, 16);
    XSTS((R(5)+0x470ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x167905full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_168c780(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_167921f; }
    goto L_167906f;
L_167906f:
    x0_ = XLDS((R(5)+0x2e0ull), 16);
    R(0) = (R(5)+0xd0ull);
    x1_ = XLDS((R(5)+0x2f0ull), 16);
    R(9) = (R(5)+0x3a0ull);
    R(1) = LDS64((R(5)+0x1280ull));
    R(8) = (R(5)+0x480ull);
    XSTS((R(5)+0x3a0ull), x0_, 16);
    R(2) = (R(5)+0xc0ull);
    x0_ = XLDS((R(5)+0x300ull), 16);
    { uint64_t a_ = R(1), b_ = 0x34ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0x3b0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x310ull), 16);
    XSTS((R(5)+0x3c0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x320ull), 16);
    XSTS((R(5)+0x3d0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x330ull), 16);
    XSTS((R(5)+0x3e0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x340ull), 16);
    XSTS((R(5)+0x3f0ull), x1_, 16);
    x1_ = XLDS((R(5)+0x350ull), 16);
    XSTS((R(5)+0x400ull), x0_, 16);
    x0_ = XLDS((R(5)+0x360ull), 16);
    XSTS((R(5)+0x410ull), x1_, 16);
    x1_ = XLDS((R(5)+0x370ull), 16);
    XSTS((R(5)+0x420ull), x0_, 16);
    x0_ = XLDS((R(5)+0x380ull), 16);
    XSTS((R(5)+0x430ull), x1_, 16);
    x1_ = XLDS((R(5)+0x390ull), 16);
    XSTS((R(5)+0x440ull), x0_, 16);
    XSTS((R(5)+0x450ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1679148ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_16639f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x3e0ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x3b0ull), 16));
    x6_ = XLDS((R(5)+0x3f0ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x3c0ull), 16));
    x4_ = XLDS((R(5)+0x3d0ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x3a0ull), 16));
    x7_ = XLDS(0x1f6f270ull, 16);
    x2_ = x5_;
    x3_ = XLDS(0x1f6fb80ull, 16);
    x_MULPS(&x2_, x5_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd00ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd10ull), x10_, 16);
    XSTS((R(5)+0xd20ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x2_ = x3_;
    x1_ = x3_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x5_);
    x_ANDPS(&x3_, x7_);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd50ull), x3_, 16);
    XSTS((R(5)+0xd30ull), x7_, 16);
    x_ANDPS(&x0_, x1_);
    XSTS((R(5)+0xd40ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    goto L_167930b;
L_167921f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1679319; }
    goto L_1679228;
L_1679228:
    x5_ = XLDS((R(5)+0x320ull), 16);
    x_SUBPS(&x5_, XLDS((R(5)+0x2f0ull), 16));
    x6_ = XLDS((R(5)+0x330ull), 16);
    x_SUBPS(&x6_, XLDS((R(5)+0x300ull), 16));
    x4_ = XLDS((R(5)+0x310ull), 16);
    x_SUBPS(&x4_, XLDS((R(5)+0x2e0ull), 16));
    x3_ = XLDS(0x1f6fb80ull, 16);
    x0_ = x5_;
    x7_ = XLDS(0x1f6f270ull, 16);
    x_MULPS(&x0_, x5_);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xd60ull), x10_, 16);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xd70ull), x10_, 16);
    XSTS((R(5)+0xd80ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS(0x1f6f820ull, 16);
    x_RSQRTPS(&x0_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS(0x1f6ff80ull, 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x0_);
    x0_ = x7_;
    x1_ = x3_;
    x2_ = x3_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x4_);
    x_ANDPS(&x0_, x1_);
    x_ANDPS(&x3_, x7_);
    XSTS((R(5)+0xda0ull), x0_, 16);
    XSTS((R(5)+0x150ull), x0_, 16);
    x0_ = XLDS(0x1f70220ull, 16);
    x_ANDPS(&x7_, x2_);
    XSTS((R(5)+0xd0ull), x0_, 16);
    XSTS((R(5)+0xd90ull), x7_, 16);
    XSTS((R(5)+0xdb0ull), x3_, 16);
    goto L_167930b;
L_167930b:
    XSTS((R(5)+0x160ull), x3_, 16);
    XSTS((R(5)+0x140ull), x7_, 16);
    goto L_1679319;
L_1679319:
    { uint64_t a_ = LD32((R(7)+0x148ull)), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1679379; }
    goto L_1679325;
L_1679325:
    x0_ = x13_;
    R(0) = (R(5)+0x5d0ull);
    x_MULPS(&x0_, XLDS((R(5)+0x90ull), 16));
    R(9) = (R(14)+0x870ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(5)+0x1e0ull);
    R(0) = (R(5)+0x550ull);
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(0));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0x1e0ull), x0_, 16);
    R(8) = (uint32_t)(LD32((R(7)+0x148ull)));
    { unsigned n_ = (unsigned)(0x12ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x3full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1679379ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1663d00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1679379;
L_1679379:
    R(0) = (uint32_t)(LDS32((R(5))));
    R(9) = (R(5)+0xfe0ull);
    STS32((R(4)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(1) = LD64((R(3)+0x10ull));
    R(0) = (R(5)+0x480ull);
    STS64((R(4)+0xa0ull), R(0));
    R(2) = R(6);
    R(0) = (R(5)+0xd0ull);
    STS64((R(4)+0x98ull), R(0));
    R(0) = (R(5)+0x140ull);
    STS64((R(4)+0x90ull), R(0));
    R(0) = (R(5)+0x5d0ull);
    STS64((R(4)+0x88ull), R(0));
    R(0) = (R(5)+0x550ull);
    STS64((R(4)+0x80ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (R(5)+0x2e0ull);
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x1270ull);
    STS64((R(4)+0x68ull), R(0));
    R(0) = (R(5)+0x1f0ull);
    STS64((R(4)+0x60ull), R(0));
    R(0) = (R(5)+0xfb0ull);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(5)+0xf80ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    STS64((R(4)+0x38ull), R(15));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x68ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x167945bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1664360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_XORPS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1679466ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_16789f0; }
    goto L_167946c;
L_167946c:
    R(3) = (uint32_t)(LDS32((R(5)+0x1278ull)));
    goto L_1679472;
L_1679472:
    R(2) = LDS64((R(5)+0x10ull));
    R(9) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x19bull);
    R(4) -= 8; STS64(R(4), 0x1679494ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x1288ull));
    x6_ = XLDS((R(5)+0x1220ull), 16);
    x7_ = XLDS((R(5)+0x1210ull), 16);
    x8_ = XLDS((R(5)+0x1200ull), 16);
    x9_ = XLDS((R(5)+0x11f0ull), 16);
    x10_ = XLDS((R(5)+0x11e0ull), 16);
    x11_ = XLDS((R(5)+0x11d0ull), 16);
    x12_ = XLDS((R(5)+0x11c0ull), 16);
    x13_ = XLDS((R(5)+0x11b0ull), 16);
    x14_ = XLDS((R(5)+0x11a0ull), 16);
    x15_ = XLDS((R(5)+0x1190ull), 16);
    R(4) = (R(5)+0x1230ull);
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
