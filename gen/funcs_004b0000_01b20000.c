#define LIFTED 1
#include "rt.h"
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_1a696f0(CPU* __restrict);
void F_1a6d9d0(CPU* __restrict);
void F_1a8d4a0(CPU* __restrict);
void F_1a936c0(CPU* __restrict);
void F_1aa3230(CPU* __restrict);
void F_1aa44d0(CPU* __restrict);
void F_1aace10(CPU* __restrict);
void F_1ac4da0(CPU* __restrict);
void F_1b20bc0(CPU* __restrict);
void F_1b21ba0(CPU* __restrict);
void F_1b22a30(CPU* __restrict);
void F_1b23930(CPU* __restrict);
void F_1b249b0(CPU* __restrict);
void F_1b249e0(CPU* __restrict);
void F_1b25260(CPU* __restrict);
void F_1b25520(CPU* __restrict);
void F_1b25540(CPU* __restrict);
void F_1b25600(CPU* __restrict);
void F_1b25da0(CPU* __restrict);
void F_1b26130(CPU* __restrict);
void F_1b26220(CPU* __restrict);
void F_1b262a0(CPU* __restrict);
void F_1b26300(CPU* __restrict);
void F_1b26870(CPU* __restrict);
void F_1b26920(CPU* __restrict);
void F_1b26990(CPU* __restrict);
void F_1b26a40(CPU* __restrict);
void F_1b26b10(CPU* __restrict);
void F_1b26b70(CPU* __restrict);
void F_1b26c60(CPU* __restrict);
void F_1b26d30(CPU* __restrict);
void F_1b26e70(CPU* __restrict);
void F_1b26fa0(CPU* __restrict);
void F_1b27000(CPU* __restrict);
void F_1b27060(CPU* __restrict);
void F_1b271a0(CPU* __restrict);
void F_1b272c0(CPU* __restrict);
void F_1b27310(CPU* __restrict);
void F_1b274f0(CPU* __restrict);
void F_1b276c0(CPU* __restrict);
void F_1b277e0(CPU* __restrict);
void F_1b278f0(CPU* __restrict);
void F_1b27ac0(CPU* __restrict);
void F_1b27bc0(CPU* __restrict);
void F_1b27cc0(CPU* __restrict);
void F_1b27cd0(CPU* __restrict);
void F_1b27ce0(CPU* __restrict);
void F_1b27d40(CPU* __restrict);
void F_1b27e50(CPU* __restrict);
void F_1b27f50(CPU* __restrict);
void F_1b27f60(CPU* __restrict);
void F_1b28570(CPU* __restrict);
void F_1b289e0(CPU* __restrict);
void F_1b291c0(CPU* __restrict);
void F_1b29350(CPU* __restrict);
void F_1b294e0(CPU* __restrict);
void F_1b29770(CPU* __restrict);
void F_1b299d0(CPU* __restrict);
void F_1b2a2f0(CPU* __restrict);
void F_1b2a430(CPU* __restrict);
void F_1b2a570(CPU* __restrict);
void F_1b2b070(CPU* __restrict);
void F_1b2b180(CPU* __restrict);
void F_1b2b290(CPU* __restrict);
void F_1b2b4b0(CPU* __restrict);
void F_1b2b580(CPU* __restrict);
void F_1b2bdc0(CPU* __restrict);
void F_1b2c370(CPU* __restrict);
void F_1b2c4c0(CPU* __restrict);
void F_1b2c8c0(CPU* __restrict);
void F_1b2ca10(CPU* __restrict);
void F_1b2da70(CPU* __restrict);
void F_1b2dbf0(CPU* __restrict);
void F_1b2e9a0(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1b20bc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b20bc0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd88ull);
    { uint64_t a_ = R(4), b_ = 0x340ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x2c8ull), 4);
    R(7) = (uint32_t)(0x1ull);
    x4_ = XLDS(0x1f6e410ull, 16);
    R(6) = R(1);
    R(12) = LD64((R(5)+0x2a0ull));
    R(14) = R(2);
    XST((R(5)+0x280ull), x0_, 4);
    R(15) = LD64((R(5)+0x2a8ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLD((R(5)+0x280ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = x9_;
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLDS(0x1f70500ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    ST32((R(5)+0x288ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x288ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    XST((R(5)+0x110ull), x0_, 16);
    ST32((R(5)+0x290ull), 0x7f7fffffull);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x130ull), x0_, 16);
    x0_ = XLD((R(12)), 16);
    x13_ = x0_;
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(5)+0x190ull), x4_, 16);
    ST32((R(5)+0x2a0ull), 0x34000000ull);
    x3_ = XLD((R(5)+0x2a0ull), 4);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    x2_ = XLD((R(8)), 16);
    R(0) = LD64((R(1)+0x8ull));
    x0_ = x2_;
    R(1) = LD64((R(1)+0x10ull));
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    XST((R(5)+0xd0ull), x9_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x3_, x0_, 1);
    x7_ = x3_;
    x_ANDNPS(&x3_, x4_);
    x4_ = XLD((R(6)+0x40ull), 16);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x7_, x3_);
    x3_ = x9_;
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x7_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_SUBPS(&x3_, x7_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(6)+0x20ull), 16));
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    R(3) = LD64((R(2)+0x8ull));
    R(2) = (R(5)+0x160ull);
    x6_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, x4_);
    x5_ = XLD((R(3)+0x30ull), 16);
    x_MULPS(&x5_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, x4_);
    x4_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x4_, x7_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x0_, x3_, 1);
    x3_ = x0_;
    x_ANDPS(&x0_, XLD((R(0)+0x30ull), 16));
    x_ANDNPS(&x3_, XLD((R(0)+0x40ull), 16));
    x_ORPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(1)), 16));
    R(1) = R(3);
    x_ADDPS(&x0_, x3_);
    x3_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKHPS(&x4_, x9_);
    x_ADDPS(&x6_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x160ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1b20e35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x40ull), 16);
    x10_ = x6_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x3_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x3_, XLDS(0x1d3c6f0ull, 16));
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(3)+0x50ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(3)+0x30ull), 16));
    x_MULPS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffd0ull), x9_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffe0ull), x9_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x9_, 16);
    XST((R(5)), x6_, 16);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x10_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x10_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    x4_ = x9_;
    x1_ = XLDS(0x1f6d9d0ull, 4);
    x7_ = x9_;
    x_SUBPS(&x7_, x10_);
    XST((R(5)+0x10ull), x9_, 16);
    XST((R(5)+0x20ull), x9_, 16);
    x14_ = x9_;
    XST((R(5)+0x30ull), x9_, 16);
    x5_ = x10_;
    XST((R(5)+0x60ull), x9_, 16);
    XST((R(5)+0x70ull), x9_, 16);
    XST((R(5)+0x80ull), x9_, 16);
    R(0) = LD64((R(14)+0x8ull));
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0x2a8ull), x0_, 4);
    x0_ = XLD((R(5)+0x2a8ull), 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MINPS(&x4_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x4_, x1_);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x1_ = x4_;
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x1_, x8_);
    XST((R(5)+0xb0ull), x4_, 16);
    x0_ = x1_;
    XST((R(5)+0x100ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0xa0ull), x0_, 16);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x7_;
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b219ce; }
    goto L_1b20f64;
L_1b20f64:
    x6_ = XLD((R(5)+0x190ull), 16);
    goto L_1b20f70;
L_1b20f70:
    R(0) = LD64((R(6)+0x8ull));
    x0_ = x7_;
    R(1) = LD64((R(6)+0x10ull));
    x8_ = x7_;
    R(3) = LD64((R(14)+0x8ull));
    x12_ = x9_;
    x_MULPS(&x0_, x7_);
    x5_ = XLD((R(0)+0x30ull), 16);
    x3_ = XLD((R(3)+0x40ull), 16);
    x15_ = XLD((R(1)+0x30ull), 16);
    x1_ = x0_;
    XST((R(5)+0xc0ull), x2_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x180ull), x10_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(6)+0x20ull), 16);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x8_, x0_);
    x2_ = x8_;
    x_SUBPS(&x12_, x8_);
    x_SHUFPS(&x2_, x8_, 85);
    x0_ = x8_;
    x_MULPS(&x2_, XLD((R(6)+0x30ull), 16));
    x4_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x1_, x0_);
    x_SHUFPS(&x4_, x8_, 170);
    x_MULPS(&x4_, XLD((R(6)+0x40ull), 16));
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x3_, x12_);
    x_ADDPS(&x4_, x2_);
    x0_ = x4_;
    x_MULPS(&x4_, XLD((R(0)+0x40ull), 16));
    x_MULPS(&x0_, x5_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x4_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x4_, x12_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x5_, x1_);
    x_ANDNPS(&x1_, XLD((R(0)+0x40ull), 16));
    x_ORPS(&x5_, x1_);
    x1_ = x5_;
    x2_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    x_SHUFPS(&x2_, x5_, 170);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, XLD((R(1)), 16));
    x_ADDPS(&x0_, x5_);
    x5_ = XLD((R(3)+0x30ull), 16);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKHPS(&x4_, x9_);
    x_ADDPS(&x15_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    R(1) = R(3);
    R(2) = (R(5)+0x170ull);
    XST((R(5)+0x170ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1b210b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x40ull), 16);
    x10_ = x15_;
    x4_ = XLD((R(3)+0x50ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x3_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x3_, XLDS(0x1d3c6f0ull, 16));
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(3)+0x30ull), 16));
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = x9_;
    x_ADDPS(&x4_, x13_);
    x_SUBPS(&x10_, x4_);
    x_SUBPS(&x0_, x10_);
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x3_, XLD((R(5)+0x100ull), 16));
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b212ae; }
    goto L_1b21136;
L_1b21136:
    x5_ = XLD((R(15)), 16);
    x0_ = x5_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x9_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b219b5; }
    goto L_1b21164;
L_1b21164:
    x_DIVPS(&x3_, x2_);
    x0_ = x11_;
    x_SUBPS(&x11_, x3_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0xd0ull), x11_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b212ae; }
    goto L_1b21186;
L_1b21186:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)+0x110ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b219b5; }
    goto L_1b21199;
L_1b21199:
    x0_ = XLD((R(5)), 16);
    R(2) = (R(5)+0x120ull);
    x1_ = x13_;
    x13_ = x5_;
    x_MULPS(&x13_, x11_);
    x_ADDPS(&x13_, XLD((R(12)), 16));
    x3_ = x13_;
    XST((R(5)+0xf0ull), x13_, 16);
    x_SUBPS(&x3_, x1_);
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x1_, XLD((R(5)+0x50ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0x70ull), 16));
    XST((R(5)+0x50ull), x1_, 16);
    x_SUBPS(&x0_, x1_);
    x1_ = XLD((R(5)+0x10ull), 16);
    XST((R(5)+0x60ull), x2_, 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0x70ull), x3_, 16);
    x_SUBPS(&x14_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x14_, 16);
    R(3) = LD64((R(14)+0x8ull));
    R(1) = R(3);
    x5_ = XLD((R(3)+0x30ull), 16);
    x3_ = XLD((R(3)+0x40ull), 16);
    x4_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x5_, x12_);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x4_, x12_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x9_);
    x_UNPCKLPS(&x0_, x9_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x120ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1b2124eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x40ull), 16);
    x10_ = x15_;
    x4_ = XLD((R(3)+0x50ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x3_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x3_, XLDS(0x1d3c6f0ull, 16));
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x4_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(3)+0x30ull), 16));
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x130ull), 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x_ADDPS(&x4_, x13_);
    x_SUBPS(&x10_, x4_);
    goto L_1b212ae;
L_1b212ae:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    XST((R(5)+R(0)*8), x15_, 16);
    XST((R(5)+R(0)*8+0x50ull), x4_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffffc0ull), x10_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b2195b; }
    goto L_1b212d7;
L_1b212d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b218c8; }
    goto L_1b212e0;
L_1b212e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b21315; }
    goto L_1b212e5;
L_1b212e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2195b; }
    goto L_1b212ee;
L_1b212ee:
    R(9) = (R(5)+0x2c8ull);
    R(8) = (R(5)+0x50ull);
    R(2) = (R(5));
    R(1) = (R(5)+0xffffffffffffffc0ull);
    R(4) -= 8; STS64(R(4), 0x1b21306ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(LD32((R(5)+0x2c8ull)));
    x10_ = x0_;
    goto L_1b2195b;
L_1b21315:
    x10_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(7) = (uint32_t)(0x3ull);
    x14_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x15_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x12_ = x14_;
    x_SUBPS(&x12_, x10_);
    STS32((R(4)+0x48ull), 0x34000000ull);
    x11_ = x15_;
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    x_SUBPS(&x11_, x10_);
    x1_ = x12_;
    x3_ = x12_;
    x_SHUFPS(&x1_, x12_, 201);
    x_SHUFPS(&x3_, x12_, 210);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 210);
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 201);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x11_;
    if (CC_B(&F)) { goto L_1b2144f; }
    goto L_1b213a2;
L_1b213a2:
    x_MULPS(&x0_, x11_);
    R(7) = (uint32_t)(0x2ull);
    STS32((R(4)+0x50ull), 0x34000000ull);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x58ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x10_);
    x3_ = x1_;
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2141c; }
    goto L_1b21404;
L_1b21404:
    x11_ = XLD((R(5)+0xd0ull), 16);
    R(7) = (uint32_t)(0x1ull);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    goto L_1b2195b;
L_1b2141c:
    x0_ = XLDS((R(4)+0x58ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x11_);
    x11_ = XLD((R(5)+0xd0ull), 16);
    x_ADDPS(&x10_, x1_);
    goto L_1b2195b;
L_1b2144f:
    x_SHUFPS(&x0_, x11_, 210);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x12_;
    STS32((R(4)+0x60ull), 0x34000000ull);
    x8_ = XLDS((R(4)+0x60ull), 4);
    x13_ = x12_;
    x_SHUFPS(&x1_, x12_, 201);
    R(8) = (uint32_t)(0x1ull);
    x_MULPS(&x1_, x0_);
    x0_ = x11_;
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x0_, x11_, 201);
    x_SHUFPS(&x13_, x12_, 210);
    x_MULPS(&x13_, x0_);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x38ull), 0x2ull);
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
    XST((R(5)+0x140ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b214f0; }
    goto L_1b214d8;
L_1b214d8:
    x11_ = XLD((R(5)+0xd0ull), 16);
    x10_ = x6_;
    ST32((R(5)+0x40ull), 0x7f7fffffull);
    goto L_1b2195b;
L_1b214f0:
    x2_ = x14_;
    x3_ = x14_;
    x_SHUFPS(&x3_, x14_, 201);
    x7_ = x15_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x14_, 210);
    x1_ = x2_;
    x_SHUFPS(&x7_, x15_, 210);
    x_MULPS(&x0_, x7_);
    x4_ = x15_;
    x_SHUFPS(&x4_, x15_, 201);
    x6_ = x10_;
    x_MULPS(&x1_, x4_);
    x5_ = x10_;
    x_SHUFPS(&x6_, x10_, 210);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x5_, x10_, 201);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x1_, x13_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x4_, x6_);
    x2_ = x9_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x13_);
    x_SUBPS(&x7_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x13_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0xe0ull), x1_, 16);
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
    x_CMPPS(&x1_, XLD((R(5)+0xe0ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x150ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b21606; }
    goto L_1b215ce;
L_1b215ce:
    x11_ = XLD((R(5)+0xd0ull), 16);
    x0_ = x13_;
    x_MULPS(&x0_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x_ADDPS(&x6_, x1_);
    x_DIVPS(&x6_, XLD((R(5)+0x140ull), 16));
    x_MULPS(&x6_, x13_);
    x10_ = x6_;
    goto L_1b2195b;
L_1b21606:
    x2_ = x9_;
    x3_ = x9_;
    x_SUBPS(&x2_, x10_);
    x4_ = x9_;
    x_SUBPS(&x3_, x15_);
    R(7) = (uint32_t)(0x2ull);
    x_SUBPS(&x4_, x14_);
    x0_ = x2_;
    x_MULPS(&x2_, x12_);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x0_, x2_);
    x5_ = x1_;
    x_SHUFPS(&x5_, x1_, 177);
    x2_ = x0_;
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x2_, x0_, 177);
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x3_, x12_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x6_ = x1_;
    x_SHUFPS(&x6_, x1_, 177);
    x7_ = x0_;
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x7_, x0_, 177);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x4_, x12_);
    x13_ = x7_;
    x1_ = x0_;
    x_SUBPS(&x13_, x6_);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x0_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x4_ = x0_;
    x_ADDPS(&x3_, x1_);
    x_SHUFPS(&x4_, x0_, 177);
    x1_ = x9_;
    x_ADDPS(&x4_, x0_);
    x0_ = x6_;
    x_CMPPS(&x0_, x9_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x150ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b21734; }
    goto L_1b216ee;
L_1b216ee:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x6_);
    STS32((R(4)+0x68ull), 0x3f800000ull);
    x6_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x6_, x8_);
    x_MULPS(&x6_, x5_);
    x_MULPS(&x6_, x11_);
    x_ADDPS(&x6_, x10_);
    goto L_1b21870;
L_1b21734:
    x1_ = x4_;
    x0_ = x6_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x1_, x3_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xe0ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b217b2; }
    goto L_1b2175c;
L_1b2175c:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x3_, x4_);
    STS32((R(4)+0x70ull), 0x3f800000ull);
    x_SUBPS(&x14_, x15_);
    x6_ = XLDS((R(4)+0x70ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x6_, x6_, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(7));
    x_ADDPS(&x3_, x13_);
    x_DIVPS(&x6_, x3_);
    x_ANDPS(&x0_, x3_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x6_, x8_);
    x_MULPS(&x6_, x13_);
    x_MULPS(&x6_, x14_);
    x_ADDPS(&x6_, x15_);
    goto L_1b2186c;
L_1b217b2:
    x1_ = x9_;
    x0_ = x4_;
    x_CMPPS(&x0_, x9_, 2);
    x_CMPPS(&x1_, x2_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x90ull), 16);
    x_CMPPS(&x0_, x9_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b21826; }
    goto L_1b217dc;
L_1b217dc:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    STS32((R(4)+0x78ull), 0x3f800000ull);
    x6_ = XLDS((R(4)+0x78ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SHUFPS(&x6_, x6_, 0);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(7));
    x_DIVPS(&x6_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x8_, x0_, 1);
    x_ANDPS(&x6_, x8_);
    x_ANDNPS(&x8_, x9_);
    x_ORPS(&x6_, x8_);
    x_MULPS(&x6_, x2_);
    x_MULPS(&x6_, x12_);
    x_ADDPS(&x6_, x10_);
    goto L_1b21870;
L_1b21826:
    x_CMPPS(&x2_, x9_, 2);
    x_CMPPS(&x5_, x9_, 2);
    x_ANDPS(&x2_, x5_);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b21844; }
    goto L_1b2183e;
L_1b2183e:
    x6_ = x10_;
    goto L_1b21870;
L_1b21844:
    x0_ = x9_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x7_, x6_, 2);
    x_ANDPS(&x0_, x7_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b21863; }
    goto L_1b2185b;
L_1b2185b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x6_ = x15_;
    goto L_1b2186c;
L_1b21863:
    R(2) = (uint32_t)(0x2ull);
    x6_ = x14_;
    goto L_1b2186c;
L_1b2186c:
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_1b21870;
L_1b21870:
    x11_ = XLD((R(5)+0xd0ull), 16);
    x10_ = x6_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffffc0ull), 16);
    x2_ = XLD((R(5)+R(0)*8), 16);
    x3_ = XLD((R(5)+R(0)*8+0x50ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffc0ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0x50ull), 16);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8), 16);
    XST((R(5)+0x50ull), x0_, 16);
    XST((R(5)), x1_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    XST((R(5)+0x60ull), x3_, 16);
    goto L_1b2195b;
L_1b218c8:
    x10_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x_SUBPS(&x3_, x10_);
    ST32((R(5)+0xffffffffffffff80ull), 0x34000000ull);
    ST32((R(5)+0xffffffffffffff88ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_SUBPS(&x0_, x10_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b21937; }
    goto L_1b2192a;
L_1b2192a:
    R(7) = (uint32_t)(0x1ull);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    goto L_1b2195b;
L_1b21937:
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x9_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x10_, x1_);
    goto L_1b2195b;
L_1b2195b:
    x0_ = x10_;
    x7_ = x9_;
    x_MULPS(&x0_, x10_);
    x_SUBPS(&x7_, x10_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x12_ = x2_;
    x_CMPPS(&x12_, XLD((R(5)+0xc0ull), 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x0_, x12_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b219bc; }
    goto L_1b219a3;
L_1b219a3:
    x14_ = XLD((R(5)+0x20ull), 16);
    x13_ = XLD((R(5)+0xf0ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b219b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b20f70;
L_1b219b5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b21b49;
L_1b219bc:
    x4_ = XLD((R(5)+0xb0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x5_ = XLD((R(5)+0x180ull), 16);
    goto L_1b219ce;
L_1b219ce:
    R(0) = LD64((R(6)+0x8ull));
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x4_, x12_);
    x3_ = x4_;
    x_ANDPS(&x4_, x7_);
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDNPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x2b8ull));
    x_ORPS(&x3_, x4_);
    x0_ = x3_;
    ST32((R(5)+0xffffffffffffff98ull), 0x34000000ull);
    x2_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, x3_);
    x7_ = x9_;
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(1));
    x6_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x0_ = x12_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x12_, x10_);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x3_, x2_);
    x_ORPS(&x0_, x12_);
    x_ANDNPS(&x2_, x9_);
    x_ORPS(&x3_, x2_);
    x_SUBPS(&x7_, x3_);
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x2b0ull));
    XST((R(0)), x11_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x2c8ull)));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b21b0d; }
    goto L_1b21a74;
