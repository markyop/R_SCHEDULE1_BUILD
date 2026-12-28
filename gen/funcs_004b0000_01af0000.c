#define LIFTED 1
#include "rt.h"
void F_18fc4d0(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a6d9d0(CPU* __restrict);
void F_1aae830(CPU* __restrict);
void F_1ad4440(CPU* __restrict);
void F_1ad4530(CPU* __restrict);
void F_1ad8c50(CPU* __restrict);
void F_1ae1ed0(CPU* __restrict);
void F_1ae2370(CPU* __restrict);
void F_1ae28b0(CPU* __restrict);
void F_1ae3400(CPU* __restrict);
void F_1ae3dc0(CPU* __restrict);
void F_1ae42d0(CPU* __restrict);
void F_1ae4390(CPU* __restrict);
void F_1ae4d40(CPU* __restrict);
void F_1ae4f50(CPU* __restrict);
void F_1ae5f30(CPU* __restrict);
void F_1ae6400(CPU* __restrict);
void F_1ae6690(CPU* __restrict);
void F_1ae8770(CPU* __restrict);
void F_1ae8ea0(CPU* __restrict);
void F_1ae9810(CPU* __restrict);
void F_1aec630(CPU* __restrict);
void F_1af04c0(CPU* __restrict);
void F_1af1890(CPU* __restrict);
void F_1af1f80(CPU* __restrict);
void F_1af2230(CPU* __restrict);
void F_1af2e90(CPU* __restrict);
void F_1af2fc0(CPU* __restrict);
void F_1af3530(CPU* __restrict);
void F_1af3f20(CPU* __restrict);
void F_1af3f60(CPU* __restrict);
void F_1af3fc0(CPU* __restrict);
void F_1af4010(CPU* __restrict);
void F_1af43a0(CPU* __restrict);
void F_1af4de0(CPU* __restrict);
void F_1af5130(CPU* __restrict);
void F_1af5580(CPU* __restrict);
void F_1af5860(CPU* __restrict);
void F_1af5cd0(CPU* __restrict);
void F_1af5d20(CPU* __restrict);
void F_1af5d80(CPU* __restrict);
void F_1af5e30(CPU* __restrict);
void F_1af5ef0(CPU* __restrict);
void F_1af5f20(CPU* __restrict);
void F_1af5f80(CPU* __restrict);
void F_1af6570(CPU* __restrict);
void F_1af69a0(CPU* __restrict);
void F_1af6ef0(CPU* __restrict);
void F_1af7250(CPU* __restrict);
void F_1aff220(CPU* __restrict);
void F_1b06df0(CPU* __restrict);
void F_1b07220(CPU* __restrict);
void F_1b07a90(CPU* __restrict);
void F_1b0be60(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2dbf0(CPU* __restrict);
void F_1b2f250(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cd93c0(CPU* __restrict);

void F_1af04c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1af04c0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffae8ull);
    { uint64_t a_ = R(4), b_ = 0x5e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(14) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(15) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(5)+0x548ull));
    R(3) = LD64((R(0)));
    R(0) = LD64((R(1)+0x30ull));
    R(0) = LD64((R(2)+0x30ull));
    x0_ = XLD((R(2)+0x4ull), 16);
    R(0) = LD64((R(5)+0x540ull));
    x13_ = XLD((R(1)+0x4ull), 16);
    x10_ = XLDS(0x1d3c430ull, 16);
    x_XORPS(&x15_, x15_);
    x11_ = XLDS(0x1f6e9e0ull, 16);
    x_ANDPS(&x0_, x10_);
    XST((R(5)+0x30ull), x0_, 16);
    x8_ = x11_;
    x0_ = XLD((R(0)), 4);
    x_ANDPS(&x13_, x10_);
    XST((R(5)+0x540ull), x0_, 4);
    x1_ = XLD((R(5)+0x540ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x50ull), x1_, 16);
    x1_ = x15_;
    x4_ = XLD((R(8)), 16);
    XST((R(5)+0x10ull), x4_, 16);
    x3_ = x4_;
    x9_ = XLD((R(8)+0x10ull), 16);
    x_ANDPS(&x3_, x10_);
    XST((R(5)+0x210ull), x4_, 16);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 255);
    x_ANDPS(&x9_, x10_);
    XST((R(5)+0x220ull), x9_, 16);
    x12_ = XLD((R(9)), 16);
    x2_ = XLD((R(9)+0x10ull), 16);
    x_SUBPS(&x1_, x12_);
    x_ANDPS(&x2_, x10_);
    XST((R(5)+0x20ull), x13_, 16);
    x_SUBPS(&x9_, x2_);
    XST((R(5)+0x1e0ull), x2_, 16);
    x2_ = x5_;
    XST((R(5)+0x1d0ull), x12_, 16);
    x0_ = x12_;
    ST32((R(5)+0x528ull), 0x40000000ull);
    x_SHUFPS(&x0_, x12_, 255);
    x_ANDPS(&x1_, x11_);
    x_ANDNPS(&x8_, x0_);
    ST32((R(5)+0x520ull), 0xbf000000ull);
    x_ORPS(&x8_, x1_);
    x7_ = x8_;
    x_SHUFPS(&x8_, x8_, 255);
    x_ANDPS(&x7_, x10_);
    x_MULPS(&x5_, x8_);
    x0_ = x7_;
    x_MULPS(&x2_, x7_);
    x_MULPS(&x0_, x9_);
    x14_ = x7_;
    x_SHUFPS(&x14_, x7_, 201);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 210);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x14_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x14_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x14_, x2_);
    x_SUBPS(&x5_, x0_);
    x0_ = x11_;
    x_ANDPS(&x14_, x11_);
    x_ANDNPS(&x0_, x5_);
    x_ORPS(&x14_, x0_);
    XSTS((R(4)+0x70ull), x14_, 16);
    x0_ = x9_;
    XST((R(5)+0x1f0ull), x14_, 16);
    x_SHUFPS(&x0_, x9_, 210);
    x5_ = x7_;
    x_SHUFPS(&x5_, x7_, 201);
    x1_ = x7_;
    x_MULPS(&x5_, x0_);
    x3_ = x14_;
    x_SHUFPS(&x3_, x14_, 255);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x2_ = x14_;
    x_ANDPS(&x2_, x10_);
    x_SHUFPS(&x1_, x7_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x520ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x1_);
    x1_ = x15_;
    x_MULPS(&x5_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x0_, x6_);
    x6_ = x14_;
    x_ADDPS(&x6_, x14_);
    x_XORPS(&x14_, x14_);
    x_MULPS(&x8_, x9_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x3_, x6_);
    x9_ = x6_;
    x_ADDPS(&x5_, x8_);
    x_SHUFPS(&x9_, x6_, 85);
    x_MULPS(&x9_, x2_);
    x8_ = x6_;
    x_ADDPS(&x3_, XLDS(0x1d3c420ull, 16));
    x_SHUFPS(&x8_, x6_, 0);
    x_ADDPS(&x5_, x0_);
    x_MULPS(&x8_, x2_);
    x0_ = XLD((R(5)+0x528ull), 4);
    x_SUBPS(&x1_, x3_);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_MULPS(&x6_, x2_);
    x_ANDPS(&x1_, x10_);
    x_SHUFPS(&x0_, x1_, 219);
    XST((R(5)+0x200ull), x5_, 16);
    x_ADDPS(&x8_, x0_);
    x0_ = x3_;
    XST((R(5)+0x260ull), x5_, 16);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x6_, x3_);
    x_SHUFPS(&x0_, x1_, 227);
    XST((R(5)+0x230ull), x8_, 16);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x9_, x0_);
    XST((R(5)+0x250ull), x6_, 16);
    XST((R(5)+0x240ull), x9_, 16);
    R(7) = LD64((R(1)+0x30ull));
    x4_ = XLD((R(0)+0x8ull), 4);
    R(6) = LD64((R(2)+0x30ull));
    XST((R(5)+0x548ull), x4_, 4);
    x0_ = XLD((R(7)+0x44ull), 4);
    x2_ = XLD((R(7)+0x40ull), 4);
    x3_ = XLD((R(7)+0x3cull), 4);
    x_MULSS(&x4_, XLDS(0x1f6d9acull, 4));
    ST32((R(5)+0x530ull), 0x3e800000ull);
    x_UNPCKLPS(&x2_, x14_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x13_);
    XST((R(5)+0x538ull), x4_, 4);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 0);
    x_MINPS(&x2_, x1_);
    x0_ = XLD((R(5)+0x530ull), 4);
    x1_ = XLD((R(5)+0x538ull), 4);
    x7_ = XLD((R(5)+0x30ull), 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x2_, x3_);
    x3_ = XLD((R(6)+0x3cull), 4);
    x_MULPS(&x2_, x0_);
    x0_ = XLD((R(6)+0x44ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MINPS(&x2_, x1_);
    XST((R(5)+0x40ull), x2_, 16);
    x2_ = XLD((R(6)+0x40ull), 4);
    x_UNPCKLPS(&x2_, x14_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    ST32((R(5)+0xffffffffffffffa0ull), 0x3e800000ull);
    XST((R(5)+0xffffffffffffffa8ull), x4_, 4);
    R(12) = (uint32_t)(LD8((R(3)+0x40ull)));
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x_MINPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x2_, x3_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6db18ull, 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_MINPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x40ull), 16);
    x_MINPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x40ull), x1_, 16);
    x_MULPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(9) = (uint32_t)(LD8((R(3)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af0a1d; }
    goto L_1af08ce;
L_1af08ce:
    x12_ = x0_;
    goto L_1af08e0;
L_1af08e0:
    R(1) = LD64((R(3)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x1_ = XLD((R(8)+R(1)), 16);
    x2_ = XLD((R(8)+R(1)+0x10ull), 16);
    x3_ = x1_;
    x_ANDPS(&x10_, XLD((R(8)+R(1)+0x20ull), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 170);
    x_SHUFPS(&x1_, x1_, 85);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x5_);
    x1_ = x3_;
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x0_ = x4_;
    x_MULPS(&x0_, x10_);
    x_SUBPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x_MULPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af09ab; }
    goto L_1af097b;
L_1af097b:
    { uint64_t a_ = LD8((R(3)+0x40ull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(3)+0x40ull), r_);
    }
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(2) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x0_ = XLD((R(2)+R(1)), 16);
    XST((R(1)+R(8)), x0_, 16);
    x1_ = XLD((R(2)+R(1)+0x10ull), 16);
    XST((R(1)+R(8)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+R(1)+0x20ull), 16);
    XST((R(1)+R(8)+0x20ull), x0_, 16);
    goto L_1af09c3;
L_1af09ab:
    x1_ = x11_;
    x0_ = x11_;
    x_ANDNPS(&x1_, x4_);
    x_ANDPS(&x0_, x10_);
    x_ORPS(&x1_, x0_);
    XST((R(8)+R(1)+0x20ull), x1_, 16);
    goto L_1af09c3;
L_1af09c3:
    x10_ = XLDS(0x1d3c430ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af09f3; }
    goto L_1af09d0;
L_1af09d0:
    x5_ = XLD((R(5)+0x260ull), 16);
    x6_ = XLD((R(5)+0x250ull), 16);
    x9_ = XLD((R(5)+0x240ull), 16);
    x8_ = XLD((R(5)+0x230ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af09eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af08e0;
L_1af09f3:
    x9_ = XLD((R(5)+0x210ull), 16);
    x0_ = XLD((R(5)+0x1f0ull), 16);
    x12_ = XLD((R(5)+0x1d0ull), 16);
    x5_ = XLD((R(5)+0x200ull), 16);
    XST((R(5)+0x10ull), x9_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    goto L_1af0a22;
L_1af0a1d:
    x9_ = XLD((R(5)+0x10ull), 16);
    goto L_1af0a22;
L_1af0a22:
    x0_ = XLD((R(7)+0x44ull), 4);
    x2_ = XLD((R(7)+0x40ull), 4);
    x3_ = XLD((R(7)+0x3cull), 4);
    x4_ = XLD((R(7)+0x3cull), 4);
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    x6_ = XLDS(0x1f6db88ull, 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x2_, x14_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(7)+0x40ull), 4);
    x_MULPS(&x3_, x13_);
    x_UNPCKLPS(&x2_, x14_);
    x_UNPCKLPS(&x4_, x2_);
    x_MULPS(&x4_, x7_);
    x_MULPS(&x3_, x3_);
    x_MULPS(&x4_, x4_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 78);
    x_ADDPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 78);
    x_ADDPS(&x1_, x4_);
    x_SQRTPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af0d99; }
    goto L_1af0aa7;
L_1af0aa7:
    R(1) = 0x4b0000ull;
    x0_ = XLD((R(1)+R(0)*4+0x188c638ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = x15_;
    x_SUBPS(&x5_, XLD((R(3)+0x10ull), 16));
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    x8_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x8_, XLD((R(5)+0x40ull), 16));
    x_SUBPS(&x0_, x5_);
    x_MAXPS(&x5_, x0_);
    x2_ = x5_;
    x0_ = x5_;
    x_SHUFPS(&x2_, x5_, 78);
    x1_ = x5_;
    x_SHUFPS(&x0_, x5_, 57);
    x_MAXPS(&x2_, x0_);
    x0_ = XLD((R(1)+R(0)*4+0x188c650ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x1_, x5_, 147);
    x_MAXPS(&x5_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_MAXPS(&x5_, x2_);
    x2_ = XLD((R(3)+0x20ull), 16);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x3_, x3_, 0);
    x1_ = x2_;
    x4_ = x2_;
    x_SHUFPS(&x1_, x2_, 147);
    x0_ = x2_;
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x2_, 57);
    x_SHUFPS(&x4_, x2_, 78);
    x2_ = XLD((R(3)+0x30ull), 16);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x2_, x12_);
    x_ADDPS(&x4_, x1_);
    x9_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 57);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 147);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x9_, x2_, 78);
    x_ADDPS(&x9_, x0_);
    x0_ = x4_;
    x_CMPPS(&x0_, x3_, 1);
    x_ADDPS(&x9_, x1_);
    x1_ = x8_;
    x_CMPPS(&x1_, x5_, 1);
    x2_ = x9_;
    x_CMPPS(&x2_, x3_, 1);
    x_ORPS(&x2_, x0_);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af0d99; }
    goto L_1af0b93;
L_1af0b93:
    x13_ = XLDS(0x1f6e1d0ull, 4);
    XST((R(5)+0xffffffffffffffc8ull), x4_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    XST((R(5)+0xffffffffffffffd8ull), x9_, 4);
    if (CC_AE(&F)) { goto L_1af0bc1; }
    goto L_1af0bb1;
L_1af0bb1:
    x_MAXSS(&x0_, x13_);
    x_MINSS(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x1af0bbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1af0bc5;
L_1af0bc1:
    x0_ = x14_;
    goto L_1af0bc5;
L_1af0bc5:
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x9_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x9_, XLD((R(5)+0xffffffffffffff90ull), 16));
    if (CC_AE(&F)) { goto L_1af0bf4; }
    goto L_1af0be4;
L_1af0be4:
    x_MAXSS(&x0_, x13_);
    x_MINSS(&x0_, x6_);
    R(4) -= 8; STS64(R(4), 0x1af0bf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1af0bf8;
L_1af0bf4:
    x0_ = x14_;
    goto L_1af0bf8;
L_1af0bf8:
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x1_ = x8_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_CMPPS(&x8_, x9_, 1);
    x_CMPPS(&x1_, x0_, 1);
    x_ORPS(&x1_, x8_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af0d99; }
    goto L_1af0c2e;
L_1af0c2e:
    R(0) = (uint32_t)(LD8((R(3)+0x40ull)));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af0d92; }
    goto L_1af0c3d;
L_1af0c3d:
    R(1) = LD64((R(3)+0x50ull));
    x5_ = XLD((R(1)+0x20ull), 16);
    x4_ = x5_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af0c6d; }
    goto L_1af0c4c;
L_1af0c4c:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1af0c60;
L_1af0c60:
    x_ADDPS(&x4_, XLD((R(1)), 16));
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af0c6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af0c60; }
    goto L_1af0c6d;
L_1af0c6d:
    R(2) = LD64((R(5)+0x550ull));
    R(0) = (R(5)+0x50ull);
    x_ANDPS(&x5_, x10_);
    ST32((R(5)+0xfffffffffffffff0ull), 0xbf000000ull);
    x_ANDPS(&x4_, x10_);
    ST32((R(5)+0xfffffffffffffff8ull), 0x40000000ull);
    x0_ = x4_;
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x0_, x4_);
    R(9) = (R(5)+0x1d0ull);
    R(8) = (R(5)+0x270ull);
    R(1) = R(3);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS(0x1f6d894ull, 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x1_, x2_, 1);
    x3_ = x1_;
    x_ANDPS(&x1_, x4_);
    x_ANDNPS(&x3_, x5_);
    x4_ = x12_;
    x_ORPS(&x3_, x1_);
    x_SHUFPS(&x12_, x12_, 255);
    x_ANDPS(&x4_, x10_);
    x0_ = x4_;
    x5_ = x4_;
    x_MULPS(&x0_, x3_);
    x1_ = x4_;
    x_SHUFPS(&x5_, x4_, 201);
    x_SHUFPS(&x1_, x4_, 210);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x5_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x12_);
    x_MULPS(&x12_, x12_);
    x_ADDPS(&x12_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x12_, x3_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x12_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x5_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    XST((R(5)+0x270ull), x5_, 16);
    R(4) -= 8; STS64(R(4), 0x1af0d8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1af183a;
L_1af0d92:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1af183a;
L_1af0d99:
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(3)), x0_, 16);
    x0_ = XLD((R(5)+0x200ull), 16);
    XST((R(3)+0x10ull), x0_, 16);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(3)+0x20ull), x1_, 16);
    XST((R(3)+0x30ull), x12_, 16);
    rt_ucomi(&F, x6_.f[0], (XLD((R(15)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1af0dd3; }
    goto L_1af0dc0;
L_1af0dc0:
    rt_ucomi(&F, x6_.f[0], (XLD((R(15)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1af0dd3; }
    goto L_1af0dc7;
L_1af0dc7:
    rt_ucomi(&F, x6_.f[0], (XLD((R(15)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1af0dd3; }
    goto L_1af0dce;
L_1af0dce:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1af0dd6;
L_1af0dd3:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1af0dd6;
L_1af0dd6:
    rt_ucomi(&F, x6_.f[0], (XLD((R(14)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1af0def; }
    goto L_1af0ddd;
L_1af0ddd:
    rt_ucomi(&F, x6_.f[0], (XLD((R(14)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1af0def; }
    goto L_1af0de4;
L_1af0de4:
    rt_ucomi(&F, x6_.f[0], (XLD((R(14)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1af0def; }
    goto L_1af0deb;
L_1af0deb:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1af0df1;
L_1af0def:
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1af0df1;
L_1af0df1:
    x0_ = XLD((R(7)+0x20ull), 4);
    x2_ = XLD((R(7)+0x1cull), 4);
    x4_ = XLD((R(7)+0x18ull), 4);
    x5_ = XLD((R(5)+0x20ull), 16);
    x9_ = XLDS(0x1f6d9d0ull, 4);
    x10_ = XLDS(0x1f6d988ull, 4);
    x12_ = XLDS(0x1d3c430ull, 16);
    x13_ = XLDS(0x1d3c420ull, 16);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x2_, x14_);
    x_UNPCKLPS(&x4_, x2_);
    XST((R(5)+0x280ull), x4_, 16);
    x6_ = XLD((R(14)+0x10ull), 16);
    x8_ = XLD((R(15)+0x10ull), 16);
    ST64((R(5)+0x130ull), 0x0ull);
    ST64((R(5)+0x138ull), 0x0ull);
    XST((R(5)+0x120ull), x4_, 16);
    ST8((R(5)+0x140ull), 0x0ull);
    ST64((R(5)+0x1b0ull), R(7));
    R(0) = (uint32_t)(LD8((R(7)+0x27ull)));
    R(1) = LD64((R(7)+0x28ull));
    XST((R(5)+0x60ull), x6_, 16);
    R(0) = (R(0)+R(0)*4);
    R(1) = (R(1)+R(0)*4);
    ST64((R(5)+0x1c0ull), R(1));
    R(0) = (uint32_t)(LD8((R(7)+0x26ull)));
    ST8((R(5)+0x1c8ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(7)+0x44ull), 4);
    x2_ = XLD((R(7)+0x40ull), 4);
    x3_ = XLD((R(7)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x14_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x5_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)), x1_, 4);
    x1_ = XLD((R(5)), 4);
    x0_ = x1_;
    x_MULSS(&x0_, x9_);
    XST((R(5)+0x130ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x1_, x10_);
    XST((R(5)+0x134ull), x0_, 4);
    XST((R(5)+0x138ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af0f5d; }
    goto L_1af0f04;
L_1af0f04:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x320ull), x2_, 16);
    XST((R(5)+0x330ull), x1_, 16);
    XST((R(5)+0x340ull), x0_, 16);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x190ull), x1_, 16);
    XST((R(5)+0x1a0ull), x2_, 16);
    goto L_1af12ad;
L_1af0f5d:
    x3_ = XLDS(0x1f6e830ull, 16);
    x0_ = x11_;
    x_ANDNPS(&x0_, x15_);
    x6_ = x5_;
    x_DIVPS(&x3_, x5_);
    x_SHUFPS(&x6_, x5_, 0);
    x_ANDPS(&x3_, x11_);
    x_ORPS(&x3_, x0_);
    x0_ = x6_;
    memcpy(&x0_, &x15_, 4);
    XST((R(5)+0xffffffffffffff90ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x5_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af103d; }
    goto L_1af0f9f;
L_1af0f9f:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x6_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x350ull), x0_, 16);
    x_MULPS(&x0_, x5_);
    XST((R(5)+0x360ull), x1_, 16);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    XST((R(5)+0x150ull), x0_, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    XST((R(5)+0x160ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0x390ull), x1_, 16);
    XST((R(5)+0x3a0ull), x0_, 16);
    XST((R(5)+0x370ull), x6_, 16);
    XST((R(5)+0x380ull), x2_, 16);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x190ull), x1_, 16);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x170ull), x6_, 16);
    XST((R(5)+0x180ull), x2_, 16);
    goto L_1af127e;
L_1af103d:
    x1_ = x15_;
    x14_ = x8_;
    x_ADDPS(&x14_, x8_);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 255);
    x_ANDPS(&x8_, x12_);
    x_MULPS(&x2_, x14_);
    x15_ = x14_;
    x_SHUFPS(&x15_, x14_, 0);
    x_MULPS(&x15_, x8_);
    x_ADDPS(&x2_, x13_);
    x13_ = x14_;
    x_SHUFPS(&x13_, x14_, 85);
    x_MULPS(&x13_, x8_);
    x_SHUFPS(&x14_, x14_, 170);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x14_, x8_);
    x0_ = x2_;
    x_ANDPS(&x1_, x12_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x15_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x2_, x1_, 199);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x13_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x14_, x2_);
    x0_ = x15_;
    x2_ = x5_;
    x9_ = x15_;
    x_SHUFPS(&x2_, x5_, 85);
    x12_ = x15_;
    x_SHUFPS(&x5_, x5_, 170);
    x11_ = x15_;
    x_UNPCKLPS(&x0_, x13_);
    x7_ = x13_;
    x8_ = x0_;
    x_UNPCKHPS(&x9_, x13_);
    x_SHUFPS(&x12_, x15_, 85);
    x10_ = x14_;
    x_UNPCKLPS(&x10_, x1_);
    x8_.q[1] = x10_.q[0];
    x10_.q[0] = x0_.q[1];
    x3_ = x8_;
    x_MULPS(&x3_, x6_);
    x0_ = x14_;
    x_UNPCKHPS(&x0_, x1_);
    x6_ = x13_;
    x9_.q[1] = x0_.q[0];
    x0_ = x12_;
    x_MULPS(&x5_, x9_);
    x_MULPS(&x2_, x10_);
    x_SHUFPS(&x11_, x15_, 0);
    x_SHUFPS(&x7_, x13_, 85);
    x4_ = x11_;
    x_MULPS(&x4_, x3_);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x6_, x13_, 0);
    x_SHUFPS(&x15_, x15_, 170);
    x1_ = x15_;
    XST((R(5)+0x20ull), x5_, 16);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x1_, x5_);
    x0_ = x7_;
    x_SHUFPS(&x13_, x13_, 170);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x4_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x5_);
    x5_ = x14_;
    x_SHUFPS(&x5_, x14_, 85);
    XST((R(5)+0xffffffffffffff80ull), x4_, 16);
    x4_ = x6_;
    x_MULPS(&x4_, x3_);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x1_);
    XSTS((R(4)+0x70ull), x4_, 16);
    x4_ = x14_;
    x_SHUFPS(&x4_, x14_, 0);
    x1_ = x4_;
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x1_, x3_);
    x0_ = x5_;
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x8_);
    x8_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_ADDPS(&x1_, x0_);
    x2_ = x8_;
    x_SHUFPS(&x2_, x8_, 85);
    x_MULPS(&x2_, x10_);
    x10_ = XLDS(0x1f6d988ull, 4);
    XST((R(5)+0x10ull), x1_, 16);
    x1_ = x14_;
    x_MULPS(&x1_, XLD((R(5)+0x20ull), 16));
    x0_ = XLD((R(5)+0x10ull), 16);
    x_SHUFPS(&x8_, x8_, 170);
    x_MULPS(&x8_, x9_);
    x9_ = XLDS(0x1f6d9d0ull, 4);
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0x150ull), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(5)+0x160ull), x1_, 16);
    x1_ = x8_;
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x170ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x4_, x3_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x11_, x3_);
    x_MULPS(&x12_, x2_);
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x1_, x14_);
    x6_ = XLD((R(5)+0x10ull), 16);
    x_XORPS(&x14_, x14_);
    x_ADDPS(&x12_, x11_);
    x_MULPS(&x0_, x13_);
    x11_ = XLDS(0x1f6e9e0ull, 16);
    x13_ = XLDS(0x1d3c420ull, 16);
    x_MULPS(&x8_, x15_);
    x_XORPS(&x15_, x15_);
    x_ADDPS(&x0_, x7_);
    x_MULPS(&x5_, x2_);
    x7_ = XLD((R(5)+0x30ull), 16);
    x_ADDPS(&x8_, x12_);
    x12_ = XLDS(0x1d3c430ull, 16);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x190ull), x0_, 16);
    x4_ = XLD((R(5)+0x280ull), 16);
    XST((R(5)+0x180ull), x8_, 16);
    x_ADDPS(&x1_, x5_);
    XST((R(5)+0x1a0ull), x1_, 16);
    goto L_1af127e;