L_1b21a74:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b21adc; }
    goto L_1b21a79;
L_1b21a79:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b21b12; }
    goto L_1b21a82;
L_1b21a82:
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(0) = (R(5)+0xb0ull);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x1b21aafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)), 16);
    x0_ = XLD((R(5)+0x20ull), 16);
    x9_ = XLD((R(5)+0x10ull), 16);
    x_SUBPS(&x0_, x1_);
    x_SUBPS(&x9_, x1_);
    x_MULPS(&x0_, XLD((R(5)+0xa0ull), 16));
    x_MULPS(&x9_, XLD((R(5)+0xb0ull), 16));
    x_ADDPS(&x9_, x0_);
    x_ADDPS(&x9_, x1_);
    goto L_1b21b12;
L_1b21adc:
    R(9) = (R(5)+0x90ull);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x1b21af4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(5)+0x10ull), 16);
    x_SUBPS(&x9_, XLD((R(5)), 16));
    x_MULPS(&x9_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x9_, XLD((R(5)), 16));
    goto L_1b21b12;
L_1b21b0d:
    x9_ = XLD((R(5)), 16);
    goto L_1b21b12;
L_1b21b12:
    R(0) = LD64((R(6)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x2c0ull));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = x9_;
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x9_);
    x_ORPS(&x0_, x6_);
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b21b49;
L_1b21b49:
    R(11) = (R(4)+0x340ull);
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

void F_1b21ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b21ba0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x1e8ull), 4);
    R(13) = R(1);
    x3_ = XLD((R(8)), 16);
    R(9) = (uint32_t)(0x1ull);
    R(15) = LD64((R(1)+0x8ull));
    x1_ = x3_;
    R(7) = LD64((R(5)+0x1c0ull));
    R(3) = LD64((R(5)+0x1c8ull));
    R(14) = LD64((R(1)+0x10ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x_MULPS(&x1_, x3_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x70ull), x0_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x2_ = x1_;
    x6_ = XLD((R(15)+0x40ull), 16);
    x_XORPS(&x10_, x10_);
    x7_ = XLD((R(15)+0x30ull), 16);
    x12_ = x10_;
    x13_ = XLD((R(7)), 16);
    ST32((R(5)+0x1e8ull), 0x7f7fffffull);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x11_ = XLDS(0x1f70500ull, 16);
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x80ull), x0_, 16);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x2_;
    XST((R(5)+0x30ull), x10_, 16);
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x50ull), x13_, 16);
    x_CMPPS(&x1_, x0_, 1);
    x8_ = x1_;
    x_ANDPS(&x1_, x3_);
    x_ANDNPS(&x8_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x8_, x1_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x10_;
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x8_, x0_);
    x_SUBPS(&x1_, x8_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(1)+0x30ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    R(6) = LD64((R(2)+0x8ull));
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x15_ = x10_;
    ST32((R(5)+0x1e8ull), 0x7f7fffffull);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 16);
    x14_ = x10_;
    XST((R(5)+0xffffffffffffffb0ull), x10_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x10_, 16);
    x1_ = x0_;
    XST((R(5)+0xfffffffffffffff0ull), x10_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)), x10_, 16);
    x0_ = XLD((R(15)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x10ull), x10_, 16);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x3_, 1);
    x_CMPPS(&x3_, x4_, 1);
    x_CMPPS(&x2_, x4_, 1);
    x0_ = x1_;
    x_ANDPS(&x6_, x1_);
    x_ANDNPS(&x0_, XLD((R(15)+0x50ull), 16));
    x_ANDPS(&x2_, x3_);
    x_ORPS(&x0_, x6_);
    x1_ = x2_;
    x_ANDNPS(&x1_, x0_);
    x_ANDPS(&x7_, x2_);
    x_ORPS(&x1_, x7_);
    x2_ = x10_;
    x4_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x4_, x1_, 85);
    x_MULPS(&x4_, XLD((R(14)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(14)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(14)+0x20ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x10_;
    x_CMPPS(&x2_, x8_, 1);
    x3_ = x2_;
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(6)+0x30ull), 16);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x1_, x2_);
    x_ADDPS(&x4_, XLD((R(14)+0x30ull), 16));
    x_ANDNPS(&x3_, x0_);
    XSTS((R(4)+0x50ull), x10_, 16);
    x_ORPS(&x3_, x1_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0x1c0ull), x1_, 4);
    x1_ = XLD((R(5)+0x1c0ull), 4);
    x8_ = x4_;
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    x_SUBPS(&x8_, x3_);
    x4_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x70ull), x10_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    x_SUBPS(&x15_, x8_);
    x0_ = XLD((R(6)+0x18ull), 4);
    XST((R(5)+0x1c8ull), x0_, 4);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MINPS(&x4_, x0_);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    x_MULPS(&x4_, x1_);
    x1_ = XLD((R(5)+0x1a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x5_ = x8_;
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x4_, x4_);
    x0_ = x1_;
    XST((R(5)+0x60ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x15_;
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b22856; }
    goto L_1b21ef9;
L_1b21ef9:
    x9_ = XLDS((R(4)+0x30ull), 16);
    goto L_1b21f00;
L_1b21f00:
    x7_ = XLD((R(15)+0x30ull), 16);
    x0_ = x15_;
    x6_ = XLD((R(15)+0x40ull), 16);
    x11_ = x15_;
    x_MULPS(&x0_, x15_);
    x5_ = x10_;
    XST((R(5)+0x40ull), x2_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    x8_ = x10_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x11_, x0_);
    x2_ = x11_;
    x_SUBPS(&x8_, x11_);
    x_SHUFPS(&x2_, x11_, 0);
    x0_ = x11_;
    x_MULPS(&x2_, XLD((R(13)+0x20ull), 16));
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 170);
    x_MULPS(&x1_, XLD((R(13)+0x40ull), 16));
    x_SHUFPS(&x0_, x11_, 85);
    x_MULPS(&x0_, XLD((R(13)+0x30ull), 16));
    x_CMPPS(&x5_, x8_, 1);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(15)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x3_, 1);
    x0_ = x1_;
    x_ANDPS(&x6_, x1_);
    x_ANDNPS(&x0_, XLD((R(15)+0x50ull), 16));
    x_CMPPS(&x2_, x4_, 1);
    x_CMPPS(&x3_, x4_, 1);
    x_ORPS(&x0_, x6_);
    x_ANDPS(&x2_, x3_);
    x1_ = x2_;
    x_ANDPS(&x7_, x2_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x7_);
    x4_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x4_, x1_, 0);
    x_MULPS(&x4_, XLD((R(14)), 16));
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, XLD((R(14)+0x10ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(14)+0x20ull), 16));
    x_ADDPS(&x4_, x0_);
    x0_ = x10_;
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(6)+0x30ull), 16);
    x_SUBPS(&x0_, x1_);
    x_ADDPS(&x4_, XLD((R(14)+0x30ull), 16));
    x_ANDPS(&x1_, x5_);
    x2_ = x5_;
    x_ANDNPS(&x2_, x0_);
    x8_ = x4_;
    x_ORPS(&x2_, x1_);
    x0_ = x10_;
    x_ADDPS(&x2_, x13_);
    x_SUBPS(&x8_, x2_);
    x_SUBPS(&x0_, x8_);
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x3_, XLD((R(5)+0x60ull), 16));
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b22164; }
    goto L_1b22079;
L_1b22079:
    x6_ = XLD((R(3)), 16);
    x_MULPS(&x11_, x6_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 78);
    x_ADDPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b22842; }
    goto L_1b220a6;
L_1b220a6:
    x_DIVPS(&x3_, x1_);
    x0_ = x12_;
    x_SUBPS(&x12_, x3_);
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    XST((R(5)+0x30ull), x12_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b22164; }
    goto L_1b220c5;
L_1b220c5:
    rt_ucomi(&F, x12_.f[0], (XLD((R(5)+0x70ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b22842; }
    goto L_1b220d5;
L_1b220d5:
    x0_ = x13_;
    x8_ = x4_;
    x13_ = x6_;
    x_MULPS(&x13_, x12_);
    x_ADDPS(&x13_, XLD((R(7)), 16));
    x3_ = x13_;
    XST((R(5)+0x50ull), x13_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x3_, XLD((R(5)), 16));
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_SUBPS(&x14_, x3_);
    XST((R(5)), x3_, 16);
    x2_ = x5_;
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = x10_;
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    x1_ = XLD((R(6)+0x30ull), 16);
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x15_, 16);
    x_ANDPS(&x1_, x5_);
    x_ANDNPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x80ull), 16);
    x_ORPS(&x2_, x1_);
    XST((R(5)+0x40ull), x0_, 16);
    x_ADDPS(&x2_, x13_);
    x_SUBPS(&x8_, x2_);
    goto L_1b22164;
L_1b22164:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xffffffffffffff90ull), x4_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffffe0ull), x2_, 16);
    XST((R(4)+R(0)*8+0x40ull), x8_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b227ee; }
    goto L_1b22190;
L_1b22190:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b22754; }
    goto L_1b22199;
L_1b22199:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b221d0; }
    goto L_1b2219e;
L_1b2219e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b227ee; }
    goto L_1b221a7;
L_1b221a7:
    R(9) = (R(5)+0x1e8ull);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1b221c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x1e8ull)));
    x8_ = x0_;
    goto L_1b227ee;
L_1b221d0:
    x8_ = XLDS((R(4)+0x40ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x13_ = x15_;
    x_SUBPS(&x12_, x8_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x_SUBPS(&x13_, x8_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x3_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x3_, x13_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x12_;
    if (CC_B(&F)) { goto L_1b222fe; }
    goto L_1b22265;
L_1b22265:
    x_MULPS(&x0_, x12_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x8_);
    x3_ = x1_;
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b222cc; }
    goto L_1b222be;
L_1b222be:
    x12_ = XLD((R(5)+0x30ull), 16);
    R(9) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1b227ee;
L_1b222cc:
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x12_);
    x12_ = XLD((R(5)+0x30ull), 16);
    x_ADDPS(&x8_, x1_);
    goto L_1b227ee;
L_1b222fe:
    x11_ = XLD((R(5)+0x1e8ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x14_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    R(8) = (uint32_t)((R(2)+0x1ull));
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x14_, x13_, 210);
    x_MULPS(&x14_, x0_);
    x_SHUFPS(&x11_, x11_, 0);
    x_SUBPS(&x14_, x1_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    XST((R(5)+0x90ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1b22746; }
    goto L_1b22372;
L_1b22372:
    x9_ = XLDS((R(4)+0x50ull), 16);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 210);
    x7_ = x9_;
    x_SHUFPS(&x7_, x9_, 210);
    x1_ = x3_;
    x0_ = x7_;
    x4_ = x9_;
    x_SHUFPS(&x4_, x9_, 201);
    x2_ = x15_;
    x_MULPS(&x1_, x4_);
    x6_ = x8_;
    x_SHUFPS(&x2_, x15_, 201);
    x5_ = x8_;
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x6_, x8_, 210);
    x_SHUFPS(&x5_, x8_, 201);
    x_MULPS(&x7_, x5_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x20ull), x1_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x2_ = x10_;
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x7_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0xb0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x10_;
    x_CMPPS(&x1_, XLD((R(5)+0x20ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0xa0ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2248f; }
    goto L_1b22456;
L_1b22456:
    x12_ = XLD((R(5)+0x30ull), 16);
    x0_ = x14_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x9_ = x1_;
    x_SHUFPS(&x9_, x1_, 177);
    x_ADDPS(&x9_, x1_);
    x_DIVPS(&x9_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x9_, x14_);
    x8_ = x9_;
    goto L_1b227ee;
L_1b2248f:
    x2_ = x10_;
    x3_ = x10_;
    x_SUBPS(&x2_, x8_);
    x4_ = x10_;
    x_SUBPS(&x3_, x9_);
    R(9) = (uint32_t)(0x2ull);
    x_SUBPS(&x4_, x15_);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x12_);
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
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x13_);
    x14_ = x3_;
    x1_ = x0_;
    x_SUBPS(&x14_, x7_);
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
    x1_ = x7_;
    x_ADDPS(&x4_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b225c6; }
    goto L_1b22578;
L_1b22578:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x7_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x9_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    x_DIVPS(&x9_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x9_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x9_, x11_);
    x_MULPS(&x9_, x6_);
    x_MULPS(&x9_, x12_);
    x_ADDPS(&x9_, x8_);
    goto L_1b22703;
L_1b225c6:
    x1_ = x4_;
    x0_ = x7_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x20ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b22648; }
    goto L_1b225eb;
L_1b225eb:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    x_SUBPS(&x15_, XLDS((R(4)+0x50ull), 16));
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x9_ = XLD((R(5)+0x1e8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x9_, x9_, 0);
    x_ADDPS(&x5_, x14_);
    x_DIVPS(&x9_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x9_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x9_, x11_);
    x_MULPS(&x9_, x14_);
    x_MULPS(&x9_, x15_);
    x_ADDPS(&x9_, XLDS((R(4)+0x50ull), 16));
    goto L_1b22703;
L_1b22648:
    x1_ = x4_;
    x0_ = x10_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b226c0; }
    goto L_1b22672;
L_1b22672:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x9_ = XLD((R(5)+0x1e8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x9_, x9_, 0);
    x_DIVPS(&x9_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x9_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x9_, x11_);
    x_MULPS(&x9_, x2_);
    x_MULPS(&x9_, x13_);
    x_ADDPS(&x9_, x8_);
    goto L_1b22703;
L_1b226c0:
    x_CMPPS(&x2_, x10_, 2);
    x_CMPPS(&x6_, x10_, 2);
    x_ANDPS(&x2_, x6_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b226de; }
    goto L_1b226d8;
L_1b226d8:
    x9_ = x8_;
    goto L_1b22703;
L_1b226de:
    x0_ = x10_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x3_, x7_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b226fa; }
    goto L_1b226f5;
L_1b226f5:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1b22703;
L_1b226fa:
    R(2) = (uint32_t)(0x2ull);
    x9_ = x15_;
    goto L_1b22703;
L_1b22703:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(4)+R(0)*8+0x40ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xffffffffffffff90ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x40ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffe0ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffff90ull), 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x3_, 16);
    goto L_1b22746;
L_1b22746:
    x12_ = XLD((R(5)+0x30ull), 16);
    x8_ = x9_;
    goto L_1b227ee;
L_1b22754:
    x8_ = XLDS((R(4)+0x40ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_SUBPS(&x3_, x8_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x8_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b227c7; }
    goto L_1b227c1;
L_1b227c1:
    R(9) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1b227ee;
L_1b227c7:
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x8_, x1_);
    goto L_1b227ee;
L_1b227ee:
    x14_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x15_ = x10_;
    x_SUBPS(&x15_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x11_ = x2_;
    x_CMPPS(&x11_, XLD((R(5)+0x40ull), 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x0_, x11_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b22849; }
    goto L_1b22838;
L_1b22838:
    x13_ = XLD((R(5)+0x50ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b2283dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b21f00;
L_1b22842:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b229d3;
L_1b22849:
    x4_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x5_ = XLDS((R(4)+0x30ull), 16);
    goto L_1b22856;
L_1b22856:
    R(0) = (uint32_t)(LD8((R(15)+0x20ull)));
    x7_ = x10_;
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x4_, x11_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(0));
    x3_ = x4_;
    x6_ = XLD((R(5)+0x1e8ull), 4);
    x_ANDNPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x1d8ull));
    x_ANDPS(&x4_, x15_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x_ORPS(&x3_, x4_);
    x2_ = XLD((R(5)+0x1e8ull), 4);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x11_, x8_);
    x_ORPS(&x0_, x11_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x2_, x10_);
    x_ORPS(&x3_, x2_);
    x_SUBPS(&x7_, x3_);
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x1d0ull));
    XST((R(0)), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b22991; }
    goto L_1b22901;
L_1b22901:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b22962; }
    goto L_1b22907;
L_1b22907:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b22996; }
    goto L_1b22911;
L_1b22911:
    R(0) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1b2293cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x14_, x0_);
    x_SUBPS(&x10_, x0_);
    x_MULPS(&x14_, XLD((R(5)+0xffffffffffffffd0ull), 16));
    x_MULPS(&x10_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x10_, x14_);
    x_ADDPS(&x10_, x0_);
    goto L_1b22996;
L_1b22962:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1b2297aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x_SUBPS(&x10_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x10_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x10_, XLD((R(5)+0xffffffffffffff90ull), 16));
    goto L_1b22996;
L_1b22991:
    x10_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    goto L_1b22996;
L_1b22996:
    R(0) = LD64((R(13)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1e0ull));
    XST((R(5)+0x1e8ull), x0_, 4);
    x0_ = x10_;
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x10_);
    x_ORPS(&x0_, x6_);
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b229d3;
L_1b229d3:
    R(11) = (R(4)+0x270ull);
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b22a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b22a30:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x270ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x1e8ull), 4);
    R(14) = R(1);
    x3_ = XLD((R(8)), 16);
    R(9) = (uint32_t)(0x1ull);
    R(12) = LD64((R(1)+0x8ull));
    x1_ = x3_;
    R(7) = LD64((R(5)+0x1c0ull));
    R(3) = LD64((R(5)+0x1c8ull));
    R(15) = LD64((R(1)+0x10ull));
    XST((R(5)+0x1a0ull), x0_, 4);
    x_MULPS(&x1_, x3_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x70ull), x0_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x2_ = x1_;
    x6_ = XLD((R(12)+0x40ull), 16);
    x_XORPS(&x10_, x10_);
    x7_ = XLD((R(12)+0x30ull), 16);
    x11_ = x10_;
    x12_ = XLD((R(7)), 16);
    ST32((R(5)+0x1e8ull), 0x7f7fffffull);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x13_ = XLDS(0x1f70500ull, 16);
    x_SHUFPS(&x2_, x1_, 78);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x80ull), x0_, 16);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x2_;
    XST((R(5)+0x30ull), x10_, 16);
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x50ull), x12_, 16);
    x_CMPPS(&x1_, x0_, 1);
    x8_ = x1_;
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x8_, XLDS(0x1f6e410ull, 16));
    x_ORPS(&x8_, x3_);
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x10_;
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x8_, x0_);
    x_SUBPS(&x1_, x8_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(1)+0x30ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    R(6) = LD64((R(2)+0x8ull));
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x15_ = x10_;
    ST32((R(5)+0x1e8ull), 0x7f7fffffull);
    XST((R(5)+0xffffffffffffffb0ull), x10_, 16);
    x14_ = x10_;
    XST((R(5)+0xffffffffffffffc0ull), x10_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x10_, 16);
    x1_ = x0_;
    XST((R(5)), x10_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x10ull), x10_, 16);
    x0_ = XLD((R(12)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x20ull), x10_, 16);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x3_, 1);
    x_ANDPS(&x6_, x1_);
    x0_ = x1_;
    x_ANDNPS(&x0_, XLD((R(12)+0x50ull), 16));
    x_ORPS(&x0_, x6_);
    x_CMPPS(&x2_, x4_, 1);
    x_CMPPS(&x3_, x4_, 1);
    x_ANDPS(&x2_, x3_);
    x1_ = x2_;
    x_ANDPS(&x7_, x2_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x7_);
    x6_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(15)), 16));
    x_SHUFPS(&x6_, x1_, 85);
    x_MULPS(&x6_, XLD((R(15)+0x10ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(15)+0x20ull), 16));
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x6_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(6)+0x40ull), 16);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x6_, XLD((R(15)+0x30ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    x0_ = x3_;
    x9_ = x6_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x0_ = x2_;
    x_ANDPS(&x2_, XLD((R(6)+0x30ull), 16));
    x_ANDNPS(&x0_, XLD((R(6)+0x40ull), 16));
    x_ORPS(&x0_, x2_);
    XSTS((R(4)+0x50ull), x10_, 16);
    x_SUBPS(&x9_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLDS(0x1f6d9d0ull, 4);
    XSTS((R(4)+0x60ull), x10_, 16);
    XSTS((R(4)+0x70ull), x10_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    x_SUBPS(&x15_, x9_);
    x4_ = XLD((R(5)+0x1e8ull), 4);
    x5_ = x9_;
    x1_ = XLD((R(5)+0x1a0ull), 4);
    XST((R(5)+0x1c8ull), x0_, 4);
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    x_MINPS(&x4_, x10_);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x4_, x4_);
    x0_ = x1_;
    XST((R(5)+0x60ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x15_;
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2375e; }
    goto L_1b22d9f;
L_1b22d9f:
    x8_ = XLDS((R(4)+0x30ull), 16);
    goto L_1b22db0;
L_1b22db0:
    x7_ = XLD((R(12)+0x30ull), 16);
    x0_ = x15_;
    x6_ = XLD((R(12)+0x40ull), 16);
    x13_ = x15_;
    x_MULPS(&x0_, x15_);
    XST((R(5)+0x40ull), x2_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    x9_ = x10_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x13_, x0_);
    x2_ = x13_;
    x_SUBPS(&x9_, x13_);
    x_SHUFPS(&x2_, x13_, 0);
    x0_ = x13_;
    x_MULPS(&x2_, XLD((R(14)+0x20ull), 16));
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 170);
    x_MULPS(&x1_, XLD((R(14)+0x40ull), 16));
    x_SHUFPS(&x0_, x13_, 85);
    x_MULPS(&x0_, XLD((R(14)+0x30ull), 16));
    XST((R(5)+0xffffffffffffff90ull), x9_, 16);
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, x2_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(12)+0x50ull), 16);
    x_MULPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x2_;
    x_CMPPS(&x1_, x3_, 1);
    x_ANDPS(&x6_, x1_);
    x0_ = x1_;
    x_ANDNPS(&x0_, XLD((R(12)+0x50ull), 16));
    x_ORPS(&x0_, x6_);
    x_CMPPS(&x3_, x4_, 1);
    x_CMPPS(&x2_, x4_, 1);
    x_ANDPS(&x2_, x3_);
    x1_ = x2_;
    x_ANDPS(&x7_, x2_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x7_);
    x6_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x6_, x1_, 85);
    x_MULPS(&x6_, XLD((R(15)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(15)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(15)+0x20ull), 16));
    x_ADDPS(&x6_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_MULPS(&x0_, x9_);
    x_ADDPS(&x6_, x1_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x6_, XLD((R(15)+0x30ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(6)+0x40ull), 16);
    x_MULPS(&x0_, x9_);
    x9_ = x6_;
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x3_ = x2_;
    x0_ = x10_;
    x_ANDNPS(&x3_, XLD((R(6)+0x40ull), 16));
    x_ANDPS(&x2_, XLD((R(6)+0x30ull), 16));
    x_ORPS(&x3_, x2_);
    x_ADDPS(&x3_, x12_);
    x_SUBPS(&x9_, x3_);
    x_SUBPS(&x0_, x9_);
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x_SUBPS(&x4_, XLD((R(5)+0x60ull), 16));
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2307a; }
    goto L_1b22f5c;
L_1b22f5c:
    x5_ = XLD((R(3)), 16);
    x0_ = x5_;
    x_MULPS(&x0_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2374a; }
    goto L_1b22f89;
L_1b22f89:
    x_DIVPS(&x4_, x2_);
    x0_ = x11_;
    x_SUBPS(&x11_, x4_);
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    XST((R(5)+0x30ull), x11_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2307a; }
    goto L_1b22fa8;
L_1b22fa8:
    rt_ucomi(&F, x11_.f[0], (XLD((R(5)+0x70ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2374a; }
    goto L_1b22fb8;
L_1b22fb8:
    x0_ = x12_;
    x9_ = x6_;
    x12_ = x5_;
    x_MULPS(&x12_, x11_);
    x_ADDPS(&x12_, XLD((R(7)), 16));
    x3_ = x12_;
    XST((R(5)+0x50ull), x12_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x3_, XLD((R(5)+0x10ull), 16));
    x_ADDPS(&x1_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x2_, XLD((R(5)), 16));
    x_SUBPS(&x14_, x3_);
    XST((R(5)+0x10ull), x3_, 16);
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)), x2_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(6)+0x40ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x0_ = XLD((R(5)+0x80ull), 16);
    x3_ = x2_;
    x_ANDNPS(&x3_, XLD((R(6)+0x40ull), 16));
    x_ANDPS(&x2_, XLD((R(6)+0x30ull), 16));
    x_ORPS(&x3_, x2_);
    XST((R(5)+0x40ull), x0_, 16);
    x_ADDPS(&x3_, x12_);
    XST((R(5)+0xffffffffffffff80ull), x15_, 16);
    x_SUBPS(&x9_, x3_);
    goto L_1b2307a;
L_1b2307a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+R(0)*8+0xffffffffffffffa0ull), x6_, 16);
    XST((R(5)+R(0)*8+0xfffffffffffffff0ull), x3_, 16);
    XST((R(4)+R(0)*8+0x40ull), x9_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b236f6; }
    goto L_1b230a6;
L_1b230a6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b2365c; }
    goto L_1b230af;
L_1b230af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b230e6; }
    goto L_1b230b4;
L_1b230b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b236f6; }
    goto L_1b230bd;
L_1b230bd:
    R(9) = (R(5)+0x1e8ull);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x1b230d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LD32((R(5)+0x1e8ull)));
    x9_ = x0_;
    goto L_1b236f6;
L_1b230e6:
    x9_ = XLDS((R(4)+0x40ull), 16);
    R(9) = (uint32_t)(0x3ull);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x13_ = x15_;
    x_SUBPS(&x12_, x9_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x_SUBPS(&x13_, x9_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x3_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x3_, x13_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x_MULPS(&x3_, x3_);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 78);
    x_ADDPS(&x2_, x3_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x0_ = x12_;
    if (CC_B(&F)) { goto L_1b23206; }
    goto L_1b2317b;
L_1b2317b:
    x_MULPS(&x0_, x12_);
    R(9) = (uint32_t)(0x2ull);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x9_);
    x3_ = x1_;
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b231dd; }
    goto L_1b231d4;
L_1b231d4:
    R(9) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1b236f6;
L_1b231dd:
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x12_);
    goto L_1b236f2;
L_1b23206:
    x11_ = XLD((R(5)+0x1e8ull), 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x14_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    R(8) = (uint32_t)((R(2)+0x1ull));
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x14_, x13_, 210);
    x_MULPS(&x14_, x0_);
    x_SHUFPS(&x11_, x11_, 0);
    x_SUBPS(&x14_, x1_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    XST((R(5)+0x90ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1b2364e; }
    goto L_1b2327a;
L_1b2327a:
    x8_ = XLDS((R(4)+0x50ull), 16);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 210);
    x2_ = x15_;
    x_SHUFPS(&x2_, x15_, 201);
    x1_ = x3_;
    x0_ = x2_;
    x5_ = x8_;
    x_SHUFPS(&x5_, x8_, 210);
    x4_ = x8_;
    x_MULPS(&x0_, x5_);
    x6_ = x9_;
    x_SHUFPS(&x4_, x8_, 201);
    x7_ = x9_;
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x7_, x9_, 201);
    x_SHUFPS(&x6_, x9_, 210);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x7_, x5_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x2_ = x10_;
    x_MULPS(&x6_, x4_);
    x_SUBPS(&x1_, x0_);
    x_SUBPS(&x7_, x6_);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x7_, x14_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0xb0ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x10_;
    x_CMPPS(&x1_, XLD((R(5)+0xffffffffffffff90ull), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0xa0ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b23397; }
    goto L_1b2335e;
L_1b2335e:
    x11_ = XLD((R(5)+0x30ull), 16);
    x0_ = x14_;
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 177);
    x_ADDPS(&x8_, x1_);
    x_DIVPS(&x8_, XLD((R(5)+0x90ull), 16));
    x_MULPS(&x8_, x14_);
    x9_ = x8_;
    goto L_1b236f6;
L_1b23397:
    x2_ = x10_;
    x3_ = x10_;
    x_SUBPS(&x2_, x9_);
    x4_ = x10_;
    x_SUBPS(&x3_, x8_);
    R(9) = (uint32_t)(0x2ull);
    x_SUBPS(&x4_, x15_);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x12_);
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
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x13_);
    x14_ = x3_;
    x1_ = x0_;
    x_SUBPS(&x14_, x7_);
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
    x1_ = x7_;
    x_ADDPS(&x4_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b234ce; }
    goto L_1b23480;
L_1b23480:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x7_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x8_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_DIVPS(&x8_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x8_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x8_, x11_);
    x_MULPS(&x8_, x6_);
    x_MULPS(&x8_, x12_);
    x_ADDPS(&x8_, x9_);
    goto L_1b2360b;
L_1b234ce:
    x1_ = x4_;
    x0_ = x7_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b23550; }
    goto L_1b234f3;
L_1b234f3:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    x_SUBPS(&x15_, XLDS((R(4)+0x50ull), 16));
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x8_ = XLD((R(5)+0x1e8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x8_, x8_, 0);
    x_ADDPS(&x5_, x14_);
    x_DIVPS(&x8_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x8_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x8_, x11_);
    x_MULPS(&x8_, x14_);
    x_MULPS(&x8_, x15_);
    x_ADDPS(&x8_, XLDS((R(4)+0x50ull), 16));
    goto L_1b2360b;
L_1b23550:
    x1_ = x4_;
    x0_ = x10_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b235c8; }
    goto L_1b2357a;
L_1b2357a:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0x1e8ull), 0x3f800000ull);
    x8_ = XLD((R(5)+0x1e8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x8_, x8_, 0);
    x_DIVPS(&x8_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x11_, x0_, 1);
    x_ANDPS(&x8_, x11_);
    x_ANDNPS(&x11_, x10_);
    x_ORPS(&x8_, x11_);
    x_MULPS(&x8_, x2_);
    x_MULPS(&x8_, x13_);
    x_ADDPS(&x8_, x9_);
    goto L_1b2360b;
L_1b235c8:
    x_CMPPS(&x2_, x10_, 2);
    x_CMPPS(&x6_, x10_, 2);
    x_ANDPS(&x2_, x6_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b235e6; }
    goto L_1b235e0;
L_1b235e0:
    x8_ = x9_;
    goto L_1b2360b;
L_1b235e6:
    x0_ = x10_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x3_, x7_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b23602; }
    goto L_1b235fd;
L_1b235fd:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1b2360b;
L_1b23602:
    R(2) = (uint32_t)(0x2ull);
    x8_ = x15_;
    goto L_1b2360b;
L_1b2360b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x1_ = XLD((R(4)+R(0)*8+0x40ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0xffffffffffffffa0ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(4)+R(0)*8+0x40ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0xfffffffffffffff0ull), 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffffa0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x2_, 16);
    XST((R(5)), x3_, 16);
    goto L_1b2364e;
L_1b2364e:
    x11_ = XLD((R(5)+0x30ull), 16);
    x9_ = x8_;
    goto L_1b236f6;
L_1b2365c:
    x9_ = XLDS((R(4)+0x40ull), 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    x_SUBPS(&x3_, x9_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    ST32((R(5)+0x1c8ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x9_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b236cf; }
    goto L_1b236c9;
L_1b236c9:
    R(9) = (uint32_t)((R(0)+0xfffffffffffffff2ull));
    goto L_1b236f6;
L_1b236cf:
    x0_ = XLD((R(5)+0x1c8ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x3_);
    goto L_1b236f2;
L_1b236f2:
    x_ADDPS(&x9_, x1_);
    goto L_1b236f6;
L_1b236f6:
    x14_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x0_ = x9_;
    x_MULPS(&x0_, x9_);
    x15_ = x10_;
    x_SUBPS(&x15_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x13_ = x2_;
    x_CMPPS(&x13_, XLD((R(5)+0x40ull), 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x0_, x13_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b23751; }
    goto L_1b23740;
L_1b23740:
    x12_ = XLD((R(5)+0x50ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b23745ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b22db0;
L_1b2374a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b238dc;
L_1b23751:
    x4_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x1_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x5_ = XLDS((R(4)+0x30ull), 16);
    goto L_1b2375e;
L_1b2375e:
    R(0) = (uint32_t)(LD8((R(12)+0x20ull)));
    x7_ = x10_;
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x4_, x13_);
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(0));
    x3_ = x4_;
    x6_ = XLD((R(5)+0x1e8ull), 4);
    x_ANDNPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x1d8ull));
    x_ANDPS(&x4_, x15_);
    ST32((R(5)+0x1e8ull), 0x34000000ull);
    x_ORPS(&x3_, x4_);
    x2_ = XLD((R(5)+0x1e8ull), 4);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x0_ = x13_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x13_, x9_);
    x_ORPS(&x0_, x13_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x2_, x10_);
    x_ORPS(&x3_, x2_);
    x_SUBPS(&x7_, x3_);
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x1d0ull));
    XST((R(0)), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b2389a; }
    goto L_1b2380a;
L_1b2380a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b2386b; }
    goto L_1b23810;
L_1b23810:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2389f; }
    goto L_1b2381a;
L_1b2381a:
    R(0) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1b23845ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x10_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x14_, x0_);
    x_SUBPS(&x10_, x0_);
    x_MULPS(&x14_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x10_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x10_, x14_);
    x_ADDPS(&x10_, x0_);
    goto L_1b2389f;
L_1b2386b:
    R(9) = (R(4)+0x30ull);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x1b23883ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_SUBPS(&x10_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    x_MULPS(&x10_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x10_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    goto L_1b2389f;
L_1b2389a:
    x10_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    goto L_1b2389f;
L_1b2389f:
    R(0) = LD64((R(14)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x1e0ull));
    XST((R(5)+0x1e8ull), x0_, 4);
    x0_ = x10_;
    x1_ = XLD((R(5)+0x1e8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x10_);
    x_ORPS(&x0_, x6_);
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b238dc;
L_1b238dc:
    R(11) = (R(4)+0x270ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b23930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b23930:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd88ull);
    { uint64_t a_ = R(4), b_ = 0x340ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(5)+0x2c8ull), 4);
    R(7) = (uint32_t)(0x1ull);
    x4_ = XLDS(0x1f6e410ull, 16);
    R(6) = R(1);
    R(12) = LD64((R(5)+0x2a0ull));
    R(14) = R(2);
    XST((R(5)+0x280ull), x0_, 4);
    R(15) = LD64((R(5)+0x2a8ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = XLD((R(5)+0x280ull), 4);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = x10_;
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x13_ = XLDS(0x1f70500ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    ST32((R(5)+0x288ull), 0x3f800000ull);
    x0_ = XLD((R(5)+0x288ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    XST((R(5)+0x100ull), x0_, 16);
    ST32((R(5)+0x290ull), 0x7f7fffffull);
    x0_ = XLD((R(5)+0x290ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLD((R(12)), 16);
    x14_ = x0_;
    XST((R(5)+0xd0ull), x0_, 16);
    XST((R(5)+0x170ull), x4_, 16);
    ST32((R(5)+0x2a0ull), 0x34000000ull);
    x3_ = XLD((R(5)+0x2a0ull), 4);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    x2_ = XLD((R(8)), 16);
    R(0) = LD64((R(1)+0x8ull));
    x0_ = x2_;
    R(1) = LD64((R(1)+0x10ull));
    x_MULPS(&x0_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x9_, x9_, 0);
    XST((R(5)+0xe0ull), x10_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_CMPPS(&x3_, x0_, 1);
    x8_ = x3_;
    x_ANDNPS(&x3_, x4_);
    x4_ = XLD((R(6)+0x40ull), 16);
    x_ANDPS(&x8_, x2_);
    x_ORPS(&x8_, x3_);
    x3_ = x10_;
    x0_ = x8_;
    x_MULPS(&x0_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x8_, x0_);
    x0_ = XLD((R(6)+0x30ull), 16);
    x_SUBPS(&x3_, x8_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(6)+0x20ull), 16));
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    R(3) = LD64((R(2)+0x8ull));
    R(2) = (R(5)+0x150ull);
    x6_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, x4_);
    x5_ = XLD((R(3)+0x30ull), 16);
    x_MULPS(&x5_, x8_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x50ull), 16);
    x_MULPS(&x0_, x4_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x4_;
    x_CMPPS(&x1_, x2_, 1);
    x_CMPPS(&x2_, x3_, 1);
    x_CMPPS(&x4_, x3_, 1);
    x_ANDPS(&x4_, x2_);
    x0_ = x1_;
    x_ANDPS(&x1_, XLD((R(0)+0x40ull), 16));
    x3_ = x4_;
    x_ANDNPS(&x0_, XLD((R(0)+0x50ull), 16));
    x_ANDPS(&x4_, XLD((R(0)+0x30ull), 16));
    x_ORPS(&x0_, x1_);
    x_ANDNPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_ORPS(&x3_, x4_);
    x4_ = XLD((R(3)+0x50ull), 16);
    x1_ = x3_;
    x_MULPS(&x4_, x8_);
    x_SHUFPS(&x1_, x3_, 85);
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(1)), 16));
    R(1) = R(3);
    x_ADDPS(&x0_, x3_);
    x3_ = XLD((R(3)+0x40ull), 16);
    x_MULPS(&x3_, x8_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x10_);
    x_UNPCKHPS(&x4_, x10_);
    x_ADDPS(&x6_, x1_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x150ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1b23be5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x3_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x3_, XLDS(0x1d3c6f0ull, 16));
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x0_ = XLD((R(3)+0x40ull), 16);
    x11_ = x6_;
    x_MULPS(&x0_, x1_);
    x15_ = x10_;
    x1_ = XLD((R(3)+0x50ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(3)+0x30ull), 16));
    XST((R(5)+0xffffffffffffffc0ull), x10_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x10_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x10_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x10ull), x6_, 16);
    XST((R(5)+0x20ull), x10_, 16);
    XST((R(5)+0x40ull), x10_, 16);
    XST((R(5)+0xa0ull), x10_, 16);
    XST((R(5)+0xb0ull), x10_, 16);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0xc0ull), x10_, 16);
    x0_ = x10_;
    XST((R(5)), x0_, 16);
    XST((R(5)+0x30ull), x0_, 16);
    x_SUBPS(&x11_, x1_);
    XST((R(5)+0x90ull), x1_, 16);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(5)+0xffffffffffffffb0ull), x11_, 16);
    x_SUBPS(&x15_, x11_);
    R(0) = LD64((R(14)+0x8ull));
    x5_ = x11_;
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x1_, 0);
    ST32((R(5)+0x2a8ull), 0x7f7fffffull);
    x4_ = XLD((R(5)+0x2a8ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    x_MINPS(&x4_, x0_);
    x_MULPS(&x4_, x1_);
    x1_ = x4_;
    x_MULPS(&x4_, x4_);
    x_ADDPS(&x1_, x9_);
    XST((R(5)+0x70ull), x4_, 16);
    x0_ = x1_;
    XST((R(5)+0x190ull), x1_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x60ull), x0_, 16);
    x0_ = x15_;
    x_MULPS(&x0_, x15_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x15_;
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x_CMPPS(&x0_, x2_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b247f7; }
    goto L_1b23d2b;
L_1b23d2b:
    x8_ = XLD((R(5)+0x170ull), 16);
    goto L_1b23d40;
L_1b23d40:
    R(0) = LD64((R(6)+0x8ull));
    x0_ = x15_;
    R(1) = LD64((R(6)+0x10ull));
    x9_ = x15_;
    R(3) = LD64((R(14)+0x8ull));
    x13_ = x10_;
    x_MULPS(&x0_, x15_);
    x6_ = XLD((R(1)+0x30ull), 16);
    x5_ = XLD((R(3)+0x30ull), 16);
    XST((R(5)+0xf0ull), x2_, 16);
    x1_ = x0_;
    XST((R(5)+0x160ull), x11_, 16);
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x0_, x0_);
    x_DIVPS(&x9_, x0_);
    x1_ = x9_;
    x_SUBPS(&x13_, x9_);
    x_SHUFPS(&x1_, x9_, 85);
    x0_ = x9_;
    x_MULPS(&x1_, XLD((R(6)+0x30ull), 16));
    x4_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, XLD((R(6)+0x20ull), 16));
    x_SHUFPS(&x4_, x9_, 170);
    x_MULPS(&x4_, XLD((R(6)+0x40ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x0_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, x4_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(0)+0x50ull), 16);
    x_MULPS(&x0_, x4_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x4_ = x1_;
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x1_ = x4_;
    x_CMPPS(&x1_, x2_, 1);
    x_CMPPS(&x2_, x3_, 1);
    x0_ = x1_;
    x_ANDPS(&x1_, XLD((R(0)+0x40ull), 16));
    x_ANDNPS(&x0_, XLD((R(0)+0x50ull), 16));
    x_ORPS(&x0_, x1_);
    x_CMPPS(&x4_, x3_, 1);
    x_ANDPS(&x4_, x2_);
    x3_ = x4_;
    x_ANDPS(&x4_, XLD((R(0)+0x30ull), 16));
    x_ANDNPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_ORPS(&x3_, x4_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x0_, x1_);
    x1_ = XLD((R(1)+0x20ull), 16);
    x_SHUFPS(&x2_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(1)), 16));
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x6_, x1_);
    x3_ = XLD((R(3)+0x40ull), 16);
    R(2) = (R(5)+0x180ull);
    x4_ = XLD((R(3)+0x50ull), 16);
    R(1) = R(3);
    x_MULPS(&x5_, x13_);
    x_MULPS(&x3_, x13_);
    x_MULPS(&x4_, x13_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x180ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1b23eb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS(0x1d3c6f0ull, 16);
    x11_ = x6_;
    x0_ = XLD((R(3)+0x40ull), 16);
    x4_ = XLD((R(3)+0x50ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x3_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x3_, x7_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(3)+0x30ull), 16));
    x_MULPS(&x4_, x2_);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = x10_;
    x_ADDPS(&x4_, x14_);
    x_SUBPS(&x11_, x4_);
    x_SUBPS(&x0_, x11_);
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_SUBPS(&x3_, XLD((R(5)+0x190ull), 16));
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b240c9; }
    goto L_1b23f40;
L_1b23f40:
    x5_ = XLD((R(15)), 16);
    x0_ = x5_;
    x_MULPS(&x0_, x9_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b247e1; }
    goto L_1b23f6e;
L_1b23f6e:
    x_DIVPS(&x3_, x2_);
    x0_ = x12_;
    x_SUBPS(&x12_, x3_);
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    XST((R(5)+0xe0ull), x12_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b240c9; }
    goto L_1b23f90;
L_1b23f90:
    rt_ucomi(&F, x12_.f[0], (XLD((R(5)+0x100ull), 4)).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b247e1; }
    goto L_1b23fa3;