L_1af127e:
    x1_ = x4_;
    x0_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_MULPS(&x1_, XLDS((R(4)+0x70ull), 16));
    x_SHUFPS(&x0_, x4_, 170);
    x_MULPS(&x6_, x0_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_ADDPS(&x1_, x4_);
    x_ADDPS(&x1_, x6_);
    x6_ = XLD((R(5)+0x60ull), 16);
    XST((R(5)+0x120ull), x1_, 16);
    goto L_1af12ad;
L_1af12ad:
    R(0) = LD64((R(7)+0x30ull));
    ST64((R(5)+0x1b8ull), R(0));
    x0_ = XLD((R(6)+0x20ull), 4);
    x2_ = XLD((R(6)+0x1cull), 4);
    x5_ = XLD((R(6)+0x18ull), 4);
    ST64((R(5)+0x80ull), 0x0ull);
    ST64((R(5)+0x88ull), 0x0ull);
    x_UNPCKLPS(&x5_, x0_);
    ST8((R(5)+0x90ull), 0x0ull);
    ST64((R(5)+0x100ull), R(6));
    x_UNPCKLPS(&x2_, x14_);
    x_UNPCKLPS(&x5_, x2_);
    XST((R(5)+0x70ull), x5_, 16);
    R(0) = (uint32_t)(LD8((R(6)+0x27ull)));
    R(1) = LD64((R(6)+0x28ull));
    XST((R(5)+0x60ull), x5_, 16);
    R(0) = (R(0)+R(0)*4);
    R(1) = (R(1)+R(0)*4);
    ST64((R(5)+0x110ull), R(1));
    R(0) = (uint32_t)(LD8((R(6)+0x26ull)));
    ST8((R(5)+0x118ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(6)+0x44ull), 4);
    x2_ = XLD((R(6)+0x40ull), 4);
    x3_ = XLD((R(6)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x14_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x7_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x4ull), x1_, 4);
    x2_ = XLD((R(5)+0x4ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x1_, XLDS(0x1f6d9acull, 4));
    x_MULSS(&x0_, x9_);
    x_MULSS(&x2_, x10_);
    XST((R(5)+0x84ull), x1_, 4);
    XST((R(5)+0x80ull), x0_, 4);
    XST((R(5)+0x88ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af13e9; }
    goto L_1af1390;
L_1af1390:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x3b0ull), x2_, 16);
    XST((R(5)+0x3c0ull), x1_, 16);
    XST((R(5)+0x3d0ull), x0_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x2_, 16);
    goto L_1af16fd;
L_1af13e9:
    x4_ = XLDS(0x1f6e830ull, 16);
    x8_ = x7_;
    x_DIVPS(&x4_, x7_);
    x_SHUFPS(&x8_, x7_, 0);
    x_ANDPS(&x4_, x11_);
    x0_ = x8_;
    memcpy(&x0_, &x15_, 4);
    x_ANDNPS(&x11_, x15_);
    x_SHUFPS(&x0_, x0_, 27);
    x_ORPS(&x4_, x11_);
    x_CMPPS(&x0_, x7_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    XSTS((R(4)+0x70ull), x4_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af14be; }
    goto L_1af142c;
L_1af142c:
    x8_ = XLDS(0x1f6e410ull, 16);
    x3_ = XLDS(0x1f6e4f0ull, 16);
    x6_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e410ull, 16);
    x0_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(5)+0x430ull), x8_, 16);
    XST((R(5)+0x3e0ull), x3_, 16);
    XST((R(5)+0x3f0ull), x6_, 16);
    XST((R(5)+0x400ull), x2_, 16);
    XST((R(5)+0x420ull), x0_, 16);
    x_MULPS(&x8_, x7_);
    x_MULPS(&x3_, x7_);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x410ull), x1_, 16);
    XST((R(5)+0xa0ull), x8_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0xc0ull), x6_, 16);
    XST((R(5)+0xd0ull), x2_, 16);
    XST((R(5)+0xf0ull), x0_, 16);
    x_MULPS(&x1_, x4_);
    goto L_1af16cf;
L_1af14be:
    x1_ = x15_;
    x14_ = x6_;
    x_ADDPS(&x14_, x6_);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 255);
    x_ANDPS(&x6_, x12_);
    x_MULPS(&x2_, x14_);
    x15_ = x14_;
    x_SHUFPS(&x15_, x14_, 0);
    x_MULPS(&x15_, x6_);
    x_ADDPS(&x2_, x13_);
    x13_ = x14_;
    x_SHUFPS(&x13_, x14_, 85);
    x_MULPS(&x13_, x6_);
    x_SHUFPS(&x14_, x14_, 170);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x14_, x6_);
    x0_ = x2_;
    x_ANDPS(&x1_, x12_);
    x_SHUFPS(&x0_, x1_, 219);
    x_ADDPS(&x15_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x2_, x1_, 199);
    x_XORPS(&x1_, x1_);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x13_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x14_, x2_);
    x0_ = x15_;
    x2_ = x7_;
    x9_ = x15_;
    x_SHUFPS(&x2_, x7_, 85);
    x11_ = x15_;
    x_SHUFPS(&x7_, x7_, 170);
    x12_ = x15_;
    x_UNPCKLPS(&x0_, x13_);
    x6_ = x0_;
    x_UNPCKHPS(&x9_, x13_);
    x_SHUFPS(&x11_, x15_, 85);
    x10_ = x14_;
    x_UNPCKLPS(&x10_, x1_);
    x5_ = x14_;
    x6_.q[1] = x10_.q[0];
    x10_.q[0] = x0_.q[1];
    x3_ = x6_;
    x_MULPS(&x3_, x8_);
    x0_ = x14_;
    x_UNPCKHPS(&x0_, x1_);
    x8_ = x13_;
    x9_.q[1] = x0_.q[0];
    x0_ = x11_;
    x_MULPS(&x7_, x9_);
    x_MULPS(&x2_, x10_);
    x_SHUFPS(&x12_, x15_, 0);
    XST((R(5)+0x30ull), x7_, 16);
    x4_ = x12_;
    x_MULPS(&x4_, x3_);
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x8_, x13_, 0);
    x_SHUFPS(&x15_, x15_, 170);
    x1_ = x15_;
    x_SHUFPS(&x5_, x14_, 0);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x1_, x7_);
    x7_ = x13_;
    x_SHUFPS(&x7_, x13_, 85);
    x0_ = x7_;
    x_SHUFPS(&x13_, x13_, 170);
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x0_, x2_);
    x1_ = x13_;
    x_MULPS(&x1_, XLD((R(5)+0x30ull), 16));
    XST((R(5)+0x20ull), x4_, 16);
    x4_ = x8_;
    x_MULPS(&x4_, x3_);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    x4_ = x14_;
    x_SHUFPS(&x4_, x14_, 85);
    x1_ = x5_;
    x_SHUFPS(&x14_, x14_, 170);
    x_MULPS(&x1_, x3_);
    x0_ = x4_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x20ull), 16);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x1_ = x14_;
    x_MULPS(&x1_, XLD((R(5)+0x30ull), 16));
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x2_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 0);
    x_MULPS(&x2_, x6_);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 85);
    x_MULPS(&x6_, x10_);
    x_SHUFPS(&x0_, x0_, 170);
    x_MULPS(&x0_, x9_);
    x3_ = x6_;
    x_MULPS(&x5_, x2_);
    x_MULPS(&x3_, x4_);
    x1_ = x6_;
    XSTS((R(4)+0x70ull), x0_, 16);
    x4_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x3_, x5_);
    x_MULPS(&x6_, x11_);
    x5_ = XLD((R(5)+0x60ull), 16);
    x_MULPS(&x8_, x2_);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x7_);
    x0_ = x4_;
    x_MULPS(&x12_, x2_);
    x_MULPS(&x4_, x15_);
    x_XORPS(&x15_, x15_);
    x_ADDPS(&x1_, x8_);
    x_MULPS(&x0_, x13_);
    x8_ = XLD((R(5)+0x20ull), 16);
    x_ADDPS(&x6_, x12_);
    XST((R(5)+0xf0ull), x3_, 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x6_, x4_);
    XST((R(5)+0xd0ull), x6_, 16);
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    goto L_1af16cf;
L_1af16cf:
    XST((R(5)+0xe0ull), x1_, 16);
    x0_ = x5_;
    x1_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x3_, x0_);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x8_, x5_);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x3_, x8_);
    x_ADDPS(&x3_, x6_);
    XST((R(5)+0x70ull), x3_, 16);
    goto L_1af16fd;
L_1af16fd:
    R(0) = LD64((R(6)+0x30ull));
    R(9) = (R(5)+0x1d0ull);
    x0_ = XLD((R(5)+0x50ull), 16);
    R(1) = (R(5)+0x120ull);
    ST64((R(5)+0x108ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x558ull));
    R(8) = (R(5)+0x210ull);
    STS64((R(4)+0x68ull), R(0));
    XST((R(5)+0x2f0ull), x15_, 16);
    XST((R(5)+0x2e0ull), x15_, 16);
    XST((R(5)+0x2d0ull), x15_, 16);
    XST((R(5)+0x310ull), x15_, 16);
    if (CC_E(&F)) { goto L_1af17c7; }
    goto L_1af1752;
L_1af1752:
    XST((R(5)+0x2c0ull), x0_, 16);
    R(0) = (R(5)+0x2c0ull);
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(5)+0x2a0ull), x0_, 16);
    x0_ = XLD((R(5)+0x548ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(2));
    R(2) = (R(5)+0x70ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x2a0ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(5)+0x550ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x2d0ull);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x230ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1af17c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae4f50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1af183a;
L_1af17c7:
    XST((R(5)+0x2b0ull), x0_, 16);
    R(0) = (R(5)+0x2b0ull);
    x0_ = XLD((R(5)+0x40ull), 16);
    XST((R(5)+0x290ull), x0_, 16);
    x0_ = XLD((R(5)+0x548ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(2));
    R(2) = (R(5)+0x70ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(5)+0x290ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LD64((R(5)+0x550ull));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x2d0ull);
    STS64((R(4)+0x30ull), R(3));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x230ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1af183aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae4d40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1af183a;
L_1af183a:
    R(11) = (R(4)+0x5e0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1af1890(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1af1890:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd78ull);
    { uint64_t a_ = R(4), b_ = 0x370ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)), 16);
    R(14) = R(9);
    x1_ = XLD((R(8)+0x10ull), 16);
    R(9) = (R(5)+0x160ull);
    x_ANDPS(&x1_, XLDS(0x1d3c430ull, 16));
    R(6) = R(8);
    ST64((R(0)+0x8ull), R(3));
    R(8) = (R(5)+0x120ull);
    R(3) = LD64((R(1)+0x30ull));
    R(15) = R(2);
    ST64((R(0)+0x10ull), R(7));
    R(2) = (R(5)+0xc0ull);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(5)+0x140ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x150ull), x1_, 16);
    x1_ = x0_;
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(0) = LD64((R(5)+0x2b8ull));
    XST((R(5)+0xc0ull), x0_, 16);
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = XLDS(0x1f6e510ull, 16);
    R(12) = LD64((R(0)));
    XST((R(5)+0xe0ull), x0_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    ST32((R(5)+0x100ull), 0x0ull);
    ST32((R(5)+0x104ull), 0x3f800000ull);
    ST8((R(5)+0x108ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1af1971ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aff220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x7_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    R(8) = LD64((R(5)+0x2b0ull));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(3)+0x44ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(3)+0x40ull), 4);
    x_XORPS(&x5_, x5_);
    x3_ = XLD((R(3)+0x3cull), 4);
    x6_ = XLD((R(7)+0x4ull), 16);
    x8_ = XLDS(0x1d3c430ull, 16);
    x4_ = XLDS(0x1f6d9acull, 4);
    x_ANDPS(&x6_, x8_);
    x9_ = XLD((R(7)+0x10ull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x_MULSS(&x0_, x4_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x_SHUFPS(&x1_, x3_, 85);
    x_MINPS(&x2_, x1_);
    XST((R(5)+0x2b0ull), x0_, 4);
    x0_ = XLDS(0x1f6da20ull, 4);
    x1_ = XLD((R(5)+0x2b0ull), 4);
    XST((R(5)+0x2b8ull), x0_, 4);
    x0_ = XLD((R(5)+0x2b8ull), 4);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x2_, x3_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MINPS(&x2_, x1_);
    XST((R(5)+0x60ull), x2_, 16);
    if (CC_NE(&F)) { goto L_1af1a2f; }
    goto L_1af1a1b;
L_1af1a1b:
    rt_ucomi(&F, x7_.f[0], (XLD((R(7)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1af1a2f; }
    goto L_1af1a21;
L_1af1a21:
    rt_ucomi(&F, x7_.f[0], (XLD((R(7)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1af1a2f; }
    goto L_1af1a27;
L_1af1a27:
    R(9) = (uint32_t)(0x1ull);
    goto L_1af1a32;
L_1af1a2f:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1af1a32;
L_1af1a32:
    R(7) = LDS64((R(4)+0x398ull));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x1_ = x5_;
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x0_ = x5_;
    x_SHUFPS(&x1_, x5_, 170);
    XST((R(5)+0xffffffffffffffb8ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    ST64((R(5)+0xffffffffffffffc0ull), 0x0ull);
    ST64((R(5)+0xffffffffffffffc8ull), 0x0ull);
    x_SHUFPS(&x0_, x5_, 255);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    XST((R(5)+0xffffffffffffffb0ull), x5_, 4);
    ST8((R(5)+0xffffffffffffffd0ull), 0x0ull);
    ST64((R(5)+0x40ull), R(3));
    R(0) = (uint32_t)(LD8((R(3)+0x27ull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(3)+0x28ull));
    R(1) = (R(0)+R(1)*4);
    ST64((R(5)+0x50ull), R(1));
    R(0) = (uint32_t)(LD8((R(3)+0x26ull)));
    ST8((R(5)+0x58ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(3)+0x44ull), 4);
    x2_ = XLD((R(3)+0x40ull), 4);
    x3_ = XLD((R(3)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x0_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MINPS(&x1_, x0_);
    x_MINPS(&x1_, x3_);
    XST((R(5)+0x2b8ull), x1_, 4);
    x2_ = XLD((R(5)+0x2b8ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6d9d0ull, 4));
    x_MULSS(&x2_, XLDS(0x1f6d988ull, 4));
    x_MULSS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x2_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af1b3c; }
    goto L_1af1b0a;
L_1af1b0a:
    x2_ = XLDS(0x1f6e800ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XST((R(5)), x2_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    goto L_1af1e59;
L_1af1b3c:
    x3_ = XLDS(0x1f6e830ull, 16);
    x7_ = x6_;
    x0_ = XLDS(0x1f6e9e0ull, 16);
    x_DIVPS(&x3_, x6_);
    x_SHUFPS(&x7_, x6_, 0);
    x_ANDPS(&x3_, x0_);
    x0_ = x7_;
    memcpy(&x0_, &x5_, 4);
    XSTS((R(4)+0x70ull), x3_, 16);
    x_SHUFPS(&x0_, x0_, 27);
    x_CMPPS(&x0_, x6_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af1bd7; }
    goto L_1af1b76;
L_1af1b76:
    x0_ = XLDS(0x1f6e410ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x4_ = XLDS(0x1f6e800ull, 16);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x4_, x6_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x2_, x3_);
    XST((R(5)+0x10ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    XST((R(5)), x4_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    goto L_1af1e32;
L_1af1bd7:
    XSTS((R(4)+0x320ull), x10_, 16);
    x4_ = x9_;
    x_ADDPS(&x4_, x9_);
    XSTS((R(4)+0x310ull), x11_, 16);
    XSTS((R(4)+0x300ull), x12_, 16);
    x2_ = x9_;
    x_SHUFPS(&x2_, x9_, 255);
    x1_ = x5_;
    XSTS((R(4)+0x2f0ull), x13_, 16);
    XSTS((R(4)+0x2e0ull), x14_, 16);
    x_MULPS(&x2_, x4_);
    x14_ = x4_;
    x_SHUFPS(&x14_, x4_, 0);
    XSTS((R(4)+0x2d0ull), x15_, 16);
    x15_ = x4_;
    x_SHUFPS(&x15_, x4_, 85);
    x_ADDPS(&x2_, XLDS(0x1d3c420ull, 16));
    x_SHUFPS(&x4_, x4_, 170);
    x_SUBPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x1_, x8_);
    x_ANDPS(&x8_, x9_);
    x_SHUFPS(&x0_, x1_, 219);
    x_MULPS(&x14_, x8_);
    x_MULPS(&x15_, x8_);
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x1_, 227);
    x_SHUFPS(&x0_, x0_, 210);
    x_ADDPS(&x15_, x0_);
    x_SHUFPS(&x2_, x1_, 199);
    x_SHUFPS(&x2_, x2_, 201);
    x_ADDPS(&x4_, x2_);
    x0_ = x14_;
    x2_ = x6_;
    x12_ = x14_;
    x_SHUFPS(&x2_, x6_, 85);
    x11_ = x14_;
    x_UNPCKLPS(&x0_, x15_);
    x10_ = x14_;
    x3_ = x0_;
    x_UNPCKHPS(&x12_, x15_);
    x_SHUFPS(&x11_, x14_, 85);
    x13_ = x4_;
    x_UNPCKLPS(&x13_, x5_);
    x9_ = x15_;
    x3_.q[1] = x13_.q[0];
    x8_ = x15_;
    x13_.q[0] = x0_.q[1];
    x0_ = x4_;
    x_UNPCKHPS(&x0_, x5_);
    x5_ = x3_;
    x_MULPS(&x5_, x7_);
    x12_.q[1] = x0_.q[0];
    x_MULPS(&x2_, x13_);
    x_SHUFPS(&x10_, x14_, 0);
    x7_ = x5_;
    x_MULPS(&x7_, x10_);
    x_SHUFPS(&x9_, x15_, 85);
    x0_ = x2_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x8_, x15_, 0);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x7_, x0_);
    x_SHUFPS(&x14_, x14_, 170);
    x0_ = x2_;
    x_SHUFPS(&x15_, x15_, 170);
    x_MULPS(&x0_, x9_);
    x1_ = x6_;
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x7_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x15_);
    XST((R(5)+0xffffffffffffff90ull), x7_, 16);
    x7_ = x5_;
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x7_, x0_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x6_ = x4_;
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SHUFPS(&x6_, x4_, 0);
    x_MULPS(&x5_, x6_);
    XST((R(5)+0xffffffffffffff80ull), x7_, 16);
    x7_ = x4_;
    x_SHUFPS(&x7_, x4_, 85);
    x_SHUFPS(&x4_, x4_, 170);
    x_MULPS(&x0_, x4_);
    XST((R(5)+0x110ull), x4_, 16);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x4_, x13_);
    x13_ = XLDS((R(4)+0x2f0ull), 16);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x11_ = XLDS((R(4)+0x310ull), 16);
    XST((R(5)+0xffffffffffffffa0ull), x5_, 16);
    XST((R(5)), x5_, 16);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 0);
    x_MULPS(&x5_, x3_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x12_);
    x12_ = XLDS((R(4)+0x300ull), 16);
    x3_ = x5_;
    x2_ = x5_;
    x_MULPS(&x3_, x10_);
    x10_ = XLDS((R(4)+0x320ull), 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_MULPS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x2e0ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x5_, x6_);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0x10ull), x3_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x5_, x4_);
    x1_ = x0_;
    x_MULPS(&x0_, XLD((R(5)+0x110ull), 16));
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_MULPS(&x1_, x15_);
    x15_ = XLDS((R(4)+0x2d0ull), 16);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x30ull), x5_, 16);
    x_XORPS(&x5_, x5_);
    XST((R(5)+0x20ull), x2_, 16);
    goto L_1af1e32;
L_1af1e32:
    x1_ = x5_;
    x0_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x5_);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    goto L_1af1e59;
L_1af1e59:
    R(0) = LD64((R(3)+0x30ull));
    R(9) = (R(5)+0x120ull);
    x0_ = XLD((R(8)), 4);
    R(1) = (R(5)+0x160ull);
    x9_ = XLDS((R(4)+0x330ull), 16);
    R(8) = (R(5)+0x60ull);
    x8_ = XLDS((R(4)+0x340ull), 16);
    x7_ = XLDS((R(4)+0x350ull), 16);
    x6_ = XLDS((R(4)+0x360ull), 16);
    R(3) = LDS64((R(4)+0x390ull));
    ST64((R(5)+0x48ull), R(0));
    R(0) = (R(5)+0x140ull);
    ST64((R(5)+0x90ull), R(0));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    ST64((R(5)+0x98ull), R(0));
    R(0) = (R(5)+0x10ull);
    ST64((R(5)+0xa0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af1efd; }
    goto L_1af1eca;
L_1af1eca:
    R(0) = 0x1d3c4b0ull;
    ST8((R(5)+0xa8ull), (uint64_t)(uint8_t)R(2));
    ST64((R(5)+0x70ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    ST64((R(5)+0xb0ull), R(0));
    R(0) = LD64((R(5)+0x2c8ull));
    STS64((R(4)+0x60ull), R(0));
    STS64((R(4)+0x58ull), R(12));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(2));
    goto L_1af1f30;
L_1af1efd:
    R(0) = 0x1d3c490ull;
    ST8((R(5)+0xa8ull), 0x0ull);
    ST64((R(5)+0x70ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    ST64((R(5)+0xb0ull), R(0));
    R(0) = LD64((R(5)+0x2c8ull));
    STS64((R(4)+0x60ull), R(0));
    STS64((R(4)+0x58ull), R(12));
    STS8((R(4)+0x50ull), 0x0ull);
    goto L_1af1f30;
L_1af1f30:
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x48ull), R(0));
    R(2) = (R(5)+0x70ull);
    R(0) = LD64((R(5)+0x2c0ull));
    STS64((R(4)+0x40ull), R(0));
    XSTS((R(4)+0x38ull), x0_, 4);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x28ull), R(6));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1af1f66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae28b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x370ull);
    R(6) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1af1f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1af1f80:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1d3c430ull, 16);
    R(0) = LDS64((R(4)+0x90ull));
    x5_ = XLD((R(9)), 16);
    x0_ = XLD((R(1)+0x4ull), 4);
    x3_ = x5_;
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(2)+0x4ull), 4);
    x1_ = XLD((R(0)), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x50ull), x6_, 16);
    x_SHUFPS(&x3_, x5_, 255);
    x_ANDPS(&x5_, x2_);
    x6_ = x3_;
    XST((R(11)+0x18ull), x1_, 4);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x1_ = x7_;
    x8_ = XLD((R(9)+0x10ull), 16);
    x_ANDPS(&x8_, x2_);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0x10ull), 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XSTS((R(4)), x11_, 16);
    x_ANDPS(&x9_, x2_);
    x10_ = XLD((R(11)+0x8ull), 4);
    x2_ = x7_;
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    XST((R(11)+0x28ull), x0_, 4);
    x0_ = x5_;
    x4_ = XLD((R(11)+0x28ull), 4);
    x_SHUFPS(&x0_, x5_, 170);
    memcpy(&x6_, &x0_, 4);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x3_, x4_);
    x0_ = x5_;
    ST32((R(11)+0x28ull), 0x3f800000ull);
    x_SHUFPS(&x0_, x5_, 85);
    x_SUBPS(&x2_, x0_);
    x_SHUFPS(&x10_, x10_, 0);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x4_);
    x4_ = x9_;
    memcpy(&x1_, &x2_, 4);
    x2_ = XLDS(0x1f704f0ull, 16);
    x_SHUFPS(&x6_, x1_, 65);
    x_MULPS(&x6_, x3_);
    x3_ = x2_;
    x_MULPS(&x0_, x5_);
    x5_ = XLD((R(11)+0x18ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(11)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(11)+0x28ull), 0x3f800000ull);
    x1_ = x6_;
    x_ANDPS(&x2_, x6_);
    x_SHUFPS(&x1_, x6_, 0);
    x6_ = XLDS((R(4)+0x78ull), 4);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x_ADDPS(&x6_, x10_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x5_, x6_);
    x11_ = x3_;
    x_ADDPS(&x11_, x8_);
    x_SUBPS(&x8_, x3_);
    x_SUBPS(&x4_, x11_);
    x_SUBPS(&x8_, x11_);
    x0_ = x8_;
    x_MULPS(&x0_, x4_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x8_;
    x_MULPS(&x5_, x5_);
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x2_ = x0_;
    x_CMPPS(&x2_, x7_, 0);
    x_DIVPS(&x1_, x0_);
    x0_ = XLD((R(11)+0x28ull), 4);
    x3_ = x2_;
    x_SHUFPS(&x0_, x0_, 0);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x8_);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x4_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2203; }
    goto L_1af2162;