L_1b23fa3:
    x0_ = XLD((R(5)+0x10ull), 16);
    R(2) = (R(5)+0x110ull);
    x1_ = x14_;
    x14_ = x5_;
    x_MULPS(&x14_, x12_);
    x_ADDPS(&x14_, XLD((R(12)), 16));
    x3_ = x14_;
    XST((R(5)+0xd0ull), x14_, 16);
    x_SUBPS(&x3_, x1_);
    x1_ = x3_;
    x2_ = x3_;
    x_ADDPS(&x1_, XLD((R(5)+0x90ull), 16));
    x_ADDPS(&x2_, XLD((R(5)+0xa0ull), 16));
    x_ADDPS(&x3_, XLD((R(5)+0xb0ull), 16));
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0x90ull), x1_, 16);
    x1_ = XLD((R(5)+0x20ull), 16);
    XST((R(5)+0xa0ull), x2_, 16);
    x_SUBPS(&x1_, x2_);
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(5)), 16);
    x_SUBPS(&x0_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(3) = LD64((R(14)+0x8ull));
    R(1) = R(3);
    x5_ = XLD((R(3)+0x30ull), 16);
    x3_ = XLD((R(3)+0x40ull), 16);
    x4_ = XLD((R(3)+0x50ull), 16);
    x_MULPS(&x5_, x13_);
    x_MULPS(&x3_, x13_);
    x_MULPS(&x4_, x13_);
    x1_ = x5_;
    x_UNPCKLPS(&x1_, x3_);
    x2_ = x1_;
    x_UNPCKHPS(&x5_, x3_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x10_);
    x_UNPCKLPS(&x0_, x10_);
    x2_.q[1] = x0_.q[0];
    x0_.q[0] = x1_.q[1];
    x_ADDPS(&x2_, x0_);
    x5_.q[1] = x4_.q[0];
    x_ADDPS(&x2_, x5_);
    XST((R(5)+0x110ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x1b2406cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a6d9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x40ull), 16);
    x11_ = x6_;
    x4_ = XLD((R(3)+0x50ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xa0ull));
    R(2) = (R(1)+R(1)*2);
    x3_ = XLD((R(0)+R(2)*4), 16);
    x_ANDPS(&x3_, x7_);
    x1_ = x3_;
    x2_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x3_, 170);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x4_, x2_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, XLD((R(3)+0x30ull), 16));
    XST((R(5)+0xfffffffffffffff0ull), x15_, 16);
    x_ADDPS(&x0_, x3_);
    x_ADDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x120ull), 16);
    XST((R(5)+0xf0ull), x0_, 16);
    x_ADDPS(&x4_, x14_);
    x_SUBPS(&x11_, x4_);
    goto L_1b240c9;
L_1b240c9:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    XST((R(5)+R(0)*8+0x10ull), x6_, 16);
    XST((R(5)+R(0)*8+0x90ull), x4_, 16);
    XST((R(5)+R(0)*8+0xffffffffffffffb0ull), x11_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b24787; }
    goto L_1b240f4;
L_1b240f4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b246f4; }
    goto L_1b240fd;
L_1b240fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b24135; }
    goto L_1b24102;
L_1b24102:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b24787; }
    goto L_1b2410b;
L_1b2410b:
    R(9) = (R(5)+0x2c8ull);
    R(8) = (R(5)+0x90ull);
    R(2) = (R(5)+0x10ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x1b24126ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2e9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(LD32((R(5)+0x2c8ull)));
    x11_ = x0_;
    goto L_1b24787;
L_1b24135:
    x11_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(7) = (uint32_t)(0x3ull);
    x15_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    x12_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x13_ = x15_;
    x_SUBPS(&x12_, x11_);
    STS32((R(4)+0x50ull), 0x34000000ull);
    x_SUBPS(&x13_, x11_);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 210);
    x1_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    x3_ = x13_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x3_, x13_, 210);
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x3_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 4);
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
    if (CC_B(&F)) { goto L_1b2426b; }
    goto L_1b241be;
L_1b241be:
    x_MULPS(&x0_, x12_);
    R(7) = (uint32_t)(0x2ull);
    STS32((R(4)+0x58ull), 0x34000000ull);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x60ull), 0x3f800000ull);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x11_);
    x3_ = x1_;
    x_MULPS(&x0_, x12_);
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x3_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b24238; }
    goto L_1b24220;
L_1b24220:
    x12_ = XLD((R(5)+0xe0ull), 16);
    R(7) = (uint32_t)(0x1ull);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    goto L_1b24787;
L_1b24238:
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x3_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x12_);
    x12_ = XLD((R(5)+0xe0ull), 16);
    x_ADDPS(&x11_, x1_);
    goto L_1b24787;
L_1b2426b:
    x_SHUFPS(&x0_, x12_, 210);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = x13_;
    STS32((R(4)+0x68ull), 0x34000000ull);
    x9_ = XLDS((R(4)+0x68ull), 4);
    x14_ = x13_;
    x_SHUFPS(&x1_, x13_, 201);
    R(8) = (uint32_t)(0x1ull);
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    x_SHUFPS(&x0_, x12_, 201);
    x_SHUFPS(&x14_, x13_, 210);
    x_MULPS(&x14_, x0_);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x38ull), 0x2ull);
    x_SHUFPS(&x9_, x9_, 0);
    x_SUBPS(&x14_, x1_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    XST((R(5)+0x130ull), x0_, 16);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NP(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b2430f; }
    goto L_1b242f4;
L_1b242f4:
    x12_ = XLD((R(5)+0xe0ull), 16);
    x11_ = x8_;
    ST32((R(5)+0x80ull), 0x7f7fffffull);
    goto L_1b24787;
L_1b2430f:
    x8_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x2_ = x15_;
    x_SHUFPS(&x2_, x15_, 210);
    x3_ = x15_;
    x_SHUFPS(&x3_, x15_, 201);
    x1_ = x2_;
    x0_ = x3_;
    x7_ = x8_;
    x_SHUFPS(&x7_, x8_, 210);
    x4_ = x8_;
    x_MULPS(&x0_, x7_);
    x6_ = x11_;
    x_SHUFPS(&x4_, x8_, 201);
    x5_ = x11_;
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x6_, x11_, 210);
    x_MULPS(&x3_, x6_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x5_, x11_, 201);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x1_, x14_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x4_, x6_);
    x2_ = x10_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x14_);
    x_SUBPS(&x7_, x4_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x14_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    XST((R(5)), x1_, 16);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 177);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 78);
    x_ADDPS(&x0_, x7_);
    XST((R(5)+0x50ull), x1_, 16);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x1_, 2);
    x1_ = x10_;
    x_CMPPS(&x1_, XLD((R(5)), 16), 2);
    x_CMPPS(&x2_, x3_, 2);
    x_ANDPS(&x2_, x0_);
    XST((R(5)+0x140ull), x3_, 16);
    x_ANDPS(&x2_, x1_);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b24425; }
    goto L_1b243e9;
L_1b243e9:
    x12_ = XLD((R(5)+0xe0ull), 16);
    x0_ = x14_;
    x_MULPS(&x0_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x8_ = x1_;
    x_SHUFPS(&x8_, x1_, 177);
    x_ADDPS(&x8_, x1_);
    x_DIVPS(&x8_, XLD((R(5)+0x130ull), 16));
    x_MULPS(&x8_, x14_);
    x11_ = x8_;
    goto L_1b24787;
L_1b24425:
    x2_ = x10_;
    x3_ = x10_;
    x_SUBPS(&x2_, x11_);
    x4_ = x10_;
    x_SUBPS(&x3_, x8_);
    R(7) = (uint32_t)(0x2ull);
    x_SUBPS(&x4_, x15_);
    x0_ = x2_;
    x_MULPS(&x2_, x13_);
    x_MULPS(&x0_, x12_);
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
    x_MULPS(&x0_, x12_);
    x_MULPS(&x3_, x13_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x0_, x3_);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 177);
    x3_ = x0_;
    x_ADDPS(&x7_, x1_);
    x_SHUFPS(&x3_, x0_, 177);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x4_, x13_);
    x14_ = x3_;
    x1_ = x0_;
    x_SUBPS(&x14_, x7_);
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
    x1_ = x7_;
    x_ADDPS(&x4_, x0_);
    x0_ = x10_;
    x_CMPPS(&x0_, x6_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x140ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b24557; }
    goto L_1b2450d;
L_1b2450d:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x6_;
    x_SUBPS(&x1_, x7_);
    STS32((R(4)+0x70ull), 0x3f800000ull);
    x8_ = XLDS((R(4)+0x70ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_DIVPS(&x8_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x9_, x0_, 1);
    x_ANDPS(&x8_, x9_);
    x_ANDNPS(&x9_, x10_);
    x_ORPS(&x8_, x9_);
    x_MULPS(&x8_, x6_);
    x_MULPS(&x8_, x12_);
    x_ADDPS(&x8_, x11_);
    goto L_1b24690;
L_1b24557:
    x1_ = x4_;
    x0_ = x7_;
    x_CMPPS(&x0_, x3_, 2);
    x_CMPPS(&x1_, x5_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b245d7; }
    goto L_1b2457c;
L_1b2457c:
    x0_ = XLDS(0x1d37880ull, 16);
    x_SUBPS(&x5_, x4_);
    x_SUBPS(&x15_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    STS32((R(4)+0x78ull), 0x3f800000ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x8_ = XLDS((R(4)+0x78ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SHUFPS(&x8_, x8_, 0);
    x_ADDPS(&x5_, x14_);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(7));
    x_DIVPS(&x8_, x5_);
    x_ANDPS(&x0_, x5_);
    x_CMPPS(&x9_, x0_, 1);
    x_ANDPS(&x8_, x9_);
    x_ANDNPS(&x9_, x10_);
    x_ORPS(&x8_, x9_);
    x_MULPS(&x8_, x14_);
    x_MULPS(&x8_, x15_);
    x_ADDPS(&x8_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    goto L_1b2468c;
L_1b245d7:
    x1_ = x4_;
    x0_ = x10_;
    x_CMPPS(&x0_, x2_, 2);
    x_CMPPS(&x1_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x50ull), 16);
    x_CMPPS(&x0_, x10_, 2);
    x_ANDPS(&x1_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b2464a; }
    goto L_1b245fe;
L_1b245fe:
    x0_ = XLDS(0x1d37880ull, 16);
    x1_ = x2_;
    x_SUBPS(&x1_, x4_);
    ST32((R(5)+0xffffffffffffff80ull), 0x3f800000ull);
    x8_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SHUFPS(&x8_, x8_, 0);
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(7));
    x_DIVPS(&x8_, x1_);
    x_ANDPS(&x0_, x1_);
    x_CMPPS(&x9_, x0_, 1);
    x_ANDPS(&x8_, x9_);
    x_ANDNPS(&x9_, x10_);
    x_ORPS(&x8_, x9_);
    x_MULPS(&x8_, x2_);
    x_MULPS(&x8_, x13_);
    x_ADDPS(&x8_, x11_);
    goto L_1b24690;
L_1b2464a:
    x_CMPPS(&x2_, x10_, 2);
    x_CMPPS(&x6_, x10_, 2);
    x_ANDPS(&x2_, x6_);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b24668; }
    goto L_1b24662;
L_1b24662:
    x8_ = x11_;
    goto L_1b24690;
L_1b24668:
    x0_ = x10_;
    x_CMPPS(&x0_, x7_, 2);
    x_CMPPS(&x3_, x7_, 2);
    x_ANDPS(&x3_, x0_);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b24683; }
    goto L_1b2467f;
L_1b2467f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1b2468c;
L_1b24683:
    R(2) = (uint32_t)(0x2ull);
    x8_ = x15_;
    goto L_1b2468c;
L_1b2468c:
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_1b24690;
L_1b24690:
    x12_ = XLD((R(5)+0xe0ull), 16);
    x11_ = x8_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    x1_ = XLD((R(5)+R(0)*8+0xffffffffffffffb0ull), 16);
    x2_ = XLD((R(5)+R(0)*8+0x10ull), 16);
    x3_ = XLD((R(5)+R(0)*8+0x90ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(5)+R(0)*8+0xffffffffffffffb0ull), 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLD((R(5)+R(0)*8+0x90ull), 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLD((R(5)+R(0)*8+0x10ull), 16);
    XST((R(5)+0x90ull), x0_, 16);
    XST((R(5)+0x10ull), x1_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    XST((R(5)+0xa0ull), x3_, 16);
    goto L_1b24787;
L_1b246f4:
    x11_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x3_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x_SUBPS(&x3_, x11_);
    ST32((R(5)+0xffffffffffffff88ull), 0x34000000ull);
    ST32((R(5)+0xffffffffffffff90ull), 0x3f800000ull);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_SUBPS(&x0_, x11_);
    x4_ = x1_;
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x4_, x1_, 177);
    x_ADDPS(&x4_, x1_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x1_ = x4_;
    x_CMPPS(&x1_, x0_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b24763; }
    goto L_1b24756;
L_1b24756:
    R(7) = (uint32_t)(0x1ull);
    ST32((R(5)+0x2c8ull), (uint64_t)(uint32_t)R(7));
    goto L_1b24787;
L_1b24763:
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_DIVPS(&x1_, x4_);
    x_MINPS(&x1_, x0_);
    x_MAXPS(&x1_, x10_);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x11_, x1_);
    goto L_1b24787;
L_1b24787:
    x0_ = x11_;
    x15_ = x10_;
    x_MULPS(&x0_, x11_);
    x_SUBPS(&x15_, x11_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x60ull), 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x13_ = x2_;
    x_CMPPS(&x13_, XLD((R(5)+0xf0ull), 16), 1);
    x_CMPPS(&x0_, x2_, 1);
    x_ANDPS(&x0_, x13_);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b247e8; }
    goto L_1b247cc;
L_1b247cc:
    x0_ = XLD((R(5)+0x30ull), 16);
    x14_ = XLD((R(5)+0xd0ull), 16);
    XST((R(5)), x0_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b247dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b23d40;
L_1b247e1:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b2495d;
L_1b247e8:
    x4_ = XLD((R(5)+0x70ull), 16);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x5_ = XLD((R(5)+0x160ull), 16);
    goto L_1b247f7;
L_1b247f7:
    R(0) = LD64((R(6)+0x8ull));
    x7_ = x10_;
    x_CMPPS(&x4_, x2_, 1);
    x_ANDPS(&x4_, x13_);
    x3_ = x4_;
    x_ANDPS(&x4_, x15_);
    R(1) = (uint32_t)(LD8((R(0)+0x20ull)));
    x_ANDNPS(&x3_, x1_);
    R(0) = LD64((R(5)+0x2b8ull));
    x_ORPS(&x3_, x4_);
    x0_ = x3_;
    ST32((R(5)+0xffffffffffffffa0ull), 0x34000000ull);
    x2_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    { uint64_t b_ = (uint64_t)(uint32_t)R(1), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_MULPS(&x0_, x3_);
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(1));
    x6_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x6_, x6_, 0);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x0_ = x13_;
    x_ANDNPS(&x0_, x5_);
    x_ANDPS(&x13_, x11_);
    x_DIVPS(&x3_, x1_);
    x_CMPPS(&x2_, x1_, 1);
    x_ANDPS(&x3_, x2_);
    x_ORPS(&x0_, x13_);
    x_ANDNPS(&x2_, x10_);
    x_ORPS(&x3_, x2_);
    x_SUBPS(&x7_, x3_);
    XST((R(0)), x7_, 16);
    R(0) = LD64((R(5)+0x2b0ull));
    XST((R(0)), x12_, 16);
    R(0) = (uint32_t)(LD32((R(5)+0x2c8ull)));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b24921; }
    goto L_1b2489e;
L_1b2489e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b248f6; }
    goto L_1b248a3;
L_1b248a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b24926; }
    goto L_1b248a8;
L_1b248a8:
    R(0) = (R(5)+0x60ull);
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (R(5)+0x70ull);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x1b248cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2da70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x10ull), 16);
    x0_ = XLD((R(5)+0x30ull), 16);
    x10_ = XLD((R(5)+0x20ull), 16);
    x_SUBPS(&x0_, x1_);
    x_SUBPS(&x10_, x1_);
    x_MULPS(&x0_, XLD((R(5)+0x60ull), 16));
    x_MULPS(&x10_, XLD((R(5)+0x70ull), 16));
    x_ADDPS(&x10_, x0_);
    x_ADDPS(&x10_, x1_);
    goto L_1b24926;
L_1b248f6:
    R(9) = (R(5)+0x50ull);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x1b2490bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b2dbf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0x20ull), 16);
    x_SUBPS(&x10_, XLD((R(5)+0x10ull), 16));
    x_MULPS(&x10_, XLD((R(5)+0x50ull), 16));
    x_ADDPS(&x10_, XLD((R(5)+0x10ull), 16));
    goto L_1b24926;
L_1b24921:
    x10_ = XLD((R(5)+0x10ull), 16);
    goto L_1b24926;