L_1af2162:
    x0_ = XLDS(0x1f6d894ull, 4);
    R(1) = LDS64((R(4)+0xa0ull));
    XST((R(11)+0x28ull), x0_, 4);
    x_MULPS(&x8_, x3_);
    x3_ = x9_;
    R(0) = (uint32_t)(LD32((R(1)+0x1000ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x_ADDPS(&x8_, x11_);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_SUBPS(&x3_, x8_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(11)+0x28ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SQRTPS(&x1_, x0_);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x0_ = x2_;
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x0_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x0_, x3_);
    XST((R(2)), x0_, 16);
    x_MULPS(&x0_, x10_);
    x_SUBPS(&x9_, x0_);
    x_SQRTPS(&x0_, x4_);
    XST((R(2)+0x10ull), x9_, 16);
    x_SUBPS(&x0_, x6_);
    XST((R(2)+0xcull), x0_, 4);
    ST32((R(2)+0x34ull), 0xffffffffull);
    goto L_1af2205;
L_1af2203:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1af2205;
L_1af2205:
    x6_ = XLDS((R(4)+0x50ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x10ull), 16);
    x11_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1af2230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1af2230:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffd110ull);
    R(0) = (uint32_t)(0x2ff0ull);
    R(4) -= 8; STS64(R(4), 0x1af2254ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(5)+0x2f48ull));
    x2_ = XLD((R(9)), 16);
    x4_ = XLDS(0x1f6e9e0ull, 16);
    x3_ = XLD((R(9)+0x10ull), 16);
    R(14) = LD64((R(0)));
    R(0) = LDS64((R(5)+0x2f40ull));
    XSTS((R(4)+0x2fe0ull), x6_, 16);
    XSTS((R(4)+0x2fd0ull), x7_, 16);
    x7_ = XLD((R(8)), 16);
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x2fc0ull), x8_, 16);
    x8_ = x4_;
    XSTS((R(4)+0x2fb0ull), x9_, 16);
    x9_ = XLD((R(8)+0x10ull), 16);
    XSTS((R(4)+0x2fa0ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XSTS((R(4)+0x2f90ull), x11_, 16);
    x1_ = x10_;
    x_SUBPS(&x1_, x2_);
    XSTS((R(4)+0x2f80ull), x12_, 16);
    x12_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(4)+0x2f70ull), x13_, 16);
    x13_ = XLDS(0x1d3c430ull, 16);
    XSTS((R(4)+0x2f60ull), x14_, 16);
    XSTS((R(4)+0x2f50ull), x15_, 16);
    x_ANDPS(&x3_, x13_);
    x_ANDPS(&x1_, x4_);
    XSTS((R(5)+0x50ull), x2_, 16);
    x15_ = XLD((R(1)+0x4ull), 4);
    x_ANDPS(&x9_, x13_);
    XSTS((R(5)+0x2f48ull), x15_, 4);
    x11_ = XLDS((R(5)+0x2f48ull), 4);
    XSTS((R(5)+0x2f48ull), x0_, 4);
    x0_ = x2_;
    x14_ = XLDS((R(5)+0x2f48ull), 4);
    x_SHUFPS(&x0_, x2_, 255);
    x2_ = x7_;
    x_ANDNPS(&x8_, x0_);
    XSTS((R(5)+0x60ull), x3_, 16);
    x0_ = XLDS(0x1f6e1a0ull, 4);
    x_ORPS(&x8_, x1_);
    XSTS((R(5)+0x2f48ull), x0_, 4);
    x_ANDPS(&x2_, x13_);
    x6_ = x8_;
    XSTS((R(5)+0x80ull), x9_, 16);
    x_ANDPS(&x6_, x13_);
    XSTS((R(5)+0x70ull), x7_, 16);
    x_SUBPS(&x9_, x3_);
    x_SHUFPS(&x8_, x8_, 255);
    x0_ = x6_;
    x_SHUFPS(&x7_, x7_, 255);
    x1_ = x2_;
    x_SHUFPS(&x11_, x11_, 0);
    x_SHUFPS(&x1_, x2_, 201);
    x13_ = x2_;
    x_SHUFPS(&x13_, x2_, 210);
    x_MULPS(&x0_, x9_);
    STS32((R(5)+0x2f40ull), 0x40000000ull);
    x_SHUFPS(&x14_, x14_, 0);
    XSTS((R(5)+0xffffffffffffffe0ull), x11_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x14_, 16);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x6_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 201);
    x_MULPS(&x13_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x13_, x1_);
    x1_ = x8_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x13_, x1_);
    x0_ = x3_;
    x1_ = x6_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_SHUFPS(&x1_, x6_, 210);
    x_ANDPS(&x13_, x4_);
    x_SUBPS(&x7_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x_ANDNPS(&x4_, x7_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 201);
    x_ORPS(&x13_, x4_);
    x_MULPS(&x7_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x2f48ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x8_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = XLD((R(14)), 16);
    x_MULPS(&x5_, x13_);
    x_MULPS(&x8_, x9_);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x7_, x8_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(5)+0x2f40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLDS(0x1f6d978ull, 4);
    XSTS((R(5)+0x2f48ull), x0_, 4);
    x0_ = x10_;
    x3_ = XLDS((R(5)+0x2f48ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x4_ = x7_;
    x_SUBPS(&x4_, XLD((R(14)+0x10ull), 16));
    x_MULPS(&x3_, x11_);
    XSTS((R(4)+0x60ull), x7_, 16);
    x_SUBPS(&x0_, x4_);
    x_MAXPS(&x4_, x0_);
    x0_ = XLDS(0x1d3c3a0ull, 4);
    XSTS((R(5)+0x2f40ull), x0_, 4);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 78);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 57);
    x1_ = x4_;
    x_MAXPS(&x2_, x0_);
    x_SHUFPS(&x1_, x4_, 147);
    x0_ = x5_;
    x_MAXPS(&x4_, x1_);
    x_SHUFPS(&x0_, x5_, 57);
    x1_ = x5_;
    x_MAXPS(&x4_, x2_);
    x2_ = x5_;
    x_SHUFPS(&x1_, x5_, 147);
    x_SHUFPS(&x2_, x5_, 78);
    x_ADDPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x2f40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x4_, 1);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x3_, x2_);
    R(1) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af2ca2; }
    goto L_1af252f;
L_1af252f:
    x6_ = XLD((R(9)+0xcull), 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    x10_ = x6_;
    x4_ = XLD((R(9)), 4);
    x5_ = XLD((R(9)+0x8ull), 4);
    x3_ = x4_;
    x0_ = XLDS(0x1f6d91cull, 4);
    x7_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x7_, XLD((R(9)+0x18ull), 4));
    x9_ = XLD((R(8)+0x10ull), 4);
    x8_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x9_, XLD((R(9)+0x10ull), 4));
    x_SUBSS(&x8_, XLD((R(9)+0x14ull), 4));
    x_ADDSS(&x15_, XLD((R(0)), 4));
    R(7) = LD64((R(2)+0x30ull));
    XSTS((R(5)+0x2f48ull), x0_, 4);
    x0_ = x2_;
    x1_ = XLDS((R(5)+0x2f48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x11_);
    STS32((R(5)+0x40ull), 0x0ull);
    x_MULSS(&x7_, x12_);
    STS32((R(5)+0x44ull), 0x3f800000ull);
    x_MULSS(&x9_, x12_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x5_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x8_, x12_);
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x3_, x9_);
    x_MULSS(&x0_, x8_);
    x11_ = x10_;
    x12_ = x10_;
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x11_, x9_);
    x0_ = x5_;
    x_MULSS(&x12_, x8_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x11_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x11_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x4_, x8_);
    x_SUBSS(&x1_, x0_);
    x7_ = x11_;
    x0_ = x2_;
    x_MULSS(&x2_, x9_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x4_, x2_);
    x_SUBSS(&x12_, x1_);
    x_XORPS(&x1_, x1_);
    x_MULSS(&x4_, x6_);
    x6_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x12_, x0_);
    x0_ = XLDS(0x1f6e410ull, 16);
    x_SUBSS(&x10_, x4_);
    XSTS((R(5)), x0_, 16);
    XSTS((R(5)+0x10ull), x0_, 16);
    x2_ = x12_;
    x_UNPCKLPS(&x2_, x1_);
    x_ADDSS(&x10_, x5_);
    x1_ = x0_;
    x0_ = XLDS(0x1f6e510ull, 16);
    x1_ = XLDS(0x1f6e4f0ull, 16);
    XSTS((R(5)+0x20ull), x0_, 16);
    XSTS((R(5)+0x30ull), x1_, 16);
    x_UNPCKLPS(&x7_, x10_);
    x_UNPCKLPS(&x7_, x2_);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS8((R(5)+0x48ull), 0x0ull);
    rt_ucomi(&F, x6_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1af26cf; }
    goto L_1af26bf;
L_1af26bf:
    rt_ucomi(&F, x6_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1af26cf; }
    goto L_1af26c5;
L_1af26c5:
    rt_ucomi(&F, x6_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1af26cf; }
    goto L_1af26cb;
L_1af26cb:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1af26de;
L_1af26cf:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(8) = (R(2)+0xcull);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x1af26deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1af26de;
L_1af26de:
    x0_ = XLDS((R(4)+0x60ull), 16);
    R(0) = (R(5)+0x1d30ull);
    STS64((R(5)+0x2e38ull), R(0));
    R(1) = (R(5));
    XST((R(14)), x13_, 16);
    R(9) = (R(5)+0x70ull);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(14)+0x10ull), x0_, 16);
    STS32((R(5)+0x2e40ull), (uint64_t)(uint32_t)R(15));
    R(8) = (R(4)+0x50ull);
    ST8((R(14)+0x3eull), 0x0ull);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    STS8((R(5)+0x2e30ull), 0x1ull);
    STS32((R(5)+0x2e44ull), 0x440ull);
    R(0) = LD64((R(7)+0x50ull));
    STS64((R(5)+0xa8ull), R(0));
    R(0) = 0x1d3c590ull;
    STS64((R(5)+0x90ull), R(0));
    R(0) = LDS64((R(5)+0x2f58ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (R(5)+0x1d30ull);
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x2f50ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x50ull);
    STS64((R(5)+0xa0ull), R(1));
    R(1) = (R(5)+0x410ull);
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(0));
    STS32((R(5)+0x98ull), 0x2ull);
    STS8((R(5)+0xb0ull), (uint64_t)(uint8_t)R(3));
    STS32((R(5)+0x404ull), (uint64_t)(uint32_t)R(15));
    R(4) -= 8; STS64(R(4), 0x1af27a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae2370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    R(2) = (uint32_t)((R(15)+0x40ull));
    R(1) = (R(5)+0x1510ull);
    XSTS((R(5)+0x14f0ull), x0_, 16);
    XSTS((R(5)+0x14e0ull), x7_, 16);
    STS8((R(5)+0x1d10ull), (uint64_t)(uint8_t)R(15));
    STS64((R(5)+0x1d18ull), R(15));
    STS64((R(5)+0x1d20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1af27d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae42d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6e410ull, 16);
    x2_ = x15_;
    XSTS((R(4)+0x50ull), x11_, 4);
    x3_ = x15_;
    XSTS((R(4)+0x54ull), x12_, 4);
    x1_ = x0_;
    XSTS((R(4)+0x58ull), x10_, 4);
    XSTS((R(4)+0x60ull), x15_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    XSTS((R(4)+0x68ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x6_, 4);
    STS64((R(5)+0x1d18ull), R(0));
    STS32((R(5)+0x1d24ull), 0x40ull);
    x_ADDPS(&x14_, XLDS((R(5)+0xffffffffffffffe0ull), 16));
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x_MULPS(&x14_, x14_);
    XSTS((R(5)+0x1500ull), x14_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af2888; }
    goto L_1af2844;
L_1af2844:
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (R(4)+0x60ull);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x1af285bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1aae830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(4)+0x68ull), 4);
    x2_ = XLDS((R(4)+0x64ull), 4);
    x10_ = XLDS((R(4)+0x58ull), 4);
    x12_ = XLDS((R(4)+0x54ull), 4);
    x11_ = XLDS((R(4)+0x50ull), 4);
    x15_ = XLDS((R(4)+0x60ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    goto L_1af2888;
L_1af2888:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    R(0) = 0x1d3c440ull;
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 4);
    R(8) = (R(5)+0x90ull);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(2) = (R(4)+0x70ull);
    R(1) = R(7);
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    STS8((R(4)+0x20ull), 0x1ull);
    XSTS((R(5)+0xffffffffffffff94ull), x11_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    XSTS((R(5)+0xffffffffffffff98ull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff9cull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x15_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x3_, 4);
    R(10) = (uint32_t)(LD16((R(7)+0x8ull)));
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1af28eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = LDS32((R(5)+0x404ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2911; }
    goto L_1af28f7;
L_1af28f7:
    R(2) = (R(5)+0xb4ull);
    R(1) = (R(5)+0x410ull);
    R(4) -= 8; STS64(R(4), 0x1af290aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae1ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(5)+0x404ull), (uint64_t)(uint32_t)R(15));
    goto L_1af2911;
L_1af2911:
    R(1) = (R(5)+0x410ull);
    R(4) -= 8; STS64(R(4), 0x1af291dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae8770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS32((R(5)+0xfb8ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2c00; }
    goto L_1af292a;
L_1af292a:
    R(11) = (uint32_t)(LDS32((R(5)+0xfbcull)));
    R(7) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af29d0; }
    goto L_1af293f;
L_1af293f:
    goto L_1af2940;
L_1af2940:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(8) = LD64((R(5)+R(0)*8+0xe10ull));
    R(10) = LD64((R(5)+R(9)*8+0xe10ull));
    x0_ = XLD((R(8)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x30ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1af29c5; }
    goto L_1af2962;
L_1af2962:
    ST64((R(5)+R(0)*8+0xe10ull), R(10));
    ST64((R(5)+R(9)*8+0xe10ull), R(8));
    R(8) = (uint32_t)((R(7)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1af29be; }
    goto L_1af297b;
L_1af297b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(5)+0xe10ull);
    R(9) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(2) = (R(2)+R(0)*8);
    goto L_1af2990;
L_1af2990:
    R(11) = LD64((R(5)+R(9)*8+0xe10ull));
    R(3) = LD64((R(2)));
    x0_ = XLD((R(11)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x30ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1af29be; }
    goto L_1af29a6;
L_1af29a6:
    ST64((R(5)+R(9)*8+0xe10ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(2)), R(11));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af29bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af2990; }
    goto L_1af29be;
L_1af29be:
    R(11) = (uint32_t)(LDS32((R(5)+0xfbcull)));
    goto L_1af29c5;
L_1af29c5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af29caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af2940; }
    goto L_1af29d0;
L_1af29d0:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2a89; }
    goto L_1af29dc;
L_1af29dc:
    R(3) = (R(5)+0xe10ull);
    goto L_1af29f0;
L_1af29f0:
    R(8) = LD64((R(3)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(8)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(8)+0x20ull), R(8));
    ST64((R(8)+0x18ull), R(8));
    ST32((R(8)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST64((R(8)+0x10ull), R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2a72; }
    goto L_1af2a13;
L_1af2a13:
    x2_ = XLD((R(8)), 16);
    x3_ = XLDS((R(5)+0xf50ull), 16);
    goto L_1af2a20;
L_1af2a20:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = LD64((R(5)+R(2)*8+0xe10ull));
    R(0) = LD64((R(9)+0x20ull));
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1af2a53; }
    goto L_1af2a4d;
L_1af2a4d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af2a4full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af2a20; }
    goto L_1af2a51;
L_1af2a51:
    goto L_1af2a72;
L_1af2a53:
    ST64((R(9)+0x10ull), R(8));
    ST64((R(0)+0x18ull), R(8));
    R(0) = LD64((R(9)+0x20ull));
    ST64((R(8)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x44ull)));
    R(1) = LD64((R(9)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x48ull), r_);
    }
    goto L_1af2a72;
L_1af2a72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af2a7cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af29f0; }
    goto L_1af2a82;
L_1af2a82:
    R(11) = (uint32_t)(LDS32((R(5)+0xfbcull)));
    goto L_1af2a89;
L_1af2a89:
    R(2) = LDS64((R(5)+0xfb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2bb5; }
    goto L_1af2a99;
L_1af2a99:
    STS64((R(4)+0x3020ull), R(13));
    R(12) = (R(5)+0xe10ull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_1af2ab0;
L_1af2ab0:
    R(6) = LD64((R(12)));
    { uint64_t a_ = LD64((R(6)+0x20ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af2b91; }
    goto L_1af2abe;
L_1af2abe:
    goto L_1af2ac0;
L_1af2ac0:
    R(10) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2b85; }
    goto L_1af2acd;
L_1af2acd:
    R(7) = (uint32_t)(LD32((R(6)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af2b85; }
    goto L_1af2ad9;
L_1af2ad9:
    goto L_1af2ae0;
L_1af2ae0:
    R(9) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af2b7a; }
    goto L_1af2af1;
L_1af2af1:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    goto L_1af2b00;
L_1af2b00:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x1_ = XLD((R(8)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(3)+R(2)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xf60ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1af2b6e; }
    goto L_1af2b35;
L_1af2b35:
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(8)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(8)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(8)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(8)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(10)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(10)+0x44ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1af2b6e;
L_1af2b6e:
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af2b78ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af2b00; }
    goto L_1af2b7a;
L_1af2b7a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af2b7full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af2ae0; }
    goto L_1af2b85;
L_1af2b85:
    R(6) = R(10);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af2b8bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af2ac0; }
    goto L_1af2b91;
L_1af2b91:
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af2b99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af2ab0; }
    goto L_1af2b9f;
L_1af2b9f:
    R(11) = (uint32_t)(LDS32((R(5)+0xfbcull)));
    R(2) = LDS64((R(5)+0xfb0ull));
    R(13) = LDS64((R(4)+0x3020ull));
    goto L_1af2bb5;
L_1af2bb5:
    R(8) = (uint32_t)(LDS32((R(5)+0xfb8ull)));
    R(0) = (R(5)+0xf50ull);
    R(1) = LDS64((R(5)+0xf40ull));
    R(9) = (R(5)+0xe10ull);
    STS8((R(4)+0x38ull), 0x1ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xf60ull);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x1af2bf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b06df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(5)+0xfb8ull), R(15));
    goto L_1af2c00;
L_1af2c00:
    R(0) = (uint32_t)(LDS32((R(5)+0x1d24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2c44; }
    goto L_1af2c0d;
L_1af2c0d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1af2c44; }
    goto L_1af2c11;
L_1af2c11:
    R(3) = LDS64((R(5)+0x1d18ull));
    R(0) = (R(5)+0x1510ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af2c2d; }
    goto L_1af2c24;
L_1af2c24:
    STS8((R(5)+0x1d10ull), (uint64_t)(uint8_t)R(15));
    goto L_1af2c44;
L_1af2c2d:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2c44; }
    goto L_1af2c32;
L_1af2c32:
    R(4) -= 8; STS64(R(4), 0x1af2c37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1af2c44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1af2c44;
L_1af2c44:
    R(0) = 0x1d3b430ull;
    STS64((R(5)+0x90ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x2e44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2e14; }
    goto L_1af2c63;
L_1af2c63:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1af2e14; }
    goto L_1af2c6b;
L_1af2c6b:
    R(3) = LDS64((R(5)+0x2e38ull));
    R(0) = (R(5)+0x1d30ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2e14; }
    goto L_1af2c82;
L_1af2c82:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2e14; }
    goto L_1af2c8b;
L_1af2c8b:
    R(4) -= 8; STS64(R(4), 0x1af2c90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1af2c9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1af2e14;
L_1af2ca2:
    x4_ = x13_;
    XSTS((R(5)+0xffffffffffffffa0ull), x7_, 16);
    x_ADDPS(&x4_, x13_);
    x3_ = x13_;
    x_SHUFPS(&x3_, x13_, 255);
    x_ADDPS(&x14_, x11_);
    x_ANDPS(&x13_, XLDS(0x1d3c430ull, 16));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x4_;
    x_MULPS(&x3_, x4_);
    x_SHUFPS(&x1_, x4_, 0);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x3_, XLDS(0x1d3c420ull, 16));
    XSTS((R(5)+0xfffffffffffffff0ull), x14_, 16);
    x_SUBPS(&x10_, x3_);
    x0_ = x3_;
    x2_ = x3_;
    x_ANDPS(&x10_, XLDS(0x1d3c430ull, 16));
    x_SHUFPS(&x0_, x10_, 219);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, x13_);
    x_SHUFPS(&x4_, x4_, 170);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_SHUFPS(&x2_, x10_, 227);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x4_, x13_);
    x_SHUFPS(&x3_, x10_, 199);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x4_, x3_);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLDS(0x1f6d9acull, 4);
    XSTS((R(5)+0x2f48ull), x0_, 4);
    x1_ = XLDS((R(5)+0x2f48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x11_);
    XSTS((R(5)+0xffffffffffffff90ull), x4_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    { uint64_t a_ = LD8((R(14)+0x3eull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af2e14; }
    goto L_1af2d61;
L_1af2d61:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    R(12) = (uint32_t)(LD8((R(6)+R(14)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+R(14)+0x38ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(0) = (R(5)+0xfffffffffffffff0ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0x190ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(1) = (R(14)+0x40ull);
    STS64((R(4)+0x20ull), R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (R(4)+0x60ull);
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1af2dceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b0be60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+R(14)+0x1c0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af2df7; }
    goto L_1af2dd9;
L_1af2dd9:
    { uint64_t a_ = LD8((R(14)+0x3eull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(14)+0x3eull), r_);
    }
    R(1) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(1)+R(14)+0x38ull)));
    ST8((R(1)+R(14)+0x38ull), (uint64_t)(uint8_t)R(12));
    ST8((R(6)+R(14)+0x38ull), (uint64_t)(uint8_t)R(0));
    goto L_1af2e03;
L_1af2df7:
    x0_ = XLDS((R(4)+0x50ull), 16);
    XST((R(14)+R(7)*4+0x20ull), x0_, 4);
    goto L_1af2e03;
L_1af2e03:
    R(0) = (uint32_t)(LD8((R(14)+0x3eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af2e0eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af2d61; }
    goto L_1af2e14;
L_1af2e14:
    R(2) = LDS64((R(5)+0x2f50ull));
    R(0) = (R(5)+0xffffffffffffffe0ull);
    R(9) = (R(5)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x70ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1af2e34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b07220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x2ff0ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1af2e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1af2e90:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x50ull));
    x1_ = XLD((R(2)+0x4ull), 4);
    x4_ = XLD((R(8)+0x10ull), 16);
    x_ANDPS(&x4_, XLDS(0x1d3c430ull, 16));
    x0_ = XLD((R(0)), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x5_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x10ull), x6_, 16);
    x6_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)), x7_, 16);
    x7_ = XLD((R(9)+0x10ull), 16);
    x_ANDPS(&x7_, XLDS(0x1d3c430ull, 16));
    x_SUBPS(&x4_, x7_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SHUFPS(&x5_, x5_, 0);
    x_ADDPS(&x5_, x6_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x0_, x5_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af2fac; }
    goto L_1af2f2c;
L_1af2f2c:
    R(1) = LDS64((R(4)+0x60ull));
    x0_ = XLDS(0x1f6d8c8ull, 4);
    x_SQRTPS(&x3_, x2_);
    R(0) = (uint32_t)(LD32((R(1)+0x1000ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x1000ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x2_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(4)+0x50ull), x0_, 4);
    x1_ = x3_;
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x1_, x0_, 2);
    x_DIVPS(&x4_, x3_);
    x0_ = x1_;
    x_SUBPS(&x3_, x5_);
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x2_, x1_);
    x_ORPS(&x0_, x2_);
    XST((R(2)), x0_, 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x7_);
    XST((R(2)+0x10ull), x0_, 16);
    XST((R(2)+0xcull), x3_, 4);
    ST32((R(2)+0x34ull), 0xffffffffull);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1af2fac:
    x6_ = XLDS((R(4)+0x10ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1af2fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1af2fc0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = R(1);
    R(1) = LDS64((R(4)+0x178ull));
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    ST8((R(1)), 0x0ull);
    x0_ = XLD((R(2)), 16);
    x2_ = XLD((R(8)), 16);
    x1_ = XLD((R(9)), 16);
    x4_ = x2_;
    x11_ = XLD((R(10)), 16);
    x_SUBPS(&x4_, x0_);
    x5_ = x1_;
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x3_ = x1_;
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x_SUBPS(&x5_, x0_);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x_SUBPS(&x3_, x2_);
    x12_ = x11_;
    x_SUBPS(&x12_, x0_);
    XSTS((R(4)+0x40ull), x4_, 16);
    x13_ = x11_;
    x_SUBPS(&x11_, x1_);
    x_SUBPS(&x13_, x2_);
    XSTS((R(4)+0x80ull), x5_, 16);
    XSTS((R(4)+0x60ull), x3_, 16);
    x0_ = x12_;
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x5_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 177);
    x_ADDPS(&x8_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x4_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x_ADDPS(&x7_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x5_);
    x10_ = x1_;
    x_SHUFPS(&x10_, x1_, 177);
    x_ADDPS(&x10_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x5_);
    XSTS((R(4)+0x20ull), x3_, 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x2_, 16);
    x15_ = x1_;
    x_SHUFPS(&x15_, x1_, 177);
    x_ADDPS(&x15_, x1_);
    x0_ = x2_;
    x1_ = x5_;
    x_SUBPS(&x0_, x15_);
    x_SHUFPS(&x1_, x5_, 201);
    x14_ = x5_;
    x9_ = x3_;
    x_SHUFPS(&x14_, x5_, 210);
    x_SUBPS(&x9_, x10_);
    x3_ = x13_;
    x2_ = x11_;
    x_SHUFPS(&x2_, x11_, 201);
    x5_ = x12_;
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 201);
    x4_ = x13_;
    x_MULPS(&x14_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    XSTS((R(4)+0x10ull), x0_, 16);
    x_SHUFPS(&x4_, x13_, 201);
    x_SUBPS(&x14_, x1_);
    x_SHUFPS(&x3_, x13_, 210);
    x_SHUFPS(&x5_, x12_, 210);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 210);
    x0_ = x4_;
    x_MULPS(&x0_, x1_);
    XSTS((R(4)), x0_, 16);
    x0_ = x3_;
    x6_ = XLDS((R(4)), 16);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x10ull), 16);
    XSTS((R(4)), x6_, 16);
    x_XORPS(&x6_, x6_);
    x_MULPS(&x5_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x8_;
    x_CMPPS(&x0_, x6_, 1);
    XSTS((R(4)+0x70ull), x1_, 16);
    x_SUBPS(&x2_, x5_);
    x1_ = x7_;
    x_CMPPS(&x1_, x6_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af321a; }
    goto L_1af31e1;
L_1af31e1:
    R(0) = LDS64((R(4)+0x170ull));
    { uint64_t a_ = LDS8((R(4)+0x160ull)), b_ = 0x28ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULPS(&x12_, x12_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(0) = LDS64((R(4)+0x168ull));
    x0_ = XLD((R(2)), 16);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 78);
    XST((R(0)), x0_, 16);
    x_ADDPS(&x1_, x12_);
    goto L_1af34dc;
L_1af321a:
    x4_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x6_;
    x1_ = x4_;
    x_CMPPS(&x1_, x10_, 2);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af3274; }
    goto L_1af323a;
L_1af323a:
    R(0) = LDS64((R(4)+0x170ull));
    { uint64_t a_ = LDS8((R(4)+0x160ull)), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULPS(&x13_, x13_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(0) = LDS64((R(4)+0x168ull));
    x0_ = XLD((R(8)), 16);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 78);
    XST((R(0)), x0_, 16);
    x_ADDPS(&x1_, x13_);
    goto L_1af34dc;
L_1af3274:
    x3_ = XLDS((R(4)+0x30ull), 16);
    x0_ = x6_;
    x1_ = x3_;
    x_CMPPS(&x1_, x15_, 2);
    x_CMPPS(&x0_, x15_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af32ce; }
    goto L_1af3294;
L_1af3294:
    R(0) = LDS64((R(4)+0x170ull));
    { uint64_t a_ = LDS8((R(4)+0x160ull)), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULPS(&x11_, x11_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(0) = LDS64((R(4)+0x168ull));
    x0_ = XLD((R(9)), 16);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 78);
    XST((R(0)), x0_, 16);
    x_ADDPS(&x1_, x11_);
    goto L_1af34dc;
L_1af32ce:
    x_MULPS(&x2_, x14_);
    x1_ = x10_;
    x_CMPPS(&x1_, x6_, 1);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x6_;
    x_CMPPS(&x0_, x8_, 2);
    x_ANDPS(&x1_, x0_);
    x_CMPPS(&x2_, x6_, 1);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af335c; }
    goto L_1af3308;
L_1af3308:
    R(0) = LDS64((R(4)+0x170ull));
    x0_ = x8_;
    R(1) = (uint32_t)(LDS8((R(4)+0x160ull)));
    x_SUBPS(&x0_, x10_);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(0) = LDS64((R(4)+0x168ull));
    x_DIVPS(&x8_, x0_);
    x0_ = XLD((R(10)), 16);
    x_MULPS(&x8_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x8_, XLD((R(2)), 16));
    x_SUBPS(&x0_, x8_);
    XST((R(0)), x8_, 16);
    x_MULPS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    goto L_1af34dc;
L_1af335c:
    x1_ = XLDS((R(4)), 16);
    x_MULPS(&x1_, x14_);
    x_CMPPS(&x10_, x4_, 2);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x15_;
    x_CMPPS(&x0_, x3_, 2);
    x_ANDPS(&x0_, x10_);
    x_CMPPS(&x1_, x6_, 1);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af33ed; }
    goto L_1af3398;
L_1af3398:
    x0_ = XLDS((R(4)+0x50ull), 16);
    R(0) = LDS64((R(4)+0x170ull));
    x_ADDPS(&x0_, x9_);
    R(1) = (uint32_t)(LDS8((R(4)+0x160ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(0) = LDS64((R(4)+0x168ull));
    x_DIVPS(&x9_, x0_);
    x0_ = XLD((R(10)), 16);
    x_MULPS(&x9_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x9_, XLD((R(8)), 16));
    x_SUBPS(&x0_, x9_);
    XST((R(0)), x9_, 16);
    x_MULPS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    goto L_1af34dc;
L_1af33ed:
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x1_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x15_;
    x_CMPPS(&x0_, x6_, 1);
    x_CMPPS(&x1_, x6_, 1);
    x_CMPPS(&x6_, x7_, 2);
    x_ANDPS(&x0_, x6_);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0x170ull));
    if (CC_NE(&F)) { goto L_1af3476; }
    goto L_1af3430;
L_1af3430:
    R(1) = (uint32_t)(LDS8((R(4)+0x160ull)));
    x0_ = x7_;
    x_SUBPS(&x0_, x15_);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    R(0) = LDS64((R(4)+0x168ull));
    x_DIVPS(&x7_, x0_);
    x0_ = XLD((R(10)), 16);
    x_MULPS(&x7_, XLDS((R(4)+0x80ull), 16));
    x_ADDPS(&x7_, XLD((R(2)), 16));
    x_SUBPS(&x0_, x7_);
    XST((R(0)), x7_, 16);
    x_MULPS(&x0_, x0_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    goto L_1af34dc;
L_1af3476:
    ST8((R(0)), 0x1ull);
    x0_ = x14_;
    R(0) = LDS64((R(4)+0x168ull));
    x_MULPS(&x0_, x14_);
    ST8((R(1)), 0x1ull);
    x4_ = XLD((R(10)), 16);
    x1_ = XLD((R(2)), 16);
    x_SUBPS(&x1_, x4_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x_DIVPS(&x2_, x0_);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x4_, x2_);
    x_MULPS(&x2_, x2_);
    x1_ = x2_;
    XST((R(0)), x4_, 16);
    x_SHUFPS(&x1_, x2_, 78);
    x_ADDPS(&x1_, x2_);
    goto L_1af34dc;
L_1af34dc:
    R(11) = (R(4)+0x138ull);
    x0_ = x1_;
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1af3530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1af3530:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff38ull);
    { uint64_t a_ = R(4), b_ = 0x1c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)), 16);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)), 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)), 16);
    x_SUBPS(&x9_, x11_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(2)), 16);
    x_SUBPS(&x4_, x11_);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    R(0) = LD64((R(5)+0xf0ull));
    x3_ = x9_;
    ST32((R(5)+0xd0ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0xd0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x12_;
    x_SUBPS(&x0_, XLD((R(1)), 16));
    x_MULPS(&x3_, x9_);
    ST32((R(5)+0xf0ull), 0x3f800000ull);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(0)), 16);
    x10_ = x0_;
    x_SUBPS(&x0_, XLD((R(9)), 16));
    x_SUBPS(&x10_, x11_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 210);
    x1_ = x10_;
    x_SHUFPS(&x1_, x10_, 201);
    x8_ = x10_;
    x_MULPS(&x1_, x0_);
    x2_ = x10_;
    x_SHUFPS(&x8_, x10_, 210);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x2_, x9_);
    x_SUBPS(&x8_, x1_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x3_;
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x8_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x13_ = x8_;
    x_MULPS(&x13_, x4_);
    x_UNPCKLPS(&x1_, x0_);
    x6_ = x1_;
    x_UNPCKHPS(&x3_, x0_);
    x0_ = x2_;
    x_UNPCKHPS(&x2_, x13_);
    x_UNPCKLPS(&x3_, x2_);
    x_UNPCKLPS(&x0_, x13_);
    x_UNPCKHPS(&x6_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x_ADDPS(&x6_, x1_);
    x_ADDPS(&x6_, x3_);
    x2_ = x6_;
    x1_ = x6_;
    x5_ = x6_;
    x_SHUFPS(&x2_, x6_, 0);
    x_SHUFPS(&x1_, x6_, 85);
    x_SHUFPS(&x5_, x6_, 170);
    XSTS((R(4)+0x10ull), x2_, 16);
    XSTS((R(4)), x1_, 16);
    x_SHUFPS(&x6_, x6_, 255);
    x4_ = XLD((R(5)+0xf0ull), 4);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x7_ = x6_;
    x1_ = x5_;
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x7_, x6_);
    x_SUBPS(&x1_, x0_);
    x0_ = x12_;
    x_SUBPS(&x0_, x11_);
    XSTS((R(4)+0x70ull), x7_, 16);
    x_DIVPS(&x4_, x1_);
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x20ull), x4_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x14_ = x1_;
    x_SHUFPS(&x14_, x1_, 177);
    x_ADDPS(&x14_, x1_);
    x0_ = x14_;
    x11_ = x14_;
    x_MULPS(&x0_, x6_);
    x_MULPS(&x11_, x14_);
    x_CMPPS(&x0_, x15_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    XST((R(5)+0xffffffffffffff80ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af388f; }
    goto L_1af3712;
L_1af3712:
    x2_ = x13_;
    ST32((R(5)+0xf0ull), 0x3f800000ull);
    x_SHUFPS(&x2_, x13_, 78);
    x0_ = x8_;
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x2_, x13_);
    ST32((R(5)+0xd0ull), 0x34000000ull);
    x13_ = XLD((R(5)+0xf0ull), 4);
    x_SHUFPS(&x13_, x13_, 0);
    ST32((R(5)+0xf0ull), 0x34000000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_DIVPS(&x13_, x0_);
    x0_ = x15_;
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x13_, x0_);
    x2_ = x13_;
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x2_, XLD((R(1)), 16));
    x_SUBPS(&x2_, XLD((R(8)), 16));
    x0_ = x2_;
    x_MULPS(&x2_, x10_);
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x7_ = x0_;
    x_ADDPS(&x3_, x1_);
    x_SHUFPS(&x7_, x0_, 177);
    x_ADDPS(&x7_, x0_);
    x11_ = x3_;
    x_MULPS(&x3_, XLDS((R(4)), 16));
    x0_ = x7_;
    x_MULPS(&x11_, x5_);
    x_MULPS(&x0_, XLDS((R(4)), 16));
    x_MULPS(&x7_, XLDS((R(4)+0x10ull), 16));
    x_SUBPS(&x11_, x0_);
    x0_ = XLD((R(5)+0xf0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x3_);
    ST32((R(5)+0xf0ull), 0x3f800000ull);
    x2_ = XLD((R(5)+0xf0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x11_, x4_);
    x_MULPS(&x7_, x4_);
    x4_ = x15_;
    x_SUBPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xd0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x2_, x0_);
    x1_ = x7_;
    x3_ = x7_;
    x_ADDPS(&x1_, x11_);
    x0_ = x4_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x3_, x2_, 2);
    x_ANDPS(&x3_, x0_);
    x0_ = x11_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x2_, 1);
    x_CMPPS(&x4_, x11_, 2);
    x_ANDPS(&x0_, x4_);
    x_ANDPS(&x3_, x1_);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af3885; }
    goto L_1af385c;
L_1af385c:
    R(0) = LD64((R(5)+0xf8ull));
    x0_ = x15_;
    XST((R(0)), x13_, 16);
    R(0) = LD64((R(5)+0x100ull));
    XST((R(0)), x11_, 16);
    R(0) = LD64((R(5)+0x108ull));
    XST((R(0)), x7_, 16);
    goto L_1af3edb;
L_1af3885:
    x7_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    goto L_1af388f;
L_1af388f:
    x_UNPCKLPS(&x5_, XLDS((R(4)+0x10ull), 16));
    x4_ = XLD((R(1)), 16);
    x_MULPS(&x6_, x8_);
    ST32((R(5)+0xf0ull), 0x34000000ull);
    x_MULPS(&x14_, x8_);
    x8_ = XLD((R(8)), 16);
    x_SUBPS(&x4_, x6_);
    x_SUBPS(&x12_, x14_);
    x_SUBPS(&x4_, XLD((R(8)), 16));
    x_SUBPS(&x12_, x8_);
    x3_ = x4_;
    x_MULPS(&x4_, x10_);
    x_MULPS(&x3_, x9_);
    x0_ = x12_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x12_, x10_);
    x1_ = x3_;
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x3_, x0_);
    x2_ = x1_;
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x12_);
    x_UNPCKLPS(&x0_, x12_);
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKLPS(&x3_, x4_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x3_);
    x3_ = x15_;
    x_MULPS(&x5_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_MULPS(&x0_, XLDS((R(4)), 16));
    x_SUBPS(&x5_, x0_);
    x_MULPS(&x5_, XLDS((R(4)+0x20ull), 16));
    x0_ = x5_;
    x6_ = x5_;
    x_SHUFPS(&x0_, x5_, 255);
    x13_ = x5_;
    XSTS((R(4)+0x20ull), x0_, 16);
    x14_ = x5_;
    x0_ = XLD((R(5)+0xf0ull), 4);
    x1_ = x5_;
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x3_, x0_);
    x_SHUFPS(&x1_, x5_, 136);
    x_SHUFPS(&x6_, x5_, 0);
    x_SHUFPS(&x13_, x5_, 85);
    x_SHUFPS(&x14_, x5_, 170);
    x_SHUFPS(&x5_, x5_, 221);
    x4_ = x5_;
    ST32((R(5)+0xf0ull), 0x3f800000ull);
    x2_ = XLD((R(5)+0xf0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x6_, 16);
    x0_ = x3_;
    XST((R(5)+0xfffffffffffffff0ull), x13_, 16);
    x_CMPPS(&x0_, x5_, 2);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x10ull), x14_, 16);
    x_CMPPS(&x3_, x1_, 2);
    x_CMPPS(&x4_, x2_, 2);
    x_ANDPS(&x4_, x0_);
    x0_ = x1_;
    x_CMPPS(&x0_, x2_, 2);
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x5_, x2_, 1);
    x_ANDPS(&x4_, x5_);
    x_ANDPS(&x4_, x0_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 0);
    x_SHUFPS(&x4_, x4_, 85);
    x0_ = x4_;
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_ANDPS(&x0_, x1_);
    XST((R(5)), x4_, 16);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af3a28; }
    goto L_1af39c6;
L_1af39c6:
    R(0) = LD64((R(5)+0xf8ull));
    x3_ = x7_;
    x_CMPPS(&x3_, x11_, 1);
    x0_ = x3_;
    x2_ = x3_;
    x_ANDNPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x1_ = x3_;
    x_ANDNPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_ANDNPS(&x2_, x14_);
    XST((R(0)), x0_, 16);
    x0_ = x3_;
    R(0) = LD64((R(5)+0x100ull));
    x_ANDPS(&x0_, x6_);
    x_ORPS(&x2_, x0_);
    x0_ = x3_;
    x_ANDPS(&x0_, x13_);
    x_ORPS(&x1_, x0_);
    x0_ = x3_;
    XST((R(0)), x2_, 16);
    x_ANDNPS(&x0_, x11_);
    R(0) = LD64((R(5)+0x108ull));
    x_ANDPS(&x3_, x7_);
    x_ORPS(&x0_, x3_);
    XST((R(0)), x1_, 16);
    goto L_1af3edb;
L_1af3a28:
    x1_ = XLDS((R(4)+0x30ull), 16);
    x13_ = x9_;
    x3_ = XLD((R(1)), 16);
    x6_ = x1_;
    x4_ = XLDS((R(4)+0x40ull), 16);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 85);
    x5_ = x9_;
    x_SHUFPS(&x6_, x1_, 0);
    x11_ = x8_;
    x_UNPCKLPS(&x11_, x8_);
    x15_ = x8_;
    x_UNPCKHPS(&x15_, x8_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x12_ = x11_;
    x_UNPCKLPS(&x13_, x10_);
    x_UNPCKHPS(&x5_, x10_);
    x14_ = x13_;
    x10_ = x2_;
    ST32((R(5)+0xf0ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0xf0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x10ull), x0_, 16);
    x0_ = XLDS(0x1f6da9cull, 4);
    XST((R(5)+0xd0ull), x0_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x1_ = x3_;
    XSTS((R(4)), x0_, 16);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKHPS(&x14_, x0_);
    x_UNPCKLPS(&x13_, x0_);
    x_UNPCKHPS(&x4_, x9_);
    x9_ = x14_;
    x_UNPCKLPS(&x5_, x4_);
    x4_ = XLD((R(9)), 16);
    x_SHUFPS(&x1_, x3_, 0);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x8_);
    x_UNPCKHPS(&x12_, x0_);
    x_UNPCKLPS(&x11_, x0_);
    x_SUBPS(&x10_, x12_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_MULPS(&x0_, x0_);
    ST32((R(5)+0xf0ull), 0x34000000ull);
    x_UNPCKHPS(&x4_, x8_);
    x8_ = x14_;
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x_MULPS(&x9_, x7_);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x_UNPCKLPS(&x15_, x4_);
    x4_ = x1_;
    x_MULPS(&x8_, x14_);
    XSTS((R(4)+0x50ull), x7_, 16);
    x_SUBPS(&x4_, x11_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x5_;
    x_MULPS(&x1_, x5_);
    x7_ = x10_;
    x_MULPS(&x7_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x8_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    x0_ = x13_;
    XST((R(5)+0xffffffffffffff90ull), x6_, 16);
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x3_, x15_);
    XSTS((R(4)+0x40ull), x5_, 16);
    x_ADDPS(&x8_, x1_);
    x1_ = x5_;
    x_MULPS(&x1_, XLDS((R(4)), 16));
    x_ADDPS(&x9_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x10_, x14_);
    ST32((R(5)+0xd8ull), 0x3f800000ull);
    x6_ = x2_;
    x_MULPS(&x4_, x13_);
    ST32((R(5)+0xe0ull), 0x3f800000ull);
    x_SHUFPS(&x6_, x2_, 177);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x6_, x2_);
    x1_ = x3_;
    x_MULPS(&x3_, x5_);
    x_MULPS(&x1_, XLDS((R(4)), 16));
    x_ADDPS(&x10_, x4_);
    x5_ = x8_;
    x2_ = x6_;
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x7_, x1_);
    x_XORPS(&x1_, x1_);
    x_CMPPS(&x5_, x1_, 0);
    x_ADDPS(&x10_, x3_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xf0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x3_ = x2_;
    x4_ = x2_;
    x_CMPPS(&x4_, x0_, 2);
    x_CMPPS(&x3_, x1_, 0);
    x1_ = x10_;
    x0_ = x7_;
    x_MULPS(&x0_, x8_);
    x_MULPS(&x1_, x9_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_ANDPS(&x0_, x3_);
    x_DIVPS(&x1_, x2_);
    x2_ = x3_;
    x3_ = XLDS((R(4)+0x10ull), 16);
    x_ANDNPS(&x2_, x1_);
    x1_ = x4_;
    x_ORPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_MINPS(&x2_, x3_);
    x_MAXPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xd0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x1_, x2_);
    x_ANDPS(&x0_, x4_);
    x2_ = x6_;
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xd8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x8_);
    x_MULPS(&x1_, x9_);
    x8_ = x5_;
    x_ADDPS(&x1_, x10_);
    x_XORPS(&x10_, x10_);
    x_CMPPS(&x2_, x10_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x0_, x5_);
    x_ANDNPS(&x8_, x1_);
    x_ORPS(&x8_, x0_);
    x0_ = XLD((R(5)+0xe0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x6_);
    x_MINPS(&x8_, x3_);
    x_MAXPS(&x8_, x10_);
    x1_ = x8_;
    x_MULPS(&x1_, x9_);
    x9_ = x2_;
    x_SUBPS(&x1_, x7_);
    x_MULPS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x9_, x1_);
    x_ORPS(&x9_, x0_);
    x0_ = x8_;
    x_MINPS(&x9_, x3_);
    x_MULPS(&x0_, x13_);
    x_MAXPS(&x9_, x10_);
    x_ADDPS(&x0_, x11_);
    x2_ = x9_;
    x_MULPS(&x2_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x1_ = x9_;
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x4_ = x9_;
    x_MULPS(&x4_, XLDS((R(4)), 16));
    x6_ = x8_;
    x_ADDPS(&x2_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_ADDPS(&x1_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_SHUFPS(&x6_, x8_, 85);
    x_ADDPS(&x4_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_SUBPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x14_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x0_, x12_);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x0_, x15_);
    x_SUBPS(&x4_, x0_);
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x4_, x1_);
    x_ADDPS(&x4_, x2_);
    x3_ = x4_;
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 85);
    x_SHUFPS(&x3_, x4_, 0);
    x5_ = x2_;
    x_SHUFPS(&x4_, x4_, 170);
    x7_ = x3_;
    x_CMPPS(&x5_, x4_, 1);
    x1_ = x5_;
    x0_ = x3_;
    x_CMPPS(&x0_, x2_, 1);
    x_ANDNPS(&x1_, x4_);
    x_CMPPS(&x7_, x4_, 1);
    x_ANDPS(&x7_, x0_);
    x0_ = x5_;
    x_ANDPS(&x0_, x2_);
    x11_ = x7_;
    x_ORPS(&x1_, x0_);
    x2_ = x5_;
    x_ANDNPS(&x11_, x1_);
    x0_ = x7_;
    x_ANDPS(&x0_, x3_);
    x1_ = x12_;
    x_SUBPS(&x1_, x6_);
    x_ORPS(&x11_, x0_);
    x0_ = x8_;
    x13_ = x7_;
    x_SHUFPS(&x0_, x8_, 0);
    x_ANDPS(&x0_, x7_);
    x_SHUFPS(&x8_, x8_, 170);
    x_ANDPS(&x1_, x5_);
    x_ANDNPS(&x13_, x1_);
    x1_ = x5_;
    x_ORPS(&x13_, x0_);
    x_ANDNPS(&x1_, x8_);
    x0_ = x5_;
    x_ANDPS(&x0_, x6_);
    x6_ = x7_;
    x_ORPS(&x1_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 170);
    x_ANDNPS(&x6_, x1_);
    x1_ = x9_;
    x_ANDNPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SHUFPS(&x1_, x9_, 85);
    x_ANDPS(&x1_, x5_);
    x_SHUFPS(&x9_, x9_, 0);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    x5_ = x7_;
    x_ANDPS(&x9_, x7_);
    x_ANDNPS(&x5_, x2_);
    x_ORPS(&x5_, x9_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af3e4a; }
    goto L_1af3de7;
L_1af3de7:
    R(0) = LD64((R(5)+0xf8ull));
    x3_ = XLDS((R(4)+0x70ull), 16);
    x_CMPPS(&x3_, x11_, 1);
    x1_ = x3_;
    x2_ = x3_;
    x_ANDNPS(&x1_, x5_);
    x0_ = x3_;
    x_ANDPS(&x0_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_ANDNPS(&x2_, x13_);
    XST((R(0)), x1_, 16);
    x_ORPS(&x2_, x0_);
    R(0) = LD64((R(5)+0x100ull));
    x1_ = x3_;
    x0_ = x3_;
    x_ANDNPS(&x1_, x6_);
    x_ANDPS(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ORPS(&x1_, x0_);
    x0_ = x3_;
    x_ANDPS(&x3_, XLDS((R(4)+0x70ull), 16));
    x_ANDNPS(&x0_, x11_);
    XST((R(0)), x2_, 16);
    x_ORPS(&x0_, x3_);
    R(0) = LD64((R(5)+0x108ull));
    XST((R(0)), x1_, 16);
    goto L_1af3edb;
L_1af3e4a:
    x0_ = XLD((R(5)), 16);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0xf8ull));
    if (CC_NE(&F)) { goto L_1af3ebf; }
    goto L_1af3e5d;
L_1af3e5d:
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_CMPPS(&x3_, x11_, 1);
    x1_ = x3_;
    x0_ = x3_;
    x_ANDPS(&x0_, x12_);
    x_ANDNPS(&x1_, x5_);
    x_ORPS(&x1_, x0_);
    x2_ = x3_;
    XST((R(0)), x1_, 16);
    x0_ = x3_;
    x_ANDPS(&x0_, XLD((R(5)+0x10ull), 16));
    x1_ = x3_;
    R(0) = LD64((R(5)+0x100ull));
    x_ANDNPS(&x2_, x13_);
    x_ORPS(&x2_, x0_);
    x_ANDNPS(&x1_, x6_);
    x0_ = x3_;
    x_ANDPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_ORPS(&x1_, x0_);
    XST((R(0)), x2_, 16);
    R(0) = LD64((R(5)+0x108ull));
    x0_ = x3_;
    x_ANDPS(&x3_, XLD((R(5)+0xffffffffffffff80ull), 16));
    x_ANDNPS(&x0_, x11_);
    x_ORPS(&x0_, x3_);
    XST((R(0)), x1_, 16);
    goto L_1af3edb;
L_1af3ebf:
    XST((R(0)), x5_, 16);
    x0_ = x11_;
    R(0) = LD64((R(5)+0x100ull));
    XST((R(0)), x13_, 16);
    R(0) = LD64((R(5)+0x108ull));
    XST((R(0)), x6_, 16);
    goto L_1af3edb;
L_1af3edb:
    R(11) = (R(4)+0x1c0ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1af3f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_1af3f20:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af3f56; }
    goto L_1af3f25;
L_1af3f25:
    R(10) = LDS64((R(4)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1af3f30;
L_1af3f30:
    R(0) = (uint32_t)(LD8((R(2))));
    R(10) = (R(10)+0x10ull);
    R(2) = (R(2)+0x1ull);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x0_, XLDS(0x1d3c430ull, 16));
    XST((R(10)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; rt_loop_tick(c, 0x1af3f54ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  } goto L_1af3f30; }
    goto L_1af3f56;
L_1af3f56:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_1af3f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1af3f60:
    R(11) = LD64((R(1)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af3fbc; }
    goto L_1af3f69;
L_1af3f69:
    R(10) = LDS64((R(4)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1af3f71;
L_1af3f71:
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    x2_ = XLD((R(9)+R(1)*4), 16);
    x_ANDPS(&x2_, XLDS(0x1d3c430ull, 16));
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 0);
    x_MULPS(&x1_, XLD((R(11)+0x30ull), 16));
    x_SHUFPS(&x0_, x2_, 85);
    x_MULPS(&x0_, XLD((R(11)+0x40ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(11)+0x50ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    XST((R(10)), x1_, 16);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1af3fbaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1af3f71; }
    goto L_1af3fbc;
L_1af3fbc:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1af3fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1af3fc0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af400a; }
    goto L_1af3fc5;
L_1af3fc5:
    R(10) = LDS64((R(4)+0x28ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1af3fd0;
L_1af3fd0:
    R(0) = (uint32_t)(LD8((R(2))));
    x_XORPS(&x1_, x1_);
    R(10) = (R(10)+0x10ull);
    R(2) = (R(2)+0x1ull);
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    x2_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    x3_ = XLD((R(9)+R(1)*4), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(10)+0xfffffffffffffff0ull), x3_, 16);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1af4008ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1af3fd0; }
    goto L_1af400a;
L_1af400a:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1af4010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1af4010:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = R(8);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    if (CC_E(&F)) { goto L_1af409f; }
    goto L_1af405f;
L_1af405f:
    R(0) = LDS64((R(4)+0x110ull));
    x6_ = XLD((R(8)), 4);
    x7_ = XLD((R(8)+0x4ull), 4);
    x8_ = XLD((R(8)+0x8ull), 4);
    x12_ = XLD((R(0)), 4);
    x13_ = XLD((R(0)+0x4ull), 4);
    x14_ = XLD((R(0)+0x8ull), 4);
    x9_ = XLD((R(9)), 4);
    x10_ = XLD((R(9)+0x4ull), 4);
    x11_ = XLD((R(9)+0x8ull), 4);
    goto L_1af427c;
L_1af409f:
    R(2) = LD64((R(1)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)), 4);
    x1_ = x4_;
    x8_ = XLD((R(0)+0x8ull), 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(2)+0x4ull), 4));
    x3_ = x5_;
    { uint64_t a_ = LD8((R(2)+0x48ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_MULSS(&x3_, XLD((R(2)), 4));
    x0_ = x4_;
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x_MULSS(&x4_, XLD((R(2)+0x14ull), 4));
    x7_ = x8_;
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x6_ = x8_;
    R(0) = (uint32_t)((R(8)+0x1ull));
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    R(0) = (R(0)+R(0)*2);
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x_ADDSS(&x5_, x4_);
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x5_, x8_);
    x8_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x2_, x7_);
    x7_ = x8_;
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x3_, x6_);
    x6_ = x8_;
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x6_, XLD((R(2)+0x18ull), 4));
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x28ull), x5_, 4);
    x5_ = XLD((R(9)), 4);
    XSTS((R(4)+0x24ull), x2_, 4);
    x4_ = x5_;
    x_MULSS(&x4_, XLD((R(2)), 4));
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x2_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x5_, x8_);
    XST((R(4)+R(0)*4+0x20ull), x4_, 4);
    XST((R(4)+R(0)*4+0x24ull), x3_, 4);
    XST((R(4)+R(0)*4+0x28ull), x5_, 4);
    R(0) = LDS64((R(4)+0x110ull));
    x2_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)), 4);
    x0_ = x2_;
    x8_ = XLD((R(0)+0x8ull), 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x4_ = x5_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x3_ = x5_;
    x_MULSS(&x4_, XLD((R(2)), 4));
    x6_ = x8_;
    x_MULSS(&x3_, XLD((R(2)+0x4ull), 4));
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x7_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x8ull), 4));
    R(0) = (uint32_t)(0x2ull);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x3_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_ADDSS(&x5_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    XST((R(4)+R(1)*4+0x20ull), x4_, 4);
    x_ADDSS(&x5_, x8_);
    XST((R(4)+R(1)*4+0x24ull), x3_, 4);
    XST((R(4)+R(1)*4+0x28ull), x5_, 4);
    x14_ = XLDS((R(4)+0x40ull), 4);
    x13_ = XLDS((R(4)+0x3cull), 4);
    x12_ = XLDS((R(4)+0x38ull), 4);
    x11_ = XLDS((R(4)+0x34ull), 4);
    x10_ = XLDS((R(4)+0x30ull), 4);
    x9_ = XLDS((R(4)+0x2cull), 4);
    x8_ = XLDS((R(4)+0x28ull), 4);
    x7_ = XLDS((R(4)+0x24ull), 4);
    x6_ = XLDS((R(4)+0x20ull), 4);
    goto L_1af427c;
L_1af427c:
    R(1) = LD64((R(3)+0x18ull));
    R(6) = (uint32_t)(LD32((R(10)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af428f; }
    goto L_1af4289;
L_1af4289:
    R(7) = (uint32_t)(LD8((R(6)+R(1))));
    goto L_1af4292;
L_1af428f:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x38ull);
    goto L_1af4292;
L_1af4292:
    { uint64_t a_ = LD32((R(3)+0x374ull)), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af42b5; }
    goto L_1af429b;
L_1af429b:
    R(2) = (R(3)+0x24ull);
    R(1) = (R(3)+0x380ull);
    R(4) -= 8; STS64(R(4), 0x1af42abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_1ae1ed0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(3)+0x374ull), 0x0ull);
    goto L_1af42b5;
L_1af42b5:
    R(10) = (uint32_t)(LD32((R(3)+0x374ull)));
    R(11) = (R(4)+0xe0ull);
    R(1) = (uint32_t)((R(10)+R(10)*2));
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x374ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*2);
    XST((R(3)+R(0)*4+0x24ull), x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(3)+R(0)*4+0x28ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(3)+R(0)*4+0x2cull), x8_, 4);
    R(0) = (uint32_t)((R(1)+0x1ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(3)+R(0)*4+0x24ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    XST((R(3)+R(0)*4+0x28ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(3)+R(0)*4+0x2cull), x11_, 4);
    R(0) = (uint32_t)((R(1)+0x2ull));
    R(1) = LDS64((R(4)+0x120ull));
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(0)+R(0)*2);
    XST((R(3)+R(0)*4+0x24ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(3)+R(0)*4+0x28ull), x13_, 4);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(3)+R(0)*4+0x2cull), x14_, 4);
    R(0) = (uint32_t)(LD32((R(1))));
    x14_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(3)+R(9)*4+0x264ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(3)+R(8)*4+0x264ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(3)+R(2)*4+0x264ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST32((R(3)+R(10)*4+0x324ull), (uint64_t)(uint32_t)R(6));
    R(6) = LD64((R(11)+0x18ull));
    ST8((R(10)+R(3)+0x364ull), (uint64_t)(uint8_t)R(7));
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1af43a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1af43a0:
    R(0) = R(4);
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x8ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(2)+0x4ull), 4);
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(6) = LD64((R(1)+0x10f0ull));
    R(14) = R(1);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLD((R(2)), 4);
    x_UNPCKLPS(&x8_, x0_);
    x0_ = XLD((R(2)+0x14ull), 4);
    x_UNPCKLPS(&x8_, x2_);
    x2_ = XLD((R(2)+0x10ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(2)+0xcull), 4);
    x_UNPCKLPS(&x9_, x0_);
    x0_ = XLD((R(2)+0x20ull), 4);
    x_UNPCKLPS(&x9_, x2_);
    x2_ = XLD((R(2)+0x1cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLD((R(2)+0x18ull), 4);
    x_UNPCKLPS(&x10_, x0_);
    x_UNPCKLPS(&x10_, x2_);
    x2_ = x9_;
    x_SUBPS(&x2_, x8_);
    XST((R(5)+0xffffffffffffff90ull), x8_, 16);
    x6_ = x10_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x_SUBPS(&x6_, x8_);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x1_ = x6_;
    x_SHUFPS(&x2_, x2_, 201);
    x_SHUFPS(&x1_, x6_, 201);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x6_, x6_, 210);
    x_MULPS(&x6_, x2_);
    x_SUBPS(&x6_, x1_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    x0_ = x6_;
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    x_MULPS(&x0_, x8_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(6)), 16);
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x2_, x0_);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af44e1; }
    goto L_1af44da;