L_1b24926:
    R(0) = LD64((R(6)+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    R(0) = LD64((R(5)+0x2c0ull));
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = x10_;
    x1_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x0_, x1_);
    x_ANDPS(&x0_, x6_);
    x_ANDNPS(&x6_, x10_);
    x_ORPS(&x0_, x6_);
    XST((R(0)), x0_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b2495d;
L_1b2495d:
    R(11) = (R(4)+0x340ull);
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

void F_1b249b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1b249b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = 0x1d3b430ull;
    R(3) = R(1);
    ST64((R(1)), R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b249d2; }
    goto L_1b249c8;
L_1b249c8:
    R(2) = (uint32_t)(0x18ull);
    R(4) -= 8; STS64(R(4), 0x1b249d2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1b249d2;
L_1b249d2:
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

void F_1b249e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b249e0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffde8ull);
    { uint64_t a_ = R(4), b_ = 0x308ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(2)));
    R(11) = R(9);
    x2_ = XLDS(0x1f6db88ull, 4);
    R(3) = R(1);
    x3_ = XLD((R(9)+0x10ull), 4);
    x0_ = x2_;
    x4_ = XLD((R(9)+0x14ull), 4);
    x1_ = x2_;
    x5_ = XLD((R(9)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    R(7) = R(2);
    ST64((R(0)+0xffffffffffffffd8ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(0) = LD64((R(10)+0x8ull));
    ST64((R(5)+0x20ull), R(0));
    R(0) = (R(5)+0x30ull);
    ST64((R(5)+0x28ull), R(10));
    x_DIVSS(&x0_, XLD((R(10)+0x10ull), 4));
    XST((R(5)+0x14ull), x0_, 4);
    x0_ = x2_;
    x_DIVSS(&x1_, XLD((R(10)+0x14ull), 4));
    x2_ = XLD((R(8)+0x18ull), 4);
    XST((R(5)+0x10ull), x1_, 4);
    x_DIVSS(&x0_, XLD((R(10)+0x18ull), 4));
    ST64((R(5)+0x138ull), R(0));
    R(0) = 0x1d3c720ull;
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    R(0) = (R(5)+0x30ull);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = LD64((R(5)+0x240ull));
    ST8((R(5)+0x130ull), 0x1ull);
    ST32((R(5)+0x144ull), 0x40ull);
    ST32((R(5)+0x140ull), (uint64_t)(uint32_t)R(14));
    x_SUBSS(&x2_, XLD((R(0)+0x18ull), 4));
    x1_ = XLD((R(8)+0x14ull), 4);
    x_SUBSS(&x1_, XLD((R(0)+0x14ull), 4));
    XST((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(8)+0x10ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+0x10ull), 4));
    R(0) = LD64((R(5)+0x248ull));
    XSTS((R(4)+0x5cull), x1_, 4);
    XSTS((R(4)+0x64ull), x2_, 4);
    x_SUBSS(&x3_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x5_, XLD((R(0)+0x18ull), 4));
    XSTS((R(4)+0x54ull), x0_, 4);
    x_SUBSS(&x0_, x3_);
    XSTS((R(4)+0x50ull), x3_, 4);
    x3_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x1_, x4_);
    x_SUBSS(&x2_, x5_);
    XSTS((R(4)+0x58ull), x4_, 4);
    XSTS((R(4)+0x60ull), x5_, 4);
    x8_ = x0_;
    XST((R(5)+0x230ull), x0_, 4);
    x0_ = XLDS(0x1f6ffe0ull, 4);
    x7_ = x1_;
    x_MULSS(&x8_, x3_);
    x6_ = x2_;
    x_MULSS(&x7_, x3_);
    x_MULSS(&x6_, x3_);
    x5_ = x8_;
    x_ADDSS(&x8_, XLD((R(1)+0x50ull), 4));
    x_ANDPS(&x5_, x0_);
    XST((R(5)+0x228ull), x1_, 4);
    x_ADDSS(&x5_, XLD((R(1)+0x44ull), 4));
    x3_ = x7_;
    XST((R(5)+0x238ull), x2_, 4);
    x_ADDSS(&x7_, XLD((R(1)+0x54ull), 4));
    x_ANDPS(&x3_, x0_);
    x4_ = x6_;
    x_ADDSS(&x3_, XLD((R(1)+0x48ull), 4));
    x_ANDPS(&x4_, x0_);
    x0_ = XLD((R(5)+0x250ull), 4);
    x_ADDSS(&x4_, XLD((R(1)+0x4cull), 4));
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x6_, XLD((R(1)+0x58ull), 4));
    x2_ = x8_;
    R(0) = (R(5)+0xffffffffffffffb8ull);
    x1_ = x7_;
    STS64((R(4)+0x20ull), R(0));
    x_ADDSS(&x2_, x5_);
    R(2) = R(11);
    x_ADDSS(&x1_, x3_);
    x0_ = x6_;
    x_SUBSS(&x8_, x5_);
    x_ADDSS(&x0_, x4_);
    x_SUBSS(&x7_, x3_);
    x_SUBSS(&x6_, x4_);
    XST((R(5)+0xffffffffffffffd4ull), x2_, 4);
    R(9) = (uint32_t)((R(14)+0x1ull));
    XST((R(5)+0xffffffffffffffd8ull), x1_, 4);
    R(8) = (R(5)+0xffffffffffffffc8ull);
    XST((R(5)+0xffffffffffffffc8ull), x8_, 4);
    R(1) = (R(5)+0x10ull);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    XST((R(5)+0xffffffffffffffccull), x7_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1b24befull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a936c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x50ull), 4);
    R(0) = (uint32_t)(LD32((R(5)+0x140ull)));
    x6_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(5)+0x240ull), x0_, 4);
    x0_ = XLD((R(3)+0x54ull), 4);
    XST((R(5)+0x248ull), x0_, 4);
    x0_ = XLD((R(3)+0x58ull), 4);
    XST((R(5)+0x220ull), x0_, 4);
    x0_ = XLD((R(3)+0x44ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(3)+0x48ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(3)+0x4cull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    XST((R(5)+0x250ull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b251e7; }
    goto L_1b24c55;
L_1b24c55:
    R(3) = LD64((R(5)+0x138ull));
    STS64((R(4)+0x300ull), R(6));
    R(6) = (R(7)+0xcull);
    XSTS((R(4)+0x2b0ull), x9_, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x2a0ull), x10_, 16);
    XSTS((R(4)+0x290ull), x11_, 16);
    XSTS((R(4)+0x280ull), x12_, 16);
    XSTS((R(4)+0x270ull), x13_, 16);
    XSTS((R(4)+0x260ull), x14_, 16);
    XSTS((R(4)+0x250ull), x15_, 16);
    goto L_1b24cb0;
L_1b24cb0:
    R(0) = (uint32_t)(LD32((R(3))));
    R(8) = (R(5)+0xffffffffffffffe8ull);
    STS8((R(4)+0x38ull), 0x1ull);
    R(1) = (R(5)+0x10ull);
    STS8((R(4)+0x30ull), 0x1ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(6);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1b24cd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a8d4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    x12_ = XLD((R(5)+0xffffffffffffffecull), 4);
    x13_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x11_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x15_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x9_ = XLD((R(5)+0x4ull), 4);
    x2_ = x15_;
    x10_ = XLD((R(5)+0x8ull), 4);
    x_SUBSS(&x2_, x12_);
    x14_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    x3_ = x9_;
    x8_ = XLD((R(5)), 4);
    x_SUBSS(&x3_, x12_);
    XSTS((R(4)+0x40ull), x5_, 4);
    x6_ = x14_;
    x_SUBSS(&x5_, x13_);
    x1_ = x10_;
    x7_ = x2_;
    x_SUBSS(&x6_, x11_);
    x_SUBSS(&x1_, x13_);
    x4_ = x8_;
    x_SUBSS(&x4_, x11_);
    x0_ = x5_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x5_, x4_);
    x0_ = x6_;
    x_MULSS(&x6_, x3_);
    x_MULSS(&x0_, x1_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x6_, x2_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x7_, x0_);
    x_XORPS(&x6_, x0_);
    x1_ = x6_;
    x_XORPS(&x5_, x0_);
    x_MULSS(&x1_, x6_);
    x0_ = x7_;
    x2_ = x5_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b24dc7; }
    goto L_1b24daf;
L_1b24daf:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    goto L_1b24dc7;
L_1b24dc7:
    x_MULSS(&x5_, XLD((R(5)+0x228ull), 4));
    x_MULSS(&x7_, XLD((R(5)+0x230ull), 4));
    x_MULSS(&x6_, XLD((R(5)+0x238ull), 4));
    x_ADDSS(&x5_, x7_);
    x_ADDSS(&x5_, x6_);
    rt_ucomi(&F, x5_.f[0], (XLD((R(5)+0x258ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b2518a; }
    goto L_1b24df4;
L_1b24df4:
    x3_ = XLDS(0x1f6e0dcull, 4);
    x0_ = x11_;
    x5_ = XLDS((R(4)+0x40ull), 4);
    x_MINSS(&x0_, x3_);
    x1_ = x12_;
    x2_ = x13_;
    x_MINSS(&x1_, x3_);
    x4_ = x15_;
    x_MINSS(&x2_, x3_);
    x3_ = XLDS(0x1f6e284ull, 4);
    x_MAXSS(&x11_, x3_);
    x_MAXSS(&x12_, x3_);
    x_MAXSS(&x13_, x3_);
    x3_ = x14_;
    x_MINSS(&x3_, x0_);
    x0_ = x5_;
    x_MINSS(&x4_, x1_);
    x1_ = x8_;
    x_MINSS(&x0_, x2_);
    x2_ = x9_;
    x_MAXSS(&x14_, x11_);
    x11_ = XLDS((R(4)+0x44ull), 4);
    x_MAXSS(&x5_, x13_);
    x13_ = XLDS((R(4)+0x4cull), 4);
    x_MINSS(&x1_, x3_);
    x3_ = x10_;
    x_MINSS(&x2_, x4_);
    x4_ = XLDS(0x1f6d95cull, 4);
    x_MINSS(&x3_, x0_);
    x0_ = XLDS(0x1f6da9cull, 4);
    x_MAXSS(&x8_, x14_);
    x_MAXSS(&x10_, x5_);
    x_MAXSS(&x15_, x12_);
    x12_ = XLDS((R(4)+0x48ull), 4);
    x5_ = x8_;
    x_ADDSS(&x8_, x1_);
    x_SUBSS(&x5_, x1_);
    x7_ = x10_;
    x1_ = XLD((R(5)+0x240ull), 4);
    x_SUBSS(&x7_, x3_);
    x_MAXSS(&x9_, x15_);
    x15_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x10_, x3_);
    x3_ = XLD((R(5)+0x248ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x7_, x0_);
    x6_ = x9_;
    x_MULSS(&x10_, x0_);
    x_SUBSS(&x1_, x8_);
    x_SUBSS(&x6_, x2_);
    x_ADDSS(&x5_, x4_);
    x_ADDSS(&x7_, x4_);
    x_ADDSS(&x9_, x2_);
    x_ANDPS(&x1_, x15_);
    x2_ = XLD((R(5)+0x220ull), 4);
    x_MULSS(&x6_, x0_);
    x_SUBSS(&x2_, x10_);
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x6_, x4_);
    x4_ = XLDS(0x1f6dbb8ull, 4);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x5_, x4_);
    x_SUBSS(&x3_, x9_);
    x_MULSS(&x13_, x4_);
    x0_ = x11_;
    x_MULSS(&x7_, x4_);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x12_, x4_);
    x14_ = x13_;
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x14_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x4_ = x12_;
    x_ADDSS(&x4_, x6_);
    if (CC_A(&F)) { goto L_1b24f94; }
    goto L_1b24f66;
L_1b24f66:
    x_ANDPS(&x3_, x15_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1b24f94; }
    goto L_1b24f6f;
L_1b24f6f:
    x_ANDPS(&x2_, x15_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1b24f94; }
    goto L_1b24f79;
L_1b24f79:
    x_XORPS(&x3_, x3_);
    x_MINSS(&x3_, XLD((R(5)+0x250ull), 4));
    XST((R(5)+0x250ull), x3_, 4);
    x6_ = x3_;
    goto L_1b25192;
L_1b24f94:
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x1_ = XLDS((R(4)+0x58ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SUBSS(&x1_, XLDS((R(4)+0x5cull), 4));
    x2_ = XLD((R(5)+0x240ull), 4);
    R(0) = R(14);
    x14_ = XLD((R(5)+0x248ull), 4);
    x15_ = XLD((R(5)+0x220ull), 4);
    x4_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x64ull), 4));
    XST((R(5)+0xffffffffffffffacull), x1_, 4);
    x1_ = x12_;
    x_ADDSS(&x1_, x14_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = x11_;
    x_ADDSS(&x0_, x2_);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x1_ = x2_;
    x_SUBSS(&x1_, x11_);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = x13_;
    x_ADDSS(&x0_, x15_);
    XSTS((R(4)+0x68ull), x1_, 4);
    x1_ = x15_;
    x_SUBSS(&x1_, x13_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x14_;
    x_SUBSS(&x0_, x12_);
    XSTS((R(4)+0x70ull), x1_, 4);
    x1_ = x9_;
    x_ADDSS(&x1_, x6_);
    x_SUBSS(&x9_, x6_);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = x8_;
    x_ADDSS(&x0_, x5_);
    x_SUBSS(&x8_, x5_);
    XSTS((R(4)+0x7cull), x1_, 4);
    XST((R(5)+0xffffffffffffff9cull), x9_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = x10_;
    x_ADDSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffff98ull), x8_, 4);
    x_SUBSS(&x10_, x7_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 4);
    goto L_1b25091;
L_1b25091:
    x2_ = XLD((R(5)+R(0)+0xffffffffffffffa8ull), 4);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6e140ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1b250da; }
    goto L_1b250a0;
L_1b250a0:
    x5_ = XLD((R(4)+R(0)+0x78ull), 4);
    x0_ = XLD((R(4)+R(0)+0x68ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b2516d; }
    goto L_1b250b5;
L_1b250b5:
    x1_ = XLD((R(5)+R(0)+0xffffffffffffff88ull), 4);
    x6_ = XLD((R(5)+R(0)+0xffffffffffffff98ull), 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b250d5; }
    goto L_1b250c6;
L_1b250c6:
    x_SUBSS(&x1_, x6_);
    x_DIVSS(&x1_, x2_);
    x_MAXSS(&x1_, x3_);
    x3_ = x1_;
    goto L_1b250d5;
L_1b250d5:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    goto L_1b25117;
L_1b250da:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1b2512a; }
    goto L_1b250e3;
L_1b250e3:
    x5_ = XLD((R(5)+R(0)+0xffffffffffffff98ull), 4);
    x0_ = XLD((R(5)+R(0)+0xffffffffffffff88ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b2516d; }
    goto L_1b250f4;
L_1b250f4:
    x6_ = XLD((R(4)+R(0)+0x78ull), 4);
    x1_ = XLD((R(4)+R(0)+0x68ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b25114; }
    goto L_1b25105;
L_1b25105:
    x_SUBSS(&x1_, x6_);
    x_DIVSS(&x1_, x2_);
    x_MAXSS(&x1_, x3_);
    x3_ = x1_;
    goto L_1b25114;
L_1b25114:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    goto L_1b25117;
L_1b25117:
    if (CC_BE(&F)) { goto L_1b25144; }
    goto L_1b25119;
L_1b25119:
    x_SUBSS(&x0_, x5_);
    x_DIVSS(&x0_, x2_);
    x_MINSS(&x0_, x4_);
    x4_ = x0_;
    goto L_1b25144;
L_1b2512a:
    x0_ = XLD((R(4)+R(0)+0x68ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(4)+R(0)+0x78ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b2516d; }
    goto L_1b25137;
L_1b25137:
    x0_ = XLD((R(5)+R(0)+0xffffffffffffff88ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(5)+R(0)+0xffffffffffffff98ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b2516d; }
    goto L_1b25144;
L_1b25144:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1b2516d; }
    goto L_1b25149;
L_1b25149:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b25152ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b25091; }
    goto L_1b25158;
L_1b25158:
    x_MINSS(&x3_, XLD((R(5)+0x250ull), 4));
    XST((R(5)+0x250ull), x3_, 4);
    x6_ = x3_;
    goto L_1b25192;
L_1b2516d:
    x3_ = XLDS(0x1f6e0e4ull, 4);
    x_MINSS(&x3_, XLD((R(5)+0x250ull), 4));
    XST((R(5)+0x250ull), x3_, 4);
    x6_ = x3_;
    goto L_1b25192;
L_1b2518a:
    x6_ = XLD((R(5)+0x250ull), 4);
    goto L_1b25192;
L_1b25192:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b2519aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b24cb0; }
    goto L_1b251a0;
L_1b251a0:
    x15_ = XLDS((R(4)+0x250ull), 16);
    x14_ = XLDS((R(4)+0x260ull), 16);
    x13_ = XLDS((R(4)+0x270ull), 16);
    x12_ = XLDS((R(4)+0x280ull), 16);
    x11_ = XLDS((R(4)+0x290ull), 16);
    x10_ = XLDS((R(4)+0x2a0ull), 16);
    x9_ = XLDS((R(4)+0x2b0ull), 16);
    R(6) = LDS64((R(4)+0x300ull));
    goto L_1b251e7;
L_1b251e7:
    x8_ = XLDS((R(4)+0x2c0ull), 16);
    R(0) = 0x1d26c68ull;
    x7_ = XLDS((R(4)+0x2d0ull), 16);
    R(14) = LDS64((R(4)+0x2f0ull));
    R(7) = LDS64((R(4)+0x2f8ull));
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x144ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2524b; }
    goto L_1b25220;
L_1b25220:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1b2524b; }
    goto L_1b25224;
L_1b25224:
    R(3) = LD64((R(5)+0x138ull));
    R(0) = (R(5)+0x30ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2524b; }
    goto L_1b25234;
L_1b25234:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2524b; }
    goto L_1b25239;
L_1b25239:
    R(4) -= 8; STS64(R(4), 0x1b2523eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b2524bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1b2524b;
L_1b2524b:
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x2e0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x308ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b25260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1b25260:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff10ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(2)));
    R(3) = R(8);
    R(7) = R(1);
    R(6) = R(9);
    R(1) = (R(5)+0xa0ull);
    R(8) = (R(15)+0x10ull);
    R(2) = (R(15)+0x4ull);
    R(4) -= 8; STS64(R(4), 0x1b252a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1a696f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x130ull));
    x5_ = XLD((R(3)+0x10ull), 4);
    x3_ = XLD((R(3)+0x14ull), 4);
    x4_ = XLD((R(3)+0x18ull), 4);
    x_SUBSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x3_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0x18ull), 4));
    R(0) = LDS64((R(5)+0x138ull));
    x0_ = XLD((R(6)+0x10ull), 4);
    x1_ = XLD((R(6)+0x14ull), 4);
    x2_ = XLD((R(6)+0x18ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x18ull), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x1_, XLD((R(0)+0x14ull), 4));
    XSTS((R(4)+0x50ull), x5_, 4);
    XSTS((R(4)+0x54ull), x3_, 4);
    XSTS((R(4)+0x68ull), x2_, 4);
    x_SUBSS(&x5_, x0_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x_SUBSS(&x3_, x1_);
    XSTS((R(4)+0x64ull), x1_, 4);
    XSTS((R(4)+0x58ull), x4_, 4);
    x_SUBSS(&x4_, x2_);
    x0_ = x5_;
    XSTS((R(4)+0x40ull), x5_, 4);
    x_MULSS(&x0_, x5_);
    x2_ = x3_;
    x_MULSS(&x2_, x3_);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x44ull), x3_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x48ull), x4_, 4);
    XSTS((R(4)+0x30ull), x5_, 4);
    XSTS((R(4)+0x34ull), x3_, 4);
    XSTS((R(4)+0x38ull), x4_, 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SQRTSS(&x2_, x2_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b25397; }
    goto L_1b25372;
L_1b25372:
    x_DIVSS(&x1_, x2_);
    x0_ = x1_;
    x_MULSS(&x3_, x1_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x4_, x1_);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x34ull), x3_, 4);
    XSTS((R(4)+0x38ull), x4_, 4);
    goto L_1b25397;
L_1b25397:
    x0_ = XLDS(0x1f6e410ull, 16);
    R(0) = (R(4)+0x30ull);
    XSTS((R(4)+0x28ull), x2_, 4);
    R(9) = (R(5)+0x30ull);
    x1_ = x0_;
    STS32((R(5)+0x50ull), 0x3f800000ull);
    R(8) = (R(7)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(7)+0x44ull);
    R(1) = (R(5)+0x58ull);
    XSTS((R(5)+0x30ull), x0_, 16);
    XSTS((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1b253d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1aa3230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(15)+0x4ull);
    R(8) = R(6);
    R(2) = (R(5)+0x58ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x1b253e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1aace10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0x140ull), 4);
    R(0) = 0x1d3c730ull;
    x0_ = XLDS((R(5)+0x20ull), 4);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x1_ = XLDS((R(5)+0x24ull), 4);
    x_ADDSS(&x0_, x2_);
    STS64((R(5)+0xffffffffffffff90ull), R(0));
    x_ADDSS(&x1_, x2_);
    STS32((R(5)+0xffffffffffffff98ull), 0x2ull);
    R(0) = (R(5)+0xa0ull);
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    R(2) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(5)+0xffffffffffffffa8ull), R(15));
    R(0) = (R(4)+0x40ull);
    XSTS((R(5)+0x20ull), x0_, 4);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    x0_ = XLDS((R(5)+0x28ull), 4);
    x_ADDSS(&x0_, x2_);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    XSTS((R(5)+0x24ull), x1_, 4);
    R(0) = (R(4)+0x50ull);
    x1_ = XLD((R(7)+0x54ull), 4);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    R(0) = (R(4)+0x70ull);
    XSTS((R(5)+0x28ull), x0_, 4);
    x0_ = XLD((R(7)+0x50ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(7)+0x58ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(7)+0x48ull), 4));
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = x2_;
    x_ADDSS(&x1_, XLD((R(7)+0x44ull), 4));
    x_ADDSS(&x2_, XLD((R(7)+0x4cull), 4));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = XLDS((R(5)+0x148ull), 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0x1d3c700ull;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 4);
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    R(1) = LD64((R(15)+0x30ull));
    STS8((R(4)+0x20ull), 0x1ull);
    R(10) = (uint32_t)(LD16((R(1)+0x8ull)));
    { uint64_t a_ = R(10), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(10)*8)); R(4) -= 8; STS64(R(4), 0x1b254f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    R(11) = (R(4)+0x1f0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1b25520(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r10_ = c->r[10], r11_ = c->r[11];
L_1b25520:
    R(0) = LD64((R(1)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    R(0) = LD64((R(2)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x7ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(10) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(0))));
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = 0x20b4340ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(11)+R(10)*8)); c->r[0] = r0_; c->r[10] = r10_; c->r[11] = r11_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1b25540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1b25540:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b255f6; }
    goto L_1b2554c;
L_1b2554c:
    { uint64_t a_ = LD8((R(1)+0x100ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(2)*4));
    if (CC_NE(&F)) { goto L_1b25572; }
    goto L_1b2555c;
L_1b2555c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x100ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b25572; }
    goto L_1b25563;
L_1b25563:
    ST8((R(1)+0x100ull), 0x1ull);
    R(0) = R(1);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1b25572:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b255e8; }
    goto L_1b2557d;
L_1b2557d:
    STS64((R(4)+0x30ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1b25587ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x1b2558full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1b25598ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b255a5; }
    goto L_1b2559c;
L_1b2559c:
    R(8) = 0x1d27440ull;
    goto L_1b255bb;
L_1b255a5:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f88e0ull;
    R(4) -= 8; STS64(R(4), 0x1b255b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(0);
    goto L_1b255bb;
L_1b255bb:
    R(0) = LD64((R(7)));
    R(9) = 0x1d273d0ull;
    R(2) = R(3);
    STS32((R(4)+0x20ull), 0x229ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1b255d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(7) = LDS64((R(4)+0x30ull));
    R(1) = R(0);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1b255e8:
    R(3) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1b255f6:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1b25600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b25600:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(2);
    R(10) = R(1);
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b25d43; }
    goto L_1b2561e;
L_1b2561e:
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLDS(0x1f6dca8ull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    goto L_1b25660;
L_1b25660:
    R(0) = LD64((R(10)+0x10ull));
    R(8) = (uint32_t)(LD32((R(0)+R(11)*4)));
    R(0) = LD64((R(10)));
    R(2) = LD64((R(0)+0x30ull));
    R(0) = (uint32_t)((R(8)+R(8)*2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(2)+0x28ull));
    { uint64_t a_ = LD8((R(2)+0x5cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = LD64((R(2)+0x30ull));
    if (CC_E(&F)) { goto L_1b256b2; }
    goto L_1b25684;
L_1b25684:
    R(0) = (uint32_t)(LD16((R(2)+R(0)*2)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(2)+R(8)*2+0x2ull)));
    x4_ = XLD((R(9)+R(1)*4), 4);
    x5_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    x13_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(2)+R(8)*2+0x4ull)));
    goto L_1b256db;
L_1b256b2:
    R(0) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4+0x4ull)));
    x4_ = XLD((R(9)+R(1)*4), 4);
    x5_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    x13_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4+0x8ull)));
    goto L_1b256db;