L_1af44da:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1af4db5;
L_1af44e1:
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x168ull), R(7));
    STS64((R(4)+0x38ull), R(0));
    R(7) = (R(6)+0x40ull);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x128ull), R(13));
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(4)+0x70ull);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    { uint64_t a_ = R(6), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(0) = (R(5)+0xffffffffffffff80ull);
    R(2) = R(7);
    R(1) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1af4532ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1af3530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(14)+0x10e0ull), 16);
    x5_ = x0_;
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af4da3; }
    goto L_1af454b;
L_1af454b:
    x1_ = XLDS(0x1f6d8a4ull, 4);
    x0_ = XLDS(0x1f6db80ull, 4);
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x60ull), x1_, 4);
    x2_ = XLD((R(5)+0x60ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    STS64((R(4)+0x130ull), R(12));
    STS64((R(4)+0x120ull), R(15));
    XST((R(5)+0x60ull), x0_, 4);
    x1_ = XLD((R(5)+0x60ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    if (CC_BE(&F)) { goto L_1af45ae; }
    goto L_1af4595;
L_1af4595:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1af459f; }
    goto L_1af459a;
L_1af459a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x28ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af45eb;
L_1af459f:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1af45a9; }
    goto L_1af45a4;
L_1af45a4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af45eb;
L_1af45a9:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af45eb;
L_1af45ae:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1af45bd; }
    goto L_1af45b3;
L_1af45b3:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1af45ed; }
    goto L_1af45b8;
L_1af45b8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af45eb;
L_1af45bd:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1af45c7; }
    goto L_1af45c2;
L_1af45c2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af45eb;
L_1af45c7:
    x0_ = XLDS(0x1f6db70ull, 4);
    x1_ = x4_;
    XST((R(5)+0x60ull), x0_, 4);
    x_ADDPS(&x1_, x3_);
    x0_ = XLD((R(5)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1af465b; }
    goto L_1af45e8;
L_1af45e8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af45eb;
L_1af45eb:
    if (CC_E(&F)) { goto L_1af465b; }
    goto L_1af45ed;
L_1af45ed:
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1af465b; }
    goto L_1af45fa;
L_1af45fa:
    x0_ = XLDS(0x1f6db88ull, 4);
    x1_ = x4_;
    x6_ = XLD((R(7)), 16);
    x_ADDPS(&x1_, x3_);
    x_SUBPS(&x6_, XLD((R(6)), 16));
    XST((R(5)+0x60ull), x0_, 4);
    x0_ = XLD((R(5)+0x60ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x3_, x10_);
    x_MULPS(&x6_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_MULPS(&x4_, x9_);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x6_, XLD((R(6)), 16));
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x0_, x3_);
    x_SUBPS(&x6_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    goto L_1af465b;
L_1af465b:
    R(0) = LD64((R(14)+0xba0ull));
    R(15) = (R(14)+0xba8ull);
    R(12) = (uint32_t)(LD32((R(15))));
    R(1) = (R(14)+0x10d0ull);
    STS64((R(4)+0x50ull), R(15));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(0) = (uint32_t)(LD32((R(5)+0x70ull)));
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x40ull), R(1));
    R(1) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x38ull), R(7));
    STS64((R(4)+0x30ull), R(6));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x60ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1af46b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ae5f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(14)+0x10f0ull));
    R(9) = (R(14)+0x10e0ull);
    R(3) = LD64((R(14)+0xba0ull));
    R(1) = R(14);
    STS64((R(4)+0x48ull), R(15));
    STS64((R(4)+0x40ull), R(3));
    R(7) = (R(0)+0x40ull);
    R(6) = (R(0)+0x30ull);
    R(8) = R(7);
    R(0) = (R(4)+0x70ull);
    R(2) = R(6);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x70ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1af4711ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ae6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x48ull), R(15));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x40ull), R(3));
    R(9) = (R(14)+0x10e0ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(7);
    R(0) = (R(4)+0x70ull);
    R(2) = R(6);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = (uint32_t)(LD32((R(5)+0x70ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1af4754ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ae6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x48ull), R(15));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x40ull), R(3));
    R(9) = (R(14)+0x10e0ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(7);
    R(0) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(6);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(14);
    R(0) = (uint32_t)(LD32((R(5)+0x70ull)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1af4796ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ae6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(15))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af4d93; }
    goto L_1af47a4;
L_1af47a4:
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(5)+0x60ull), x0_, 4);
    x4_ = XLD((R(5)+0x60ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af4830; }
    goto L_1af47c2;
L_1af47c2:
    goto L_1af47d0;
L_1af47d0:
    R(0) = LD64((R(14)+0xba0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x1_ = XLD((R(1)+R(0)), 16);
    x3_ = XLD((R(1)+R(0)+0x20ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_MULPS(&x2_, XLD((R(14)+0xb70ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(14)+0xb60ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(14)+0xb80ull), 16));
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x3_, x3_, 255);
    x_MINPS(&x4_, x3_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(14)+0xb90ull), 16));
    XST((R(1)+R(0)), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(15))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af482eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af47d0; }
    goto L_1af4830;
L_1af4830:
    R(10) = (uint32_t)(LD32((R(15))));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af48ec; }
    goto L_1af483f;
L_1af483f:
    goto L_1af4840;
L_1af4840:
    R(0) = LD64((R(14)+0xba0ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x2_ = XLD((R(1)+R(0)+0x10ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af48e0; }
    goto L_1af4862;
L_1af4862:
    R(2) = LD64((R(14)+0xba0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x1_ = XLD((R(8)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, x2_);
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(14)+0xb50ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1af48d5; }
    goto L_1af489d;
L_1af489d:
    R(1) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(8)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(8)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(8)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(8)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(15))), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(15)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1af48d5;
L_1af48d5:
    R(10) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af48deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4862; }
    goto L_1af48e0;
L_1af48e0:
    R(10) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af48e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4840; }
    goto L_1af48ec;
L_1af48ec:
    R(2) = (uint32_t)(LD32((R(14)+0xbacull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af4a5c; }
    goto L_1af48fb;
L_1af48fb:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(3) = (R(0)+R(0)*4);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(14)+R(3)*8), 16);
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(14)+0xb40ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1af4a5c; }
    goto L_1af492f;
L_1af492f:
    R(11) = (uint32_t)(LD32((R(14)+R(3)*8+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(14)+R(3)*8+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af4a43; }
    goto L_1af493f;
L_1af493f:
    goto L_1af4940;
L_1af4940:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(15))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af4a35; }
    goto L_1af494c;
L_1af494c:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    goto L_1af4960;
L_1af4960:
    R(2) = LD64((R(14)+0xba0ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x1_ = XLD((R(8)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(9)+R(2)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(14)+0xb50ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1af4a29; }
    goto L_1af49a2;
L_1af49a2:
    x1_ = XLD((R(8)+R(2)+0x20ull), 16);
    x0_ = XLD((R(9)+R(2)+0x20ull), 16);
    x_SHUFPS(&x0_, x0_, 255);
    x_SHUFPS(&x1_, x1_, 255);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1af49e9; }
    goto L_1af49bb;
L_1af49bb:
    x0_ = XLD((R(8)+R(2)), 16);
    XST((R(9)+R(2)), x0_, 16);
    x1_ = XLD((R(8)+R(2)+0x10ull), 16);
    XST((R(9)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(8)+R(2)+0x20ull), 16);
    XST((R(9)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(8)+R(2)+0x30ull), 16);
    XST((R(9)+R(2)+0x30ull), x1_, 16);
    goto L_1af49e9;
L_1af49e9:
    R(2) = LD64((R(14)+0xba0ull));
    R(1) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(8)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(8)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(8)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(8)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(15))), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(15)), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_1af4a29;
L_1af4a29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(15))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af4a2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4960; }
    goto L_1af4a35;
L_1af4a35:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(14)+R(3)*8+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af4a3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4940; }
    goto L_1af4a43;
L_1af4a43:
    x0_ = XLD((R(14)+R(3)*8+0x30ull), 16);
    R(0) = (uint32_t)(LD32((R(15))));
    x_MINPS(&x0_, x4_);
    ST32((R(14)+R(3)*8+0x44ull), (uint64_t)(uint32_t)R(0));
    XST((R(14)+R(3)*8+0x30ull), x0_, 16);
    goto L_1af4aac;
L_1af4a5c:
    R(1) = (R(2)+R(2)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+R(1)*8+0x40ull), (uint64_t)(uint32_t)R(12));
    R(0) = (uint32_t)(LD32((R(14)+0xbacull)));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(15))));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(14)+R(1)*8+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xbacull)));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(14)+R(1)*8+0x30ull), x4_, 16);
    R(0) = (uint32_t)(LD32((R(14)+0xbacull)));
    R(1) = (R(0)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(14)+R(1)*8), x6_, 16);
    { uint64_t a_ = LD32((R(14)+0xbacull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0xbacull), r_);
    }
    goto L_1af4aac;
L_1af4aac:
    { uint64_t a_ = LD32((R(15))), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1af4d93; }
    goto L_1af4ab6;
L_1af4ab6:
    R(7) = (uint32_t)(0x1ull);
    { uint64_t a_ = LD32((R(14)+0xbacull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af4b5d; }
    goto L_1af4ac8;
L_1af4ac8:
    goto L_1af4ad0;
L_1af4ad0:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    R(8) = LD64((R(14)+R(0)*8+0xa00ull));
    R(10) = LD64((R(14)+R(9)*8+0xa00ull));
    x0_ = XLD((R(8)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+0x30ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1af4b4e; }
    goto L_1af4af2;
L_1af4af2:
    ST64((R(14)+R(0)*8+0xa00ull), R(10));
    ST64((R(14)+R(9)*8+0xa00ull), R(8));
    R(8) = (uint32_t)((R(7)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1af4b4e; }
    goto L_1af4b0b;
L_1af4b0b:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = R(2), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(2) = (R(14)+R(2)*8);
    goto L_1af4b20;
L_1af4b20:
    R(11) = LD64((R(14)+R(9)*8+0xa00ull));
    R(3) = LD64((R(2)));
    x0_ = XLD((R(11)+0x30ull), 16);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x30ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1af4b4e; }
    goto L_1af4b36;
L_1af4b36:
    ST64((R(14)+R(9)*8+0xa00ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(2)), R(11));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NS(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af4b4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4b20; }
    goto L_1af4b4e;
L_1af4b4e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(14)+0xbacull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af4b57ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4ad0; }
    goto L_1af4b5d;
L_1af4b5d:
    R(3) = (uint32_t)(LD32((R(14)+0xbacull)));
    R(12) = (R(14)+0xa00ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af4c0e; }
    goto L_1af4b78;
L_1af4b78:
    R(11) = R(12);
    goto L_1af4b80;
L_1af4b80:
    R(2) = LD64((R(11)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(2)+0x20ull), R(2));
    ST64((R(2)+0x18ull), R(2));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+0x10ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af4bfe; }
    goto L_1af4ba0;
L_1af4ba0:
    x2_ = XLD((R(2)), 16);
    x3_ = XLD((R(14)+0xb40ull), 16);
    goto L_1af4bb0;
L_1af4bb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = LD64((R(12)+R(8)*8));
    R(0) = LD64((R(9)+0x20ull));
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1af4be1; }
    goto L_1af4bda;
L_1af4bda:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af4bddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4bb0; }
    goto L_1af4bdf;
L_1af4bdf:
    goto L_1af4bfe;
L_1af4be1:
    ST64((R(9)+0x10ull), R(2));
    ST64((R(0)+0x18ull), R(2));
    R(0) = LD64((R(9)+0x20ull));
    ST64((R(2)+0x20ull), R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x44ull)));
    R(1) = LD64((R(9)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(1)+0x48ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x48ull), r_);
    }
    goto L_1af4bfe;
L_1af4bfe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af4c08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4b80; }
    goto L_1af4c0e;
L_1af4c0e:
    R(0) = (uint32_t)(LD32((R(14)+0xbacull)));
    R(2) = LD64((R(14)+0xba0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af4d2a; }
    goto L_1af4c24;
L_1af4c24:
    R(13) = R(12);
    ST64((R(5)+0x60ull), R(0));
    goto L_1af4c30;
L_1af4c30:
    R(6) = LD64((R(13)));
    { uint64_t a_ = LD64((R(6)+0x20ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af4d16; }
    goto L_1af4c3e;
L_1af4c3e:
    goto L_1af4c40;
L_1af4c40:
    R(10) = LD64((R(6)+0x10ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af4d06; }
    goto L_1af4c4d;
L_1af4c4d:
    R(7) = (uint32_t)(LD32((R(6)+0x40ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af4d06; }
    goto L_1af4c59;
L_1af4c59:
    goto L_1af4c60;
L_1af4c60:
    R(9) = (uint32_t)(LD32((R(10)+0x40ull)));
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af4cfb; }
    goto L_1af4c71;
L_1af4c71:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    goto L_1af4c80;
L_1af4c80:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    x1_ = XLD((R(8)+R(2)+0x10ull), 16);
    x_SUBPS(&x1_, XLD((R(3)+R(2)+0x10ull), 16));
    x_MULPS(&x1_, x1_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(14)+0xb50ull), 16);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1af4cef; }
    goto L_1af4cb6;
L_1af4cb6:
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(2)), 16);
    XST((R(8)+R(2)), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x10ull), 16);
    XST((R(8)+R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(1)+R(2)+0x20ull), 16);
    XST((R(8)+R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(1)+R(2)+0x30ull), 16);
    XST((R(8)+R(2)+0x30ull), x1_, 16);
    { uint64_t a_ = LD32((R(10)+0x44ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(10)+0x44ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1af4cef;
L_1af4cef:
    R(11) = (uint32_t)(LD32((R(10)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af4cf9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4c80; }
    goto L_1af4cfb;
L_1af4cfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(6)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af4d00ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4c60; }
    goto L_1af4d06;
L_1af4d06:
    R(6) = R(10);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af4d0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4c40; }
    goto L_1af4d12;
L_1af4d12:
    R(0) = LD64((R(5)+0x60ull));
    goto L_1af4d16;
L_1af4d16:
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x60ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af4d22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4c30; }
    goto L_1af4d28;
L_1af4d28:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1af4d2a;
L_1af4d2a:
    R(8) = (uint32_t)(LD32((R(15))));
    R(0) = (R(14)+0xb40ull);
    R(2) = LD64((R(14)+0xba0ull));
    R(1) = (R(14)+0xb50ull);
    STS8((R(4)+0x38ull), 0x3ull);
    R(9) = R(12);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(LD32((R(14)+0xbacull)));
    STS64((R(4)+0x28ull), R(1));
    R(1) = LD64((R(14)+0xb30ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1af4d6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1b06df0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0x20ull);
    ST32((R(15)), (uint64_t)(uint32_t)R(7));
    ST32((R(14)+0xbacull), (uint64_t)(uint32_t)R(7));
    goto L_1af4d80;
L_1af4d80:
    ST64((R(12)), R(14));
    R(12) = (R(12)+0x8ull);
    { uint64_t a_ = R(14), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x1af4d91ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_1af4d80; }
    goto L_1af4d93;
L_1af4d93:
    R(12) = LDS64((R(4)+0x130ull));
    R(15) = LDS64((R(4)+0x120ull));
    goto L_1af4da3;
L_1af4da3:
    R(13) = LDS64((R(4)+0x128ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(7) = LDS64((R(4)+0x168ull));
    goto L_1af4db5;
L_1af4db5:
    R(11) = (R(4)+0x138ull);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1af4de0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1af4de0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = (R(8)+0x40ull);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(14) = (R(8)+0x30ull);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x8_ = XLD((R(1)+0x30ull), 16);
    R(15) = R(9);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(9) = (R(4)+0x70ull);
    x9_ = XLD((R(1)+0x40ull), 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x2_ = x9_;
    x10_ = XLD((R(1)+0x50ull), 16);
    x_SUBPS(&x2_, x8_);
    x6_ = x10_;
    XST((R(5)+0xffffffffffffff90ull), x8_, 16);
    x_SUBPS(&x6_, x8_);
    XSTS((R(4)+0x70ull), x9_, 16);
    R(0) = (R(4)+0x60ull);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    STS64((R(4)+0x38ull), R(0));
    R(2) = R(6);
    x0_ = x2_;
    R(0) = (R(5)+0xffffffffffffffa0ull);
    x_SHUFPS(&x0_, x2_, 210);
    R(1) = R(14);
    x1_ = x6_;
    x_SHUFPS(&x2_, x2_, 201);
    x_SHUFPS(&x1_, x6_, 201);
    x_XORPS(&x7_, x7_);
    x_MULPS(&x1_, x0_);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    x_SHUFPS(&x6_, x6_, 210);
    x_MULPS(&x6_, x2_);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x20ull), R(0));
    x_SUBPS(&x6_, x1_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1af4ec9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1af3530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(15)), 16);
    x5_ = x0_;
    x_MULPS(&x1_, x1_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af50fc; }
    goto L_1af4ee1;
L_1af4ee1:
    x1_ = XLDS(0x1f6d8a4ull, 4);
    x0_ = XLDS(0x1f6db80ull, 4);
    x4_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = XLDS((R(4)+0x60ull), 16);
    XST((R(5)+0x50ull), x1_, 4);
    x2_ = XLD((R(5)+0x50ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    STS64((R(4)+0x158ull), R(3));
    STS64((R(4)+0x160ull), R(7));
    XST((R(5)+0x50ull), x0_, 4);
    x1_ = XLD((R(5)+0x50ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    if (CC_BE(&F)) { goto L_1af4f47; }
    goto L_1af4f2b;
L_1af4f2b:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1af4f36; }
    goto L_1af4f30;
L_1af4f30:
    { uint64_t a_ = LD8((R(5)+0x70ull)), b_ = 0x28ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af4f87;
L_1af4f36:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1af4f41; }
    goto L_1af4f3b;
L_1af4f3b:
    { uint64_t a_ = LD8((R(5)+0x70ull)), b_ = 0x30ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af4f87;
L_1af4f41:
    { uint64_t a_ = LD8((R(5)+0x70ull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af4f87;
L_1af4f47:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1af4f57; }
    goto L_1af4f4c;
L_1af4f4c:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1af4f89; }
    goto L_1af4f51;
L_1af4f51:
    { uint64_t a_ = LD8((R(5)+0x70ull)), b_ = 0x18ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af4f87;
L_1af4f57:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1af4f62; }
    goto L_1af4f5c;
L_1af4f5c:
    { uint64_t a_ = LD8((R(5)+0x70ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af4f87;
L_1af4f62:
    x0_ = XLDS(0x1f6db70ull, 4);
    x1_ = x4_;
    XST((R(5)+0x50ull), x0_, 4);
    x_ADDPS(&x1_, x3_);
    x0_ = XLD((R(5)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1af5000; }
    goto L_1af4f83;
L_1af4f83:
    { uint64_t a_ = LD8((R(5)+0x70ull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    goto L_1af4f87;
L_1af4f87:
    if (CC_E(&F)) { goto L_1af5000; }
    goto L_1af4f89;
L_1af4f89:
    rt_ucomi(&F, x5_.f[0], (x7_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1af5000; }
    goto L_1af4f96;
L_1af4f96:
    x0_ = XLDS(0x1f6db88ull, 4);
    x1_ = x4_;
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x50ull), x0_, 4);
    x0_ = XLD((R(5)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x3_, x10_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x4_, x9_);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x0_, x3_);
    x3_ = XLD((R(6)), 16);
    x_SUBPS(&x3_, XLD((R(14)), 16));
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffb0ull), 16));
    x_ADDPS(&x3_, XLD((R(14)), 16));
    x_SUBPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    XSTS((R(4)+0x60ull), x3_, 16);
    goto L_1af5005;
L_1af5000:
    XSTS((R(4)+0x60ull), x6_, 16);
    goto L_1af5005;
L_1af5005:
    R(7) = LD64((R(5)+0x80ull));
    R(0) = (R(4)+0x60ull);
    R(3) = LD64((R(5)+0x78ull));
    R(9) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x50ull), R(7));
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x48ull), R(3));
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x40ull), R(15));
    R(1) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x30ull), R(14));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(12));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1af504eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ae5f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x40ull), R(7));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x38ull), R(3));
    R(9) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(15);
    R(0) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(6);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(14);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1af5083ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ae6690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x40ull), R(7));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x38ull), R(3));
    R(9) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(15);
    R(0) = (R(4)+0x70ull);
    R(2) = R(6);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(14);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1af50b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ae6690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x40ull), R(7));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x38ull), R(3));
    R(9) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(15);
    R(0) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(6);
    STS64((R(4)+0x28ull), R(0));
    R(1) = R(14);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x1af50ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ae6690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LDS64((R(4)+0x160ull));
    R(3) = LDS64((R(4)+0x158ull));
    goto L_1af50fc;
L_1af50fc:
    R(11) = (R(4)+0x120ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1af5130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1af5130:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6e800ull, 16);
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(9));
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(6) = R(1);
    x0_ = XLDS(0x1f6e410ull, 16);
    x5_ = XLD((R(2)), 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x2_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(2)+0x10ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(2)+0xcull), 4);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(2)+0x20ull), 4);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(2)+0x1cull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x6_;
    x7_ = XLD((R(2)+0x18ull), 4);
    x_SUBPS(&x1_, x5_);
    x_UNPCKLPS(&x7_, x0_);
    x_UNPCKLPS(&x7_, x2_);
    x2_ = x7_;
    x_SUBPS(&x2_, x5_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x5_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(1)+0x13e0ull), 16);
    x_MULPS(&x0_, x3_);
    x_XORPS(&x3_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x0_, x4_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x2_, x0_);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af5257; }
    goto L_1af5250;
L_1af5250:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1af5557;
L_1af5257:
    R(0) = LD64((R(1)+0xb20ull));
    x4_ = x5_;
    STS64((R(5)+0x20ull), R(0));
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x_MULPS(&x0_, XLD((R(1)+0xb60ull), 16));
    x3_ = x6_;
    STS64((R(5)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffd0ull);
    x_SHUFPS(&x4_, x5_, 85);
    x2_ = x7_;
    x_MULPS(&x4_, XLD((R(1)+0xb70ull), 16));
    STS64((R(5)+0x30ull), R(0));
    R(0) = 0x1d3c520ull;
    x_SHUFPS(&x3_, x6_, 85);
    x_MULPS(&x3_, XLD((R(1)+0xb70ull), 16));
    STS64((R(5)), R(0));
    R(0) = (R(4)+0x70ull);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x2_, x7_, 85);
    x_MULPS(&x2_, XLD((R(1)+0xb70ull), 16));
    x0_ = x6_;
    STS64((R(5)+0x40ull), R(0));
    R(0) = (R(1)+0xb00ull);
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, XLD((R(1)+0xb60ull), 16));
    STS64((R(4)+0x1a8ull), R(3));
    R(3) = (R(1)+0xba8ull);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, XLD((R(1)+0xb80ull), 16));
    STS64((R(4)+0x1b0ull), R(7));
    R(7) = LDS64((R(5)+0xc0ull));
    x_ADDPS(&x3_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, XLD((R(1)+0xb80ull), 16));
    STS64((R(4)+0x178ull), R(12));
    R(12) = (uint32_t)(LD32((R(3))));
    x_SHUFPS(&x0_, x7_, 0);
    x_ADDPS(&x3_, x6_);
    x_MULPS(&x0_, XLD((R(1)+0xb60ull), 16));
    STS32((R(5)+0xffffffffffffff8cull), 0x5ull);
    x_SHUFPS(&x7_, x7_, 170);
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x7_, XLD((R(1)+0xb80ull), 16));
    STS8((R(5)+0xffffffffffffff90ull), 0x0ull);
    x_ADDPS(&x3_, XLD((R(1)+0xb90ull), 16));
    x_ADDPS(&x2_, x0_);
    STS32((R(5)+0xffffffffffffff80ull), 0x0ull);
    x_ADDPS(&x4_, XLD((R(1)+0xb90ull), 16));
    x0_ = XLDS(0x1d21f98ull, 4);
    XSTS((R(5)+0xa0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xa0ull), 4);
    x1_ = x3_;
    x_ADDPS(&x2_, x7_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x4_);
    XSTS((R(5)+0xffffffffffffffa0ull), x4_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x3_, 16);
    STS32((R(5)+0xffffffffffffff84ull), 0x7f7fffffull);
    STS32((R(5)+0xffffffffffffff88ull), 0x7f7fffffull);
    x_ADDPS(&x2_, XLD((R(1)+0xb90ull), 16));
    R(1) = (R(4)+0x60ull);
    STS8((R(5)+0x38ull), 0x1ull);
    STS64((R(4)+0x58ull), R(1));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LD64((R(6)+0xba0ull));
    STS64((R(4)+0x48ull), R(3));
    x_ADDPS(&x1_, x2_);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LD64((R(6)+0x13f8ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LD64((R(6)+0x13f0ull));
    x_MULPS(&x1_, x0_);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(5)+0xffffffffffffffc0ull), x2_, 16);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(15));
    XSTS((R(4)+0x70ull), x1_, 16);
    R(9) = R(7);
    R(2) = (R(4)+0x70ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1af5405ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1ae8ea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af553d; }
    goto L_1af540e;
L_1af540e:
    STS64((R(4)+0x170ull), R(14));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(15));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(15));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(3)) & 0xFFull);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(14) = (R(14) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(14)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    R(15) = (R(15) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(15)) & 0xFFull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af546c; }
    goto L_1af543e;
L_1af543e:
    R(1) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    STS32((R(5)+0xa4ull), (uint64_t)(uint32_t)R(2));
    R(1) = (R(6)+0xbb4ull);
    R(2) = (R(5)+0xa0ull);
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1af546cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1af546c;
L_1af546c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af549f; }
    goto L_1af5470;
L_1af5470:
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    STS32((R(5)+0xa4ull), (uint64_t)(uint32_t)R(2));
    R(1) = (R(6)+0xbb4ull);
    R(2) = (R(5)+0xa0ull);
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1af549full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1af549f;
L_1af549f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(14) = LDS64((R(4)+0x170ull));
    if (CC_E(&F)) { goto L_1af54da; }
    goto L_1af54ac;
L_1af54ac:
    R(1) = (uint32_t)(LD32((R(7))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    STS32((R(5)+0xa4ull), (uint64_t)(uint32_t)R(2));
    R(1) = (R(6)+0xbb4ull);
    R(2) = (R(5)+0xa0ull);
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1af54daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1af54da;
L_1af54da:
    R(0) = (uint32_t)(LD32((R(7))));
    R(2) = (R(5)+0xa0ull);
    R(1) = (R(6)+0x10d0ull);
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1af54f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1ad4530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(2) = (R(5)+0xa0ull);
    R(1) = (R(6)+0x10d0ull);
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1af5511ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1ad4530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (R(5)+0xa0ull);
    R(1) = (R(6)+0x10d0ull);
    STS32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1af552dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1ad4530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (R(4)+0x60ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1af553dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1ae3400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1af553d;
L_1af553d:
    R(12) = LDS64((R(4)+0x178ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(7) = LDS64((R(4)+0x1b0ull));
    R(3) = LDS64((R(4)+0x1a8ull));
    goto L_1af5557;
L_1af5557:
    x6_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1af5580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_1af5580:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff80ull);
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6e800ull, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x1_ = XLDS(0x1f6e4f0ull, 16);
    R(9) = R(1);
    x0_ = XLDS(0x1f6e410ull, 16);
    x3_ = XLD((R(8)), 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    XSTS((R(5)+0xffffffffffffffe0ull), x2_, 16);
    x2_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x10_, 16);
    R(0) = LDS64((R(5)+0xd0ull));
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x5_ = XLD((R(0)+0x10ull), 16);
    x8_ = x3_;
    x4_ = XLD((R(0)), 16);
    x0_ = x3_;
    x2_ = XLD((R(8)+0x10ull), 4);
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x8_, x3_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(0)+0x20ull), 16));
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x_MULPS(&x8_, x4_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(8)+0x14ull), 4);
    x_ADDPS(&x8_, x3_);
    x3_ = XLD((R(8)+0xcull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(8)+0x1cull), 4);
    x9_ = x3_;
    x_SHUFPS(&x9_, x3_, 0);
    x0_ = x3_;
    x_ADDPS(&x8_, XLD((R(0)+0x30ull), 16));
    x_SHUFPS(&x0_, x3_, 85);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(0)+0x20ull), 16));
    x_MULPS(&x0_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLD((R(8)+0x20ull), 4);
    x_ADDPS(&x9_, x3_);
    x3_ = XLD((R(8)+0x18ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x10_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_ADDPS(&x9_, XLD((R(0)+0x30ull), 16));
    x_SHUFPS(&x10_, x3_, 0);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(0)+0x20ull), 16));
    x1_ = x9_;
    x_SUBPS(&x1_, x8_);
    x_MULPS(&x10_, x4_);
    x_ADDPS(&x10_, x0_);
    x_ADDPS(&x10_, x3_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 201);
    x_SHUFPS(&x1_, x1_, 210);
    x_ADDPS(&x10_, XLD((R(0)+0x30ull), 16));
    x2_ = x10_;
    x_SUBPS(&x2_, x8_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_MULPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    { uint64_t a_ = LDS8((R(5)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x3_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x8_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_MULPS(&x0_, x3_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    if (CC_NE(&F)) { goto L_1af5750; }
    goto L_1af5725;
L_1af5725:
    x1_ = x3_;
    x0_ = x4_;
    x_SHUFPS(&x1_, x3_, 177);
    x_XORPS(&x2_, x2_);
    x_SHUFPS(&x0_, x4_, 177);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af5750; }
    goto L_1af5749;
L_1af5749:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1af5841;
L_1af5750:
    x0_ = XLDS(0x1d21f98ull, 4);
    R(1) = (R(4)+0x60ull);
    R(0) = LDS64((R(5)+0xc8ull));
    x1_ = x9_;
    R(8) = (uint32_t)(LDS8((R(5)+0xb0ull)));
    x_ADDPS(&x1_, x8_);
    STS64((R(5)+0x10ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(5)+0x18ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(5)+0x20ull), R(0));
    R(0) = 0x1d3c520ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(5)+0x30ull), R(0));
    x_ADDPS(&x1_, x10_);
    STS64((R(4)+0x50ull), 0x0ull);
    R(0) = (R(5)+0x40ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = LDS64((R(5)+0xb8ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0xe0ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0xd8ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    XSTS((R(5)+0xc0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xc0ull), 4);
    STS64((R(4)+0x28ull), R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    STS32((R(4)+0x7cull), 0x5ull);
    STS8((R(5)+0xffffffffffffff80ull), 0x0ull);
    XSTS((R(5)+0xffffffffffffff90ull), x8_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x9_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x10_, 16);
    STS32((R(4)+0x70ull), 0x0ull);
    STS32((R(4)+0x74ull), 0x7f7fffffull);
    STS32((R(4)+0x78ull), 0x7f7fffffull);
    STS8((R(5)+0x28ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1af583full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1ae9810(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1af5841;
L_1af5841:
    R(11) = (R(4)+0x180ull);
    x8_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_1af5860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1af5860:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)+0x8ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(2)+0x4ull), 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x4_ = XLD((R(2)), 4);
    R(6) = R(1);
    x3_ = XLD((R(2)+0xcull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(2)+0x14ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(2)+0x20ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(2)+0x10ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(2)+0x1cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(2)+0x18ull), 4);
    x_UNPCKLPS(&x10_, x0_);
    x_UNPCKLPS(&x10_, x2_);
    XSTS((R(4)+0x40ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x_SUBPS(&x10_, x4_);
    XSTS((R(4)+0x60ull), x3_, 16);
    x_XORPS(&x12_, x12_);
    x11_ = XLD((R(1)+0x10d0ull), 16);
    x_SUBPS(&x3_, x4_);
    XSTS((R(4)+0x70ull), x4_, 16);
    x1_ = x10_;
    x_SHUFPS(&x1_, x10_, 201);
    x0_ = x3_;
    x_SHUFPS(&x10_, x10_, 210);
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x10_, x3_);
    x_SUBPS(&x10_, x1_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x10_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x4_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x2_, x0_);
    rt_ucomi(&F, x12_.f[0], (x2_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af5990; }
    goto L_1af5989;
L_1af5989:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1af5cae;
L_1af5990:
    x0_ = XLDS(0x1d3c5a4ull, 4);
    R(0) = (R(5)+0x30ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = (R(4)+0x60ull);
    XST((R(5)+0x30ull), x0_, 4);
    R(0) = (R(5)+0x38ull);
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x70ull);
    R(0) = (R(4)+0x50ull);
    XSTS((R(4)+0xe0ull), x7_, 16);
    STS64((R(4)+0x28ull), R(0));
    { uint64_t a_ = R(1), b_ = 0x10d0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0xc0ull), x9_, 16);
    x9_ = XLD((R(5)+0x30ull), 4);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(9));
    R(9) = (R(4)+0x40ull);
    x_SHUFPS(&x9_, x9_, 0);
    ST8((R(5)+0x38ull), 0x0ull);
    ST8((R(5)+0x30ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1af59fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1af2fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x1_ = XLD((R(6)+0x10f0ull), 16);
    x7_ = x0_;
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af5c9b; }
    goto L_1af5a15;
L_1af5a15:
    { uint64_t a_ = LD8((R(5)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(4)+0xf0ull), x6_, 16);
    x6_ = x10_;
    XSTS((R(4)+0xd0ull), x8_, 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    if (CC_NE(&F)) { goto L_1af5a68; }
    goto L_1af5a3b;
L_1af5a3b:
    x6_ = x11_;
    x_SUBPS(&x6_, x8_);
    x0_ = x6_;
    x_MULPS(&x0_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x6_, x0_);
    XSTS((R(4)+0x40ull), x6_, 16);
    goto L_1af5a68;
L_1af5a68:
    x0_ = x6_;
    STS64((R(4)+0x140ull), R(3));
    x_MULPS(&x0_, x10_);
    STS64((R(4)+0x108ull), R(7));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1af5b3f; }
    goto L_1af5a9d;
L_1af5a9d:
    R(7) = LD64((R(5)+0x50ull));
    R(1) = (uint32_t)(LD32((R(7)+0x4ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST32((R(5)+0x34ull), (uint64_t)(uint32_t)R(2));
    R(1) = (R(6)+0xbb4ull);
    R(2) = (R(5)+0x30ull);
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1af5ac6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST32((R(5)+0x34ull), (uint64_t)(uint32_t)R(2));
    R(1) = (R(6)+0xbb4ull);
    R(2) = (R(5)+0x30ull);
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1af5aecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(LD32((R(7))));
    R(1) = (R(6)+0xbb4ull);
    R(8) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    R(2) = (R(5)+0x30ull);
    ST32((R(5)+0x34ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1af5b16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ad4440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x_SQRTPS(&x0_, x7_);
    R(9) = (R(4)+0x70ull);
    R(8) = (R(4)+0x40ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    R(2) = (R(4)+0x50ull);
    R(1) = R(6);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1af5b3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ae3dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1af5c7a;
L_1af5b3f:
    R(1) = LD64((R(6)+0x10b8ull));
    STS64((R(4)+0x100ull), R(14));
    R(14) = (uint32_t)(LD32((R(1)+0x1110ull)));
    R(0) = (uint32_t)(LD32((R(1)+0x1114ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af5b70; }
    goto L_1af5b68;
L_1af5b68:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x1af5b70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1ad8c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1af5b70;
L_1af5b70:
    R(0) = LD64((R(6)+0x10b8ull));
    R(1) = (R(6)+0x1100ull);
    XSTS((R(4)+0x70ull), x7_, 16);
    R(3) = (uint32_t)(LD32((R(0)+0x1110ull)));
    R(7) = LD64((R(0)+0x1108ull));
    ST32((R(0)+0x1110ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD32((R(6)+0x1910ull)));
    R(2) = (uint32_t)(LD32((R(1)+0x810ull)));
    R(14) = LDS64((R(4)+0x100ull));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x814ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1af5bc8; }
    goto L_1af5bbc;
L_1af5bbc:
    R(2) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x1af5bc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1aec630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1af5be9;
L_1af5bc8:
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x808ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_E(&F)) { goto L_1af5be3; }
    goto L_1af5bd8;
L_1af5bd8:
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    XST((R(0)), x7_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    goto L_1af5be3;
L_1af5be3:
    { uint64_t a_ = LD32((R(1)+0x810ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x810ull), r_);
    }
    goto L_1af5be9;
L_1af5be9:
    R(1) = LD64((R(5)+0x50ull));
    x0_ = x8_;
    R(0) = (uint32_t)(LD8((R(5)+0x38ull)));
    memcpy(&x7_, &x12_, 4);
    ST8((R(7)+R(3)*4+0x38ull), (uint64_t)(uint8_t)R(0));
    ST32((R(7)+R(3)*4+0x30ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(7)+R(3)*4+0x34ull), 0x0ull);
    ST32((R(7)+R(3)*4+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(7)+R(3)*4+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(7)+R(3)*4+0x2cull), (uint64_t)(uint32_t)R(0));
    XST((R(7)+R(3)*4), x8_, 4);
    x_SHUFPS(&x0_, x8_, 85);
    XST((R(7)+R(3)*4+0x4ull), x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_SHUFPS(&x7_, x7_, 27);
    x_SHUFPS(&x8_, x8_, 170);
    XST((R(7)+R(3)*4+0x8ull), x8_, 4);
    XST((R(7)+R(3)*4+0x10ull), x0_, 4);
    x0_ = x7_;
    XST((R(7)+R(3)*4+0xcull), x6_, 4);
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    XST((R(7)+R(3)*4+0x14ull), x6_, 4);
    XST((R(7)+R(3)*4+0x18ull), x7_, 4);
    x_SHUFPS(&x7_, x7_, 170);
    XST((R(7)+R(3)*4+0x20ull), x7_, 4);
    XST((R(7)+R(3)*4+0x1cull), x0_, 4);
    goto L_1af5c7a;
L_1af5c7a:
    R(7) = LDS64((R(4)+0x108ull));
    R(3) = LDS64((R(4)+0x140ull));
    x6_ = XLDS((R(4)+0xf0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    goto L_1af5c9b;
L_1af5c9b:
    x9_ = XLDS((R(4)+0xc0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    goto L_1af5cae;
L_1af5cae:
    R(11) = (R(4)+0x110ull);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1af5cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_1af5cd0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x8ull));
    R(7) = R(2);
    R(1) = R(3);
    R(2) = R(8);
    R(4) -= 8; STS64(R(4), 0x1af5cecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0xa0ull));
    R(3) = LDS64((R(4)+0x30ull));
    x0_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(7);
    x_ANDPS(&x0_, XLDS(0x1d3c430ull, 16));
    XST((R(7)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_1af5d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1af5d20:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)+0x8ull));
    R(6) = R(2);
    R(1) = R(3);
    R(2) = R(8);
    R(7) = R(9);
    R(4) -= 8; STS64(R(4), 0x1af5d44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0xa0ull));
    R(3) = LDS64((R(4)+0x30ull));
    x0_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(6);
    x_ANDPS(&x0_, XLDS(0x1d3c430ull, 16));
    XST((R(6)), x0_, 16);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_1af5d80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1af5d80:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)), 16);
    R(6) = R(2);
    R(3) = LD64((R(1)+0x8ull));
    R(2) = (R(4)+0x20ull);
    R(7) = LD64((R(1)+0x10ull));
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_MULPS(&x2_, XLD((R(1)+0x30ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    R(1) = R(3);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1af5dd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0xa0ull));
    R(3) = LDS64((R(4)+0x40ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(6);
    x_ANDPS(&x1_, XLDS(0x1d3c430ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(7)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(7)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(7)+0x30ull), 16));
    XST((R(6)), x2_, 16);
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1af5e30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1af5e30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)), 16);
    R(5) = R(2);
    R(3) = LD64((R(1)+0x8ull));
    R(2) = (R(4)+0x20ull);
    R(6) = LD64((R(1)+0x10ull));
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x0_ = x1_;
    x_MULPS(&x2_, XLD((R(1)+0x30ull), 16));
    R(7) = R(9);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    R(1) = R(3);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1af5e8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+0xa0ull));
    R(3) = LDS64((R(4)+0x40ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(5);
    x_ANDPS(&x1_, XLDS(0x1d3c430ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(6)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(6)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(6)+0x30ull), 16));
    R(6) = LDS64((R(4)+0x50ull));
    XST((R(5)), x2_, 16);
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1af5ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1af5ef0:
    R(9) = LD64((R(1)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(9)+0xa0ull));
    x0_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(2);
    x_ANDPS(&x0_, XLDS(0x1d3c430ull, 16));
    XST((R(2)), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1af5f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1af5f20:
    R(10) = LD64((R(1)+0x10ull));
    R(9) = LD64((R(1)+0x8ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(9)+0xa0ull));
    x1_ = XLD((R(0)+R(1)*4), 16);
    R(0) = R(2);
    x_ANDPS(&x1_, XLDS(0x1d3c430ull, 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(10)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(10)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(10)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(10)+0x30ull), 16));
    XST((R(2)), x2_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1af5f80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1af5f80:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe730ull);
    R(0) = (uint32_t)(0x19d0ull);
    R(4) -= 8; STS64(R(4), 0x1af5fa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(5)+0x1938ull));
    x_XORPS(&x1_, x1_);
    x0_ = XLDS(0x1f6d894ull, 4);
    R(15) = R(8);
    x2_ = XLD((R(1)+0x4ull), 4);
    R(7) = R(2);
    x4_ = XLD((R(1)), 4);
    R(3) = R(1);
    x3_ = XLD((R(2)), 4);
    R(14) = R(9);
    R(0) = LDS64((R(5)+0x1948ull));
    XSTS((R(5)+0x1910ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x19c0ull), x6_, 16);
    XSTS((R(4)+0x19b0ull), x7_, 16);
    XSTS((R(4)+0x19a0ull), x8_, 16);
    XSTS((R(4)+0x1990ull), x9_, 16);
    XSTS((R(4)+0x1980ull), x10_, 16);
    XSTS((R(4)+0x1970ull), x11_, 16);
    XSTS((R(4)+0x1960ull), x12_, 16);
    XSTS((R(4)+0x1950ull), x13_, 16);
    XSTS((R(4)+0x1940ull), x14_, 16);
    XSTS((R(4)+0x1930ull), x15_, 16);
    x_XORPS(&x10_, x10_);
    x8_ = XLD((R(0)), 16);
    x14_ = XLD((R(2)+0x44ull), 4);
    x15_ = XLD((R(1)+0x44ull), 4);
    x11_ = XLD((R(6)+0x30ull), 16);
    x12_ = XLDS((R(5)+0x1910ull), 4);
    R(0) = LD64((R(8)));
    R(8) = (R(4)+0x40ull);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(2)+0x48ull), 4);
    x13_ = x3_;
    x_SHUFPS(&x13_, x3_, 0);
    x0_ = x3_;
    x_MULPS(&x13_, XLD((R(6)), 16));
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x0_, XLD((R(6)+0x10ull), 16));
    x_UNPCKLPS(&x2_, x1_);
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(6)+0x20ull), 16));
    x_ADDPS(&x13_, x0_);
    x_SHUFPS(&x12_, x12_, 0);
    x0_ = XLD((R(2)+0x40ull), 4);
    XSTS((R(5)+0x1938ull), x0_, 4);
    x0_ = XLD((R(2)+0x4cull), 4);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x6_ = XLDS((R(5)+0x1938ull), 4);
    x_UNPCKLPS(&x14_, x0_);
    x_ADDPS(&x13_, x3_);
    x_UNPCKLPS(&x14_, x2_);
    x0_ = x10_;
    x2_ = XLD((R(1)+0x48ull), 4);
    x_SUBPS(&x0_, x14_);
    x_UNPCKLPS(&x2_, x1_);
    x_SHUFPS(&x6_, x6_, 0);
    x_ADDPS(&x13_, x11_);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(1)+0x40ull), 4);
    XSTS((R(5)+0x1938ull), x0_, 4);
    x0_ = XLDS((R(5)+0x1938ull), 4);
    x_SUBPS(&x13_, x4_);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(1)+0x4cull), 4);
    R(1) = R(15);
    x_UNPCKLPS(&x15_, x0_);
    x0_ = x10_;
    x_UNPCKLPS(&x15_, x2_);
    x_SUBPS(&x0_, x15_);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1af6143ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(12) = LDS64((R(5)+0x1930ull));
    R(8) = (R(4)+0x60ull);
    R(0) = LD64((R(14)));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x2_ = x10_;
    R(1) = R(14);
    x_SUBPS(&x2_, XLDS((R(4)+0x40ull), 16));
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 0);
    x_MULPS(&x1_, XLD((R(12)), 16));
    x_SHUFPS(&x0_, x2_, 85);
    x_MULPS(&x0_, XLD((R(12)+0x10ull), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(12)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    XSTS((R(4)+0x60ull), x1_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1af6193ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x1_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    R(9) = (R(4)+0x30ull);
    x2_ = x1_;
    R(8) = (R(5)+0x10ull);
    x_SHUFPS(&x2_, x1_, 0);
    x0_ = x1_;
    x_MULPS(&x2_, XLD((R(12)), 16));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(15);
    STS32((R(5)+0x10ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x0_, x1_, 85);
    R(1) = R(3);
    x_MULPS(&x0_, XLD((R(12)+0x10ull), 16));
    STS32((R(5)+0xc20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(4)+0x40ull);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(12)+0x20ull), 16));
    STS64((R(4)+0x20ull), R(0));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x3_, x1_, 0);
    x_MULPS(&x3_, XLD((R(6)), 16));
    x_ADDPS(&x2_, XLD((R(12)+0x30ull), 16));
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, XLD((R(6)+0x10ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(6)+0x20ull), 16));
    x_ADDPS(&x3_, x0_);
    XSTS((R(4)+0x50ull), x2_, 16);
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, XLD((R(6)+0x30ull), 16));
    XSTS((R(4)+0x30ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x1af6224ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae4390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(4)+0x60ull);
    R(2) = R(14);
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xc20ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1af6245ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ae4390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LDS32((R(5)+0x10ull)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(LDS32((R(5)+0xc20ull)));
    STS32((R(5)+0x1918ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x1938ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af6500; }
    goto L_1af6265;
L_1af6265:
    R(13) = LDS64((R(5)+0x1960ull));
    goto L_1af6270;
L_1af6270:
    R(1) = (R(0)+R(0)*2);
    x_XORPS(&x1_, x1_);
    x0_ = XLD((R(5)+R(1)*4+0x1cull), 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(5)+R(1)*4+0x18ull), 4);
    x7_ = XLD((R(5)+R(1)*4+0x14ull), 4);
    x_UNPCKLPS(&x7_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x7_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af64e6; }
    goto L_1af629d;
L_1af629d:
    x9_ = x7_;
    R(3) = (R(5)+0xc28ull);
    x_SHUFPS(&x9_, x7_, 210);
    x_SHUFPS(&x7_, x7_, 201);
    goto L_1af62b1;
L_1af62b1:
    x0_ = XLD((R(3)+0x4ull), 4);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(3)), 4);
    x3_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x_MULPS(&x1_, XLD((R(6)), 16));
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x0_, XLD((R(6)+0x10ull), 16));
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(6)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 210);
    x_SHUFPS(&x1_, x1_, 201);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x2_, x7_);
    x_SUBPS(&x2_, x1_);
    x0_ = x2_;
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1af64d7; }
    goto L_1af6327;