L_1b256db:
    x0_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    x1_ = x5_;
    x15_ = XLD((R(9)+R(1)*4), 4);
    x10_ = x13_;
    x14_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    x11_ = x13_;
    XSTS((R(4)+0xb0ull), x0_, 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(10)+0x8ull));
    x2_ = x4_;
    x0_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    x3_ = x4_;
    x12_ = XLD((R(9)+R(1)*4), 4);
    XSTS((R(4)+0xc8ull), x0_, 4);
    x_MULSS(&x11_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x10_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x13_, XLD((R(0)+0x20ull), 4));
    x0_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    x_MULSS(&x2_, XLD((R(0)), 4));
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x8ull), 4));
    XSTS((R(4)+0xc0ull), x0_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x5_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x11_, x3_);
    x3_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x10_, x2_);
    x2_ = XLD((R(3)), 4);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x13_, x4_);
    x4_ = XLD((R(3)+0x8ull), 4);
    x0_ = x11_;
    x_MULSS(&x10_, x6_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x13_, x6_);
    x5_ = x10_;
    x6_ = XLD((R(3)+0xcull), 4);
    x8_ = x10_;
    x_MULSS(&x5_, x2_);
    x7_ = x6_;
    x_MULSS(&x7_, x6_);
    x1_ = x13_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x8_, x4_);
    x9_ = x13_;
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x0_ = x11_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x9_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x10_, x3_);
    x_ADDSS(&x9_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x11_, x2_);
    x1_ = x5_;
    x_MULSS(&x8_, x6_);
    x_SUBSS(&x11_, x10_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x11_, x7_);
    x_ADDSS(&x9_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x8_, XLD((R(3)+0x14ull), 4));
    x4_ = XLDS((R(4)+0xb0ull), 4);
    x_ADDSS(&x11_, x5_);
    x13_ = XLDS(0x1f6dca8ull, 4);
    x10_ = x14_;
    x3_ = x15_;
    x0_ = x9_;
    x2_ = x9_;
    x_ADDSS(&x0_, XLD((R(10)+0x54ull), 4));
    x_ADDSS(&x11_, XLD((R(3)+0x18ull), 4));
    x1_ = x8_;
    x_ADDSS(&x1_, XLD((R(10)+0x58ull), 4));
    XST((R(10)+0x54ull), x0_, 4);
    x0_ = x11_;
    x_ADDSS(&x0_, XLD((R(10)+0x5cull), 4));
    XST((R(10)+0x58ull), x1_, 4);
    x1_ = x8_;
    XST((R(10)+0x5cull), x0_, 4);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(10)+0x44ull), 4));
    x_MINSS(&x1_, XLD((R(10)+0x40ull), 4));
    x_MINSS(&x2_, XLD((R(10)+0x3cull), 4));
    XST((R(10)+0x3cull), x2_, 4);
    x2_ = x15_;
    XST((R(10)+0x44ull), x0_, 4);
    XST((R(10)+0x40ull), x1_, 4);
    x_MAXSS(&x9_, XLD((R(10)+0x48ull), 4));
    x1_ = XLD((R(10)+0x4cull), 4);
    x0_ = XLD((R(10)+0x50ull), 4);
    x_MAXSS(&x1_, x8_);
    x_MAXSS(&x0_, x11_);
    x11_ = x14_;
    XST((R(10)+0x48ull), x9_, 4);
    XST((R(10)+0x4cull), x1_, 4);
    x1_ = x4_;
    XST((R(10)+0x50ull), x0_, 4);
    x0_ = x4_;
    R(0) = LD64((R(10)+0x8ull));
    x6_ = XLD((R(3)+0xcull), 4);
    x7_ = x6_;
    x_MULSS(&x7_, x6_);
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x11_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x14_, XLD((R(0)+0x20ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x10_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x2_, XLD((R(0)), 4));
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x15_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x10_, x2_);
    x2_ = XLD((R(3)), 4);
    x_ADDSS(&x15_, x4_);
    x4_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x11_, x3_);
    x3_ = XLD((R(3)+0x4ull), 4);
    x_MULSS(&x10_, x13_);
    x_ADDSS(&x14_, x15_);
    x_MULSS(&x11_, x13_);
    x5_ = x10_;
    x_MULSS(&x5_, x2_);
    x0_ = x11_;
    x_MULSS(&x14_, x13_);
    x_MULSS(&x0_, x3_);
    x9_ = x14_;
    x1_ = x14_;
    x_MULSS(&x9_, x3_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x4_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x9_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x9_, x0_);
    x8_ = x10_;
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x0_ = x14_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x8_, x4_);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x10_, x3_);
    x1_ = x5_;
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x9_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x5_, x4_);
    x0_ = x7_;
    x4_ = XLDS((R(4)+0xc0ull), 4);
    x_MULSS(&x0_, x11_);
    x3_ = x4_;
    x_MULSS(&x11_, x2_);
    x2_ = x9_;
    x_MULSS(&x8_, x6_);
    x_SUBSS(&x11_, x10_);
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x8_, x0_);
    x10_ = x12_;
    x0_ = x9_;
    x_ADDSS(&x0_, XLD((R(10)+0x54ull), 4));
    x_MULSS(&x11_, x6_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x11_, x7_);
    x_ADDSS(&x8_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x11_, x5_);
    x5_ = XLDS((R(4)+0xc8ull), 4);
    x1_ = x8_;
    x_ADDSS(&x1_, XLD((R(10)+0x58ull), 4));
    x_ADDSS(&x11_, XLD((R(3)+0x18ull), 4));
    XST((R(10)+0x54ull), x0_, 4);
    XST((R(10)+0x58ull), x1_, 4);
    x1_ = x8_;
    x0_ = x11_;
    x_ADDSS(&x0_, XLD((R(10)+0x5cull), 4));
    XST((R(10)+0x5cull), x0_, 4);
    x0_ = x11_;
    x_MINSS(&x2_, XLD((R(10)+0x3cull), 4));
    x_MINSS(&x0_, XLD((R(10)+0x44ull), 4));
    x_MINSS(&x1_, XLD((R(10)+0x40ull), 4));
    XST((R(10)+0x3cull), x2_, 4);
    XST((R(10)+0x44ull), x0_, 4);
    XST((R(10)+0x40ull), x1_, 4);
    x2_ = XLD((R(10)+0x48ull), 4);
    x1_ = XLD((R(10)+0x4cull), 4);
    x_MAXSS(&x2_, x9_);
    x0_ = XLD((R(10)+0x50ull), 4);
    x_MAXSS(&x1_, x8_);
    x8_ = x12_;
    x_MAXSS(&x0_, x11_);
    XST((R(10)+0x48ull), x2_, 4);
    x2_ = x4_;
    XST((R(10)+0x4cull), x1_, 4);
    x1_ = x5_;
    XST((R(10)+0x50ull), x0_, 4);
    x0_ = x5_;
    R(0) = LD64((R(10)+0x8ull));
    x_MULSS(&x10_, XLD((R(0)), 4));
    x_MULSS(&x8_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x12_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(0)+0x20ull), 4));
    x_MULSS(&x0_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x2_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x3_, XLD((R(0)+0x1cull), 4));
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x10_, x2_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x12_, x4_);
    x4_ = XLD((R(3)+0xcull), 4);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x12_, x13_);
    x11_ = XLD((R(3)), 4);
    x6_ = x4_;
    x2_ = XLD((R(3)+0x4ull), 4);
    x3_ = x11_;
    x5_ = XLD((R(3)+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x9_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_MULSS(&x9_, x12_);
    x7_ = x5_;
    x_MULSS(&x7_, x10_);
    x1_ = x5_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x6_, x4_);
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x9_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x9_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x5_, x3_);
    x0_ = x11_;
    x_MULSS(&x11_, x8_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x9_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x2_, x10_);
    x0_ = x6_;
    x_MULSS(&x6_, x12_);
    x_ADDSS(&x9_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x11_, x2_);
    x_MULSS(&x7_, x4_);
    x2_ = x9_;
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x7_, x0_);
    x0_ = x9_;
    x_ADDSS(&x0_, XLD((R(10)+0x54ull), 4));
    x_ADDSS(&x11_, x6_);
    x6_ = x13_;
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x11_, x5_);
    x_ADDSS(&x7_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x11_, XLD((R(3)+0x18ull), 4));
    XST((R(10)+0x54ull), x0_, 4);
    x1_ = x7_;
    x_ADDSS(&x1_, XLD((R(10)+0x58ull), 4));
    x0_ = x11_;
    x_ADDSS(&x0_, XLD((R(10)+0x5cull), 4));
    XST((R(10)+0x58ull), x1_, 4);
    x1_ = x7_;
    XST((R(10)+0x5cull), x0_, 4);
    x0_ = x11_;
    x_MINSS(&x0_, XLD((R(10)+0x44ull), 4));
    x_MINSS(&x1_, XLD((R(10)+0x40ull), 4));
    x_MINSS(&x2_, XLD((R(10)+0x3cull), 4));
    XST((R(10)+0x3cull), x2_, 4);
    XST((R(10)+0x44ull), x0_, 4);
    XST((R(10)+0x40ull), x1_, 4);
    x1_ = XLD((R(10)+0x4cull), 4);
    x0_ = XLD((R(10)+0x50ull), 4);
    x_MAXSS(&x1_, x7_);
    x_MAXSS(&x9_, XLD((R(10)+0x48ull), 4));
    x_MAXSS(&x0_, x11_);
    XST((R(10)+0x4cull), x1_, 4);
    XST((R(10)+0x48ull), x9_, 4);
    XST((R(10)+0x50ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(10)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b25cfeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b25660; }
    goto L_1b25d04;
L_1b25d04:
    x15_ = XLDS((R(4)), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_1b25d43;
L_1b25d43:
    R(0) = (uint32_t)(LD32((R(10)+0x18ull)));
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)((R(0)+R(0)*2));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(10)+0x54ull), 4));
    x_MULSS(&x1_, XLD((R(10)+0x58ull), 4));
    x_MULSS(&x2_, XLD((R(10)+0x5cull), 4));
    XST((R(10)+0x54ull), x0_, 4);
    XST((R(10)+0x58ull), x1_, 4);
    XST((R(10)+0x5cull), x2_, 4);
    ST8((R(10)+0x60ull), 0x1ull);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b25da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1b25da0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LD64((R(1)+0x10ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x30ull), x13_, 16);
    XSTS((R(4)+0x20ull), x14_, 16);
    R(11) = (uint32_t)(LD32((R(0)+R(8)*4)));
    R(0) = LD64((R(1)));
    R(2) = LD64((R(0)+0x30ull));
    R(0) = (uint32_t)((R(11)+R(11)*2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = LD64((R(2)+0x28ull));
    { uint64_t a_ = LD8((R(2)+0x5cull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = LD64((R(2)+0x30ull));
    if (CC_E(&F)) { goto L_1b25e3b; }
    goto L_1b25e0d;
L_1b25e0d:
    R(0) = (uint32_t)(LD16((R(2)+R(0)*2)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(2)+R(8)*2+0x2ull)));
    x13_ = XLD((R(9)+R(1)*4), 4);
    x5_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(2)+R(8)*2+0x4ull)));
    goto L_1b25e64;
L_1b25e3b:
    R(0) = (uint32_t)(LD32((R(2)+R(0)*4)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4+0x4ull)));
    x13_ = XLD((R(9)+R(1)*4), 4);
    x5_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    x4_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4+0x8ull)));
    goto L_1b25e64;
L_1b25e64:
    R(2) = LD64((R(3)+0x8ull));
    R(8) = (R(5)+0xffffffffffffffa7ull);
    x0_ = XLD((R(9)+R(1)*4), 4);
    x2_ = x4_;
    x1_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    x3_ = x4_;
    XST((R(5)+0xffffffffffffffa7ull), x0_, 4);
    x12_ = x13_;
    x_MULSS(&x2_, XLD((R(2)+0x18ull), 4));
    x14_ = x13_;
    x_MULSS(&x3_, XLD((R(2)+0x1cull), 4));
    x0_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x4_, XLD((R(2)+0x20ull), 4));
    R(0) = (R(5)+0xffffffffffffffb7ull);
    x_MULSS(&x12_, XLD((R(2)), 4));
    x_MULSS(&x14_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x13_, XLD((R(2)+0x8ull), 4));
    XST((R(5)+0xffffffffffffffafull), x0_, 4);
    x0_ = XLD((R(9)+R(1)*4), 4);
    XST((R(5)+0xffffffffffffffb7ull), x0_, 4);
    x0_ = XLD((R(9)+R(1)*4+0x8ull), 4);
    XST((R(5)+0xffffffffffffffabull), x1_, 4);
    x1_ = XLD((R(9)+R(1)*4+0x4ull), 4);
    R(1) = (uint32_t)(LD8((R(2)+0x48ull)));
    XST((R(5)+0xffffffffffffffbfull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    XST((R(5)+0xffffffffffffffbbull), x1_, 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    R(8) = (R(5)+0xffffffffffffffb7ull);
    x1_ = x5_;
    x_MULSS(&x5_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_ADDSS(&x12_, x0_);
    x11_ = XLD((R(0)), 4);
    x_ADDSS(&x13_, x5_);
    x5_ = XLD((R(0)+0x8ull), 4);
    x9_ = x11_;
    x_MULSS(&x9_, XLD((R(2)), 4));
    x_ADDSS(&x14_, x1_);
    x_ADDSS(&x12_, x2_);
    x10_ = x11_;
    x2_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x13_, x4_);
    x_MULSS(&x10_, XLD((R(2)+0x4ull), 4));
    R(0) = (R(5)+0xffffffffffffffa7ull);
    if (CC_E(&F)) {
    R(0) = R(8);
    }
    x_MULSS(&x11_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x14_, x3_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x3_ = x5_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x4_ = x5_;
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x3_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x10_, x1_);
    x8_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x11_, x2_);
    x2_ = XLD((R(0)+0x4ull), 4);
    x6_ = x8_;
    x_MULSS(&x4_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x9_, x3_);
    x_MULSS(&x5_, XLD((R(2)+0x20ull), 4));
    x3_ = x8_;
    x7_ = XLD((R(0)), 4);
    x0_ = x2_;
    x_MULSS(&x3_, XLD((R(2)+0x18ull), 4));
    x_ADDSS(&x10_, x4_);
    x_MULSS(&x6_, XLD((R(2)+0x1cull), 4));
    x_ADDSS(&x11_, x5_);
    x_MULSS(&x8_, XLD((R(2)+0x20ull), 4));
    x1_ = x2_;
    x_MULSS(&x0_, XLD((R(2)+0xcull), 4));
    x4_ = x7_;
    x_MULSS(&x1_, XLD((R(2)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(2)+0x14ull), 4));
    x_MULSS(&x4_, XLD((R(2)), 4));
    R(1) = (R(5)+0xffffffffffffffb7ull);
    x5_ = x7_;
    x_MULSS(&x7_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x5_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x7_, x2_);
    x2_ = x14_;
    x_SUBSS(&x2_, x10_);
    x_ADDSS(&x5_, x1_);
    x1_ = x13_;
    x_ADDSS(&x4_, x3_);
    x3_ = x12_;
    x_SUBSS(&x1_, x11_);
    x_SUBSS(&x3_, x9_);
    x_ADDSS(&x7_, x8_);
    x_ADDSS(&x5_, x6_);
    x_SUBSS(&x12_, x4_);
    x_SUBSS(&x13_, x7_);
    x_SUBSS(&x14_, x5_);
    x5_ = x12_;
    x_MULSS(&x12_, x2_);
    x_MULSS(&x5_, x1_);
    x0_ = x14_;
    x4_ = x13_;
    x_MULSS(&x13_, x3_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x5_, x13_);
    x_MULSS(&x14_, x3_);
    x_SUBSS(&x4_, x0_);
    x2_ = x5_;
    x_SUBSS(&x14_, x12_);
    x_MULSS(&x2_, x5_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x1_ = x14_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b260cb; }
    goto L_1b26094;
L_1b26094:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x14_);
    XST((R(5)+0xffffffffffffffb7ull), x1_, 4);
    XST((R(5)+0xffffffffffffffbbull), x0_, 4);
    XST((R(5)+0xffffffffffffffbfull), x2_, 4);
    goto L_1b260da;
L_1b260cb:
    ST64((R(5)+0xffffffffffffffb7ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffbfull), 0x0ull);
    goto L_1b260da;
L_1b260da:
    R(0) = (uint32_t)(LD32((R(1))));
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(10);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1b26130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1b26130:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x114ull)));
    R(7) = R(2);
    R(3) = R(1);
    R(5) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1b2615f; }
    goto L_1b2615c;
L_1b2615c:
    R(5) = (uint32_t)((R(0)+R(0)));
    goto L_1b2615f;
L_1b2615f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(4) -= 8; STS64(R(4), 0x1b26166ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1b25540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (uint32_t)(LD32((R(3)+0x110ull)));
    R(6) = R(0);
    R(2) = LD64((R(3)+0x108ull));
    R(8) = (R(0)+R(1)*4);
    R(1) = R(0);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b26198; }
    goto L_1b26182;
L_1b26182:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2618b; }
    goto L_1b26187;
L_1b26187:
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1b2618b;
L_1b2618b:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1b26196ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_1b26182; }
    goto L_1b26198;
L_1b26198:
    R(0) = (uint32_t)(LD32((R(3)+0x110ull)));
    R(1) = (R(6)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b261ab; }
    goto L_1b261a7;
L_1b261a7:
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_1b261ab;
L_1b261ab:
    { uint64_t a_ = LD32((R(3)+0x114ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(7) = LD64((R(3)+0x108ull));
    if (CC_L(&F)) { goto L_1b261e0; }
    goto L_1b261bb;
L_1b261bb:
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b261c9; }
    goto L_1b261c0;
L_1b261c0:
    ST8((R(3)+0x100ull), 0x0ull);
    goto L_1b261e0;
L_1b261c9:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b261e0; }
    goto L_1b261ce;
L_1b261ce:
    R(4) -= 8; STS64(R(4), 0x1b261d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b261e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_1b261e0;
L_1b261e0:
    R(1) = (uint32_t)(LD32((R(3)+0x110ull)));
    ST64((R(3)+0x108ull), R(6));
    ST32((R(3)+0x114ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (R(6)+R(1)*4);
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x110ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1b26220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1b26220:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(8);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2628f; }
    goto L_1b26234;
L_1b26234:
    STS64((R(4)+0x30ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1b26240;
L_1b26240:
    R(0) = LD64((R(6)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x114ull)));
    R(2) = (uint32_t)(LD32((R(0)+0x110ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b26265; }
    goto L_1b26258;
L_1b26258:
    R(2) = R(3);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1b26263ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1b26130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1b26280;
L_1b26265:
    R(1) = LD64((R(0)+0x108ull));
    R(8) = (R(1)+R(2)*4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2627a; }
    goto L_1b26275;
L_1b26275:
    R(1) = (uint32_t)(LD32((R(3))));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1b2627a;
L_1b2627a:
    { uint64_t a_ = LD32((R(0)+0x110ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)+0x110ull), r_);
    }
    goto L_1b26280;
L_1b26280:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x1b26288ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_1b26240; }
    goto L_1b2628a;
L_1b2628a:
    R(7) = LDS64((R(4)+0x30ull));
    goto L_1b2628f;
L_1b2628f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1b262a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1b262a0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(1)+0x10ull));
    R(9) = (R(2)+0x10ull);
    R(0) = (uint32_t)(LD32((R(8)+0x114ull)));
    R(1) = (uint32_t)(LD32((R(8)+0x110ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1b262d4; }
    goto L_1b262c2;
L_1b262c2:
    R(2) = R(9);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x1b262cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_1b26130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1b262d4:
    R(0) = LD64((R(8)+0x108ull));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b262e9; }
    goto L_1b262e4;
L_1b262e4:
    R(0) = (uint32_t)(LD32((R(9))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_1b262e9;
L_1b262e9:
    { uint64_t a_ = LD32((R(8)+0x110ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x110ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1b26300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b26300:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff68ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6e0dcull, 4);
    R(3) = R(1);
    x1_ = XLDS(0x1d3c780ull, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = LD64((R(1)+0x20ull));
    R(1) = (R(5)+0xffffffffffffff80ull);
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = (R(2)+0x10ull);
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(2) = (R(4)+0x68ull);
    XST((R(5)+0xffffffffffffffbcull), x0_, 4);
    R(0) = (R(4)+0x78ull);
    x0_ = XLDS(0x1d3c770ull, 16);
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    ST32((R(5)+0xffffffffffffff98ull), 0x1ull);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    ST8((R(5)+0xffffffffffffffe0ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1b263a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b25da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(3)+0x40ull));
    x14_ = XLDS(0x1f6da9cull, 4);
    x11_ = XLD((R(0)), 4);
    x6_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x11_, x11_);
    x2_ = XLD((R(2)+0x4ull), 4);
    x8_ = x6_;
    x12_ = XLD((R(2)), 4);
    x0_ = x2_;
    x5_ = XLD((R(2)+0x8ull), 4);
    x4_ = x12_;
    x7_ = XLD((R(0)+0x4ull), 4);
    x9_ = x2_;
    x10_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x10_, x10_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x4_, x11_);
    x1_ = x5_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x8_, x14_);
    x_MULSS(&x1_, x10_);
    x3_ = x5_;
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x9_, x10_);
    x_MULSS(&x3_, x11_);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x_SUBSS(&x9_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x9_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x12_, x7_);
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x0_, x7_);
    x1_ = x2_;
    x_MULSS(&x8_, x10_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x12_, x2_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x12_, x6_);
    R(0) = LD64((R(3)+0x28ull));
    x_ADDSS(&x12_, x8_);
    x0_ = XLDS(0x1f70010ull, 4);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x3_, x0_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x3_, XLD((R(0)+0x4ull), 4));
    x_XORPS(&x9_, x0_);
    x_MULSS(&x9_, XLD((R(0)), 4));
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x3_, x9_);
    x_XORPS(&x12_, x0_);
    x_MULSS(&x12_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x3_, x12_);
    rt_ucomi(&F, x3_.f[0], (XLD((R(3)+0x14ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b26825; }
    goto L_1b264dc;
L_1b264dc:
    XSTS((R(4)+0x110ull), x13_, 16);
    R(1) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0xf0ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x1b264f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1b25600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(3)+0x50ull));
    x0_ = XLDS(0x1f6d95cull, 4);
    x5_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x11_ = x5_;
    x_SUBSS(&x11_, XLD((R(5)+0xffffffffffffffbcull), 4));
    x4_ = XLD((R(0)+0x8ull), 4);
    x12_ = x6_;
    x_SUBSS(&x12_, XLD((R(5)+0xffffffffffffffc0ull), 4));
    x15_ = XLD((R(0)+0x4ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_ADDSS(&x5_, XLD((R(5)+0xffffffffffffffbcull), 4));
    x_ADDSS(&x6_, XLD((R(5)+0xffffffffffffffc0ull), 4));
    R(1) = LD64((R(3)+0x38ull));
    x13_ = x7_;
    x_SUBSS(&x13_, XLD((R(5)+0xffffffffffffffc4ull), 4));
    x_ADDSS(&x7_, XLD((R(5)+0xffffffffffffffc4ull), 4));
    R(2) = LD64((R(3)+0x30ull));
    x_MULSS(&x11_, x14_);
    x_MULSS(&x12_, x14_);
    x_MULSS(&x13_, x14_);
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x5_, x14_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x6_, x14_);
    x0_ = XLDS(0x1f6dbb8ull, 4);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x15_, x0_);
    XST((R(5)+0xa0ull), x4_, 4);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x7_, x14_);
    x4_ = x15_;
    x14_ = XLD((R(0)), 4);
    x_ADDSS(&x4_, x12_);
    R(0) = LD64((R(3)+0x48ull));
    x_MULSS(&x13_, x0_);
    x_MULSS(&x14_, x0_);
    x8_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0x4ull), 4);
    x1_ = x8_;
    x10_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x1_, x5_);
    XST((R(5)+0xa8ull), x4_, 4);
    x3_ = x9_;
    x4_ = XLD((R(5)+0xa0ull), 4);
    x_SUBSS(&x3_, x6_);
    x_ADDSS(&x4_, x13_);
    x_MULSS(&x11_, x0_);
    x0_ = x14_;
    x2_ = x10_;
    x_SUBSS(&x2_, x7_);
    x_ADDSS(&x0_, x11_);
    XSTS((R(4)+0x20ull), x4_, 4);
    x4_ = XLDS(0x1f6ffe0ull, 4);
    x_ANDPS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b26639; }
    goto L_1b2661b;