L_1af6327:
    R(0) = LDS64((R(5)+0x1930ull));
    x_SQRTPS(&x0_, x0_);
    STS32((R(5)+0x1910ull), 0x3f800000ull);
    x5_ = XLDS((R(5)+0x1910ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_DIVPS(&x5_, x0_);
    x_MULPS(&x5_, x2_);
    x2_ = x5_;
    XSTS((R(4)+0x30ull), x5_, 16);
    x_SHUFPS(&x2_, x5_, 0);
    x0_ = x5_;
    x_MULPS(&x2_, XLD((R(0)), 16));
    x1_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_MULPS(&x0_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x0_, x2_, 1);
    x1_ = x0_;
    XSTS((R(4)+0x50ull), x2_, 16);
    x_ANDNPS(&x1_, XLDS((R(5)+0xffffffffffffffc0ull), 16));
    x_ANDPS(&x0_, x14_);
    x_ORPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 177);
    x_ADDPS(&x4_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x13_);
    x_MAXPS(&x4_, x6_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x5_, 1);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_ANDNPS(&x1_, XLDS((R(5)+0xffffffffffffffd0ull), 16));
    x_ANDPS(&x0_, x15_);
    x_ORPS(&x1_, x0_);
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x10_;
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x4_);
    x_ADDPS(&x3_, x4_);
    x_MAXPS(&x2_, XLDS((R(5)+0xffffffffffffffe0ull), 16));
    x_SUBPS(&x1_, x2_);
    x_MINPS(&x2_, x3_);
    x_MAXPS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_1af64d7; }
    goto L_1af641c;
L_1af641c:
    R(0) = LD64((R(15)));
    R(9) = (R(5));
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(1) = R(15);
    R(2) = (R(4)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1af6432ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(4)+0x30ull), 16);
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(0) = LD64((R(14)));
    R(8) = (R(4)+0x70ull);
    x_MULPS(&x0_, x11_);
    R(2) = (R(4)+0x50ull);
    R(1) = R(14);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1af6466ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LDS64((R(5)+0x1940ull));
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 16);
    x3_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x0_, x6_);
    x_ADDPS(&x3_, x6_);
    x1_ = XLD((R(0)), 16);
    x2_ = x1_;
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLDS((R(5)), 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x70ull), x3_, 16);
    x_CMPPS(&x2_, XLDS((R(5)+0xfffffffffffffff0ull), 16), 1);
    x_CMPPS(&x1_, x3_, 1);
    x_ORPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af6560; }
    goto L_1af64ad;
L_1af64ad:
    x6_ = XLDS((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x0_, x3_);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1af64d7; }
    goto L_1af64ba;
L_1af64ba:
    R(0) = LDS64((R(5)+0x1950ull));
    x8_ = x0_;
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(0)), x0_, 16);
    R(0) = (uint32_t)(LDS32((R(5)+0x1958ull)));
    ST32((R(13)), (uint64_t)(uint32_t)R(0));
    goto L_1af64d7;
L_1af64d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af64e0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af62b1; }
    goto L_1af64e6;
L_1af64e6:
    R(0) = (uint32_t)(LDS32((R(5)+0x1938ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x1938ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0x1918ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af64faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af6270; }
    goto L_1af6500;
L_1af6500:
    R(0) = LDS64((R(5)+0x1948ull));
    XST((R(0)), x8_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1af650d;
L_1af650d:
    R(11) = (R(4)+0x19d0ull);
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
L_1af6560:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af6562ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af650d;
}

void F_1af6570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1af6570:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(3));
    ST64((R(11)+0x18ull), R(5));
    ST64((R(11)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x168ull));
    x_XORPS(&x1_, x1_);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LDS64((R(4)+0x188ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = R(9);
    x2_ = XLD((R(2)+0x4ull), 4);
    R(13) = R(8);
    x3_ = XLD((R(2)), 4);
    R(5) = R(1);
    XST((R(11)+0x8ull), x0_, 4);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    XST((R(11)+0xffffffffffffff78ull), x11_, 16);
    XST((R(11)+0xffffffffffffff68ull), x12_, 16);
    XST((R(11)+0xffffffffffffff58ull), x13_, 16);
    XST((R(11)+0xffffffffffffff48ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    x12_ = XLD((R(2)+0x44ull), 4);
    x8_ = XLD((R(11)+0x8ull), 4);
    x14_ = XLD((R(0)+0x30ull), 16);
    x11_ = XLD((R(15)), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x10_ = x3_;
    x2_ = XLD((R(2)+0x48ull), 4);
    x0_ = x3_;
    x_SHUFPS(&x10_, x3_, 85);
    x_MULPS(&x10_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = XLD((R(2)+0x40ull), 4);
    XST((R(11)+0x50ull), x0_, 4);
    x0_ = XLD((R(11)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x50ull), x0_, 16);
    x_ADDPS(&x10_, x3_);
    x0_ = XLD((R(2)+0x4cull), 4);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = x7_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x12_, x2_);
    x_SUBPS(&x0_, x12_);
    x_SHUFPS(&x8_, x8_, 0);
    x_ADDPS(&x10_, x14_);
    XSTS((R(4)+0x40ull), x0_, 16);
    { uint64_t a_ = LD32((R(1)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af6905; }
    goto L_1af66a0;
L_1af66a0:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(12) = LDS64((R(4)+0x160ull));
    R(14) = LDS64((R(4)+0x170ull));
    XST((R(11)+0x50ull), x0_, 4);
    x15_ = XLD((R(11)+0x50ull), 4);
    x_SHUFPS(&x15_, x15_, 0);
    goto L_1af66d0;
L_1af66d0:
    R(1) = LD64((R(5)+0x18ull));
    x_XORPS(&x2_, x2_);
    R(8) = LD64((R(5)+0x20ull));
    x9_ = x15_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(1)+R(2)*4+0x13ull)));
    x0_ = XLD((R(1)+R(2)*4+0xcull), 4);
    x1_ = XLD((R(1)+R(2)*4+0x8ull), 4);
    x6_ = XLD((R(1)+R(2)*4), 4);
    XSTS((R(4)+0x188ull), x0_, 4);
    R(9) = (R(0)+R(0)*2);
    R(0) = LD64((R(13)+0x30ull));
    x0_ = XLD((R(1)+R(2)*4+0x4ull), 4);
    x_UNPCKLPS(&x0_, x2_);
    x_UNPCKLPS(&x6_, x1_);
    x4_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    x_UNPCKLPS(&x6_, x0_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x4_, x6_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x7_);
    x_UNPCKLPS(&x0_, x7_);
    x1_ = x4_;
    x_UNPCKHPS(&x4_, x2_);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(8)+R(9)*4+0x4ull), 4);
    x5_ = x1_;
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x5_, x0_);
    x4_.q[1] = x3_.q[0];
    x3_ = XLD((R(8)+R(9)*4), 4);
    x_ADDPS(&x5_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x9_, x0_);
    x0_ = XLD((R(8)+R(9)*4+0x8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x6_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x13_ = x0_;
    x_SHUFPS(&x13_, x0_, 177);
    x_ADDPS(&x13_, x0_);
    x0_ = XLDS((R(4)+0x188ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x0_);
    x_MULPS(&x13_, x9_);
    x_MULPS(&x7_, x9_);
    x_MULPS(&x9_, x5_);
    x2_ = x9_;
    x0_ = x9_;
    x_SHUFPS(&x2_, x9_, 85);
    x1_ = x9_;
    x_MULPS(&x2_, XLD((R(12)+0x10ull), 16));
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, XLD((R(12)), 16));
    x_SHUFPS(&x1_, x9_, 170);
    x_MULPS(&x1_, XLD((R(12)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x0_, x2_, 1);
    x1_ = x0_;
    XSTS((R(4)+0x60ull), x2_, 16);
    x_ANDNPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x_ANDPS(&x0_, x12_);
    x_ORPS(&x1_, x0_);
    x_MULPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x10_);
    x_MAXPS(&x3_, XLDS((R(4)+0x50ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x7_;
    x0_ = x2_;
    x_SUBPS(&x2_, x3_);
    x_ADDPS(&x0_, x3_);
    x_MINPS(&x1_, x0_);
    x0_ = x13_;
    x_MAXPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_1af68f2; }
    goto L_1af6872;
L_1af6872:
    R(0) = LD64((R(7)));
    R(9) = (R(4)+0x30ull);
    x0_ = x9_;
    R(8) = (R(4)+0x20ull);
    x_MULPS(&x0_, x14_);
    R(2) = (R(4)+0x60ull);
    R(1) = R(7);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1af68a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLDS((R(4)+0x30ull), 16);
    x0_ = x7_;
    x3_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x2_, x6_);
    x_ADDPS(&x0_, XLD((R(14)), 16));
    x_ADDPS(&x3_, x6_);
    XSTS((R(4)+0x30ull), x2_, 16);
    x_ADDPS(&x2_, XLD((R(14)), 16));
    x_CMPPS(&x0_, x3_, 1);
    XSTS((R(4)+0x20ull), x3_, 16);
    x_CMPPS(&x2_, x13_, 1);
    x_ORPS(&x2_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af6901; }
    goto L_1af68df;
L_1af68df:
    x_SUBPS(&x7_, x3_);
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1af68f2; }
    goto L_1af68e8;
L_1af68e8:
    x8_ = x7_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x11_ = x9_;
    goto L_1af68f2;
L_1af68f2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1af6905; }
    goto L_1af68f9;
L_1af68f9:
    x_XORPS(&x7_, x7_);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af68fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af66d0;
L_1af6901:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1af693b;
L_1af6905:
    R(2) = LDS64((R(4)+0x178ull));
    x0_ = XLD((R(2)), 16);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1af692f; }
    goto L_1af6916;
L_1af6916:
    R(1) = LDS64((R(4)+0x198ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x190ull)));
    XST((R(15)), x11_, 16);
    XST((R(2)), x8_, 16);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1af692f;
L_1af692f:
    R(0) = LDS64((R(4)+0x180ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(6));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1af693b;
L_1af693b:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x38ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1af69a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1af69a0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x1a8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0x30ull), 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    R(11) = R(8);
    XST((R(5)+0xc0ull), x0_, 4);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x0_ = x1_;
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x_SHUFPS(&x0_, x1_, 0);
    x_XORPS(&x7_, x7_);
    x_SHUFPS(&x1_, x1_, 170);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x2ull);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    R(0) = LD64((R(5)+0xf0ull));
    x11_ = XLD((R(5)+0xc0ull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    memcpy(&x11_, &x7_, 4);
    R(10) = (uint32_t)((uint64_t)(uint8_t)R(2));
    x8_ = XLD((R(0)), 16);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(0) = LD64((R(5)+0xe0ull));
    x_SHUFPS(&x11_, x11_, 27);
    ST32((R(5)+0xffffffffffffffacull), 0x5ull);
    ST8((R(5)+0xffffffffffffffb0ull), 0x0ull);
    R(0) = LD64((R(0)+0x30ull));
    ST32((R(5)+0xffffffffffffffa0ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa4ull), 0x7f7fffffull);
    ST32((R(5)+0xffffffffffffffa8ull), 0x7f7fffffull);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_MULPS(&x4_, XLD((R(0)+0x10ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(1)+0x40ull), 16);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x4_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(1)+0x50ull), 16);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(0)), 16));
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x3_, XLD((R(0)+0x10ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(0)+0x20ull), 16));
    x_ADDPS(&x3_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x0_ = XLDS(0x1d21f98ull, 4);
    XST((R(5)+0xc0ull), x0_, 4);
    x0_ = XLD((R(5)+0xc0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x3_, x1_);
    x1_ = x2_;
    x_ADDPS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    x_ADDPS(&x1_, x3_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    goto L_1af6af0;
L_1af6af0:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)((uint64_t)(uint8_t)R(9)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t v_ = (uint64_t)(uint32_t)R(10); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1af6b1c; }
    goto L_1af6b00;
L_1af6b00:
    R(0) = (uint64_t)(int64_t)(int8_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffc0ull), 16);
    x_SUBPS(&x0_, XLD((R(2)), 16));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    XST((R(5)+R(0)+0xfffffffffffffff0ull), x0_, 16);
    goto L_1af6b1c;
L_1af6b1c:
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1af6b2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1af6af0; }
    goto L_1af6b2d;
L_1af6b2d:
    STS64((R(4)+0x1c8ull), R(3));
    STS64((R(4)+0x1a0ull), R(7));
    STS64((R(4)+0x198ull), R(12));
    STS64((R(4)+0x190ull), R(13));
    STS64((R(4)+0x188ull), R(14));
    STS64((R(4)+0x180ull), R(15));
    XSTS((R(4)+0x170ull), x6_, 16);
    XSTS((R(4)+0x140ull), x9_, 16);
    XSTS((R(4)+0x130ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af6e7e; }
    goto L_1af6b7f;
L_1af6b7f:
    x_SUBPS(&x2_, x4_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBPS(&x3_, x4_);
    ST32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(0));
    x10_ = x2_;
    x0_ = x3_;
    x_SHUFPS(&x10_, x2_, 201);
    x_SHUFPS(&x0_, x3_, 210);
    x_MULPS(&x10_, x0_);
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x2_, x3_);
    x_SUBPS(&x10_, x2_);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x10_, x0_);
    { uint64_t a_ = LD32((R(11)+0x10ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af6e73; }
    goto L_1af6bdd;
L_1af6bdd:
    R(15) = LD64((R(5)+0x108ull));
    R(12) = (uint32_t)(LD32((R(5)+0x100ull)));
    R(13) = LD64((R(5)+0xf8ull));
    x4_ = XLDS(0x1d3c430ull, 16);
    goto L_1af6c00;
L_1af6c00:
    R(8) = LD64((R(11)+0x18ull));
    R(2) = (R(0)+R(0)*4);
    x_XORPS(&x1_, x1_);
    STS64((R(4)+0x30ull), R(2));
    STS64((R(4)+0x20ull), R(8));
    x0_ = XLD((R(8)+R(2)*4+0x8ull), 4);
    x2_ = XLD((R(8)+R(2)*4+0x4ull), 4);
    x3_ = XLD((R(8)+R(2)*4), 4);
    R(9) = (uint32_t)(LD16((R(8)+R(2)*4+0x10ull)));
    { uint64_t a_ = R(9), b_ = LD64((R(11)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x3_, x10_);
    STS64((R(4)+0x28ull), R(9));
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 78);
    x_ADDPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_1af6e5b; }
    goto L_1af6c62;
L_1af6c62:
    R(0) = (uint32_t)(LD8((R(8)+R(2)*4+0x12ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af6e5b; }
    goto L_1af6c76;
L_1af6c76:
    goto L_1af6c80;
L_1af6c80:
    R(2) = LD64((R(11)+0x20ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+R(9))));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)(LD8((R(14)+R(9))));
    x6_ = XLD((R(2)+R(0)*4), 16);
    R(0) = (R(1)+R(1)*2);
    x_ANDPS(&x6_, x4_);
    x0_ = XLD((R(2)+R(0)*4), 16);
    x_ANDPS(&x0_, x4_);
    x_SUBPS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af6e41; }
    goto L_1af6cb3;
L_1af6cb3:
    x9_ = x6_;
    R(7) = (R(5)+0xfffffffffffffff0ull);
    x_SHUFPS(&x9_, x6_, 210);
    x_SHUFPS(&x6_, x6_, 201);
    goto L_1af6cd0;
L_1af6cd0:
    x0_ = XLD((R(7)), 16);
    x5_ = x0_;
    x_SHUFPS(&x5_, x0_, 210);
    x_SHUFPS(&x0_, x0_, 201);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x5_, x6_);
    x_SUBPS(&x5_, x0_);
    x0_ = x7_;
    x_SUBPS(&x0_, x5_);
    x1_ = x5_;
    x_MAXPS(&x1_, x0_);
    x_CMPPS(&x1_, x11_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af6e1b; }
    goto L_1af6d07;
L_1af6d07:
    x0_ = x5_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1af6e1b; }
    goto L_1af6d2b;
L_1af6d2b:
    R(0) = LD64((R(5)+0xe0ull));
    R(9) = (R(4)+0x70ull);
    R(1) = LD64((R(5)+0xd8ull));
    R(8) = (R(4)+0x60ull);
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(0)+0x30ull));
    x4_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    R(0) = LD64((R(1)));
    x_MULPS(&x4_, x5_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x3_, x5_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x5_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x7_);
    x_UNPCKLPS(&x0_, x7_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x5_, x0_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x5_, x0_);
    XSTS((R(4)+0x40ull), x5_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1af6dafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(5)+0xe0ull));
    R(9) = (R(4)+0x50ull);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(4)+0x40ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1af6dcaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(5)+0xe8ull));
    x2_ = XLDS((R(4)+0x70ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x0_ = XLD((R(0)), 16);
    x1_ = x0_;
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_CMPPS(&x0_, x3_, 1);
    x_CMPPS(&x1_, XLDS((R(4)+0x60ull), 16), 1);
    x_ORPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af6eea; }
    goto L_1af6e01;
L_1af6e01:
    x_SUBPS(&x2_, x3_);
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1af6e1b; }
    goto L_1af6e0a;
L_1af6e0a:
    x0_ = XLDS((R(4)+0x40ull), 16);
    x8_ = x2_;
    XST((R(13)), x0_, 16);
    ST32((R(15)), (uint64_t)(uint32_t)R(12));
    goto L_1af6e1b;
L_1af6e1b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1af6e23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1af6cd0; }
    goto L_1af6e29;
L_1af6e29:
    x4_ = XLDS(0x1d3c430ull, 16);
    R(8) = LDS64((R(4)+0x20ull));
    R(9) = LDS64((R(4)+0x28ull));
    R(11) = LD64((R(5)+0xd0ull));
    goto L_1af6e41;
L_1af6e41:
    R(0) = LDS64((R(4)+0x30ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(8)+R(0)*4+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1af6e55ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1af6c80; }
    goto L_1af6e5b;
L_1af6e5b:
    R(0) = (uint32_t)(LD32((R(5)+0xc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xc0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(11)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1af6e6dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1af6c00; }
    goto L_1af6e73;
L_1af6e73:
    R(0) = LD64((R(5)+0xf0ull));
    XST((R(0)), x8_, 16);
    goto L_1af6e7e;
L_1af6e7e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1af6e80;
L_1af6e80:
    x10_ = XLDS((R(4)+0x130ull), 16);
    R(11) = (R(4)+0x1a8ull);
    x7_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x9_ = XLDS((R(4)+0x140ull), 16);
    x6_ = XLDS((R(4)+0x170ull), 16);
    R(15) = LDS64((R(4)+0x180ull));
    R(14) = LDS64((R(4)+0x188ull));
    R(13) = LDS64((R(4)+0x190ull));
    R(12) = LDS64((R(4)+0x198ull));
    R(7) = LDS64((R(4)+0x1a0ull));
    R(3) = LDS64((R(4)+0x1c8ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_1af6eea:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1af6eecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1af6e80;
}

void F_1af6ef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1af6ef0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e0e4ull, 4);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(9);
    R(15) = LDS64((R(4)+0x128ull));
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(15)), 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = XLDS(0x1f6d894ull, 4);
    x9_ = XLD((R(0)+0x20ull), 4);
    XST((R(0)+0x40ull), x0_, 4);
    x11_ = XLD((R(0)+0x40ull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    XSTS((R(4)+0x50ull), x12_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    { uint64_t a_ = LD8((R(9)+0x38ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af707a; }
    goto L_1af6f80;
L_1af6f80:
    { uint64_t a_ = LD32((R(2)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af71d1; }
    goto L_1af6f89;
L_1af6f89:
    R(5) = LDS64((R(4)+0x110ull));
    x_XORPS(&x8_, x8_);
    goto L_1af6fa0;
L_1af6fa0:
    R(2) = LD64((R(7)+0x18ull));
    R(9) = (R(4)+0x20ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x7_ = x8_;
    R(8) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(2)+R(8)*4+0x13ull)));
    x0_ = XLD((R(2)+R(8)*4+0xcull), 4);
    x1_ = XLD((R(2)+R(8)*4), 16);
    R(8) = (R(4)+0x30ull);
    R(1) = (R(0)+R(0)*2);
    XSTS((R(4)+0x128ull), x0_, 4);
    R(0) = LD64((R(7)+0x20ull));
    R(2) = (R(4)+0x40ull);
    x_ANDPS(&x1_, XLDS(0x1d3c430ull, 16));
    x0_ = XLDS((R(4)+0x128ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x2_ = XLD((R(0)+R(1)*4), 16);
    R(0) = LD64((R(14)));
    R(1) = R(14);
    XSTS((R(4)+0x40ull), x1_, 16);
    x_SUBPS(&x7_, x0_);
    x_ANDPS(&x2_, XLDS(0x1d3c430ull, 16));
    x_MULPS(&x2_, x1_);
    x6_ = x2_;
    x_SHUFPS(&x6_, x2_, 78);
    x_ADDPS(&x6_, x2_);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1af701dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLD((R(5)), 16);
    x0_ = x6_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x6_, 177);
    x_ADDPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x0_, x6_);
    x_ADDPS(&x2_, x7_);
    x_CMPPS(&x1_, x0_, 1);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x1_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af7073; }
    goto L_1af704e;
L_1af704e:
    x_SUBPS(&x7_, x0_);
    rt_ucomi(&F, x9_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_1af7063; }
    goto L_1af7057;
L_1af7057:
    x10_ = XLDS((R(4)+0x40ull), 16);
    x9_ = x7_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1af7063;
L_1af7063:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1af7068ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1af6fa0; }
    goto L_1af706e;
L_1af706e:
    goto L_1af71d1;
L_1af7073:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1af720b;
L_1af707a:
    { uint64_t a_ = LD32((R(2)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1af71d1; }
    goto L_1af7083;
L_1af7083:
    R(12) = LDS64((R(4)+0x110ull));
    x_XORPS(&x12_, x12_);
    goto L_1af7090;
L_1af7090:
    R(1) = LD64((R(7)+0x18ull));
    R(9) = (R(4)+0x20ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = (R(4)+0x30ull);
    R(2) = (R(0)+R(0)*4);
    R(0) = LD64((R(5)+0x30ull));
    x0_ = XLD((R(1)+R(2)*4+0xcull), 4);
    x8_ = XLD((R(1)+R(2)*4), 16);
    x4_ = XLD((R(0)), 16);
    x_ANDPS(&x8_, XLDS(0x1d3c430ull, 16));
    x2_ = XLD((R(0)+0x10ull), 16);
    x3_ = XLD((R(0)+0x20ull), 16);
    R(0) = (uint32_t)(LD8((R(1)+R(2)*4+0x13ull)));
    R(2) = (R(4)+0x40ull);
    XSTS((R(4)+0x128ull), x0_, 4);
    x_MULPS(&x4_, x8_);
    x_MULPS(&x2_, x8_);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x20ull));
    x_MULPS(&x3_, x8_);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, x2_);
    x5_ = x1_;
    x_UNPCKHPS(&x4_, x2_);
    x0_ = x3_;
    x_UNPCKHPS(&x3_, x12_);
    x_UNPCKLPS(&x0_, x12_);
    x5_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x5_, x0_);
    x4_.q[1] = x3_.q[0];
    x_ADDPS(&x5_, x4_);
    x0_ = x5_;
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_RSQRTPS(&x7_, x0_);
    x0_ = XLD((R(0)+R(1)*4), 16);
    R(0) = LD64((R(14)));
    R(1) = R(14);
    x_ANDPS(&x0_, XLDS(0x1d3c430ull, 16));
    x_MULPS(&x0_, x8_);
    x8_ = x12_;
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 78);
    x_ADDPS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x128ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x8_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x8_, x7_);
    XSTS((R(4)+0x40ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1af7176ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x2_ = XLD((R(12)), 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 177);
    x1_ = x2_;
    x_ADDPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x0_, x6_);
    x_ADDPS(&x2_, x8_);
    x_MULPS(&x0_, x7_);
    x_CMPPS(&x1_, x0_, 1);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_CMPPS(&x2_, x0_, 1);
    x_ORPS(&x1_, x2_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1af71aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1af7073; }
    goto L_1af71b0;
L_1af71b0:
    x_SUBPS(&x8_, x0_);
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1af71c6; }
    goto L_1af71ba;
L_1af71ba:
    x10_ = XLDS((R(4)+0x40ull), 16);
    x9_ = x8_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_1af71c6;
L_1af71c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1af71cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1af7090; }
    goto L_1af71d1;
L_1af71d1:
    R(2) = LDS64((R(4)+0x118ull));
    x_ADDPS(&x11_, x9_);
    x0_ = XLD((R(2)), 16);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_1af71ff; }
    goto L_1af71e6;
L_1af71e6:
    R(1) = LDS64((R(4)+0x138ull));
    R(0) = (uint32_t)(LDS32((R(4)+0x130ull)));
    XST((R(15)), x10_, 16);
    XST((R(2)), x9_, 16);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1af71ff;