L_1b2661b:
    x_ANDPS(&x3_, x4_);
    rt_ucomi(&F, x3_.f[0], (XLD((R(5)+0xa8ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b26639; }
    goto L_1b26627;
L_1b26627:
    x_ANDPS(&x2_, x4_);
    rt_ucomi(&F, x2_.f[0], (XLDS((R(4)+0x20ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b26639; }
    goto L_1b26631;
L_1b26631:
    x_XORPS(&x3_, x3_);
    goto L_1b267fa;
L_1b26639:
    x0_ = XLD((R(1)), 4);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x1_ = XLD((R(1)+0x4ull), 4);
    R(0) = R(7);
    x_SUBSS(&x1_, XLD((R(2)+0x4ull), 4));
    x2_ = XLD((R(5)+0xa0ull), 4);
    x4_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_SUBSS(&x0_, XLD((R(2)+0x8ull), 4));
    XSTS((R(4)+0x6cull), x1_, 4);
    x1_ = x15_;
    x_ADDSS(&x1_, x9_);
    x_SUBSS(&x9_, x15_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = x14_;
    x_ADDSS(&x0_, x8_);
    XSTS((R(4)+0x4cull), x1_, 4);
    x_SUBSS(&x8_, x14_);
    x1_ = x6_;
    XSTS((R(4)+0x2cull), x9_, 4);
    x_ADDSS(&x1_, x12_);
    x_SUBSS(&x6_, x12_);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, x10_);
    XSTS((R(4)+0x28ull), x8_, 4);
    x8_ = XLDS(0x1f6d8a4ull, 4);
    x_SUBSS(&x10_, x2_);
    XSTS((R(4)+0x3cull), x1_, 4);
    XSTS((R(4)+0x5cull), x6_, 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x5_;
    x_ADDSS(&x0_, x11_);
    XSTS((R(4)+0x30ull), x10_, 4);
    x_SUBSS(&x5_, x11_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = x7_;
    x_SUBSS(&x7_, x13_);
    XSTS((R(4)+0x58ull), x5_, 4);
    x_ADDSS(&x0_, x13_);
    XSTS((R(4)+0x60ull), x7_, 4);
    x7_ = XLDS(0x1f6e140ull, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    goto L_1b26730;
L_1b26730:
    x2_ = XLD((R(4)+R(0)+0x68ull), 4);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_AE(&F)) { goto L_1b26775; }
    goto L_1b2673b;
L_1b2673b:
    x5_ = XLD((R(4)+R(0)+0x38ull), 4);
    x0_ = XLD((R(4)+R(0)+0x28ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1b267f2; }
    goto L_1b26750;
L_1b26750:
    x1_ = XLD((R(4)+R(0)+0x48ull), 4);
    x6_ = XLD((R(4)+R(0)+0x58ull), 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b26770; }
    goto L_1b26761;
L_1b26761:
    x_SUBSS(&x1_, x6_);
    x_DIVSS(&x1_, x2_);
    x_MAXSS(&x1_, x3_);
    x3_ = x1_;
    goto L_1b26770;
L_1b26770:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    goto L_1b267af;
L_1b26775:
    rt_ucomi(&F, x2_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1b267c2; }
    goto L_1b2677b;
L_1b2677b:
    x5_ = XLD((R(4)+R(0)+0x58ull), 4);
    x0_ = XLD((R(4)+R(0)+0x48ull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1b267f2; }
    goto L_1b2678c;
L_1b2678c:
    x6_ = XLD((R(4)+R(0)+0x38ull), 4);
    x1_ = XLD((R(4)+R(0)+0x28ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_1b267ac; }
    goto L_1b2679d;
L_1b2679d:
    x_SUBSS(&x1_, x6_);
    x_DIVSS(&x1_, x2_);
    x_MAXSS(&x1_, x3_);
    x3_ = x1_;
    goto L_1b267ac;
L_1b267ac:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    goto L_1b267af;
L_1b267af:
    if (CC_BE(&F)) { goto L_1b267dc; }
    goto L_1b267b1;
L_1b267b1:
    x_SUBSS(&x0_, x5_);
    x_DIVSS(&x0_, x2_);
    x_MINSS(&x0_, x4_);
    x4_ = x0_;
    goto L_1b267dc;
L_1b267c2:
    x0_ = XLD((R(4)+R(0)+0x28ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(4)+R(0)+0x38ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1b267f2; }
    goto L_1b267cf;
L_1b267cf:
    x0_ = XLD((R(4)+R(0)+0x48ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(4)+R(0)+0x58ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_1b267f2; }
    goto L_1b267dc;
L_1b267dc:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_1b267f2; }
    goto L_1b267e1;
L_1b267e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b267eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b26730; }
    goto L_1b267f0;
L_1b267f0:
    goto L_1b267fa;
L_1b267f2:
    x3_ = XLDS(0x1f6e0e4ull, 4);
    goto L_1b267fa;
L_1b267fa:
    x0_ = XLD((R(3)+0x10ull), 4);
    R(1) = LD64((R(5)+0xc8ull));
    x_MINSS(&x0_, x3_);
    x15_ = XLDS((R(4)+0xf0ull), 16);
    x13_ = XLDS((R(4)+0x110ull), 16);
    XST((R(3)+0x10ull), x0_, 4);
    XST((R(1)), x0_, 4);
    goto L_1b26825;
L_1b26825:
    R(11) = (R(4)+0x190ull);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x10ull), 4)).f[0]);
    R(3) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1b26870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1b26870:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1b2688eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b25540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = (uint32_t)(LD32((R(3)+0x110ull)));
    R(7) = R(0);
    R(9) = LD64((R(3)+0x108ull));
    R(0) = (R(0)+R(8)*4);
    R(8) = R(7);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b268c8; }
    goto L_1b268ab;
L_1b268ab:
    goto L_1b268b0;
L_1b268b0:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b268bb; }
    goto L_1b268b5;
L_1b268b5:
    R(1) = (uint32_t)(LD32((R(9))));
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    goto L_1b268bb;
L_1b268bb:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1b268c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1b268b0; }
    goto L_1b268c8;
L_1b268c8:
    { uint64_t a_ = LD32((R(3)+0x114ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)+0x108ull));
    if (CC_L(&F)) { goto L_1b268fd; }
    goto L_1b268d8;
L_1b268d8:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1b268e6; }
    goto L_1b268dd;
L_1b268dd:
    ST8((R(3)+0x100ull), 0x0ull);
    goto L_1b268fd;
L_1b268e6:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b268fd; }
    goto L_1b268eb;
L_1b268eb:
    R(4) -= 8; STS64(R(4), 0x1b268f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1b268fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_1b268fd;
L_1b268fd:
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0x114ull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    ST64((R(3)+0x108ull), R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1b26920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1b26920:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x114ull)));
    R(6) = R(8);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1b2694c; }
    goto L_1b26945;
L_1b26945:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1b2694cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; F_1b26870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1b2694c;
L_1b2694c:
    R(9) = LD64((R(3)+0x108ull));
    R(0) = (uint32_t)(LD32((R(3)+0x110ull)));
    R(2) = (R(9)+R(7)*4);
    R(0) = (R(9)+R(0)*4);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1b26978; }
    goto L_1b26966;
L_1b26966:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b2696f; }
    goto L_1b2696b;
L_1b2696b:
    R(1) = (uint32_t)(LD32((R(6))));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    goto L_1b2696f;
L_1b2696f:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; rt_loop_tick(c, 0x1b26976ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1b26966; }
    goto L_1b26978;
L_1b26978:
    R(6) = LDS64((R(4)+0x38ull));
    ST32((R(3)+0x110ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; return;
}

void F_1b26990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1b26990:
    x1_ = XLD((R(8)), 16);
    R(0) = LD64((R(1)+0x8ull));
    x2_ = x1_;
    R(9) = LD64((R(1)+0x10ull));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(1)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, x2_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_CMPPS(&x2_, x0_, 1);
    x3_ = x2_;
    x_ANDPS(&x2_, XLD((R(0)+0x30ull), 16));
    x_ANDNPS(&x3_, XLD((R(0)+0x40ull), 16));
    R(0) = R(2);
    x_ORPS(&x3_, x2_);
    x1_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    x_MULPS(&x1_, XLD((R(9)+0x10ull), 16));
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, XLD((R(9)), 16));
    x_SHUFPS(&x3_, x3_, 170);
    x_MULPS(&x3_, XLD((R(9)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x3_);
    x_ADDPS(&x1_, XLD((R(9)+0x30ull), 16));
    XST((R(2)), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1b26a40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1b26a40:
    x1_ = XLD((R(8)), 16);
    R(0) = LD64((R(1)+0x8ull));
    x3_ = x1_;
    R(10) = LD64((R(1)+0x10ull));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0x20ull), 16));
    STS32((R(4)+0x8ull), 0x1ull);
    x_SHUFPS(&x3_, x1_, 85);
    x_MULPS(&x3_, XLD((R(1)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x40ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x2_ = x0_;
    x_SHUFPS(&x2_, x0_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(0)+0x40ull), 16);
    x_MULPS(&x0_, x3_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x3_ = x1_;
    x_SHUFPS(&x3_, x1_, 177);
    x_ADDPS(&x3_, x1_);
    x_CMPPS(&x3_, x0_, 1);
    x0_ = XLDS((R(4)+0x8ull), 4);
    x1_ = x3_;
    x_SHUFPS(&x0_, x0_, 0);
    x2_ = x3_;
    x_PAND(&x1_, x0_);
    XST((R(9)), x1_, 4);
    x_ANDNPS(&x2_, XLD((R(0)+0x40ull), 16));
    x0_ = XLD((R(0)+0x30ull), 16);
    R(0) = R(2);
    x_ANDPS(&x0_, x3_);
    x_ORPS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(10)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(10)), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(10)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, XLD((R(10)+0x30ull), 16));
    XST((R(2)), x1_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1b26b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1b26b10:
    R(9) = LD64((R(1)+0x10ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(8), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x1_ = XLD((R(0)+R(8)*8), 16);
    R(0) = R(2);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(9)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(9)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(9)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, XLD((R(9)+0x30ull), 16));
    XST((R(2)), x2_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1b26b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b26b70:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x58ull));
    x5_ = XLD((R(9)+0x10ull), 4);
    x3_ = XLD((R(8)+0x4ull), 4);
    R(0) = LDS64((R(4)+0x50ull));
    x_SUBSS(&x5_, XLD((R(10)+0x10ull), 4));
    XSTS((R(4)+0x10ull), x6_, 16);
    x6_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x6_, XLD((R(10)+0x14ull), 4));
    x_ADDSS(&x3_, XLD((R(0)+0x4ull), 4));
    XSTS((R(4)), x7_, 16);
    x0_ = x5_;
    x7_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x7_, XLD((R(10)+0x18ull), 4));
    x_MULSS(&x0_, x5_);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1b26bef; }
    goto L_1b26bdf;
L_1b26bdf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_1b26bef:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x2_);
    if (CC_AE(&F)) { goto L_1b26c0d; }
    goto L_1b26bff;
L_1b26bff:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), 0x3f800000ull);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1b26c39;
L_1b26c0d:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x4_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x7_);
    XST((R(1)), x1_, 4);
    XST((R(1)+0x4ull), x0_, 4);
    XST((R(1)+0x8ull), x2_, 4);
    goto L_1b26c39;
L_1b26c39:
    x6_ = XLDS((R(4)+0x10ull), 16);
    x_SUBSS(&x3_, x4_);
    x7_ = XLDS((R(4)), 16);
    x_XORPS(&x0_, x0_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MAXSS(&x3_, x0_);
    XST((R(2)), x3_, 4);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b26c60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1b26c60:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x60ull), x6_, 16);
    R(7) = R(2);
    R(2) = LDS64((R(4)+0xa8ull));
    R(3) = R(1);
    x6_ = XLD((R(9)+0x10ull), 4);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x50ull), x7_, 16);
    x7_ = XLD((R(9)+0x18ull), 4);
    XSTS((R(4)+0x40ull), x8_, 16);
    x8_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x30ull), x9_, 16);
    x9_ = XLD((R(9)+0x14ull), 4);
    R(4) -= 8; STS64(R(4), 0x1b26cb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    x_MULSS(&x9_, XLD((R(0)+0x4ull), 4));
    x1_ = XLD((R(0)), 4);
    x_MULSS(&x7_, XLD((R(0)+0x8ull), 4));
    x0_ = x1_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x9_, x0_);
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x9_, XLD((R(0)+0xcull), 4));
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_1b26ce3; }
    goto L_1b26cdf;
L_1b26cdf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1b26d07;
L_1b26ce3:
    XST((R(3)), x1_, 4);
    x_SUBSS(&x8_, x9_);
    R(0) = (uint32_t)(LD32((R(0)+0x4ull)));
    x_XORPS(&x0_, x0_);
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MAXSS(&x8_, x0_);
    XST((R(7)), x8_, 4);
    goto L_1b26d07;