L_1af71ff:
    R(0) = LDS64((R(4)+0x120ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(6));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1af720b;
L_1af720b:
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1af7250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1af7250:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffce8ull);
    { uint64_t a_ = R(4), b_ = 0x3e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6d9d0ull, 4);
    R(13) = R(1);
    x4_ = XLDS(0x1f70500ull, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = x9_;
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = x4_;
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = LD64((R(2)+0x8ull));
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x338ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0x338ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x0_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0x60ull), x0_, 4);
    x6_ = XLD((R(5)+0x60ull), 4);
    XST((R(5)+0x68ull), x1_, 4);
    x0_ = XLD((R(5)+0x68ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    ST32((R(5)+0x70ull), 0x3f800000ull);
    x14_ = XLD((R(5)+0x70ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_MINPS(&x6_, x2_);
    x_SHUFPS(&x14_, x14_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = XLDS(0x1d3b0acull, 4);
    XST((R(5)+0x78ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x0_ = XLD((R(5)+0x78ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x14_, x0_);
    XST((R(5)+0x140ull), x6_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0x80ull), x0_, 4);
    R(0) = LD64((R(2)+0x8ull));
    x1_ = XLD((R(5)+0x80ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x170ull), x14_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(1));
    R(0) = LD64((R(2)+0x8ull));
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x3_ = x0_;
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDPS(&x3_, x1_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(5)+0x180ull), x3_, 16);
    ST32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(1));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x0_;
    x0_ = XLD((R(9)), 16);
    x_ANDPS(&x1_, x2_);
    ST32((R(5)+0xffffffffffffffd0ull), 0x7f7fffffull);
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x15_ = x1_;
    x_ADDPS(&x15_, x3_);
    XST((R(5)+0x190ull), x1_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    x1_ = x9_;
    x_ADDPS(&x0_, x15_);
    XST((R(5)+0x1a0ull), x15_, 16);
    XST((R(5)+0x210ull), x0_, 16);
    R(12) = LD64((R(5)+0x358ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(6) = LD64((R(5)+0x350ull));
    R(15) = LD64((R(5)+0x348ull));
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af7c5d; }
    goto L_1af7432;
L_1af7432:
    x5_ = XLDS(0x1d3c5d0ull, 16);
    R(11) = 0x2104460ull;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_1af7450;
L_1af7450:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(2)+R(15))));
    ST32((R(4)+R(2)*4+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+R(6))));
    ST32((R(4)+R(2)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(13)+0x8ull));
    R(1) = (uint32_t)(LD8((R(2)+R(15))));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(0)+0x30ull), 16);
    R(0) = LD64((R(13)+0x10ull));
    x_SUBPS(&x0_, x4_);
    x1_ = XLD((R(11)+R(1)*8), 16);
    R(1) = (uint32_t)(LD8((R(2)+R(6))));
    x_ANDPS(&x4_, x1_);
    x2_ = XLD((R(0)), 16);
    x_ANDNPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_ORPS(&x4_, x1_);
    R(2) = (R(1)+R(1)*2);
    x1_ = x4_;
    x3_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(0)+0x20ull), 16);
    x_SHUFPS(&x3_, x4_, 170);
    x_MULPS(&x1_, x3_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x0_, x2_);
    x2_ = XLD((R(0)+0x30ull), 16);
    R(0) = LD64((R(10)+0x8ull));
    R(0) = LD64((R(0)+0xa0ull));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+R(2)*4), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_ADDPS(&x2_, x1_);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDPS(&x0_, x5_);
    x1_ = x2_;
    XST((R(5)+R(0)*8+0xf0ull), x2_, 16);
    x_SUBPS(&x1_, x0_);
    XST((R(5)+R(0)*8+0xa0ull), x0_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x1_, 16);
    R(0) = (uint32_t)(LD8((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af7510ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af7450; }
    goto L_1af7516;
L_1af7516:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af7c18; }
    goto L_1af7522;
L_1af7522:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af7b81; }
    goto L_1af752b;
L_1af752b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af757b; }
    goto L_1af7530;
L_1af7530:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af7c18; }
    goto L_1af7539;
L_1af7539:
    R(0) = (R(5)+0x320ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1af756bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x320ull)));
    x11_ = x0_;
    goto L_1af7c1c;
L_1af757b:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x10_, x11_);
    ST32((R(5)+0x358ull), 0x34000000ull);
    x_SUBPS(&x14_, x11_);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x3_ = x14_;
    x_MULPS(&x1_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 201);
    x_SHUFPS(&x3_, x14_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x358ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x10_;
    if (CC_B(&F)) { goto L_1af76b7; }
    goto L_1af760a;
L_1af760a:
    x_MULPS(&x0_, x10_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0xffffffffffffffd8ull), 0x34000000ull);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xffffffffffffffe0ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x11_);
    x3_ = x1_;
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af7685; }
    goto L_1af766b;
L_1af766b:
    x14_ = XLD((R(5)+0x170ull), 16);
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    goto L_1af7c1c;
L_1af7685:
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x1_ = x2_;
    x14_ = XLD((R(5)+0x170ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x11_, x1_);
    goto L_1af7c1c;
L_1af76b7:
    x_SHUFPS(&x0_, x10_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0xffffffffffffffe8ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x10_;
    x8_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_SHUFPS(&x0_, x10_, 201);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x78ull), 0x2ull);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x13_, x1_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XSTS((R(4)+0x60ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af775b; }
    goto L_1af773c;
L_1af773c:
    x11_ = XLD((R(5)+0x1b0ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    ST32((R(5)+0x130ull), 0x7f7fffffull);
    goto L_1af7c1c;
L_1af775b:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x3_ = x15_;
    x5_ = x0_;
    x_SHUFPS(&x3_, x15_, 201);
    x_SHUFPS(&x5_, x0_, 201);
    x7_ = x0_;
    x_SHUFPS(&x7_, x0_, 210);
    x2_ = x15_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x15_, 210);
    x_MULPS(&x0_, x7_);
    x1_ = x2_;
    x_MULPS(&x1_, x5_);
    x6_ = x11_;
    x_SHUFPS(&x6_, x11_, 201);
    x4_ = x11_;
    x_MULPS(&x2_, x6_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x4_, x11_, 210);
    x_MULPS(&x3_, x4_);
    x_MULPS(&x7_, x6_);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x5_, x4_);
    x2_ = x9_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x13_);
    x_SUBPS(&x7_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x13_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0x90ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x150ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af7871; }
    goto L_1af7835;
L_1af7835:
    x6_ = XLD((R(5)+0x140ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    x_MULPS(&x11_, x13_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 78);
    x_ADDPS(&x0_, x11_);
    x11_ = x0_;
    x_SHUFPS(&x11_, x0_, 177);
    x_ADDPS(&x11_, x0_);
    x_DIVPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x11_, x13_);
    goto L_1af7c1c;
L_1af7871:
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x11_);
    x3_ = x9_;
    x_SUBPS(&x3_, x7_);
    x4_ = x9_;
    x_SUBPS(&x4_, x15_);
    R(9) = (uint32_t)(0x2ull);
    x0_ = x2_;
    x_MULPS(&x2_, x14_);
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x3_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x13_ = x1_;
    x_SHUFPS(&x13_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x13_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x4_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x13_;
    x_ADDPS(&x4_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x13_);
    x_CMPPS(&x1_, x9_, 2);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af79aa; }
    goto L_1af7965;
L_1af7965:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x13_);
    ST32((R(5)+0xfffffffffffffff0ull), 0x3f800000ull);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x1_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x0_, x8_);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x11_, x0_);
    goto L_1af7ae6;
L_1af79aa:
    x1_ = x4_;
    x0_ = x13_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af7a2b; }
    goto L_1af79d1;
L_1af79d1:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0xfffffffffffffff8ull), 0x3f800000ull);
    x_SUBPS(&x15_, x7_);
    x11_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x11_, x11_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    x_ADDPS(&x5_, XLDS((R(4)+0x60ull), 16));
    x_DIVPS(&x11_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x11_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x11_, x8_);
    x_MULPS(&x11_, XLDS((R(4)+0x60ull), 16));
    x_MULPS(&x11_, x15_);
    x_ADDPS(&x11_, x7_);
    goto L_1af7ae1;
L_1af7a2b:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x90ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af7a9d; }
    goto L_1af7a55;
L_1af7a55:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x0_ = XLD((R(5)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x0_, x1_);
    x_ANDPS(&x0_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x0_, x8_);
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x11_, x0_);
    goto L_1af7ae6;
L_1af7a9d:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x6_, x9_, 2);
    x_ANDPS(&x2_, x6_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af7ae6; }
    goto L_1af7ab5;
L_1af7ab5:
    x0_ = x9_;
    x_CMPPS(&x0_, x13_, 2);
    x_CMPPS(&x3_, x13_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af7ad7; }
    goto L_1af7ace;
L_1af7ace:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x11_ = x7_;
    goto L_1af7ae1;
L_1af7ad7:
    R(10) = (uint32_t)(0x2ull);
    x11_ = x15_;
    goto L_1af7ae1;
L_1af7ae1:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(10));
    goto L_1af7ae6;
L_1af7ae6:
    x6_ = XLD((R(5)+0x140ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    goto L_1af7c1c;
L_1af7b81:
    x11_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x3_, x11_);
    ST32((R(5)+0x8ull), 0x34000000ull);
    ST32((R(5)+0x10ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x11_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af7bf2; }
    goto L_1af7be3;
L_1af7be3:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    goto L_1af7c1c;
L_1af7bf2:
    x0_ = XLD((R(5)+0x10ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x11_, x1_);
    goto L_1af7c1c;
L_1af7c18:
    x11_ = x1_;
    goto L_1af7c1c;
L_1af7c1c:
    R(10) = LD64((R(5)+0x328ull));
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x10_ = x11_;
    x4_ = x6_;
    XSTS((R(4)+0x50ull), x11_, 16);
    x8_ = x11_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x7_, x0_);
    x_DIVPS(&x10_, x7_);
    x_CMPPS(&x4_, x7_, 1);
    goto L_1af7ccb;
L_1af7c5d:
    x3_ = XLDS(0x1f6e410ull, 16);
    x2_ = x9_;
    XST((R(5)+0xe0ull), x3_, 16);
    x8_ = XLD((R(8)), 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x_ANDPS(&x8_, x2_);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x8_, x2_);
    x0_ = x8_;
    XSTS((R(4)+0x50ull), x8_, 16);
    x_MULPS(&x0_, x8_);
    x10_ = x8_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x10_, x0_);
    goto L_1af7ccb;
L_1af7ccb:
    R(0) = (uint32_t)(x_MOVMSKPS(x4_));
    x13_ = x7_;
    STS64((R(4)+0x430ull), R(3));
    STS64((R(4)+0x3e0ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af85bf; }
    goto L_1af7ceb;
L_1af7ceb:
    x6_ = XLD((R(5)+0xe0ull), 16);
    goto L_1af7cf2;
L_1af7cf2:
    R(8) = LD64((R(13)+0x10ull));
    x3_ = x9_;
    x1_ = XLD((R(13)+0x30ull), 16);
    x_SUBPS(&x3_, x8_);
    R(2) = LD64((R(13)+0x8ull));
    x13_ = x7_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x11_ = x8_;
    XST((R(5)+0x1d0ull), x7_, 16);
    x0_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x1_, x0_);
    x0_ = XLD((R(13)+0x40ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x2_);
    x2_ = x9_;
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(13)+0x20ull), 16));
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    R(1) = (uint32_t)(x_MOVMSKPS(x2_));
    x4_ = x2_;
    x0_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(4)+R(0)*4+0x40ull), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(2)+0x30ull), 16);
    R(2) = (R(4)+0x50ull);
    R(7) = LD64((R(10)+0x8ull));
    x_SUBPS(&x0_, x1_);
    x12_ = XLD((R(8)+0x30ull), 16);
    x_ANDPS(&x1_, x2_);
    x2_ = XLD((R(8)), 16);
    R(1) = R(7);
    R(3) = (uint32_t)(LD32((R(5)+0x320ull)));
    x_ANDNPS(&x4_, x0_);
    x0_ = XLD((R(8)+0x10ull), 16);
    x_ORPS(&x4_, x1_);
    x1_ = x4_;
    x3_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(8)+0x20ull), 16);
    x_SHUFPS(&x3_, x4_, 170);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x12_, x1_);
    R(4) -= 8; STS64(R(4), 0x1af7db9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(4)+R(3)*4+0x30ull), (uint64_t)(uint32_t)R(0));
    x8_ = x12_;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x0_ = x10_;
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0xa0ull));
    x3_ = XLD((R(0)+R(1)*4), 16);
    x_ANDPS(&x3_, XLDS(0x1d3c5d0ull, 16));
    x_SUBPS(&x8_, x3_);
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+0x210ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1af8882; }
    goto L_1af7e06;
L_1af7e06:
    x0_ = x7_;
    x_MULPS(&x0_, x14_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1af86be; }
    goto L_1af7e16;
L_1af7e16:
    R(9) = (uint32_t)(LD32((R(5)+0x320ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xf0ull), x12_, 16);
    XST((R(5)+R(0)*8+0xa0ull), x3_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffff80ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af8567; }
    goto L_1af7e50;
L_1af7e50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af84d2; }
    goto L_1af7e59;
L_1af7e59:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af7ea9; }
    goto L_1af7e5e;
L_1af7e5e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af8567; }
    goto L_1af7e67;
L_1af7e67:
    R(0) = (R(5)+0x320ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x40ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xf0ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1af7e99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2f250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x320ull)));
    x8_ = x0_;
    goto L_1af8567;
L_1af7ea9:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x14_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x18ull), 0x34000000ull);
    x_SUBPS(&x14_, x8_);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x3_ = x14_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x3_, x14_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x18ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x12_;
    if (CC_B(&F)) { goto L_1af7fef; }
    goto L_1af7f32;
L_1af7f32:
    x_MULPS(&x0_, x12_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x20ull), 0x34000000ull);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x28ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x8_);
    x3_ = x1_;
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af7fb5; }
    goto L_1af7f93;
L_1af7f93:
    x13_ = XLD((R(5)+0x1d0ull), 16);
    R(9) = (uint32_t)(0x1ull);
    x14_ = XLD((R(5)+0x170ull), 16);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    goto L_1af8567;
L_1af7fb5:
    x0_ = XLD((R(5)+0x28ull), 4);
    x1_ = x2_;
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x14_ = XLD((R(5)+0x170ull), 16);
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x8_, x1_);
    goto L_1af8567;
L_1af7fef:
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 201);
    x13_ = x14_;
    x_MULPS(&x1_, x0_);
    R(2) = (uint32_t)(0x1ull);
    ST32((R(5)+0x58ull), 0x34000000ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x13_, x14_, 210);
    x0_ = x12_;
    x10_ = XLD((R(5)+0x58ull), 4);
    x_SHUFPS(&x0_, x12_, 201);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x68ull), 0x2ull);
    x_SHUFPS(&x10_, x10_, 0);
    x_SUBPS(&x13_, x1_);
    x0_ = x13_;
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XST((R(5)+0x90ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af8099; }
    goto L_1af8076;
L_1af8076:
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x170ull), 16);
    ST32((R(5)+0x160ull), 0x7f7fffffull);
    goto L_1af8567;
L_1af8099:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x15_;
    x7_ = x0_;
    x_SHUFPS(&x2_, x15_, 210);
    x_SHUFPS(&x7_, x0_, 210);
    x4_ = x0_;
    x_SHUFPS(&x4_, x0_, 201);
    x1_ = x2_;
    x_MULPS(&x1_, x4_);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 201);
    x6_ = x8_;
    x0_ = x3_;
    x_SHUFPS(&x6_, x8_, 210);
    x_MULPS(&x0_, x7_);
    x5_ = x8_;
    x_MULPS(&x3_, x6_);
    x_SHUFPS(&x5_, x8_, 201);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x4_, x6_);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x3_, x2_);
    x2_ = x9_;
    x_SUBPS(&x7_, x4_);
    x0_ = x1_;
    x_MULPS(&x3_, x13_);
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x7_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0x1c0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x9_;
    x_CMPPS(&x1_, XLDS((R(4)+0x50ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x150ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af81b3; }
    goto L_1af8173;
L_1af8173:
    x14_ = XLD((R(5)+0x170ull), 16);
    x0_ = x13_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x_DIVPS(&x6_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x6_, x13_);
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = x6_;
    goto L_1af8567;
L_1af81b3:
    x13_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x2_ = x9_;
    x_SUBPS(&x2_, x8_);
    x0_ = x12_;
    x3_ = x9_;
    x4_ = x9_;
    x_SUBPS(&x3_, x13_);
    R(9) = (uint32_t)(0x2ull);
    x_SUBPS(&x4_, x15_);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x2_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x_ADDPS(&x7_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x3_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x4_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x_ADDPS(&x5_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SUBPS(&x0_, x6_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x90ull), x0_, 16);
    x1_ = x6_;
    x0_ = x9_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af82f3; }
    goto L_1af82af;
L_1af82af:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x7_;
    x_SUBPS(&x1_, x6_);
    ST32((R(5)+0x30ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x30ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, x8_);
    goto L_1af8432;
L_1af82f3:
    x1_ = x4_;
    x0_ = x6_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af8373; }
    goto L_1af8319;
L_1af8319:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    ST32((R(5)+0x38ull), 0x3f800000ull);
    x_SUBPS(&x15_, x13_);
    x6_ = XLD((R(5)+0x38ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x6_, x6_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    x_ADDPS(&x5_, XLD((R(5)+0x90ull), 16));
    x_DIVPS(&x6_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x6_, x15_);
    x_ADDPS(&x6_, x13_);
    goto L_1af842d;
L_1af8373:
    x1_ = x4_;
    x0_ = x9_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x1c0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af83e5; }
    goto L_1af839d;
L_1af839d:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x40ull), 0x3f800000ull);
    x6_ = XLD((R(5)+0x40ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x6_, x6_, 0);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(2));
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x10_, x0_, 1);
    x_ANDPS(&x6_, x10_);
    x_ANDNPS(&x10_, x9_);
    x_ORPS(&x6_, x10_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x8_);
    goto L_1af8432;
L_1af83e5:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x7_, x9_, 2);
    x_ANDPS(&x2_, x7_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af8403; }
    goto L_1af83fd;
L_1af83fd:
    x6_ = x8_;
    goto L_1af8432;
L_1af8403:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x3_, x6_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af8423; }
    goto L_1af841a;
L_1af841a:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x6_ = x13_;
    goto L_1af842d;
L_1af8423:
    R(10) = (uint32_t)(0x2ull);
    x6_ = x15_;
    goto L_1af842d;
L_1af842d:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(10));
    goto L_1af8432;
L_1af8432:
    x13_ = XLD((R(5)+0x1d0ull), 16);
    x8_ = x6_;
    x14_ = XLD((R(5)+0x170ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    R(8) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffff80ull), 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xa0ull), 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xf0ull), 16);
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(4)+R(1)*4+0x30ull)));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    XST((R(5)+0xf0ull), x1_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0xa0ull), x0_, 16);
    XST((R(5)+0xb0ull), x3_, 16);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    goto L_1af8567;
L_1af84d2:
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_SUBPS(&x3_, x8_);
    ST32((R(5)+0x48ull), 0x34000000ull);
    ST32((R(5)+0x50ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x8_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x48ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af8543; }
    goto L_1af8534;
L_1af8534:
    R(9) = (uint32_t)(0x1ull);
    ST32((R(5)+0x320ull), (uint64_t)(uint32_t)R(9));
    goto L_1af8567;
L_1af8543:
    x0_ = XLD((R(5)+0x50ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x8_, x1_);
    goto L_1af8567;
L_1af8567:
    R(10) = LD64((R(5)+0x328ull));
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x10_ = x8_;
    XSTS((R(4)+0x50ull), x8_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x7_, x0_);
    x0_ = XLD((R(5)+0x140ull), 16);
    x12_ = x7_;
    x_CMPPS(&x12_, x13_, 1);
    x_CMPPS(&x0_, x7_, 1);
    x_ANDPS(&x0_, x12_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    x_DIVPS(&x10_, x7_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af85b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af7cf2; }
    goto L_1af85bf;
L_1af85bf:
    R(0) = (uint32_t)(x_MOVMSKPS(x12_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af89b2; }
    goto L_1af85cb;
L_1af85cb:
    R(0) = (uint32_t)((R(9)+0xffffffffffffffffull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af8609; }
    goto L_1af85d4;
L_1af85d4:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af8602; }
    goto L_1af85dc;
L_1af85dc:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1af85e1;
L_1af85e1:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(6)+R(15)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af8600ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af85e1; }
    goto L_1af8602;
L_1af8602:
    R(9) = (uint32_t)(LD32((R(5)+0x320ull)));
    goto L_1af8609;
L_1af8609:
    XSTS((R(4)+0x50ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af892b; }
    goto L_1af8619;
L_1af8619:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af88d8; }
    goto L_1af8623;
L_1af8623:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af88c8; }
    goto L_1af862d;
L_1af862d:
    R(0) = (R(5)+0x230ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x220ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1af865bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0xf0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    x3_ = XLD((R(5)+0x110ull), 16);
    x0_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x3_, x4_);
    x_SUBPS(&x0_, x4_);
    x_MULPS(&x3_, XLD((R(5)+0x230ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x220ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x3_, x4_);
    x4_ = XLD((R(5)+0xc0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x220ull), 16));
    x_SUBPS(&x4_, x5_);
    x_MULPS(&x4_, XLD((R(5)+0x230ull), 16));
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x5_);
    goto L_1af8939;
L_1af86be:
    R(0) = (uint32_t)(LD32((R(5)+0x320ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af8701; }
    goto L_1af86c9;
L_1af86c9:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af8701; }
    goto L_1af86d1;
L_1af86d1:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1af86e0;
L_1af86e0:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(6)+R(15)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af86ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af86e0; }
    goto L_1af8701;
L_1af8701:
    R(3) = LD64((R(5)+0x360ull));
    XST((R(3)+0x20ull), x10_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x320ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af881f; }
    goto L_1af871c;
L_1af871c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1af87cc; }
    goto L_1af8725;
L_1af8725:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1af87bc; }
    goto L_1af872e;
L_1af872e:
    R(0) = (R(5)+0x1e0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(0) = (R(5)+0x1f0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1af875cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0xf0ull), 16);
    x4_ = XLD((R(5)+0x110ull), 16);
    x0_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x4_, x1_);
    x5_ = XLD((R(5)+0xc0ull), 16);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x4_, XLD((R(5)+0x1e0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x1f0ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(5)+0xa0ull), 16);
    x_SUBPS(&x5_, x1_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x5_, XLD((R(5)+0x1e0ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x1f0ull), 16));
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    goto L_1af882d;
L_1af87bc:
    x5_ = XLD((R(5)+0xe0ull), 16);
    x4_ = XLD((R(5)+0xe0ull), 16);
    goto L_1af882d;
L_1af87cc:
    R(9) = (R(5)+0x200ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1af87e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x5_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x5_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x200ull), 16));
    x_MULPS(&x5_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x5_, XLD((R(5)+0xa0ull), 16));
    goto L_1af882d;
L_1af881f:
    x4_ = XLD((R(5)+0xf0ull), 16);
    x5_ = XLD((R(5)+0xa0ull), 16);
    goto L_1af882d;
L_1af882d:
    { uint64_t a_ = LD8((R(5)+0x340ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af884b; }
    goto L_1af8836;
L_1af8836:
    XST((R(3)), x4_, 16);
    R(0) = (uint32_t)(0x2ull);
    XST((R(3)+0x10ull), x5_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1af89f6;
L_1af884b:
    x_SUBPS(&x7_, XLD((R(5)+0x1a0ull), 16));
    x0_ = x10_;
    x_MULPS(&x10_, XLD((R(5)+0x190ull), 16));
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    x_ADDPS(&x10_, x5_);
    x_SUBPS(&x4_, x0_);
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x10_, 16);
    XST((R(3)+0x40ull), x7_, 16);
    goto L_1af8878;
L_1af8878:
    R(0) = (uint32_t)(0x2ull);
    goto L_1af89f6;
L_1af8882:
    R(0) = (uint32_t)(LD32((R(5)+0x320ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af88c1; }
    goto L_1af888d;
L_1af888d:
    ST8((R(12)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af88c1; }
    goto L_1af8895;
L_1af8895:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1af88a0;
L_1af88a0:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(15)+R(6)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af88bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af88a0; }
    goto L_1af88c1;
L_1af88c1:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1af89f6;
L_1af88c8:
    x4_ = XLD((R(5)+0xe0ull), 16);
    x3_ = XLD((R(5)+0xe0ull), 16);
    goto L_1af8939;
L_1af88d8:
    R(9) = (R(5)+0x1b0ull);
    R(8) = (R(5)+0xffffffffffffff90ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x1af88f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0x100ull), 16);
    x_SUBPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x4_ = XLD((R(5)+0xb0ull), 16);
    x_SUBPS(&x4_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x3_, XLD((R(5)+0x1b0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0x1b0ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xf0ull), 16));
    x_ADDPS(&x4_, XLD((R(5)+0xa0ull), 16));
    goto L_1af8939;
L_1af892b:
    x3_ = XLD((R(5)+0xf0ull), 16);
    x4_ = XLD((R(5)+0xa0ull), 16);
    goto L_1af8939;
L_1af8939:
    { uint64_t a_ = LD8((R(5)+0x340ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0x360ull));
    x_DIVPS(&x11_, x13_);
    XST((R(0)+0x20ull), x11_, 16);
    XST((R(0)+0x30ull), x10_, 16);
    if (CC_E(&F)) { goto L_1af896d; }
    goto L_1af8957;
L_1af8957:
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x4_, 16);
    XST((R(0)+0x40ull), x13_, 16);
    R(0) = (uint32_t)(0x4ull);
    goto L_1af89f6;
L_1af896d:
    x1_ = XLD((R(5)+0x1a0ull), 16);
    x0_ = x11_;
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    x_MULPS(&x0_, XLD((R(5)+0x180ull), 16));
    x_MULPS(&x11_, XLD((R(5)+0x190ull), 16));
    x_SUBPS(&x3_, x0_);
    x0_ = x13_;
    x_SUBPS(&x0_, x1_);
    x_ADDPS(&x11_, x4_);
    XST((R(0)), x3_, 16);
    XST((R(0)+0x10ull), x11_, 16);
    XST((R(0)+0x40ull), x0_, 16);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af89a5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af8878; }
    goto L_1af89ab;
L_1af89ab:
    R(0) = (uint32_t)(0x4ull);
    goto L_1af89f6;
L_1af89b2:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af89f1; }
    goto L_1af89b7;
L_1af89b7:
    ST8((R(12)), (uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1af89f1; }
    goto L_1af89c0;
L_1af89c0:
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_1af89d0;
L_1af89d0:
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x40ull)));
    R(14) = (R(14)+0x4ull);
    ST8((R(15)+R(6)), (uint64_t)(uint8_t)R(0));
    R(6) = (R(6)+0x1ull);
    R(0) = (uint32_t)(LD8((R(4)+R(14)+0x2cull)));
    ST8((R(6)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1af89efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1af89d0; }
    goto L_1af89f1;
L_1af89f1:
    R(0) = (uint32_t)(0x5ull);
    goto L_1af89f6;
L_1af89f6:
    R(7) = LDS64((R(4)+0x3e0ull));
    R(11) = (R(4)+0x3e8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff58ull), 16);
    R(3) = LDS64((R(4)+0x430ull));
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