L_1b26d07:
    R(3) = LDS64((R(4)+0x80ull));
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1b26d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b26d30:
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x98ull));
    R(0) = LDS64((R(4)+0x90ull));
    XSTS((R(4)+0x50ull), x6_, 16);
    x0_ = XLD((R(10)), 4);
    x4_ = XLD((R(10)+0xcull), 4);
    x3_ = x0_;
    x6_ = XLD((R(10)+0x8ull), 4);
    x_ADDSS(&x3_, x0_);
    x1_ = XLD((R(10)+0x4ull), 4);
    x2_ = x4_;
    x_ADDSS(&x2_, x4_);
    x5_ = x1_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x4_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x3_ = x0_;
    x_SUBSS(&x6_, x1_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x2_ = x3_;
    x_ADDSS(&x2_, XLD((R(10)+0x10ull), 4));
    x1_ = x5_;
    x_ADDSS(&x1_, XLD((R(10)+0x14ull), 4));
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(10)+0x18ull), 4));
    XSTS((R(4)+0x30ull), x2_, 4);
    x2_ = XLD((R(10)+0x10ull), 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    x_SUBSS(&x2_, x3_);
    x1_ = XLD((R(10)+0x14ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x_SUBSS(&x1_, x5_);
    x0_ = XLD((R(10)+0x18ull), 4);
    x_SUBSS(&x0_, x6_);
    XSTS((R(4)+0x3cull), x2_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLD((R(9)+0x10ull), 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(9)+0x14ull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    R(8) = (R(4)+0x20ull);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = XLD((R(9)+0x18ull), 4);
    R(9) = (R(4)+0x30ull);
    XSTS((R(4)+0x2cull), x0_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b26e5bull); c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b2c370(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b26e70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b26e70:
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xb8ull));
    x_XORPS(&x1_, x1_);
    R(10) = LDS64((R(4)+0xb0ull));
    x5_ = XLDS(0x1d3c7a0ull, 16);
    XSTS((R(4)+0x70ull), x6_, 16);
    x0_ = XLD((R(0)), 16);
    x6_ = x0_;
    x4_ = x0_;
    x_ADDPS(&x6_, x0_);
    x_SHUFPS(&x4_, x0_, 255);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, XLDS(0x1d3c790ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, x5_);
    x_ANDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x1_, 227);
    x0_ = x6_;
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_ADDPS(&x6_, x3_);
    XSTS((R(4)+0x3cull), x1_, 16);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    x1_ = XLD((R(10)+0x4ull), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(10)+0xcull), 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    XSTS((R(4)+0x48ull), x6_, 16);
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLD((R(10)+0x8ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(9)+0x10ull), 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    R(8) = (R(4)+0x20ull);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(9) = (R(4)+0x30ull);
    XSTS((R(4)+0x2cull), x1_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b26f8aull); c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b2bdc0(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b26fa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b26fa0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)+0x10ull), 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    R(0) = LDS64((R(4)+0x78ull));
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(9) = LDS64((R(4)+0x70ull));
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    R(8) = (R(4)+0x30ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x3cull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b26fedull); c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1b2c4c0(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b27000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b27000:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)+0x10ull), 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    R(0) = LDS64((R(4)+0x78ull));
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(9) = LDS64((R(4)+0x70ull));
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    R(8) = (R(4)+0x30ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x3cull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b2704dull); c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1b2ca10(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b27060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b27060:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LDS64((R(4)+0xa8ull));
    R(3) = R(2);
    R(0) = LDS64((R(4)+0xa0ull));
    R(7) = R(1);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(1) = (R(4)+0x20ull);
    XSTS((R(4)+0x50ull), x7_, 16);
    R(2) = R(9);
    x0_ = XLD((R(8)), 4);
    x7_ = XLD((R(0)+0x8ull), 4);
    x5_ = x0_;
    x6_ = XLD((R(8)+0xcull), 4);
    x_ADDSS(&x5_, x0_);
    x1_ = XLD((R(8)+0x4ull), 4);
    x3_ = x6_;
    x4_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x3_, x6_);
    x2_ = x1_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x3_ = x7_;
    x_MULSS(&x4_, x5_);
    x5_ = x7_;
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x7_, x4_);
    x2_ = x3_;
    x_ADDSS(&x2_, XLD((R(8)+0x10ull), 4));
    x1_ = x5_;
    x_ADDSS(&x1_, XLD((R(8)+0x14ull), 4));
    x0_ = x7_;
    x_ADDSS(&x0_, XLD((R(8)+0x18ull), 4));
    XSTS((R(4)+0x30ull), x2_, 4);
    x2_ = XLD((R(8)+0x10ull), 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    x_SUBSS(&x2_, x3_);
    x1_ = XLD((R(8)+0x14ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x_SUBSS(&x1_, x5_);
    x0_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x0_, x7_);
    XSTS((R(4)+0x3cull), x2_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b2716dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(0);
    R(9) = (R(4)+0x30ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b27180ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1b2b4b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x80ull));
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b271a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b271a0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xb8ull));
    x_XORPS(&x1_, x1_);
    R(8) = LDS64((R(4)+0xb0ull));
    R(3) = R(2);
    x5_ = XLDS(0x1d3c7a0ull, 16);
    R(7) = R(1);
    XSTS((R(4)+0x70ull), x6_, 16);
    R(1) = (R(4)+0x20ull);
    x0_ = XLD((R(0)), 16);
    R(2) = R(9);
    x6_ = x0_;
    x4_ = x0_;
    x_ADDPS(&x6_, x0_);
    x_SHUFPS(&x4_, x0_, 255);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, XLDS(0x1d3c790ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, x5_);
    x_ANDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x1_, 227);
    x0_ = x6_;
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_ADDPS(&x6_, x3_);
    XSTS((R(4)+0x3cull), x1_, 16);
    x1_ = XLD((R(0)+0x14ull), 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    XSTS((R(4)+0x48ull), x6_, 16);
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    x1_ = XLD((R(8)+0xcull), 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b27294ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(0);
    R(9) = (R(4)+0x30ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1b272a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b2b290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x90ull));
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b272c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1b272c0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(7) = R(1);
    R(2) = R(9);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1b272ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1aa44d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = LDS64((R(4)+0x70ull));
    R(8) = R(0);
    R(0) = LDS64((R(4)+0x78ull));
    R(2) = R(3);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b272faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1b2b580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1b27310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b27310:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 4);
    R(10) = R(1);
    R(1) = LDS64((R(4)+0xb8ull));
    x5_ = x0_;
    x3_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x5_, x0_);
    x1_ = XLD((R(9)+0x4ull), 4);
    x2_ = x1_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(9)+0xcull), 4);
    x4_ = x6_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x4_, x6_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x6_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x4_ = x7_;
    x_MULSS(&x3_, x5_);
    x5_ = x7_;
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x4_, x6_);
    x6_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x5_, x2_);
    x2_ = x4_;
    x_MULSS(&x7_, x3_);
    x_ADDSS(&x2_, XLD((R(9)+0x10ull), 4));
    x1_ = x5_;
    x_ADDSS(&x1_, XLD((R(9)+0x14ull), 4));
    x0_ = x7_;
    x_ADDSS(&x0_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x2_, 4);
    x2_ = XLD((R(9)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffbcull), x1_, 4);
    x_SUBSS(&x2_, x4_);
    x1_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x1_, x5_);
    XST((R(0)+0xffffffffffffffc0ull), x0_, 4);
    x5_ = XLD((R(1)+0x8ull), 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x0_, x7_);
    XST((R(0)+0xffffffffffffffc4ull), x2_, 4);
    x2_ = x6_;
    x_ADDSS(&x2_, x6_);
    XST((R(0)+0xffffffffffffffc8ull), x1_, 4);
    x1_ = XLD((R(1)), 4);
    x3_ = x1_;
    x_ADDSS(&x3_, x1_);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = x5_;
    R(0) = LDS64((R(4)+0xb0ull));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLD((R(1)+0x4ull), 4);
    x4_ = x1_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x3_);
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_SUBSS(&x5_, x1_);
    x_ADDSS(&x4_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x2_ = x6_;
    x_ADDSS(&x2_, XLD((R(1)+0x10ull), 4));
    x1_ = x4_;
    x_ADDSS(&x1_, XLD((R(1)+0x14ull), 4));
    x0_ = x5_;
    x_ADDSS(&x0_, XLD((R(1)+0x18ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    R(9) = (R(4)+0x20ull);
    x0_ = XLD((R(1)+0x18ull), 4);
    R(8) = (R(4)+0x40ull);
    x_SUBSS(&x0_, x5_);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = XLD((R(1)+0x10ull), 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x_SUBSS(&x2_, x6_);
    x1_ = XLD((R(1)+0x14ull), 4);
    R(1) = R(10);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x2cull), x2_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b274deull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1b29770(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b274f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b274f0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 4);
    R(10) = R(1);
    x4_ = XLD((R(9)+0xcull), 4);
    x3_ = x0_;
    x1_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x3_, x0_);
    R(1) = LDS64((R(4)+0xc0ull));
    x5_ = x1_;
    x2_ = x4_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x4_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x5_, x0_);
    x0_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x6_, x1_);
    x3_ = x0_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x5_, x0_);
    x2_ = x3_;
    x_ADDSS(&x2_, XLD((R(9)+0x10ull), 4));
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(9)+0x18ull), 4));
    x1_ = x5_;
    x_ADDSS(&x1_, XLD((R(9)+0x14ull), 4));
    XST((R(0)+0xffffffffffffff88ull), x2_, 4);
    x2_ = XLD((R(9)+0x10ull), 4);
    XST((R(0)+0xffffffffffffff90ull), x0_, 4);
    x_SUBSS(&x2_, x3_);
    x0_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x0_, x6_);
    XST((R(0)+0xffffffffffffff8cull), x1_, 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    x_SUBSS(&x1_, x5_);
    XST((R(0)+0xffffffffffffff94ull), x2_, 4);
    XST((R(0)+0xffffffffffffff9cull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    XST((R(0)+0xffffffffffffffa0ull), x0_, 4);
    R(0) = LDS64((R(4)+0xc8ull));
    x5_ = XLD((R(0)), 16);
    x6_ = x5_;
    x4_ = x5_;
    x_ADDPS(&x6_, x5_);
    x_SHUFPS(&x4_, x5_, 255);
    x_ANDPS(&x5_, XLDS(0x1d3c7a0ull, 16));
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3c790ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, XLDS(0x1d3c7a0ull, 16));
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x1_, x2_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x_ADDPS(&x6_, x3_);
    XSTS((R(4)+0x4cull), x1_, 16);
    XSTS((R(4)+0x58ull), x6_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    R(9) = (R(4)+0x40ull);
    x1_ = XLD((R(0)+0x14ull), 4);
    R(8) = (R(4)+0x20ull);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x68ull), x1_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    R(1) = R(10);
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(4)+0x78ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1b276aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b294e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b276c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b276c0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    x5_ = x0_;
    x4_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x5_, x0_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x2_ = x1_;
    x6_ = XLD((R(9)+0xcull), 4);
    x3_ = x6_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x3_ = x7_;
    x_MULSS(&x4_, x5_);
    x5_ = x7_;
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x7_, x4_);
    x2_ = x3_;
    x_ADDSS(&x2_, XLD((R(9)+0x10ull), 4));
    x1_ = x5_;
    x_ADDSS(&x1_, XLD((R(9)+0x14ull), 4));
    x0_ = x7_;
    x_ADDSS(&x0_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x2_, 4);
    x2_ = XLD((R(9)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffbcull), x1_, 4);
    x_SUBSS(&x2_, x3_);
    x1_ = XLD((R(9)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffc0ull), x0_, 4);
    x_SUBSS(&x1_, x5_);
    x0_ = XLD((R(9)+0x18ull), 4);
    x_SUBSS(&x0_, x7_);
    XST((R(0)+0xffffffffffffffc4ull), x2_, 4);
    XST((R(0)+0xffffffffffffffc8ull), x1_, 4);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    R(8) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 4);
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0xa0ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b277c4ull); c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1b299d0(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b277e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b277e0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    x5_ = x0_;
    x4_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x5_, x0_);
    x2_ = x1_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(9)+0xcull), 4);
    x3_ = x6_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x3_ = x7_;
    x_MULSS(&x4_, x5_);
    x5_ = x7_;
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x7_, x4_);
    x2_ = x3_;
    x_ADDSS(&x2_, XLD((R(9)+0x10ull), 4));
    x1_ = x5_;
    x_ADDSS(&x1_, XLD((R(9)+0x14ull), 4));
    x0_ = x7_;
    x_ADDSS(&x0_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x2_, 4);
    x2_ = XLD((R(9)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffbcull), x1_, 4);
    x_SUBSS(&x2_, x3_);
    x1_ = XLD((R(9)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffc0ull), x0_, 4);
    x_SUBSS(&x1_, x5_);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(9) = LDS64((R(4)+0xa0ull));
    x_SUBSS(&x0_, x7_);
    XST((R(0)+0xffffffffffffffc4ull), x2_, 4);
    XST((R(0)+0xffffffffffffffc8ull), x1_, 4);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    R(8) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 4);
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b278dfull); c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1b2a430(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b278f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x9_ = c->x[9];
L_1b278f0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 16);
    R(10) = R(1);
    R(1) = LDS64((R(4)+0x100ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = x0_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLDS(0x1d3c7a0ull, 16);
    x_ADDPS(&x6_, x0_);
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffc8ull), x9_, 16);
    x_SHUFPS(&x4_, x0_, 255);
    x_XORPS(&x9_, x9_);
    x1_ = x9_;
    x5_ = x7_;
    x_ANDPS(&x5_, x0_);
    x_MULPS(&x4_, x6_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x4_, XLDS(0x1d3c790ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, x7_);
    x_SHUFPS(&x2_, x1_, 227);
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 85);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(0)+0xffffffffffffff88ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x6_, x5_);
    XST((R(0)+0xffffffffffffff94ull), x1_, 16);
    x1_ = XLD((R(9)+0x14ull), 4);
    x_ADDPS(&x6_, x3_);
    XST((R(0)+0xffffffffffffffb0ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffb8ull), x1_, 4);
    x1_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffffc0ull), x1_, 4);
    XST((R(0)+0xffffffffffffffa0ull), x6_, 16);
    XST((R(0)+0xffffffffffffffacull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffb4ull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffbcull), x0_, 4);
    R(0) = LDS64((R(4)+0x108ull));
    x4_ = XLD((R(0)), 16);
    x5_ = x4_;
    x1_ = x4_;
    x_ADDPS(&x5_, x4_);
    x_SHUFPS(&x1_, x4_, 255);
    x_ANDPS(&x4_, x7_);
    x_MULPS(&x1_, x5_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x1_, XLDS(0x1d3c790ull, 16));
    x_SUBPS(&x9_, x1_);
    x2_ = x1_;
    x3_ = x1_;
    x_ANDPS(&x9_, x7_);
    x_SHUFPS(&x1_, x9_, 219);
    x_ADDPS(&x0_, x1_);
    x_SHUFPS(&x2_, x9_, 227);
    x1_ = x5_;
    x_SHUFPS(&x2_, x2_, 210);
    x_SHUFPS(&x1_, x5_, 85);
    x_MULPS(&x1_, x4_);
    x_SHUFPS(&x5_, x5_, 170);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x9_, 199);
    x_MULPS(&x5_, x4_);
    XSTS((R(4)+0x2cull), x1_, 16);
    x0_ = XLD((R(0)+0x10ull), 4);
    R(9) = (R(4)+0x20ull);
    x1_ = XLD((R(0)+0x14ull), 4);
    R(8) = (R(4)+0x60ull);
    XSTS((R(4)+0x48ull), x1_, 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x_SHUFPS(&x3_, x3_, 201);
    x_ADDPS(&x5_, x3_);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLD((R(1)+0xcull), 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    XSTS((R(4)+0x38ull), x5_, 16);
    XSTS((R(4)+0x44ull), x0_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    R(1) = R(10);
    XSTS((R(4)+0x54ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1b27aa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; F_1b28570(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xd8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; return;
}

void F_1b27ac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b27ac0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 16);
    x5_ = XLDS(0x1d3c7a0ull, 16);
    x_XORPS(&x1_, x1_);
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_SHUFPS(&x4_, x0_, 255);
    x6_ = x0_;
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, XLDS(0x1d3c790ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, x5_);
    x_ANDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x1_, 227);
    x0_ = x6_;
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(0)+0xffffffffffffffa8ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDPS(&x6_, x3_);
    XST((R(0)+0xffffffffffffffb4ull), x1_, 16);
    x1_ = XLD((R(9)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffc0ull), x6_, 16);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(9) = LDS64((R(4)+0xb0ull));
    XST((R(0)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    R(8) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffe0ull), x1_, 4);
    XST((R(0)+0xffffffffffffffdcull), x0_, 4);
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b27ba7ull); c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b289e0(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b27bc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b27bc0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 16);
    x5_ = XLDS(0x1d3c7a0ull, 16);
    x_XORPS(&x1_, x1_);
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_SHUFPS(&x4_, x0_, 255);
    x6_ = x0_;
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, XLDS(0x1d3c790ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, x5_);
    x_ANDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x1_, 227);
    x0_ = x6_;
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(0)+0xffffffffffffffa8ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDPS(&x6_, x3_);
    XST((R(0)+0xffffffffffffffb4ull), x1_, 16);
    x1_ = XLD((R(9)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffc0ull), x6_, 16);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(9) = LDS64((R(4)+0xb0ull));
    XST((R(0)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    R(8) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffe0ull), x1_, 4);
    XST((R(0)+0xffffffffffffffdcull), x0_, 4);
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b27ca7ull); c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b29350(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b27cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1b27cc0:
    TAIL F_1b2a570(c); return;
}

void F_1b27cd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1b27cd0:
    TAIL F_1b2b180(c); return;
}

void F_1b27ce0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1b27ce0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)+0x10ull), 4);
    x1_ = XLD((R(9)+0x14ull), 4);
    R(0) = LDS64((R(4)+0x78ull));
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(9) = LDS64((R(4)+0x70ull));
    XSTS((R(4)+0x34ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    R(8) = (R(4)+0x30ull);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x3cull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b27d2dull); c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; F_1b2c8c0(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1b27d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_1b27d40:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    x5_ = x0_;
    x4_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x5_, x0_);
    x2_ = x1_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(9)+0xcull), 4);
    x3_ = x6_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(8)+0x8ull), 4);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x6_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x3_);
    x3_ = x7_;
    x_MULSS(&x4_, x5_);
    x5_ = x7_;
    x_SUBSS(&x6_, XLDS(0x1f6db88ull, 4));
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x7_, x4_);
    x2_ = x3_;
    x_ADDSS(&x2_, XLD((R(9)+0x10ull), 4));
    x1_ = x5_;
    x_ADDSS(&x1_, XLD((R(9)+0x14ull), 4));
    x0_ = x7_;
    x_ADDSS(&x0_, XLD((R(9)+0x18ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x2_, 4);
    x2_ = XLD((R(9)+0x10ull), 4);
    XST((R(0)+0xffffffffffffffbcull), x1_, 4);
    x_SUBSS(&x2_, x3_);
    x1_ = XLD((R(9)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffc0ull), x0_, 4);
    x_SUBSS(&x1_, x5_);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(9) = LDS64((R(4)+0xa0ull));
    x_SUBSS(&x0_, x7_);
    XST((R(0)+0xffffffffffffffc4ull), x2_, 4);
    XST((R(0)+0xffffffffffffffc8ull), x1_, 4);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(8)+0x4ull), 4);
    R(8) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 4);
    R(0) = LDS64((R(4)+0xa8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b27e3full); c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1b2a2f0(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1b27e50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_1b27e50:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(9)), 16);
    x5_ = XLDS(0x1d3c7a0ull, 16);
    x_XORPS(&x1_, x1_);
    x4_ = x0_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_SHUFPS(&x4_, x0_, 255);
    x6_ = x0_;
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, XLDS(0x1d3c790ull, 16));
    x_SUBPS(&x1_, x4_);
    x2_ = x4_;
    x3_ = x4_;
    x_ANDPS(&x1_, x5_);
    x_ANDPS(&x5_, x0_);
    x_SHUFPS(&x2_, x1_, 227);
    x0_ = x6_;
    x_SHUFPS(&x3_, x1_, 199);
    x_SHUFPS(&x4_, x1_, 219);
    x1_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_SHUFPS(&x1_, x6_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x0_, x4_);
    x_MULPS(&x6_, x5_);
    x_SHUFPS(&x2_, x2_, 210);
    x_ADDPS(&x1_, x2_);
    x_SHUFPS(&x3_, x3_, 201);
    XST((R(0)+0xffffffffffffffa8ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 4);
    x_ADDPS(&x6_, x3_);
    XST((R(0)+0xffffffffffffffb4ull), x1_, 16);
    x1_ = XLD((R(9)+0x14ull), 4);
    XST((R(0)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffc0ull), x6_, 16);
    XST((R(0)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(9)+0x18ull), 4);
    R(9) = LDS64((R(4)+0xb0ull));
    XST((R(0)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = XLD((R(8)+0xcull), 4);
    XST((R(0)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(8)+0x8ull), 4);
    R(8) = (R(4)+0x30ull);
    XST((R(0)+0xffffffffffffffe0ull), x1_, 4);
    XST((R(0)+0xffffffffffffffdcull), x0_, 4);
    R(0) = LDS64((R(4)+0xb8ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b27f37ull); c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1b291c0(c); r0_ = c->r[0]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_1b27f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1b27f50:
    TAIL F_1b2b070(c); return;
}

void F_1b27f60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1b27f60:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    XST((R(0)+0x10ull), x1_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(10) = (R(8)+0x8ull);
    x6_ = XLDS(0x1f6e0e4ull, 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(9) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x0_ = x1_;
    XSTS((R(4)+0x70ull), x15_, 16);
    R(2) = R(1);
    x_XORPS(&x15_, x15_);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x7_ = x15_;
    x8_ = x15_;
    x9_ = x15_;
    goto L_1b27fc1;
L_1b27fc1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x2_ = x0_;
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(4)+0x38ull);
    R(1) = (R(8)+R(1)*4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1b27fdeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac4da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b28376; }
    goto L_1b27fe6;
L_1b27fe6:
    x0_ = XLDS((R(4)+0x38ull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b28005; }
    goto L_1b27ff1;
L_1b27ff1:
    x7_ = XLD((R(10)+0xfffffffffffffff8ull), 4);
    x6_ = x0_;
    x8_ = XLD((R(10)+0xfffffffffffffffcull), 4);
    x9_ = XLD((R(10)), 4);
    goto L_1b28005;
L_1b28005:
    x0_ = XLD((R(5)+0x28ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b28015ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b27fc1; }
    goto L_1b28017;
L_1b28017:
    x3_ = XLD((R(2)+0xcull), 4);
    R(0) = (R(4)+0x40ull);
    x4_ = XLD((R(2)+0x10ull), 4);
    x_SUBSS(&x3_, XLD((R(2)), 4));
    x_SUBSS(&x4_, XLD((R(2)+0x4ull), 4));
    x5_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x5_, XLD((R(2)+0x8ull), 4));
    XSTS((R(4)+0xc0ull), x10_, 16);
    XSTS((R(4)+0xb0ull), x11_, 16);
    x0_ = x3_;
    XSTS((R(4)+0xa0ull), x12_, 16);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x3_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x90ull), x13_, 16);
    XSTS((R(4)+0x80ull), x14_, 16);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_1b280c2; }
    goto L_1b28089;
L_1b28089:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    goto L_1b280cb;
L_1b280c2:
    STS64((R(4)+0x40ull), R(3));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(3));
    goto L_1b280cb;
L_1b280cb:
    x10_ = XLD((R(0)), 4);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x11_ = XLD((R(0)+0x4ull), 4);
    x12_ = XLD((R(0)+0x8ull), 4);
    x13_ = XLDS(0x1f6ffe0ull, 4);
    x14_ = XLDS(0x1f6d8a4ull, 4);
    XSTS((R(4)+0x30ull), x10_, 4);
    XSTS((R(4)+0x34ull), x11_, 4);
    XSTS((R(4)+0x38ull), x12_, 4);
    goto L_1b28110;
L_1b28110:
    x2_ = XLD((R(8)+0x4ull), 4);
    x3_ = XLD((R(8)), 4);
    x5_ = x2_;
    x1_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, x12_);
    x4_ = x1_;
    x_MULSS(&x5_, x11_);
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x5_, x0_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x4_, x2_);
    x0_ = x5_;
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    x_SUBSS(&x3_, x1_);
    if (CC_A(&F)) { goto L_1b2817f; }
    goto L_1b28161;
L_1b28161:
    x0_ = x4_;
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_1b2817f; }
    goto L_1b2816e;
L_1b2816e:
    x0_ = x3_;
    x_ANDPS(&x0_, x13_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1b2826c; }
    goto L_1b2817f;
L_1b2817f:
    x2_ = x4_;
    x0_ = x5_;
    x_MULSS(&x2_, x4_);
    x1_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_1b281e0; }
    goto L_1b281a2;
L_1b281a2:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x40ull);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x2_, 4);
    goto L_1b281f6;
L_1b281e0:
    STS64((R(4)+0x4cull), 0x0ull);
    R(0) = (R(4)+0x4cull);
    STS32((R(4)+0x54ull), 0x0ull);
    goto L_1b281f6;
L_1b281f6:
    x10_ = XLD((R(0)), 4);
    R(1) = (R(4)+0x58ull);
    x11_ = XLD((R(0)+0x4ull), 4);
    x12_ = XLD((R(0)+0x8ull), 4);
    R(0) = (R(4)+0x3cull);
    x2_ = XLD((R(5)+0x28ull), 4);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(4)+0x58ull), x10_, 4);
    XSTS((R(4)+0x5cull), x11_, 4);
    XSTS((R(4)+0x60ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x1b28235ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ac4da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b28372; }
    goto L_1b2823d;
L_1b2823d:
    x0_ = XLDS((R(4)+0x3cull), 4);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_1b28257; }
    goto L_1b28248;
L_1b28248:
    x6_ = x0_;
    x7_ = x10_;
    x8_ = x11_;
    x9_ = x12_;
    goto L_1b28257;
L_1b28257:
    x12_ = XLDS((R(4)+0x38ull), 4);
    x11_ = XLDS((R(4)+0x34ull), 4);
    x10_ = XLDS((R(4)+0x30ull), 4);
    goto L_1b2826c;
L_1b2826c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b28275ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b28110; }
    goto L_1b2827b;
L_1b2827b:
    x0_ = XLDS(0x1f6da9cull, 4);
    x3_ = XLD((R(2)), 4);
    x_ADDSS(&x3_, XLD((R(2)+0xcull), 4));
    x1_ = XLD((R(2)+0x10ull), 4);
    x_ADDSS(&x1_, XLD((R(2)+0x4ull), 4));
    x2_ = XLD((R(2)+0x14ull), 4);
    x_ADDSS(&x2_, XLD((R(2)+0x8ull), 4));
    x_MULSS(&x3_, x0_);
    x_MULSS(&x1_, x0_);
    x_SUBSS(&x3_, XLD((R(9)+0x24ull), 4));
    x_MULSS(&x2_, x0_);
    x_SUBSS(&x1_, XLD((R(9)+0x28ull), 4));
    x_SUBSS(&x2_, XLD((R(9)+0x2cull), 4));
    x_MULSS(&x3_, x7_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x9_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x15_).f[0]);
    if (CC_AE(&F)) { goto L_1b282ed; }
    goto L_1b282da;
L_1b282da:
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x7_, x0_);
    x_XORPS(&x8_, x0_);
    x_XORPS(&x9_, x0_);
    goto L_1b282ed;
L_1b282ed:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b282fb; }
    goto L_1b282f2;
L_1b282f2:
    x_MAXSS(&x6_, x15_);
    XST((R(7)), x6_, 4);
    goto L_1b282fb;
L_1b282fb:
    R(0) = LD64((R(5)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1b28314; }
    goto L_1b28304;
L_1b28304:
    XST((R(0)), x7_, 4);
    XST((R(0)+0x4ull), x8_, 4);
    XST((R(0)+0x8ull), x9_, 4);
    goto L_1b28314;
L_1b28314:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1b28316;
L_1b28316:
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x14_ = XLDS((R(4)+0x80ull), 16);
    goto L_1b28343;
L_1b28343:
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x10ull));
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1b28372:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b28374ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b28316;
L_1b28376:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1b28378ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1b28343;
}
