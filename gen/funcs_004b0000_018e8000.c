#define LIFTED 1
#include "rt.h"
void F_18e86e0(CPU* __restrict);
void F_18e92b0(CPU* __restrict);
void F_18e9480(CPU* __restrict);
void F_18e9ca0(CPU* __restrict);
void F_18ea6b0(CPU* __restrict);
void F_18eb710(CPU* __restrict);
void F_18ebc50(CPU* __restrict);
void F_18ec190(CPU* __restrict);
void F_18ec540(CPU* __restrict);
void F_18ec560(CPU* __restrict);
void F_18ec650(CPU* __restrict);
void F_18ec6c0(CPU* __restrict);
void F_18ec730(CPU* __restrict);
void F_18ec764(CPU* __restrict);
void F_18ec770(CPU* __restrict);
void F_18ec77c(CPU* __restrict);
void F_18ec790(CPU* __restrict);
void F_18ec7f0(CPU* __restrict);
void F_18ec850(CPU* __restrict);
void F_18ec8b0(CPU* __restrict);
void F_18ec9d0(CPU* __restrict);
void F_18ecaf0(CPU* __restrict);
void F_18ecb00(CPU* __restrict);
void F_18ecdb0(CPU* __restrict);
void F_18ece20(CPU* __restrict);
void F_18ed0f0(CPU* __restrict);
void F_18ed1b0(CPU* __restrict);
void F_18ed250(CPU* __restrict);
void F_18ed3a0(CPU* __restrict);
void F_18ed4d0(CPU* __restrict);
void F_18ed730(CPU* __restrict);
void F_18ed9d0(CPU* __restrict);
void F_18edcb0(CPU* __restrict);
void F_18edd80(CPU* __restrict);
void F_18ee200(CPU* __restrict);
void F_18eef60(CPU* __restrict);
void F_18ef300(CPU* __restrict);
void F_18ef530(CPU* __restrict);
void F_18ef820(CPU* __restrict);
void F_18ef870(CPU* __restrict);
void F_18ef8c0(CPU* __restrict);
void F_18efa20(CPU* __restrict);
void F_18efb70(CPU* __restrict);
void F_18efb90(CPU* __restrict);
void F_18efba0(CPU* __restrict);
void F_18efbb0(CPU* __restrict);
void F_18efe20(CPU* __restrict);
void F_18efe30(CPU* __restrict);
void F_18efe40(CPU* __restrict);
void F_18efe60(CPU* __restrict);
void F_18efea0(CPU* __restrict);
void F_18efed0(CPU* __restrict);
void F_18efee0(CPU* __restrict);
void F_18efef0(CPU* __restrict);
void F_18eff30(CPU* __restrict);
void F_18eff80(CPU* __restrict);
void F_18eff90(CPU* __restrict);
void F_18effa0(CPU* __restrict);
void F_18effb0(CPU* __restrict);
void F_18effc0(CPU* __restrict);
void F_18effd0(CPU* __restrict);
void F_18effe0(CPU* __restrict);
void F_18f1820(CPU* __restrict);
void F_18f2af0(CPU* __restrict);
void F_18f32f0(CPU* __restrict);
void F_18f35b0(CPU* __restrict);
void F_18f3a50(CPU* __restrict);
void F_18f5ae0(CPU* __restrict);
void F_18f5c60(CPU* __restrict);
void F_18f6080(CPU* __restrict);
void F_18f6660(CPU* __restrict);
void F_18f67f0(CPU* __restrict);
void F_18f6ba0(CPU* __restrict);
void F_18f6c30(CPU* __restrict);
void F_18f7230(CPU* __restrict);
void F_18f72d0(CPU* __restrict);
void F_18f7410(CPU* __restrict);
void F_18fb4a0(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_1a80b40(CPU* __restrict);
void F_1a81090(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cc629c(CPU* __restrict);
void F_1cd8b60(CPU* __restrict);
void F_1cd93c0(CPU* __restrict);
void F_1cd9804(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_501e90(CPU* __restrict);
void F_b67010(CPU* __restrict);
void F_b7d1e0(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_18e86e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18e86e0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(9));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(9) = (R(5)+0xffffffffffffffd0ull);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(15) = R(2);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18e876dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ed4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    R(3) = (R(5)+0xffffffffffffff80ull);
    x6_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x2_ = x5_;
    x7_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x0_ = x6_;
    x4_ = XLD((R(7)+0x78ull), 4);
    x1_ = x7_;
    x3_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e87fa; }
    goto L_18e87bd;
L_18e87bd:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = x3_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x4_);
    XST((R(5)+0xffffffffffffff80ull), x1_, 4);
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    goto L_18e8809;
L_18e87fa:
    XST((R(5)+0xffffffffffffff80ull), x6_, 4);
    XST((R(5)+0xffffffffffffff84ull), x5_, 4);
    XST((R(5)+0xffffffffffffff88ull), x7_, 4);
    goto L_18e8809;
L_18e8809:
    x2_ = XLD((R(3)+0x8ull), 4);
    R(0) = (R(4)+0x40ull);
    x10_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x0_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x4ull), 4);
    x12_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    XSTS((R(4)+0x68ull), x2_, 4);
    x_XORPS(&x2_, x2_);
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    XSTS((R(4)+0x60ull), x0_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    if (CC_E(&F)) { goto L_18e8895; }
    goto L_18e8843;
L_18e8843:
    x1_ = x12_;
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x1_ = x10_;
    x_DIVSS(&x3_, x0_);
    x0_ = x3_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x44ull), x0_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x4cull), x0_, 4);
    goto L_18e88a1;
L_18e8895:
    x0_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    goto L_18e88a1;
L_18e88a1:
    x11_ = XLD((R(0)+0xcull), 4);
    x13_ = XLD((R(0)), 4);
    x14_ = XLD((R(0)+0x4ull), 4);
    x7_ = x13_;
    x15_ = XLD((R(0)+0x8ull), 4);
    x8_ = x14_;
    x5_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x9_ = x15_;
    x3_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x7_, x0_);
    x_XORPS(&x8_, x0_);
    x_XORPS(&x9_, x0_);
    x6_ = x7_;
    x1_ = x9_;
    x_MULSS(&x6_, x12_);
    x_MULSS(&x1_, x5_);
    x4_ = x8_;
    x_MULSS(&x4_, x12_);
    x0_ = x11_;
    x_MULSS(&x0_, x10_);
    x2_ = x9_;
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x40ull), x6_, 4);
    x0_ = x9_;
    x_MULSS(&x9_, x3_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x4_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x8_, x5_);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x44ull), x4_, 4);
    x0_ = x7_;
    x_MULSS(&x7_, x10_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x1_, x7_);
    x7_ = XLD((R(7)+0x7cull), 4);
    x_MULSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x1_, x8_);
    x0_ = x7_;
    XSTS((R(4)+0x48ull), x2_, 4);
    x_SUBSS(&x1_, x9_);
    XSTS((R(4)+0x4cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18e89bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x18e89c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xc0ull);
    x2_ = x0_;
    x3_ = x6_;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x18e89e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f67f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(0)), 4);
    x7_ = XLD((R(0)+0x4ull), 4);
    x8_ = XLD((R(0)+0x8ull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18e8a0c; }
    goto L_18e89ff;
L_18e89ff:
    { uint64_t a_ = LD8((R(5)+0xc0ull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e925b; }
    goto L_18e8a0c;
L_18e8a0c:
    x0_ = x2_;
    x1_ = x7_;
    x_MULSS(&x0_, x13_);
    x3_ = x6_;
    x_MULSS(&x1_, x15_);
    x4_ = x7_;
    x_MULSS(&x3_, x11_);
    x5_ = x8_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x5_, x11_);
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x3_, x1_);
    x1_ = x8_;
    x_MULSS(&x1_, x13_);
    x_MULSS(&x8_, x15_);
    x_SUBSS(&x3_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x14_);
    XSTS((R(4)+0x70ull), x3_, 4);
    x_ADDSS(&x4_, x0_);
    XSTS((R(4)+0x50ull), x3_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x4_, x1_);
    x1_ = x6_;
    x_MULSS(&x6_, x13_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x2_, x11_);
    XSTS((R(4)+0x74ull), x4_, 4);
    x_ADDSS(&x5_, x0_);
    XSTS((R(4)+0x54ull), x4_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x2_, x6_);
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x2_, x7_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x2_, x8_);
    XSTS((R(4)+0x78ull), x5_, 4);
    XSTS((R(4)+0x58ull), x5_, 4);
    XSTS((R(4)+0x7cull), x2_, 4);
    XSTS((R(4)+0x5cull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e8e8e; }
    goto L_18e8af5;
L_18e8af5:
    x6_ = XLD((R(7)+0x30ull), 4);
    x8_ = XLD((R(7)+0x38ull), 4);
    x2_ = x6_;
    x10_ = XLD((R(7)+0x2cull), 4);
    x11_ = x6_;
    x7_ = XLD((R(7)+0x34ull), 4);
    x_XORPS(&x11_, x0_);
    x5_ = XLD((R(7)+0x3cull), 4);
    x12_ = x10_;
    x3_ = XLD((R(7)+0x44ull), 4);
    x_XORPS(&x12_, x0_);
    x4_ = XLD((R(7)+0x40ull), 4);
    x_XORPS(&x3_, x0_);
    x_XORPS(&x5_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x12_, 4);
    x12_ = XLDS((R(4)+0x70ull), 4);
    x_XORPS(&x4_, x0_);
    x1_ = x7_;
    XST((R(5)+0xffffffffffffff94ull), x11_, 4);
    x15_ = x8_;
    XST((R(5)+0xffffffffffffff9cull), x8_, 4);
    x_MULSS(&x15_, x8_);
    x9_ = x7_;
    x_XORPS(&x9_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x3_, x0_);
    x_SUBSS(&x15_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = x10_;
    x_MULSS(&x1_, x3_);
    x14_ = x15_;
    x_MULSS(&x0_, x5_);
    x13_ = x15_;
    x_MULSS(&x15_, x3_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x14_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x13_, x4_);
    x0_ = x7_;
    XST((R(5)+0xffffffffffffff98ull), x9_, 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x14_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x14_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x10_, x4_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x14_, 4);
    x0_ = x6_;
    x_ADDSS(&x14_, x14_);
    x_MULSS(&x6_, x5_);
    x5_ = XLDS((R(4)+0x7cull), 4);
    x_MULSS(&x0_, x2_);
    x3_ = x5_;
    x_SUBSS(&x10_, x6_);
    x_MULSS(&x1_, x8_);
    x6_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x3_, x5_);
    x2_ = x6_;
    x_SUBSS(&x13_, x1_);
    x_MULSS(&x10_, x8_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x15_, x10_);
    x_ADDSS(&x13_, x0_);
    x_ADDSS(&x15_, x7_);
    XST((R(5)+0xffffffffffffffa4ull), x13_, 4);
    x_ADDSS(&x13_, x13_);
    XST((R(5)+0xffffffffffffffa8ull), x15_, 4);
    x_ADDSS(&x15_, x15_);
    x_MULSS(&x2_, x13_);
    x7_ = XLDS((R(4)+0x78ull), 4);
    R(8) = (R(5)+0xffffffffffffff90ull);
    x0_ = x12_;
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x_MULSS(&x0_, x14_);
    R(1) = (R(4)+0x50ull);
    x1_ = x7_;
    x11_ = x6_;
    x_MULSS(&x1_, x15_);
    x10_ = x7_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x15_);
    x_MULSS(&x10_, x14_);
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_SUBSS(&x11_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x11_, x5_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x11_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x13_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x11_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x6_, x14_);
    x0_ = x3_;
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x11_, XLD((R(3)), 4));
    x_SUBSS(&x12_, x6_);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x12_, x7_);
    x_ADDSS(&x10_, XLD((R(3)+0x4ull), 4));
    x_ADDSS(&x12_, XLD((R(3)+0x8ull), 4));
    R(4) -= 8; STS64(R(4), 0x18e8d3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x8_ = x7_;
    x9_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x6_ = x4_;
    x0_ = XLD((R(0)), 16);
    x5_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x3_ = x4_;
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = x9_;
    x_MULSS(&x8_, x7_);
    x1_ = x5_;
    XSTS((R(4)+0x60ull), x11_, 4);
    x_ADDSS(&x11_, x11_);
    XSTS((R(4)+0x64ull), x10_, 4);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x10_, x10_);
    XSTS((R(4)+0x68ull), x12_, 4);
    x_ADDSS(&x12_, x12_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x6_, x10_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x12_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x6_, x1_);
    x1_ = x9_;
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x0_ = x9_;
    R(8) = (R(4)+0x50ull);
    x_MULSS(&x0_, x12_);
    R(2) = (R(4)+0x40ull);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x_MULSS(&x9_, x10_);
    x2_ = x5_;
    x_MULSS(&x2_, x11_);
    x1_ = x4_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x5_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x0_ = x8_;
    x_MULSS(&x8_, x12_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x9_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x9_, x7_);
    x7_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x9_, x8_);
    x8_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x6_, x9_);
    R(4) -= 8; STS64(R(4), 0x18e8e6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(14);
    x0_ = XLD((R(0)), 16);
    XST((R(14)), x0_, 16);
    XST((R(14)+0x10ull), x8_, 4);
    XST((R(14)+0x14ull), x7_, 4);
    XST((R(14)+0x18ull), x6_, 4);
    goto L_18e9256;
L_18e8e8e:
    x7_ = XLD((R(7)+0x10ull), 4);
    x6_ = XLD((R(7)+0x14ull), 4);
    x12_ = x7_;
    x9_ = XLD((R(7)+0x1cull), 4);
    x_XORPS(&x12_, x0_);
    x8_ = XLD((R(7)+0x18ull), 4);
    x11_ = x6_;
    x4_ = XLD((R(7)+0x20ull), 4);
    x_XORPS(&x11_, x0_);
    x3_ = XLD((R(7)+0x28ull), 4);
    x_XORPS(&x4_, x0_);
    x5_ = XLD((R(7)+0x24ull), 4);
    x_XORPS(&x3_, x0_);
    x13_ = XLDS(0x1f6dca8ull, 4);
    x_XORPS(&x5_, x0_);
    x_MULSS(&x4_, x13_);
    x14_ = x9_;
    x_MULSS(&x5_, x13_);
    x10_ = x8_;
    x_XORPS(&x10_, x0_);
    x_MULSS(&x14_, x9_);
    x0_ = x4_;
    x_MULSS(&x3_, x13_);
    x_MULSS(&x0_, x7_);
    x2_ = x5_;
    x_SUBSS(&x14_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x2_, x6_);
    x1_ = x3_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xc0ull), x14_, 4);
    x0_ = x5_;
    XSTS((R(4)+0x50ull), x12_, 4);
    x12_ = XLDS((R(4)+0x70ull), 4);
    x15_ = x14_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x15_, x4_);
    x_MULSS(&x14_, x5_);
    x1_ = x3_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x5_, x7_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x54ull), x11_, 4);
    x0_ = x2_;
    XSTS((R(4)+0x58ull), x10_, 4);
    x_MULSS(&x0_, x7_);
    XSTS((R(4)+0x5cull), x9_, 4);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x15_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x6_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x15_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x5_, x4_);
    x7_ = XLDS((R(4)+0x78ull), 4);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x15_, 4);
    x0_ = x2_;
    x_MULSS(&x5_, x9_);
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x14_, x1_);
    x_ADDSS(&x14_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 4);
    x_MULSS(&x0_, x3_);
    x4_ = x0_;
    XSTS((R(4)+0x64ull), x14_, 4);
    x0_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x4_, x5_);
    x_XORPS(&x12_, x0_);
    x_XORPS(&x6_, x0_);
    XSTS((R(4)+0x40ull), x12_, 4);
    x_XORPS(&x7_, x0_);
    XSTS((R(4)+0x44ull), x6_, 4);
    x_ADDSS(&x4_, x2_);
    XSTS((R(4)+0x68ull), x4_, 4);
    x5_ = XLDS((R(4)+0x7cull), 4);
    R(8) = (R(4)+0x50ull);
    x_SUBSS(&x4_, XLD((R(3)+0x8ull), 4));
    x_SUBSS(&x15_, XLD((R(3)), 4));
    x_SUBSS(&x14_, XLD((R(3)+0x4ull), 4));
    x0_ = x12_;
    XSTS((R(4)+0x48ull), x7_, 4);
    x3_ = x5_;
    XSTS((R(4)+0x4cull), x5_, 4);
    x_MULSS(&x4_, x13_);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(4)+0x40ull);
    x_MULSS(&x3_, x5_);
    x1_ = x7_;
    x_MULSS(&x15_, x13_);
    x2_ = x6_;
    x_MULSS(&x1_, x4_);
    x11_ = x6_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x15_);
    x10_ = x7_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x14_, x13_);
    x_MULSS(&x10_, x15_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x11_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x15_);
    x1_ = x12_;
    x_MULSS(&x11_, x5_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x7_, x2_);
    x0_ = x12_;
    x_MULSS(&x12_, x14_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x11_, x1_);
    x1_ = x6_;
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x6_, x15_);
    x0_ = x3_;
    x_MULSS(&x3_, x4_);
    x_SUBSS(&x12_, x6_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x12_, x7_);
    R(4) -= 8; STS64(R(4), 0x18e9116ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x6_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x5_ = x3_;
    x9_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x8_ = x6_;
    x0_ = XLD((R(0)), 16);
    x4_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x2_ = x3_;
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x11_, 4);
    x0_ = x9_;
    XSTS((R(4)+0x64ull), x10_, 4);
    x_ADDSS(&x11_, x11_);
    x_ADDSS(&x10_, x10_);
    XSTS((R(4)+0x68ull), x12_, 4);
    x_ADDSS(&x12_, x12_);
    x_MULSS(&x8_, x6_);
    x1_ = x4_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x5_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x5_, x1_);
    x1_ = x9_;
    R(8) = (R(4)+0x50ull);
    x0_ = x4_;
    x_MULSS(&x1_, x5_);
    R(2) = (R(4)+0x40ull);
    x_MULSS(&x0_, x10_);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x7_ = x4_;
    x_MULSS(&x4_, x5_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x11_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x9_, x3_);
    x0_ = x8_;
    x_MULSS(&x8_, x12_);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x9_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x9_, x8_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x9_, x4_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x9_, XLD((R(5)+0xffffffffffffffa8ull), 4));
    x_ADDSS(&x7_, XLD((R(5)+0xffffffffffffffa4ull), 4));
    R(4) -= 8; STS64(R(4), 0x18e923aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(15);
    x0_ = XLD((R(0)), 16);
    XST((R(15)), x0_, 16);
    XST((R(15)+0x10ull), x6_, 4);
    XST((R(15)+0x14ull), x7_, 4);
    XST((R(15)+0x18ull), x9_, 4);
    goto L_18e9256;
L_18e9256:
    R(4) -= 8; STS64(R(4), 0x18e925bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b7d1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18e925b;
L_18e925b:
    R(11) = (R(4)+0x190ull);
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

void F_18e92b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_18e92b0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x20ull), R(9));
    R(3) = R(2);
    R(9) = R(8);
    R(7) = R(1);
    R(8) = R(2);
    R(1) = (R(4)+0x50ull);
    R(2) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x18e92ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_18ed9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LDS8((R(4)+0xf0ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e92fa; }
    goto L_18e92e7;
L_18e92e7:
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x70ull);
    R(2) = (R(4)+0x50ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18e92faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_18e92fa;
L_18e92fa:
    { uint64_t a_ = LD8((R(3)+0x80ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e9464; }
    goto L_18e9307;
L_18e9307:
    { uint64_t a_ = LDS8((R(4)+0xf0ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e9464; }
    goto L_18e9315;
L_18e9315:
    x0_ = XLDS((R(4)+0x50ull), 4);
    R(8) = (R(4)+0x70ull);
    x1_ = XLDS((R(4)+0x58ull), 4);
    R(2) = (R(4)+0x40ull);
    XSTS((R(4)+0xb0ull), x6_, 16);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0xa0ull), x7_, 16);
    XSTS((R(4)+0x90ull), x8_, 16);
    x8_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x0_, x8_);
    x_XORPS(&x1_, x8_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    x_XORPS(&x0_, x8_);
    XSTS((R(4)+0x38ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLDS((R(4)+0x5cull), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18e9387ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x2_ = XLDS((R(4)+0x4cull), 4);
    x_XORPS(&x3_, x3_);
    x6_ = XLDS((R(4)+0x40ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_XORPS(&x7_, x7_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SQRTSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_E(&F)) { goto L_18e93cb; }
    goto L_18e93bc;
L_18e93bc:
    x1_ = x0_;
    x_DIVSS(&x1_, x3_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x2_, x1_);
    goto L_18e93cb;
L_18e93cb:
    x_MAXSS(&x2_, XLDS(0x1f6e1d0ull, 4));
    x_MINSS(&x2_, x0_);
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x18e93dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x1_ = x0_;
    x_MULSS(&x1_, XLDS(0x1f6dca8ull, 4));
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    if (CC_AE(&F)) { goto L_18e93fb; }
    goto L_18e93f7;
L_18e93f7:
    x_XORPS(&x1_, x8_);
    goto L_18e93fb;
L_18e93fb:
    rt_ucomi(&F, x7_.f[0], (XLD((R(3)+0x68ull), 4)).f[0]);
    x4_ = XLD((R(3)+0x74ull), 4);
    x3_ = XLD((R(3)+0x70ull), 4);
    x2_ = XLD((R(3)+0x6cull), 4);
    x8_ = XLDS((R(4)+0x90ull), 16);
    if (CC_B(&F)) { goto L_18e941f; }
    goto L_18e9419;
L_18e9419:
    rt_ucomi(&F, x7_.f[0], (XLD((R(3)+0x64ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e9422; }
    goto L_18e941f;
L_18e941f:
    x2_ = x7_;
    goto L_18e9422;
L_18e9422:
    R(8) = LD64((R(7)));
    R(2) = (R(4)+0x50ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x0_ = x2_;
    x_ADDSS(&x0_, x4_);
    R(1) = (uint32_t)(0x1ull);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x0_ = x3_;
    x_SUBSS(&x0_, x2_);
    x2_ = x4_;
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = R(7);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x18e945cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    x7_ = XLDS((R(4)+0xa0ull), 16);
    goto L_18e9464;
L_18e9464:
    R(3) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_18e9480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18e9480:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x1a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(5)+0xe0ull));
    R(3) = R(2);
    R(6) = LD64((R(5)+0xe8ull));
    R(2) = (R(4)+0x60ull);
    R(14) = LD64((R(5)+0xf0ull));
    R(8) = R(7);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x0_ = XLD((R(7)), 16);
    ST64((R(5)+0xffffffffffffffb0ull), R(1));
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(9)), x0_, 16);
    R(9) = R(6);
    ST64((R(5)+0xffffffffffffffb8ull), R(1));
    R(1) = (R(5)+0xffffffffffffff80ull);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    STS64((R(4)+0x20ull), R(14));
    R(4) -= 8; STS64(R(4), 0x18e9522ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ed9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x74ull), 4);
    x10_ = XLDS((R(4)+0x78ull), 4);
    x1_ = x9_;
    x_SUBSS(&x1_, XLD((R(6)+0x14ull), 4));
    x8_ = XLDS((R(4)+0x70ull), 4);
    x0_ = x10_;
    x_SUBSS(&x0_, XLD((R(6)+0x18ull), 4));
    x15_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x2_ = x8_;
    x_SUBSS(&x2_, XLD((R(6)+0x10ull), 4));
    XST((R(3)+0x4ull), x1_, 4);
    x1_ = x9_;
    XST((R(5)+0xffffffffffffffd8ull), x15_, 4);
    XST((R(3)+0x8ull), x0_, 4);
    x0_ = x10_;
    XST((R(5)+0xffffffffffffffe4ull), x8_, 4);
    XST((R(3)), x2_, 4);
    x2_ = x8_;
    x_SUBSS(&x1_, XLD((R(6)+0x14ull), 4));
    x_SUBSS(&x0_, XLD((R(6)+0x18ull), 4));
    x_SUBSS(&x2_, XLD((R(6)+0x10ull), 4));
    R(15) = (uint32_t)(LD8((R(7)+0x80ull)));
    XST((R(5)+0xffffffffffffffe8ull), x9_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    x1_ = x9_;
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = x10_;
    XST((R(5)+0xffffffffffffffc0ull), x2_, 4);
    x2_ = x8_;
    XST((R(5)+0xffffffffffffffecull), x10_, 4);
    x_SUBSS(&x1_, XLD((R(14)+0x14ull), 4));
    x_SUBSS(&x0_, XLD((R(14)+0x18ull), 4));
    x_SUBSS(&x2_, XLD((R(14)+0x10ull), 4));
    XST((R(5)+0xffffffffffffffd0ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    XST((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    XST((R(5)+0xffffffffffffffdcull), x0_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffccull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_18e9606; }
    goto L_18e95f7;
L_18e95f7:
    x0_ = XLD((R(7)+0x70ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x74ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_18e9606; }
    goto L_18e9602;
L_18e9602:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18e9608;
L_18e9606:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18e9608;
L_18e9608:
    { uint64_t a_ = LD8((R(5)+0xf8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x6_, x6_);
    x7_ = XLDS(0x1f70010ull, 4);
    x14_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x11_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x12_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x13_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    if (CC_NE(&F)) { goto L_18e96a1; }
    goto L_18e9634;
L_18e9634:
    x3_ = XLDS((R(4)+0x60ull), 4);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x2_ = x3_;
    x5_ = XLDS((R(4)+0x68ull), 4);
    x0_ = x4_;
    x_MULSS(&x2_, x13_);
    x1_ = x5_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x6cull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_18e96a1; }
    goto L_18e967d;
L_18e967d:
    x_XORPS(&x3_, x7_);
    x_XORPS(&x4_, x7_);
    x_XORPS(&x5_, x7_);
    XSTS((R(4)+0x60ull), x3_, 4);
    x_XORPS(&x1_, x7_);
    XSTS((R(4)+0x64ull), x4_, 4);
    XSTS((R(4)+0x68ull), x5_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    goto L_18e96a1;
L_18e96a1:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_SUBSS(&x8_, x15_);
    x_SUBSS(&x9_, XLD((R(5)+0xffffffffffffff94ull), 4));
    x_SUBSS(&x10_, XLD((R(5)+0xffffffffffffff98ull), 4));
    x15_ = x14_;
    R(1) = (R(4)+0x40ull);
    x_MULSS(&x15_, x14_);
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(1));
    x_MULSS(&x8_, x0_);
    R(1) = (R(4)+0x50ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(1));
    x_MULSS(&x10_, x0_);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SUBSS(&x15_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x9_, x0_);
    x1_ = x11_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x_MULSS(&x1_, x10_);
    x0_ = x12_;
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    x_MULSS(&x0_, x9_);
    x4_ = x13_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x4_, x8_);
    x2_ = x15_;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x8_);
    x3_ = x15_;
    STS32((R(4)+0x20ull), 0x7ull);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, x9_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x10_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x2_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 4);
    x0_ = x12_;
    x2_ = x15_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x3_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffa4ull), x3_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x18e97edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f2af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x2_, XLD((R(6)+0x10ull), 4));
    R(0) = LD64((R(5)+0x100ull));
    x1_ = XLDS((R(4)+0x54ull), 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x18ull), 4));
    XST((R(0)), x2_, 4);
    x2_ = XLDS((R(4)+0x40ull), 4);
    XST((R(0)+0x4ull), x1_, 4);
    x1_ = XLDS((R(4)+0x44ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    R(0) = LD64((R(5)+0x108ull));
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_ADDSS(&x1_, XLD((R(14)+0x14ull), 4));
    x_ADDSS(&x0_, XLD((R(14)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(14)+0x10ull), 4));
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    XST((R(0)), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e987a; }
    goto L_18e9860;
L_18e9860:
    R(1) = LD64((R(5)+0xffffffffffffffb8ull));
    R(0) = 0x6666666666666667ull;
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    goto L_18e9c31;
L_18e987a:
    { uint64_t a_ = LD8((R(7)+0x80ull)), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x0_ = x11_;
    x3_ = XLDS(0x1f6dca8ull, 4);
    x1_ = x13_;
    R(3) = LD64((R(5)+0xffffffffffffffb8ull));
    x8_ = x12_;
    x_MULSS(&x0_, x6_);
    x2_ = x13_;
    x_MULSS(&x8_, x6_);
    x9_ = x13_;
    x_MULSS(&x9_, x6_);
    x10_ = x11_;
    x_MULSS(&x10_, x3_);
    x_MULSS(&x2_, x3_);
    x_SUBSS(&x10_, x9_);
    x_ADDSS(&x2_, x8_);
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x10_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x8_, x14_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x15_, x6_);
    x0_ = x12_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x8_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x10_, x15_);
    x_SUBSS(&x9_, x1_);
    x_ADDSS(&x10_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x9_, x14_);
    x_ADDSS(&x9_, x15_);
    x_ADDSS(&x9_, x0_);
    if (CC_E(&F)) { goto L_18e99d6; }
    goto L_18e9930;
L_18e9930:
    R(1) = R(3);
    x3_ = x8_;
    x_XORPS(&x3_, x7_);
    x2_ = x10_;
    x_XORPS(&x2_, x7_);
    x1_ = x9_;
    x_XORPS(&x1_, x7_);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(12));
    ST64((R(1)), R(12));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(12));
    XST((R(1)+0x10ull), x3_, 4);
    XST((R(1)+0x14ull), x2_, 4);
    XST((R(1)+0x18ull), x1_, 4);
    ST64((R(1)+0x20ull), R(12));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(12));
    x0_ = XLD((R(7)+0x58ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x2_, x0_);
    XST((R(1)+0x30ull), x3_, 4);
    x_MULSS(&x1_, x0_);
    XST((R(1)+0x34ull), x2_, 4);
    XST((R(1)+0x38ull), x1_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0x54ull), 4);
    x_XORPS(&x0_, x7_);
    XST((R(1)+0x2cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x54ull)));
    { uint64_t a_ = LD16((R(1)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4cull), r_);
    }
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(7)+0x80ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD16((R(1)+0x4cull)));
    if (CC_E(&F)) { goto L_18e99ce; }
    goto L_18e99ba;
L_18e99ba:
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x50ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e99c8; }
    goto L_18e99c0;
L_18e99c0:
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(12));
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x50ull), 4)).f[0]);
    goto L_18e99c8;
L_18e99c8:
    if (CC_BE(&F)) { goto L_18e99ce; }
    goto L_18e99ca;
L_18e99ca:
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_18e99ce;
L_18e99ce:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(0));
    goto L_18e99d6;
L_18e99d6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e9c20; }
    goto L_18e99df;
L_18e99df:
    x_XORPS(&x13_, x7_);
    XSTS((R(4)+0x4cull), x14_, 4);
    x_XORPS(&x12_, x7_);
    XSTS((R(4)+0x40ull), x13_, 4);
    x_XORPS(&x11_, x7_);
    XSTS((R(4)+0x44ull), x12_, 4);
    R(8) = (R(4)+0x60ull);
    XSTS((R(4)+0x48ull), x11_, 4);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x18e9a1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x5cull), 4);
    x_XORPS(&x3_, x3_);
    x11_ = XLDS((R(4)+0x50ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x2_);
    x1_ = x11_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_SQRTSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_E(&F)) { goto L_18e9a60; }
    goto L_18e9a50;
L_18e9a50:
    x1_ = x0_;
    x_DIVSS(&x1_, x3_);
    x_MULSS(&x11_, x1_);
    x_MULSS(&x2_, x1_);
    goto L_18e9a60;
L_18e9a60:
    x_MAXSS(&x2_, XLDS(0x1f6e1d0ull, 4));
    x_MINSS(&x2_, x0_);
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x18e9a74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x11_.f[0], (x6_).f[0]);
    x3_ = x0_;
    x_MULSS(&x3_, XLDS(0x1f6dca8ull, 4));
    if (CC_AE(&F)) { goto L_18e9a88; }
    goto L_18e9a85;
L_18e9a85:
    x_XORPS(&x3_, x7_);
    goto L_18e9a88;
L_18e9a88:
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x68ull), 4)).f[0]);
    x11_ = XLD((R(7)+0x6cull), 4);
    x5_ = XLD((R(7)+0x70ull), 4);
    x4_ = XLD((R(7)+0x74ull), 4);
    if (CC_B(&F)) { goto L_18e9aa4; }
    goto L_18e9a9e;
L_18e9a9e:
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x64ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e9aa8; }
    goto L_18e9aa4;
L_18e9aa4:
    x11_ = x6_;
    goto L_18e9aa8;
L_18e9aa8:
    x0_ = x4_;
    R(8) = (uint32_t)(0x801ull);
    x_ADDSS(&x0_, x11_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18e9b70; }
    goto L_18e9abf;
L_18e9abf:
    R(1) = R(3);
    x_SUBSS(&x4_, x3_);
    x2_ = x8_;
    x1_ = x10_;
    x_XORPS(&x2_, x7_);
    x_XORPS(&x1_, x7_);
    x0_ = x9_;
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(12));
    x_XORPS(&x0_, x7_);
    ST64((R(1)), R(12));
    x_XORPS(&x4_, x7_);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(12));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    XST((R(1)+0x18ull), x0_, 4);
    ST64((R(1)+0x20ull), R(12));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(12));
    XST((R(1)+0x30ull), x2_, 4);
    XST((R(1)+0x34ull), x1_, 4);
    XST((R(1)+0x38ull), x0_, 4);
    { uint64_t a_ = LD16((R(1)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(1)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(1)+0xcull), x4_, 4);
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x68ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e9b58; }
    goto L_18e9b2c;
L_18e9b2c:
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x64ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e9b58; }
    goto L_18e9b32;
L_18e9b32:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(8));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_18e9b4c; }
    goto L_18e9b48;
L_18e9b48:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e9b4c;
L_18e9b4c:
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x5cull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e9b68; }
    goto L_18e9b52;
L_18e9b52:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e9b68;
L_18e9b58:
    R(0) = (uint32_t)(LD32((R(7)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x68ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_18e9b68;
L_18e9b68:
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(12));
    goto L_18e9b70;
L_18e9b70:
    x0_ = x5_;
    x_SUBSS(&x0_, x11_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18e9c20; }
    goto L_18e9b81;
L_18e9b81:
    R(1) = R(3);
    x_SUBSS(&x5_, x3_);
    { uint64_t a_ = R(3), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(12));
    ST64((R(1)), R(12));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(12));
    XST((R(1)+0x10ull), x8_, 4);
    XST((R(1)+0x14ull), x10_, 4);
    XST((R(1)+0x18ull), x9_, 4);
    ST64((R(1)+0x20ull), R(12));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(12));
    XST((R(1)+0x30ull), x8_, 4);
    XST((R(1)+0x34ull), x10_, 4);
    XST((R(1)+0x38ull), x9_, 4);
    { uint64_t a_ = LD16((R(1)+0x4cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(1)+0x4cull), r_);
    }
    R(2) = (uint32_t)(LD16((R(1)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    XST((R(1)+0xcull), x5_, 4);
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x68ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e9c08; }
    goto L_18e9bdc;
L_18e9bdc:
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x64ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18e9c08; }
    goto L_18e9be2;
L_18e9be2:
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    ST16((R(1)+0x4eull), (uint64_t)(uint16_t)R(8));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_18e9bfc; }
    goto L_18e9bf8;
L_18e9bf8:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e9bfc;
L_18e9bfc:
    rt_ucomi(&F, x6_.f[0], (XLD((R(7)+0x5cull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18e9c18; }
    goto L_18e9c02;
L_18e9c02:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18e9c18;
L_18e9c08:
    R(0) = (uint32_t)(LD32((R(7)+0x64ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x68ull)));
    ST32((R(1)+0x44ull), (uint64_t)(uint32_t)R(0));
    goto L_18e9c18;
L_18e9c18:
    ST16((R(1)+0x4cull), (uint64_t)(uint16_t)R(2));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(12));
    goto L_18e9c20;
L_18e9c20:
    { uint64_t a_ = R(3), b_ = LD64((R(5)+0xffffffffffffffb0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = 0x6666666666666667ull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    goto L_18e9c31;
L_18e9c31:
    R(11) = (R(4)+0x1a0ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(3) = LD64((R(11)+0x20ull));
    R(0) = R(2);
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
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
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

void F_18e9ca0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18e9ca0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(9));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(9) = (R(4)+0x40ull);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(15) = R(2);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    R(7) = R(1);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    R(0) = (R(5)+0xffffffffffffffc8ull);
    STS8((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18e9d0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ed4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LD32((R(7)+0x1c4ull)));
    x_XORPS(&x3_, x3_);
    x9_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e9d24; }
    goto L_18e9d1e;
L_18e9d1e:
    x4_ = x9_;
    goto L_18e9d27;
L_18e9d24:
    x4_ = x3_;
    goto L_18e9d27;
L_18e9d27:
    x8_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e9d38; }
    goto L_18e9d32;
L_18e9d32:
    x5_ = x8_;
    goto L_18e9d3b;
L_18e9d38:
    x5_ = x3_;
    goto L_18e9d3b;
L_18e9d3b:
    x7_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e9d48; }
    goto L_18e9d45;
L_18e9d45:
    x3_ = x7_;
    goto L_18e9d48;
L_18e9d48:
    x6_ = XLD((R(7)+0x1d4ull), 4);
    x_SUBSS(&x7_, x3_);
    x0_ = x5_;
    ST8((R(5)+0xc0ull), 0x0ull);
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x8_, x5_);
    R(0) = (R(5)+0xffffffffffffff90ull);
    x2_ = x3_;
    x_SUBSS(&x9_, x4_);
    x_MULSS(&x2_, x3_);
    x1_ = x4_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18e9ddb; }
    goto L_18e9d99;
L_18e9d99:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x6_);
    XST((R(5)+0xffffffffffffff90ull), x1_, 4);
    XST((R(5)+0xffffffffffffff94ull), x0_, 4);
    XST((R(5)+0xffffffffffffff98ull), x2_, 4);
    goto L_18e9dea;
L_18e9ddb:
    XST((R(5)+0xffffffffffffff90ull), x3_, 4);
    XST((R(5)+0xffffffffffffff94ull), x5_, 4);
    XST((R(5)+0xffffffffffffff98ull), x4_, 4);
    goto L_18e9dea;
L_18e9dea:
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x0_, x7_);
    x2_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x1_, x8_);
    x13_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x2_, x9_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = XLD((R(7)+0x1d8ull), 4);
    x_MULSS(&x0_, x13_);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    XST((R(5)+0xffffffffffffff88ull), x2_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x18e9e3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0xc0ull);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(0));
    x3_ = x0_;
    R(8) = (R(5)+0xffffffffffffffc8ull);
    R(1) = (R(5)+0xffffffffffffffb4ull);
    R(4) -= 8; STS64(R(4), 0x18e9e60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ed250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x1c8ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x1d0ull));
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    if (CC_NE(&F)) { goto L_18e9e89; }
    goto L_18e9e7c;
L_18e9e7c:
    { uint64_t a_ = LD8((R(5)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ea675; }
    goto L_18e9e89;
L_18e9e89:
    XSTS((R(4)+0x140ull), x10_, 16);
    XSTS((R(4)+0x130ull), x11_, 16);
    XSTS((R(4)+0x120ull), x12_, 16);
    XSTS((R(4)+0x100ull), x14_, 16);
    XSTS((R(4)+0xf0ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ea266; }
    goto L_18e9ebf;
L_18e9ebf:
    x0_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(7)+0x30ull), 4);
    x8_ = XLD((R(7)+0x38ull), 4);
    x2_ = x6_;
    x10_ = XLD((R(7)+0x2cull), 4);
    x11_ = x6_;
    x7_ = XLD((R(7)+0x34ull), 4);
    x_XORPS(&x11_, x0_);
    x4_ = XLD((R(7)+0x40ull), 4);
    x12_ = x10_;
    x3_ = XLD((R(7)+0x44ull), 4);
    x_XORPS(&x4_, x0_);
    x5_ = XLD((R(7)+0x3cull), 4);
    x_XORPS(&x3_, x0_);
    x_XORPS(&x12_, x0_);
    XSTS((R(4)+0x64ull), x11_, 4);
    x_XORPS(&x5_, x0_);
    XSTS((R(4)+0x60ull), x12_, 4);
    x1_ = x7_;
    XSTS((R(4)+0x6cull), x8_, 4);
    x15_ = x8_;
    x9_ = x7_;
    x_XORPS(&x9_, x0_);
    x_MULSS(&x15_, x8_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_SUBSS(&x15_, x13_);
    x_MULSS(&x5_, x0_);
    x0_ = x10_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x4_);
    x14_ = x15_;
    x_MULSS(&x0_, x5_);
    x13_ = x15_;
    x_MULSS(&x15_, x3_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x13_, x4_);
    x0_ = x7_;
    x_MULSS(&x14_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x68ull), x9_, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x14_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, x2_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x14_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x10_, x4_);
    x4_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    XSTS((R(4)+0x70ull), x14_, 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x14_, x14_);
    x_MULSS(&x6_, x5_);
    x2_ = x4_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x10_, x6_);
    x6_ = XLD((R(0)+0xcull), 4);
    x3_ = x6_;
    x_SUBSS(&x13_, x1_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x10_, x8_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x13_, x0_);
    x_SUBSS(&x15_, x10_);
    XSTS((R(4)+0x74ull), x13_, 4);
    x_ADDSS(&x13_, x13_);
    x_ADDSS(&x15_, x7_);
    x_MULSS(&x2_, x13_);
    XSTS((R(4)+0x78ull), x15_, 4);
    x_ADDSS(&x15_, x15_);
    x12_ = XLD((R(0)), 4);
    R(8) = (R(4)+0x60ull);
    x5_ = XLD((R(0)+0x8ull), 4);
    R(2) = (R(5)+0xffffffffffffffb4ull);
    x0_ = x12_;
    R(1) = (R(5)+0xffffffffffffff90ull);
    x_MULSS(&x0_, x14_);
    x1_ = x5_;
    x_MULSS(&x1_, x15_);
    x11_ = x4_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x11_, x15_);
    x0_ = x5_;
    x10_ = x5_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x10_, x14_);
    x_SUBSS(&x11_, x0_);
    x1_ = x12_;
    x0_ = x3_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x11_, x6_);
    x_MULSS(&x5_, x2_);
    x_ADDSS(&x11_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x13_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x11_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x14_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x4_);
    x0_ = x3_;
    x_MULSS(&x3_, x15_);
    x_ADDSS(&x11_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x10_, x6_);
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x10_, x1_);
    x_ADDSS(&x12_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x_ADDSS(&x10_, XLD((R(5)+0xffffffffffffff84ull), 4));
    R(4) -= 8; STS64(R(4), 0x18ea110ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLDS((R(4)+0x4cull), 4);
    x4_ = XLDS((R(4)+0x44ull), 4);
    x8_ = x7_;
    x9_ = XLDS((R(4)+0x40ull), 4);
    x6_ = x4_;
    x0_ = XLD((R(0)), 16);
    x5_ = XLDS((R(4)+0x48ull), 4);
    x3_ = x4_;
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = x9_;
    x_MULSS(&x8_, x7_);
    x1_ = x5_;
    XSTS((R(4)+0x70ull), x11_, 4);
    x_ADDSS(&x11_, x11_);
    XSTS((R(4)+0x74ull), x10_, 4);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x10_, x10_);
    XSTS((R(4)+0x78ull), x12_, 4);
    x_ADDSS(&x12_, x12_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x6_, x10_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x1_, x12_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x6_, x1_);
    x1_ = x9_;
    x_SUBSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x12_);
    R(8) = (R(4)+0x60ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_MULSS(&x9_, x10_);
    R(1) = (R(4)+0x40ull);
    x2_ = x5_;
    x1_ = x4_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x5_, x6_);
    x6_ = XLDS((R(4)+0x58ull), 4);
    x0_ = x8_;
    x_MULSS(&x8_, x12_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x9_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x9_, x7_);
    x7_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x9_, x8_);
    x8_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x7_, x2_);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x6_, x9_);
    R(4) -= 8; STS64(R(4), 0x18ea245ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(14);
    x0_ = XLD((R(0)), 16);
    XST((R(14)), x0_, 16);
    XST((R(14)+0x10ull), x8_, 4);
    XST((R(14)+0x14ull), x7_, 4);
    XST((R(14)+0x18ull), x6_, 4);
    goto L_18ea643;
L_18ea266:
    x14_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(7)+0x14ull), 4);
    x8_ = XLD((R(7)+0x1cull), 4);
    x2_ = x6_;
    x10_ = XLD((R(7)+0x10ull), 4);
    x11_ = x6_;
    x7_ = XLD((R(7)+0x18ull), 4);
    x0_ = x10_;
    x13_ = XLDS(0x1f6dca8ull, 4);
    x12_ = x10_;
    x5_ = XLD((R(7)+0x20ull), 4);
    x1_ = x7_;
    x4_ = XLD((R(7)+0x24ull), 4);
    x_XORPS(&x5_, x14_);
    x3_ = XLD((R(7)+0x28ull), 4);
    x_XORPS(&x4_, x14_);
    x_MULSS(&x5_, x13_);
    x15_ = x8_;
    x_MULSS(&x15_, x8_);
    x_XORPS(&x3_, x14_);
    x_MULSS(&x4_, x13_);
    x_XORPS(&x12_, x14_);
    x_MULSS(&x0_, x5_);
    x9_ = x7_;
    x_SUBSS(&x15_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x3_, x13_);
    x_XORPS(&x11_, x14_);
    x_MULSS(&x2_, x4_);
    x_XORPS(&x9_, x14_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+0xc0ull), x15_, 4);
    x_MULSS(&x15_, x5_);
    x0_ = x7_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x40ull), x12_, 4);
    x12_ = XLD((R(0)), 4);
    x1_ = x6_;
    x_MULSS(&x1_, x3_);
    x_XORPS(&x12_, x14_);
    XSTS((R(4)+0x44ull), x11_, 4);
    XSTS((R(4)+0x48ull), x9_, 4);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x4cull), x8_, 4);
    x0_ = x10_;
    XST((R(5)+0xffffffffffffff90ull), x12_, 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x15_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x15_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x10_, x4_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffb0ull), x15_, 4);
    x15_ = XLD((R(5)+0xc0ull), 4);
    x0_ = x6_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x15_, x4_);
    x4_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x_SUBSS(&x10_, x6_);
    x6_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x0_, x2_);
    x_XORPS(&x6_, x14_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x10_, x8_);
    x_SUBSS(&x15_, x1_);
    XSTS((R(4)+0x50ull), x4_, 4);
    XST((R(5)+0xffffffffffffff94ull), x6_, 4);
    x_ADDSS(&x15_, x0_);
    x0_ = XLD((R(5)+0xc0ull), 4);
    x_MULSS(&x0_, x3_);
    x5_ = x0_;
    XSTS((R(4)+0x54ull), x15_, 4);
    x_SUBSS(&x5_, x10_);
    x_ADDSS(&x5_, x7_);
    XSTS((R(4)+0x58ull), x5_, 4);
    x8_ = XLD((R(0)+0xcull), 4);
    R(8) = (R(4)+0x40ull);
    x7_ = XLD((R(0)+0x8ull), 4);
    R(2) = (R(5)+0xffffffffffffffb4ull);
    x_SUBSS(&x4_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_SUBSS(&x5_, XLD((R(5)+0xffffffffffffff88ull), 4));
    x_SUBSS(&x15_, XLD((R(5)+0xffffffffffffff84ull), 4));
    x0_ = x12_;
    XST((R(5)+0xffffffffffffff9cull), x8_, 4);
    x_XORPS(&x7_, x14_);
    R(1) = (R(5)+0xffffffffffffff90ull);
    x_MULSS(&x4_, x13_);
    x3_ = x8_;
    x_MULSS(&x5_, x13_);
    x1_ = x7_;
    x_MULSS(&x3_, x8_);
    x2_ = x6_;
    x_MULSS(&x0_, x4_);
    x11_ = x6_;
    x_MULSS(&x1_, x5_);
    x10_ = x7_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x11_, x5_);
    x_MULSS(&x15_, x13_);
    x_MULSS(&x10_, x4_);
    x_MULSS(&x2_, x15_);
    XST((R(5)+0xffffffffffffff98ull), x7_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x11_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x12_;
    x_MULSS(&x11_, x8_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x7_, x2_);
    x0_ = x12_;
    x_MULSS(&x12_, x15_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x11_, x1_);
    x1_ = x6_;
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x6_);
    x0_ = x3_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x10_, x8_);
    x_MULSS(&x12_, x8_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x10_, x0_);
    x_ADDSS(&x12_, x7_);
    x_ADDSS(&x10_, x1_);
    R(4) -= 8; STS64(R(4), 0x18ea4fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x6cull), 4);
    x3_ = XLDS((R(4)+0x64ull), 4);
    x8_ = x6_;
    x9_ = XLDS((R(4)+0x60ull), 4);
    x5_ = x3_;
    x0_ = XLD((R(0)), 16);
    x4_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x11_, 4);
    x0_ = x9_;
    XSTS((R(4)+0x54ull), x10_, 4);
    x_ADDSS(&x11_, x11_);
    x_ADDSS(&x10_, x10_);
    XSTS((R(4)+0x58ull), x12_, 4);
    x_ADDSS(&x12_, x12_);
    x_MULSS(&x8_, x6_);
    x1_ = x4_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x5_, x10_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x1_ = x9_;
    R(8) = (R(4)+0x40ull);
    x0_ = x4_;
    x_MULSS(&x1_, x5_);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_MULSS(&x0_, x10_);
    R(1) = (R(4)+0x60ull);
    x2_ = x3_;
    x7_ = x4_;
    x_MULSS(&x2_, x12_);
    x_MULSS(&x7_, x11_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x4_, x5_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x9_, x3_);
    x0_ = x8_;
    x_MULSS(&x8_, x12_);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x9_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x6_, x2_);
    x_ADDSS(&x9_, x8_);
    x_ADDSS(&x7_, x0_);
    x_ADDSS(&x9_, x4_);
    x_ADDSS(&x7_, x1_);
    x_ADDSS(&x9_, XLDS((R(4)+0x78ull), 4));
    x_ADDSS(&x7_, XLDS((R(4)+0x74ull), 4));
    R(4) -= 8; STS64(R(4), 0x18ea627ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(15);
    x0_ = XLD((R(0)), 16);
    XST((R(15)), x0_, 16);
    XST((R(15)+0x10ull), x6_, 4);
    XST((R(15)+0x14ull), x7_, 4);
    XST((R(15)+0x18ull), x9_, 4);
    goto L_18ea643;
L_18ea643:
    R(4) -= 8; STS64(R(4), 0x18ea648ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b7d1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x100ull), 16);
    x12_ = XLDS((R(4)+0x120ull), 16);
    x11_ = XLDS((R(4)+0x130ull), 16);
    x10_ = XLDS((R(4)+0x140ull), 16);
    x15_ = XLDS((R(4)+0xf0ull), 16);
    goto L_18ea675;
L_18ea675:
    R(11) = (R(4)+0x190ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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

void F_18ea6b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18ea6b0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff10ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x20ull), R(9));
    R(6) = R(2);
    R(9) = R(8);
    R(14) = R(1);
    R(8) = R(2);
    R(1) = (R(4)+0x60ull);
    R(2) = (R(5)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x18ea6e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ed9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LDS32((R(5)+0x130ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ea704; }
    goto L_18ea6f2;
L_18ea6f2:
    R(0) = LD64((R(14)));
    R(8) = (R(5)+0x8ull);
    R(2) = (R(4)+0x60ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ea704ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18ea704;
L_18ea704:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eb6d6; }
    goto L_18ea70d;
L_18ea70d:
    x0_ = XLDS(0x1f70010ull, 4);
    R(8) = (R(5)+0x8ull);
    x5_ = XLDS((R(5)+0x18ull), 4);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x4_ = XLDS((R(5)+0x1cull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x70ull), 4));
    x_SUBSS(&x4_, XLDS((R(4)+0x74ull), 4));
    XSTS((R(4)+0x1e0ull), x6_, 16);
    x6_ = XLDS((R(5)+0x20ull), 4);
    x_SUBSS(&x6_, XLDS((R(4)+0x78ull), 4));
    XSTS((R(4)+0x1d0ull), x7_, 16);
    XSTS((R(4)+0x1c0ull), x8_, 16);
    XSTS((R(4)+0x1b0ull), x9_, 16);
    XSTS((R(4)+0x1a0ull), x10_, 16);
    x10_ = XLDS((R(4)+0x6cull), 4);
    XSTS((R(4)+0x190ull), x11_, 16);
    x3_ = x10_;
    x11_ = XLDS((R(4)+0x68ull), 4);
    XSTS((R(4)+0x180ull), x12_, 16);
    x8_ = x11_;
    x12_ = XLDS((R(4)+0x64ull), 4);
    x_XORPS(&x8_, x0_);
    x7_ = x12_;
    x_MULSS(&x3_, x10_);
    x_XORPS(&x7_, x0_);
    XSTS((R(4)+0x170ull), x13_, 16);
    x13_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x8_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    XSTS((R(4)+0x160ull), x14_, 16);
    x9_ = x7_;
    XSTS((R(4)+0x150ull), x15_, 16);
    x14_ = x8_;
    x15_ = x13_;
    XSTS((R(5)+0xffffffffffffffe4ull), x7_, 4);
    x_XORPS(&x15_, x0_);
    XSTS((R(5)+0xffffffffffffffe8ull), x8_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x2_ = x15_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x4_);
    XSTS((R(5)+0xffffffffffffffe0ull), x15_, 4);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x14_, x5_);
    x_MULSS(&x2_, x5_);
    XSTS((R(5)+0xffffffffffffffecull), x10_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x9_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x15_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x8_, x2_);
    x0_ = x15_;
    x_MULSS(&x15_, x4_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x9_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, x5_);
    x_SUBSS(&x14_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x3_;
    x_MULSS(&x3_, x6_);
    x_SUBSS(&x15_, x7_);
    XSTS((R(5)), x9_, 4);
    x_MULSS(&x14_, x10_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x15_, x10_);
    x_ADDSS(&x14_, x0_);
    x_ADDSS(&x15_, x3_);
    x_ADDSS(&x14_, x1_);
    x_ADDSS(&x15_, x8_);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(4) -= 8; STS64(R(4), 0x18ea8c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x11_;
    x2_ = x11_;
    x_ADDSS(&x1_, x11_);
    x5_ = x13_;
    x_ADDSS(&x5_, x13_);
    x3_ = x12_;
    x0_ = XLD((R(0)+0x4ull), 4);
    x4_ = x10_;
    x8_ = XLD((R(0)), 4);
    x6_ = x12_;
    x7_ = XLD((R(0)+0xcull), 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x0_ = x12_;
    x_ADDSS(&x0_, x12_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x5_);
    XSTS((R(5)+0xffffffffffffffb0ull), x8_, 4);
    x8_ = x11_;
    x_MULSS(&x8_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x5_);
    XSTS((R(5)+0x130ull), x8_, 4);
    x8_ = x10_;
    x_MULSS(&x8_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0xffffffffffffffacull), x7_, 4);
    x_SUBSS(&x1_, x6_);
    x7_ = x0_;
    XSTS((R(5)+0xffffffffffffffa8ull), x3_, 4);
    XSTS((R(5)+0x118ull), x8_, 4);
    x3_ = x11_;
    x_MULSS(&x3_, x5_);
    x_SUBSS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffffbcull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_ADDSS(&x7_, x1_);
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x5_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x7_, 4);
    x7_ = x3_;
    x_SUBSS(&x5_, x0_);
    XSTS((R(5)+0xffffffffffffffa8ull), x1_, 4);
    x_SUBSS(&x7_, x8_);
    XSTS((R(5)+0xffffffffffffff8cull), x1_, 4);
    x8_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x8_, 4);
    x8_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x0_ = x5_;
    XSTS((R(5)+0xffffffffffffff84ull), x8_, 4);
    x_SUBSS(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffffb8ull), x7_, 4);
    x2_ = XLDS((R(5)+0x130ull), 4);
    x_SUBSS(&x5_, x6_);
    XSTS((R(5)+0xffffffffffffff88ull), x7_, 4);
    x7_ = x2_;
    x_ADDSS(&x7_, x4_);
    x_SUBSS(&x2_, x4_);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLDS((R(5)+0x118ull), 4);
    x_ADDSS(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffc8ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x5_, 4);
    x5_ = XLDS((R(5)+0xcull), 4);
    XSTS((R(5)+0xffffffffffffffdcull), x7_, 4);
    x4_ = x5_;
    XSTS((R(5)+0xffffffffffffff94ull), x7_, 4);
    XSTS((R(5)+0x118ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLDS((R(5)+0x8ull), 4);
    x_ADDSS(&x0_, x0_);
    XSTS((R(5)+0x130ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff9cull), x2_, 4);
    { uint64_t a_ = LD8((R(6)+0x1ddull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_ADDSS(&x4_, x5_);
    x8_ = XLDS((R(5)+0x10ull), 4);
    x3_ = x5_;
    x6_ = XLDS((R(5)+0x14ull), 4);
    x2_ = x8_;
    x7_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x_ADDSS(&x2_, x8_);
    x1_ = x8_;
    x_MULSS(&x5_, x0_);
    x_MULSS(&x8_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, x2_);
    x_MULSS(&x1_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x6_, x5_);
    x_MULSS(&x3_, x4_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x2_, x3_);
    XSTS((R(5)+0xffffffffffffffd4ull), x6_, 4);
    x_SUBSS(&x8_, x0_);
    x_SUBSS(&x2_, x1_);
    XSTS((R(5)+0xffffffffffffffd8ull), x8_, 4);
    x8_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    XSTS((R(5)+0xffffffffffffffccull), x2_, 4);
    if (CC_E(&F)) { goto L_18eac57; }
    goto L_18eaabe;
L_18eaabe:
    R(0) = (uint32_t)(LD32((R(6)+0x1c8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18eac57; }
    goto L_18eaacf;
L_18eaacf:
    R(2) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x143b6ecull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x18eaae2ull: goto L_18eaae2;
    case 0x18eab06ull: goto L_18eab06;
    case 0x18eab2aull: goto L_18eab2a;
    case 0x18eab4eull: goto L_18eab4e;
    case 0x18eab8eull: goto L_18eab8e;
    case 0x18eaba7ull: goto L_18eaba7;
    case 0x18eabe4ull: goto L_18eabe4;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_18eaae2:
    R(9) = (R(6)+0x80ull);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(1) = R(14);
    R(2) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x18eab01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f72d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18eac3b;
L_18eab06:
    R(9) = (R(6)+0x9cull);
    XSTS((R(4)+0x20ull), x14_, 4);
    R(8) = (R(5)+0xffffffffffffff8cull);
    R(1) = R(14);
    R(2) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x18eab25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f72d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18eac3b;
L_18eab2a:
    R(9) = (R(6)+0xb8ull);
    XSTS((R(4)+0x20ull), x15_, 4);
    R(8) = (R(5)+0xffffffffffffff98ull);
    R(1) = R(14);
    R(2) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x18eab49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f72d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18eac3b;
L_18eab4e:
    R(0) = (R(6)+0x9cull);
    XSTS((R(4)+0x38ull), x14_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff8cull);
    goto L_18eab65;
L_18eab65:
    STS64((R(4)+0x28ull), R(0));
    R(9) = (R(6)+0x80ull);
    R(8) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(2) = (R(4)+0x70ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18eab89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f7410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18eac3b;
L_18eab8e:
    R(0) = (R(6)+0xb8ull);
    XSTS((R(4)+0x38ull), x15_, 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffff98ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18eaba5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18eab65;
L_18eaba7:
    XSTS((R(4)+0x38ull), x15_, 4);
    R(0) = (R(6)+0xb8ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(6)+0x9cull);
    R(0) = (R(5)+0xffffffffffffff98ull);
    R(1) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(5)+0xffffffffffffff8cull);
    R(2) = (R(4)+0x70ull);
    XSTS((R(4)+0x20ull), x14_, 4);
    R(4) -= 8; STS64(R(4), 0x18eabe2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f7410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18eac3b;
L_18eabe4:
    XSTS((R(4)+0x50ull), x15_, 4);
    R(0) = (R(6)+0xb8ull);
    STS64((R(4)+0x48ull), R(0));
    R(1) = (R(6)+0x9cull);
    R(0) = (R(5)+0xffffffffffffff98ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = (R(6)+0x80ull);
    XSTS((R(4)+0x38ull), x14_, 4);
    R(0) = (R(5)+0xffffffffffffff8cull);
    STS64((R(4)+0x30ull), R(1));
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(4)+0x70ull);
    R(1) = R(14);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x18eac3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f6c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18eac3b;
L_18eac3b:
    x10_ = XLDS((R(4)+0x6cull), 4);
    x11_ = XLDS((R(4)+0x68ull), 4);
    x12_ = XLDS((R(4)+0x64ull), 4);
    x13_ = XLDS((R(4)+0x60ull), 4);
    goto L_18eac57;
L_18eac57:
    { uint64_t a_ = LD8((R(6)+0x1dcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = (uint32_t)(0x1ull);
    x_XORPS(&x9_, x9_);
    if (CC_E(&F)) { goto L_18ead6a; }
    goto L_18eac6d;
L_18eac6d:
    R(1) = (uint32_t)(LD32((R(6)+0x1c8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x4_ = x9_;
    x3_ = x9_;
    x5_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eaca3; }
    goto L_18eac88;
L_18eac88:
    x5_ = XLDS((R(5)), 4);
    x4_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    x3_ = x5_;
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x_MULSS(&x4_, x5_);
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    goto L_18eaca3;
L_18eaca3:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eacd0; }
    goto L_18eaca9;
L_18eaca9:
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x14_, XLDS((R(5)+0xffffffffffffffdcull), 4));
    x_ADDSS(&x4_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x5_, x14_);
    goto L_18eacd0;
L_18eacd0:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ead05; }
    goto L_18eacd6;
L_18eacd6:
    x2_ = XLDS((R(5)+0x118ull), 4);
    x1_ = x15_;
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x_MULSS(&x1_, XLDS((R(5)+0x130ull), 4));
    x_MULSS(&x2_, x15_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x5_, x0_);
    goto L_18ead05;
L_18ead05:
    x_MULSS(&x3_, x3_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x3_, x5_);
    x_SQRTSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x1d0ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_18ead6a; }
    goto L_18ead29;
L_18ead29:
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x7cull), 4)).f[0]);
    R(0) = (uint32_t)(0xff0000ull);
    R(8) = (R(5)+0x18ull);
    R(9) = (uint32_t)(0xff00ull);
    R(2) = (R(4)+0x70ull);
    R(1) = R(14);
    if (CC_A(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(0) = LD64((R(14)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18ead4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x10_ = XLDS((R(4)+0x6cull), 4);
    x11_ = XLDS((R(4)+0x68ull), 4);
    x12_ = XLDS((R(4)+0x64ull), 4);
    x13_ = XLDS((R(4)+0x60ull), 4);
    goto L_18ead6a;
L_18ead6a:
    rt_ucomi(&F, x8_.f[0], (x9_).f[0]);
    R(0) = (R(5)+0xfffffffffffffff0ull);
    if (CC_E(&F)) { goto L_18eadc8; }
    goto L_18ead74;
L_18ead74:
    x2_ = XLDS(0x1f6db88ull, 4);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x1_ = x8_;
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x9_);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, x2_);
    XSTS((R(5)+0xfffffffffffffffcull), x0_, 4);
    goto L_18eadd3;
L_18eadc8:
    x0_ = XLDS(0x1f6f840ull, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    goto L_18eadd3;
L_18eadd3:
    { uint64_t a_ = LD8((R(6)+0x1c8ull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x0_ = XLDS(0x1f70010ull, 4);
    x6_ = XLD((R(0)+0xcull), 4);
    x14_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x5_ = x6_;
    x15_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    x7_ = XLD((R(0)+0x4ull), 4);
    x1_ = x15_;
    x2_ = XLD((R(0)), 4);
    x3_ = x7_;
    x4_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x3_, x0_);
    x_XORPS(&x2_, x0_);
    x_MULSS(&x5_, x8_);
    x_XORPS(&x4_, x0_);
    x_MULSS(&x15_, x6_);
    x0_ = x14_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, x0_);
    x_ADDSS(&x5_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x5_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x15_, x0_);
    XSTS((R(5)+0xffffffffffffffe0ull), x5_, 4);
    x0_ = x8_;
    x8_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x15_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x15_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x4_);
    x14_ = x6_;
    x_MULSS(&x14_, XLDS((R(5)+0xffffffffffffffacull), 4));
    x_ADDSS(&x8_, x0_);
    XSTS((R(5)+0xffffffffffffffe4ull), x15_, 4);
    x_ADDSS(&x8_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    x0_ = x1_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x8_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x14_, x0_);
    XSTS((R(5)+0xffffffffffffffb8ull), x8_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x_MULSS(&x0_, x4_);
    XSTS((R(5)+0xffffffffffffffe8ull), x8_, 4);
    x_SUBSS(&x14_, x1_);
    x_SUBSS(&x14_, x0_);
    XSTS((R(5)+0xffffffffffffffecull), x14_, 4);
    if (CC_E(&F)) { goto L_18eaff0; }
    goto L_18eaeee;
L_18eaeee:
    x10_ = XLD((R(0)), 4);
    x_XORPS(&x1_, x1_);
    x_MULSS(&x7_, x7_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x7_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x7_, x0_);
    x_SQRTSS(&x1_, x7_);
    x7_ = XLDS(0x1f6db88ull, 4);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_E(&F)) { goto L_18eaf41; }
    goto L_18eaf31;
L_18eaf31:
    x0_ = x7_;
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x6_, x0_);
    goto L_18eaf41;
L_18eaf41:
    x_MAXSS(&x6_, XLDS(0x1f6e1d0ull, 4));
    x_MINSS(&x6_, x7_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x18eaf55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd93c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x10_.f[0], (x9_).f[0]);
    x1_ = x0_;
    x_MULSS(&x1_, XLDS(0x1f6dca8ull, 4));
    if (CC_AE(&F)) { goto L_18eaf6d; }
    goto L_18eaf66;
L_18eaf66:
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    goto L_18eaf6d;
L_18eaf6d:
    rt_ucomi(&F, x9_.f[0], (XLD((R(6)+0xe0ull), 4)).f[0]);
    x4_ = XLD((R(6)+0xecull), 4);
    x3_ = XLD((R(6)+0xe8ull), 4);
    x2_ = XLD((R(6)+0xe4ull), 4);
    if (CC_B(&F)) { goto L_18eaf99; }
    goto L_18eaf8f;
L_18eaf8f:
    rt_ucomi(&F, x9_.f[0], (XLD((R(6)+0xdcull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18eaf9d; }
    goto L_18eaf99;
L_18eaf99:
    x2_ = x9_;
    goto L_18eaf9d;
L_18eaf9d:
    R(8) = LD64((R(14)));
    R(2) = (R(4)+0x60ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x0_ = x2_;
    x_ADDSS(&x0_, x4_);
    R(1) = R(14);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x0_ = x3_;
    x_SUBSS(&x0_, x2_);
    x2_ = x4_;
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x18eafd2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x10_ = XLDS((R(4)+0x6cull), 4);
    x11_ = XLDS((R(4)+0x68ull), 4);
    x12_ = XLDS((R(4)+0x64ull), 4);
    x13_ = XLDS((R(4)+0x60ull), 4);
    goto L_18eaff8;
L_18eaff0:
    x7_ = XLDS(0x1f6db88ull, 4);
    goto L_18eaff8;
L_18eaff8:
    R(0) = (uint32_t)(LD32((R(6)+0x1c8ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_E(&F)) { goto L_18eb128; }
    goto L_18eb010;
L_18eb010:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eb128; }
    goto L_18eb018;
L_18eb018:
    { uint64_t a_ = LD8((R(6)+0x1deull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eb10c; }
    goto L_18eb025;
L_18eb025:
    x_ADDSS(&x14_, x7_);
    STS64((R(4)+0x210ull), R(7));
    x0_ = x15_;
    x1_ = x14_;
    R(4) -= 8; STS64(R(4), 0x18eb03full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x1_ = x14_;
    x_MULSS(&x7_, XLDS(0x1f6de40ull, 4));
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x18eb057ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x9_.f[0], (XLD((R(6)+0xfcull), 4)).f[0]);
    x2_ = x0_;
    x_MULSS(&x2_, XLDS(0x1f6de40ull, 4));
    if (CC_B(&F)) { goto L_18eb07f; }
    goto L_18eb06c;
L_18eb06c:
    rt_ucomi(&F, x9_.f[0], (XLD((R(6)+0xf8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18eb07f; }
    goto L_18eb076;
L_18eb076:
    x9_ = XLD((R(6)+0x100ull), 4);
    goto L_18eb07f;
L_18eb07f:
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x1_ = XLD((R(6)+0x104ull), 4);
    x_ADDSS(&x2_, x9_);
    x_ANDPS(&x7_, XLDS(0x1f6ffe0ull, 16));
    x8_ = XLD((R(6)+0x108ull), 4);
    x_ADDSS(&x7_, x9_);
    R(7) = LD64((R(14)));
    x_DIVSS(&x2_, x8_);
    x_DIVSS(&x7_, x1_);
    x_MULSS(&x1_, XLDS(0x1f6da20ull, 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x7_, x7_);
    x0_ = x1_;
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6db88ull, 4)).f[0]);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(4) -= 8; STS64(R(4), 0x18eb0daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x8_, XLDS(0x1f6da20ull, 4));
    x7_ = x0_;
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x18eb0efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x0_;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(3));
    x3_ = x7_;
    R(2) = (R(4)+0x60ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0x20ull)); R(4) -= 8; STS64(R(4), 0x18eb104ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(7) = LDS64((R(4)+0x210ull));
    goto L_18eb10c;
L_18eb10c:
    { uint64_t a_ = LD8((R(6)+0x1dfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eb67e; }
    goto L_18eb119;
L_18eb119:
    STS8((R(4)+0x28ull), 0x1ull);
    STS8((R(4)+0x20ull), 0x1ull);
    goto L_18eb414;
L_18eb128:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eb67e; }
    goto L_18eb130;
L_18eb130:
    x2_ = XLDS(0x1f6daf4ull, 4);
    x1_ = XLDS(0x1d2c108ull, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    x0_ = x1_;
    x_MULSS(&x0_, x9_);
    STS64((R(5)+0xffffffffffffff90ull), 0x0ull);
    XSTS((R(5)+0xffffffffffffff8cull), x2_, 4);
    XSTS((R(5)+0x2cull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    STS32((R(5)+0xffffffffffffff98ull), 0x0ull);
    XSTS((R(5)+0x34ull), x2_, 4);
    STS64((R(5)+0x38ull), 0x0ull);
    XSTS((R(5)+0x28ull), x0_, 4);
    XSTS((R(5)+0x30ull), x0_, 4);
    STS32((R(5)+0x40ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eb3f5; }
    goto L_18eb19e;
L_18eb19e:
    { uint64_t a_ = LD8((R(6)+0x1c4ull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eb2d7; }
    goto L_18eb1ab;
L_18eb1ab:
    { uint64_t a_ = LD8((R(6)+0x1dfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eb1c2; }
    goto L_18eb1b4;
L_18eb1b4:
    STS8((R(4)+0x28ull), 0x0ull);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(3));
    goto L_18eb414;
L_18eb1c2:
    x6_ = XLDS((R(4)+0x70ull), 4);
    R(8) = (R(5)+0xffffffffffffff80ull);
    x2_ = x12_;
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x_MULSS(&x2_, x9_);
    R(1) = (R(4)+0x60ull);
    x8_ = x13_;
    x7_ = x11_;
    x_MULSS(&x8_, x9_);
    x3_ = x10_;
    x_MULSS(&x7_, x9_);
    x0_ = x2_;
    x1_ = x8_;
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x1_, x2_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x7_);
    x_MULSS(&x3_, x9_);
    x_SUBSS(&x7_, x8_);
    x_SUBSS(&x8_, x2_);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x0_, x13_);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x12_, x1_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x11_, x1_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x7_, x12_);
    x_ADDSS(&x8_, x11_);
    x_ADDSS(&x7_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x8_, XLDS((R(4)+0x78ull), 4));
    R(4) -= 8; STS64(R(4), 0x18eb273ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = x15_;
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = R(6);
    R(1) = R(14);
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(6)+0x104ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x14_, 4);
    XSTS((R(5)+0xffffffffffffff8cull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x18eb2d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f6ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18eb67e;
L_18eb2d7:
    { uint64_t a_ = LD8((R(6)+0x1dfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18eb67e; }
    goto L_18eb2e4;
L_18eb2e4:
    x6_ = XLDS((R(4)+0x70ull), 4);
    R(8) = (R(5)+0x28ull);
    x2_ = x12_;
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x_MULSS(&x2_, x9_);
    R(1) = (R(4)+0x60ull);
    x8_ = x13_;
    x7_ = x11_;
    x_MULSS(&x8_, x9_);
    x3_ = x10_;
    x_MULSS(&x7_, x9_);
    x0_ = x2_;
    x1_ = x8_;
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x1_, x2_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x7_);
    x_MULSS(&x3_, x9_);
    x_SUBSS(&x7_, x8_);
    x_SUBSS(&x8_, x2_);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x0_, x13_);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x12_, x1_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x11_, x1_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x7_, x12_);
    x_ADDSS(&x8_, x11_);
    x_ADDSS(&x7_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x8_, XLDS((R(4)+0x78ull), 4));
    R(4) -= 8; STS64(R(4), 0x18eb395ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLDS((R(5)+0x118ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffccull), 4));
    XSTS((R(5)+0xffffffffffffff8cull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x_MULSS(&x1_, XLDS((R(5)+0x130ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffd8ull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(6)+0x104ull), 4);
    goto L_18eb656;
L_18eb3f5:
    { uint64_t a_ = LD8((R(6)+0x1c4ull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eb543; }
    goto L_18eb402;
L_18eb402:
    { uint64_t a_ = LD8((R(6)+0x1dfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eb42d; }
    goto L_18eb40b;
L_18eb40b:
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(3));
    STS8((R(4)+0x20ull), 0x0ull);
    goto L_18eb414;
L_18eb414:
    R(9) = (R(5)+0xffffffffffffffe0ull);
    R(2) = R(6);
    R(8) = (R(4)+0x60ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18eb428ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ef300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18eb67e;
L_18eb42d:
    x6_ = XLDS((R(4)+0x70ull), 4);
    R(8) = (R(5)+0x28ull);
    x2_ = x12_;
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x_MULSS(&x2_, x9_);
    R(1) = (R(4)+0x60ull);
    x8_ = x13_;
    x7_ = x11_;
    x_MULSS(&x8_, x9_);
    x3_ = x10_;
    x_MULSS(&x7_, x9_);
    x0_ = x2_;
    x1_ = x8_;
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x1_, x2_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x7_);
    x_MULSS(&x3_, x9_);
    x_SUBSS(&x7_, x8_);
    x_SUBSS(&x8_, x2_);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x0_, x13_);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x12_, x1_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x11_, x1_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x7_, x12_);
    x_ADDSS(&x8_, x11_);
    x_ADDSS(&x7_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x8_, XLDS((R(4)+0x78ull), 4));
    R(4) -= 8; STS64(R(4), 0x18eb4deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(2) = R(6);
    R(1) = R(14);
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLD((R(6)+0x108ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x14_, 4);
    XSTS((R(5)+0xffffffffffffff8cull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x18eb53eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f6ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18eb67e;
L_18eb543:
    { uint64_t a_ = LD8((R(6)+0x1dfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18eb67e; }
    goto L_18eb550;
L_18eb550:
    x6_ = XLDS((R(4)+0x70ull), 4);
    R(8) = (R(5)+0xffffffffffffff80ull);
    x2_ = x12_;
    R(2) = (R(5)+0xfffffffffffffff0ull);
    x_MULSS(&x2_, x9_);
    R(1) = (R(4)+0x60ull);
    x8_ = x13_;
    x7_ = x11_;
    x_MULSS(&x8_, x9_);
    x3_ = x10_;
    x_MULSS(&x7_, x9_);
    x0_ = x2_;
    x1_ = x8_;
    x_MULSS(&x3_, x10_);
    x_SUBSS(&x0_, x7_);
    x_ADDSS(&x1_, x2_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x1_, x7_);
    x_MULSS(&x3_, x9_);
    x_SUBSS(&x7_, x8_);
    x_SUBSS(&x8_, x2_);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x13_, x1_);
    x_MULSS(&x7_, x10_);
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x0_, x13_);
    x_ADDSS(&x7_, x3_);
    x_MULSS(&x12_, x1_);
    x_ADDSS(&x8_, x3_);
    x_MULSS(&x11_, x1_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x7_, x12_);
    x_ADDSS(&x8_, x11_);
    x_ADDSS(&x7_, XLDS((R(4)+0x74ull), 4));
    x_ADDSS(&x8_, XLDS((R(4)+0x78ull), 4));
    R(4) -= 8; STS64(R(4), 0x18eb601ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffdcull), 4));
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x1_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x1_ = XLD((R(0)+0xcull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffd4ull), 4));
    XSTS((R(5)+0xffffffffffffff8cull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffccull), 4));
    x_ADDSS(&x1_, x0_);
    x0_ = XLD((R(6)+0x108ull), 4);
    x_ADDSS(&x1_, x2_);
    goto L_18eb656;
L_18eb656:
    x3_ = x1_;
    XSTS((R(4)+0x20ull), x0_, 4);
    R(8) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(5)+0xffffffffffffff90ull), x6_, 4);
    R(2) = R(6);
    XSTS((R(5)+0xffffffffffffff94ull), x7_, 4);
    R(1) = R(14);
    XSTS((R(5)+0xffffffffffffff98ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x18eb67eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f7230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18eb67e;
L_18eb67e:
    x14_ = XLDS((R(4)+0x160ull), 16);
    x13_ = XLDS((R(4)+0x170ull), 16);
    x12_ = XLDS((R(4)+0x180ull), 16);
    x11_ = XLDS((R(4)+0x190ull), 16);
    x10_ = XLDS((R(4)+0x1a0ull), 16);
    x9_ = XLDS((R(4)+0x1b0ull), 16);
    x8_ = XLDS((R(4)+0x1c0ull), 16);
    x7_ = XLDS((R(4)+0x1d0ull), 16);
    x6_ = XLDS((R(4)+0x1e0ull), 16);
    x15_ = XLDS((R(4)+0x150ull), 16);
    goto L_18eb6d6;
L_18eb6d6:
    R(3) = LDS64((R(4)+0x220ull));
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18eb710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x14_ = c->x[14], x15_ = c->x[15];
L_18eb710:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LDS32((R(4)+0x148ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(5) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x14_, 16);
    R(0) = (uint32_t)(LD16((R(8))));
    ST16((R(1)+0x8ull), (uint64_t)(uint16_t)R(2));
    ST16((R(1)+0xaull), (uint64_t)(uint16_t)R(0));
    R(0) = 0x1d2b388ull;
    ST64((R(1)), R(0));
    R(0) = 0x1d2b548ull;
    ST64((R(1)+0x18ull), R(0));
    XSTS((R(4)+0x70ull), x15_, 16);
    ST64((R(1)+0x20ull), R(14));
    ST64((R(1)+0x60ull), R(14));
    ST64((R(1)+0x10ull), R(14));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eb7c7; }
    goto L_18eb79d;
L_18eb79d:
    R(4) -= 8; STS64(R(4), 0x18eb7a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d2c060ull;
    STS32((R(4)+0x20ull), 0x1c7ull);
    R(8) = 0x1d26c78ull;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18eb7c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(14) = R(0);
    goto L_18eb7c7;
L_18eb7c7:
    R(3) = LDS64((R(4)+0x130ull));
    R(2) = (R(4)+0x50ull);
    R(7) = LDS64((R(4)+0x140ull));
    R(8) = R(5);
    x7_ = XLDS(0x1f6db88ull, 4);
    R(1) = R(6);
    x6_ = XLD((R(3)+0x4ull), 4);
    x3_ = XLD((R(3)), 4);
    x0_ = x6_;
    x4_ = XLD((R(3)+0x8ull), 4);
    x2_ = x3_;
    x5_ = XLD((R(3)+0xcull), 4);
    x1_ = x4_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_SQRTSS(&x1_, x2_);
    x2_ = XLD((R(3)+0x18ull), 4);
    x_DIVSS(&x0_, x1_);
    x1_ = XLD((R(3)+0x14ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = XLD((R(3)+0x10ull), 4);
    XST((R(6)+0x28ull), x3_, 4);
    XST((R(6)+0x2cull), x6_, 4);
    XST((R(6)+0x30ull), x4_, 4);
    XST((R(6)+0x34ull), x5_, 4);
    XST((R(6)+0x38ull), x0_, 4);
    XST((R(6)+0x40ull), x2_, 4);
    XST((R(6)+0x3cull), x1_, 4);
    x6_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(7)), 4);
    x0_ = x6_;
    x4_ = XLD((R(7)+0x8ull), 4);
    x2_ = x3_;
    x5_ = XLD((R(7)+0xcull), 4);
    x1_ = x4_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(7)+0x14ull), 4);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLD((R(7)+0x18ull), 4);
    x_DIVSS(&x7_, x0_);
    x0_ = XLD((R(7)+0x10ull), 4);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x4_, x7_);
    XST((R(6)+0x44ull), x3_, 4);
    x_MULSS(&x5_, x7_);
    XST((R(6)+0x4cull), x4_, 4);
    x_MULSS(&x6_, x7_);
    XST((R(6)+0x50ull), x5_, 4);
    XST((R(6)+0x48ull), x6_, 4);
    XST((R(6)+0x54ull), x0_, 4);
    XST((R(6)+0x58ull), x1_, 4);
    XST((R(6)+0x5cull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x18eb902ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_18efbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS(0x1f70010ull, 4);
    x12_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x12_, x15_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x10_, x15_);
    XSTS((R(4)+0x30ull), x12_, 4);
    x_XORPS(&x11_, x15_);
    XSTS((R(4)+0x34ull), x10_, 4);
    x9_ = XLD((R(0)+0xcull), 4);
    R(2) = (R(4)+0x40ull);
    x14_ = XLDS(0x1f6dca8ull, 4);
    R(1) = (R(4)+0x30ull);
    x5_ = XLD((R(3)+0x10ull), 4);
    x0_ = x12_;
    x4_ = XLD((R(3)+0x14ull), 4);
    x3_ = x9_;
    x_SUBSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0x14ull), 4));
    x8_ = XLD((R(3)+0x18ull), 4);
    x1_ = x11_;
    x_SUBSS(&x8_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, x9_);
    x2_ = x10_;
    R(8) = R(3);
    x_MULSS(&x5_, x14_);
    x7_ = x10_;
    x_MULSS(&x4_, x14_);
    x6_ = x11_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x8_, x14_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x7_, x8_);
    x0_ = x11_;
    XSTS((R(4)+0x38ull), x11_, 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x3cull), x9_, 4);
    x1_ = x12_;
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x10_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x11_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x18eba50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(4)+0x138ull));
    R(2) = (R(4)+0x50ull);
    R(1) = R(6);
    x0_ = XLD((R(0)), 16);
    XST((R(14)+0x10ull), x0_, 16);
    XST((R(14)+0x20ull), x7_, 4);
    XST((R(14)+0x24ull), x6_, 4);
    XST((R(14)+0x28ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x18eba7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_18efbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(7)+0x10ull), 4);
    x12_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x12_, x15_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x10_, x15_);
    x9_ = XLD((R(0)+0xcull), 4);
    x_XORPS(&x11_, x15_);
    XSTS((R(4)+0x30ull), x12_, 4);
    XSTS((R(4)+0x34ull), x10_, 4);
    XSTS((R(4)+0x38ull), x11_, 4);
    XSTS((R(4)+0x3cull), x9_, 4);
    x4_ = XLD((R(7)+0x14ull), 4);
    R(2) = (R(4)+0x40ull);
    x_SUBSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x5_, XLD((R(0)+0x10ull), 4));
    x8_ = XLD((R(7)+0x18ull), 4);
    R(1) = (R(4)+0x30ull);
    x_SUBSS(&x8_, XLD((R(0)+0x18ull), 4));
    x0_ = x12_;
    x3_ = x9_;
    x_MULSS(&x4_, x14_);
    x1_ = x11_;
    R(8) = R(7);
    x_MULSS(&x5_, x14_);
    x2_ = x10_;
    x_MULSS(&x3_, x9_);
    x7_ = x10_;
    x_MULSS(&x8_, x14_);
    x6_ = x11_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x12_;
    x_MULSS(&x7_, x9_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x11_, x2_);
    x0_ = x12_;
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x10_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x11_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x18ebbbbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    x0_ = XLD((R(0)), 16);
    R(7) = LD64((R(11)+0x28ull));
    R(0) = R(6);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(14)+0x2cull), x0_, 16);
    XST((R(14)+0x3cull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(14)+0x40ull), x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(14)+0x44ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    ST32((R(14)), 0x3f800000ull);
    ST32((R(14)+0x4ull), 0x3f800000ull);
    ST32((R(14)+0x8ull), 0x3f800000ull);
    ST32((R(14)+0xcull), 0x3f800000ull);
    ST64((R(6)+0x68ull), R(14));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18ebc50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x14_ = c->x[14], x15_ = c->x[15];
L_18ebc50:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LDS32((R(4)+0x148ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(5) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x14_, 16);
    R(0) = (uint32_t)(LD16((R(8))));
    ST16((R(1)+0x8ull), (uint64_t)(uint16_t)R(2));
    ST16((R(1)+0xaull), (uint64_t)(uint16_t)R(0));
    R(0) = 0x1d2b860ull;
    ST64((R(1)), R(0));
    R(0) = 0x1d2b9e0ull;
    ST64((R(1)+0x18ull), R(0));
    XSTS((R(4)+0x70ull), x15_, 16);
    ST64((R(1)+0x20ull), R(14));
    ST64((R(1)+0x60ull), R(14));
    ST64((R(1)+0x10ull), R(14));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ebd07; }
    goto L_18ebcdd;
L_18ebcdd:
    R(4) -= 8; STS64(R(4), 0x18ebce2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d2c060ull;
    STS32((R(4)+0x20ull), 0x1c7ull);
    R(8) = 0x1d26c78ull;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ebd04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(14) = R(0);
    goto L_18ebd07;
L_18ebd07:
    R(3) = LDS64((R(4)+0x130ull));
    R(2) = (R(4)+0x50ull);
    R(7) = LDS64((R(4)+0x140ull));
    R(8) = R(5);
    x7_ = XLDS(0x1f6db88ull, 4);
    R(1) = R(6);
    x6_ = XLD((R(3)+0x4ull), 4);
    x3_ = XLD((R(3)), 4);
    x0_ = x6_;
    x4_ = XLD((R(3)+0x8ull), 4);
    x2_ = x3_;
    x5_ = XLD((R(3)+0xcull), 4);
    x1_ = x4_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_SQRTSS(&x1_, x2_);
    x2_ = XLD((R(3)+0x18ull), 4);
    x_DIVSS(&x0_, x1_);
    x1_ = XLD((R(3)+0x14ull), 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x0_ = XLD((R(3)+0x10ull), 4);
    XST((R(6)+0x28ull), x3_, 4);
    XST((R(6)+0x2cull), x6_, 4);
    XST((R(6)+0x30ull), x4_, 4);
    XST((R(6)+0x34ull), x5_, 4);
    XST((R(6)+0x38ull), x0_, 4);
    XST((R(6)+0x40ull), x2_, 4);
    XST((R(6)+0x3cull), x1_, 4);
    x6_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(7)), 4);
    x0_ = x6_;
    x4_ = XLD((R(7)+0x8ull), 4);
    x2_ = x3_;
    x5_ = XLD((R(7)+0xcull), 4);
    x1_ = x4_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(7)+0x14ull), 4);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    x2_ = XLD((R(7)+0x18ull), 4);
    x_DIVSS(&x7_, x0_);
    x0_ = XLD((R(7)+0x10ull), 4);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x4_, x7_);
    XST((R(6)+0x44ull), x3_, 4);
    x_MULSS(&x5_, x7_);
    XST((R(6)+0x4cull), x4_, 4);
    x_MULSS(&x6_, x7_);
    XST((R(6)+0x50ull), x5_, 4);
    XST((R(6)+0x48ull), x6_, 4);
    XST((R(6)+0x54ull), x0_, 4);
    XST((R(6)+0x58ull), x1_, 4);
    XST((R(6)+0x5cull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x18ebe42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_18efbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS(0x1f70010ull, 4);
    x12_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x12_, x15_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x10_, x15_);
    XSTS((R(4)+0x30ull), x12_, 4);
    x_XORPS(&x11_, x15_);
    XSTS((R(4)+0x34ull), x10_, 4);
    x9_ = XLD((R(0)+0xcull), 4);
    R(2) = (R(4)+0x40ull);
    x14_ = XLDS(0x1f6dca8ull, 4);
    R(1) = (R(4)+0x30ull);
    x5_ = XLD((R(3)+0x10ull), 4);
    x0_ = x12_;
    x4_ = XLD((R(3)+0x14ull), 4);
    x3_ = x9_;
    x_SUBSS(&x5_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(0)+0x14ull), 4));
    x8_ = XLD((R(3)+0x18ull), 4);
    x1_ = x11_;
    x_SUBSS(&x8_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x3_, x9_);
    x2_ = x10_;
    R(8) = R(3);
    x_MULSS(&x5_, x14_);
    x7_ = x10_;
    x_MULSS(&x4_, x14_);
    x6_ = x11_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x8_, x14_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x7_, x8_);
    x0_ = x11_;
    XSTS((R(4)+0x38ull), x11_, 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x3cull), x9_, 4);
    x1_ = x12_;
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x10_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x11_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x18ebf90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(4)+0x138ull));
    R(2) = (R(4)+0x50ull);
    R(1) = R(6);
    x0_ = XLD((R(0)), 16);
    XST((R(14)+0x10ull), x0_, 16);
    XST((R(14)+0x20ull), x7_, 4);
    XST((R(14)+0x24ull), x6_, 4);
    XST((R(14)+0x28ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x18ebfbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_18efbb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(7)+0x10ull), 4);
    x12_ = XLD((R(0)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x12_, x15_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x10_, x15_);
    x9_ = XLD((R(0)+0xcull), 4);
    x_XORPS(&x11_, x15_);
    XSTS((R(4)+0x30ull), x12_, 4);
    XSTS((R(4)+0x34ull), x10_, 4);
    XSTS((R(4)+0x38ull), x11_, 4);
    XSTS((R(4)+0x3cull), x9_, 4);
    x4_ = XLD((R(7)+0x14ull), 4);
    R(2) = (R(4)+0x40ull);
    x_SUBSS(&x4_, XLD((R(0)+0x14ull), 4));
    x_SUBSS(&x5_, XLD((R(0)+0x10ull), 4));
    x8_ = XLD((R(7)+0x18ull), 4);
    R(1) = (R(4)+0x30ull);
    x_SUBSS(&x8_, XLD((R(0)+0x18ull), 4));
    x0_ = x12_;
    x3_ = x9_;
    x_MULSS(&x4_, x14_);
    x1_ = x11_;
    R(8) = R(7);
    x_MULSS(&x5_, x14_);
    x2_ = x10_;
    x_MULSS(&x3_, x9_);
    x7_ = x10_;
    x_MULSS(&x8_, x14_);
    x6_ = x11_;
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x6_, x5_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x2_, x4_);
    x_ADDSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x5_);
    x1_ = x12_;
    x_MULSS(&x7_, x9_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x11_, x2_);
    x0_ = x12_;
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x10_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x11_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x18ec0fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    x0_ = XLD((R(0)), 16);
    R(7) = LD64((R(11)+0x28ull));
    R(0) = R(6);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(14)+0x2cull), x0_, 16);
    XST((R(14)+0x3cull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(14)+0x40ull), x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(14)+0x44ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    ST32((R(14)), 0x3f800000ull);
    ST32((R(14)+0x4ull), 0x3f800000ull);
    ST32((R(14)+0x8ull), 0x3f800000ull);
    ST32((R(14)+0xcull), 0x3f800000ull);
    ST64((R(6)+0x68ull), R(14));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18ec190(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_18ec190:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0x3ull);
    R(3) = R(2);
    STS16((R(5)+0x10ull), (uint64_t)(uint16_t)R(0));
    R(2) = (uint32_t)(0x105ull);
    R(0) = 0x1d2b800ull;
    R(7) = R(1);
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x38ull));
    STS32((R(4)+0x38ull), 0x1e0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x30ull));
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(9));
    R(9) = R(8);
    R(8) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18ec1f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_18eb710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(7)+0x68ull));
    R(0) = 0x1d2b598ull;
    x3_ = XLDS(0x1f6dc0cull, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS(0x1d2c10cull, 4);
    x_XORPS(&x4_, x4_);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    x2_ = XLDS(0x1d2c110ull, 16);
    ST64((R(7)), R(0));
    R(0) = 0x1d2b760ull;
    ST64((R(7)+0x18ull), R(0));
    ST8((R(7)+0x70ull), 0x1ull);
    ST64((R(1)+0x50ull), R(2));
    ST64((R(1)+0x58ull), R(2));
    ST64((R(1)+0x60ull), R(2));
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    x_UNPCKLPS(&x1_, x3_);
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffd8ull), R(2));
    STS32((R(5)+0xffffffffffffffd4ull), 0x3f000000ull);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffd8ull), R(2));
    XST((R(1)+0xd4ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffd4ull), 0x3f000000ull);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS32((R(5)+0xffffffffffffffe8ull), 0x3fc90fdbull);
    XST((R(1)+0xe4ull), x1_, 8);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    XST((R(1)+0xf0ull), x0_, 16);
    ST32((R(1)+0xecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    XSTS((R(5)+0xffffffffffffffe4ull), x2_, 16);
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(2));
    x_UNPCKLPS(&x1_, x3_);
    x3_ = XLDS(0x1f6d95cull, 4);
    XST((R(1)+0x100ull), x1_, 8);
    x_PSRLDQ(&x2_, x2_, 12);
    ST32((R(1)+0x108ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffd8ull), R(2));
    STS32((R(5)+0xffffffffffffffd4ull), 0x3f000000ull);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(2));
    XST((R(1)+0x10cull), x0_, 16);
    STS64((R(5)+0xffffffffffffffd8ull), R(2));
    XST((R(1)+0x11cull), x1_, 16);
    STS32((R(5)+0xffffffffffffffe4ull), 0x7eaaaaaaull);
    ST32((R(1)+0x12cull), x2_.q[0]);
    x_XORPS(&x0_, x0_);
    x1_ = XLD((R(3)), 4);
    x2_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(1)+0x68ull), x0_, 16);
    STS32((R(5)+0xffffffffffffffe8ull), 0xfeaaaaaaull);
    x_MULSS(&x1_, x3_);
    x_UNPCKLPS(&x1_, x2_);
    XST((R(1)+0x78ull), x1_, 8);
    x2_ = XLD((R(3)), 4);
    x_MULSS(&x2_, XLDS(0x1f6d8a4ull, 4));
    XST((R(1)+0x1d0ull), x2_, 4);
    x0_ = XLD((R(3)), 4);
    x5_ = x0_;
    x_MULSS(&x5_, x3_);
    x2_ = XLDS(0x1d2c104ull, 4);
    rt_ucomi(&F, x5_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_18ec352; }
    goto L_18ec34b;
L_18ec34b:
    XSTS((R(5)+0xffffffffffffffe0ull), x5_, 4);
    goto L_18ec359;
L_18ec352:
    STS32((R(5)+0xffffffffffffffe0ull), 0x7ea740daull);
    goto L_18ec359;
L_18ec359:
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    x_ADDSS(&x0_, x0_);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    STS32((R(5)+0xffffffffffffffe4ull), 0x7eaaaaaaull);
    STS32((R(5)+0xffffffffffffffe8ull), 0xfeaaaaaaull);
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffd8ull), R(2));
    XST((R(1)+0x80ull), x0_, 16);
    XST((R(1)+0x90ull), x1_, 8);
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_18ec3af; }
    goto L_18ec3a8;
L_18ec3a8:
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 4);
    goto L_18ec3b6;
L_18ec3af:
    STS32((R(5)+0xffffffffffffffe0ull), 0x7ea740daull);
    goto L_18ec3b6;
L_18ec3b6:
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    x_ADDSS(&x0_, x0_);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    STS32((R(5)+0xffffffffffffffe4ull), 0x7eaaaaaaull);
    STS32((R(5)+0xffffffffffffffe8ull), 0xfeaaaaaaull);
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffd8ull), R(2));
    XST((R(1)+0x9cull), x0_, 16);
    XST((R(1)+0xacull), x1_, 8);
    ST32((R(1)+0xb4ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(3)), 4);
    x0_ = x1_;
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_AE(&F)) { goto L_18ec40c; }
    goto L_18ec405;
L_18ec405:
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    goto L_18ec413;
L_18ec40c:
    STS32((R(5)+0xffffffffffffffe0ull), 0x7ea740daull);
    goto L_18ec413;
L_18ec413:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    x_ADDSS(&x1_, x1_);
    R(11) = (R(4)+0x80ull);
    R(3) = LD64((R(11)+0x18ull));
    XSTS((R(5)+0xffffffffffffffd4ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x1_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    XST((R(1)+0xb8ull), x0_, 16);
    XST((R(1)+0xc8ull), x1_, 8);
    x0_ = x4_;
    ST32((R(1)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(7);
    R(7) = LD64((R(11)+0x20ull));
    ST64((R(1)+0x138ull), 0x7f7fffffull);
    x_UNPCKLPS(&x0_, x4_);
    XST((R(1)+0x130ull), x0_, 8);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, x4_);
    XST((R(1)+0x140ull), x0_, 8);
    x0_ = x4_;
    ST64((R(1)+0x148ull), 0x7f7fffffull);
    x_UNPCKLPS(&x0_, x4_);
    XST((R(1)+0x150ull), x0_, 8);
    x0_ = x4_;
    ST64((R(1)+0x158ull), 0x7f7fffffull);
    x_UNPCKLPS(&x0_, x4_);
    XST((R(1)+0x160ull), x0_, 8);
    x0_ = x4_;
    ST64((R(1)+0x168ull), 0x7f7fffffull);
    x_UNPCKLPS(&x0_, x4_);
    XST((R(1)+0x170ull), x0_, 8);
    x0_ = x4_;
    ST64((R(1)+0x178ull), 0x7f7fffffull);
    x_UNPCKLPS(&x0_, x4_);
    XST((R(1)+0x180ull), x0_, 8);
    ST64((R(1)+0x188ull), 0x7f7fffffull);
    ST64((R(1)+0x190ull), R(2));
    ST32((R(1)+0x198ull), (uint64_t)(uint32_t)R(2));
    ST64((R(1)+0x19cull), 0x3f800000ull);
    ST64((R(1)+0x1a4ull), R(2));
    ST64((R(1)+0x1acull), R(2));
    ST64((R(1)+0x1b4ull), R(2));
    ST64((R(1)+0x1bcull), R(2));
    ST32((R(1)+0x1d4ull), 0x501502f9ull);
    ST64((R(1)+0x1d8ull), 0x40490fdbull);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_18ec540(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_18ec540:
    R(0) = (R(1)+0x8ull);
    ST32((R(1)+0x408ull), 0x0ull);
    ST64((R(1)), R(0));
    R(0) = R(1);
    ST32((R(1)+0x40cull), 0x100ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18ec560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_18ec560:
    R(11) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)(0x101ull);
    ST16((R(11)+0x8ull), (uint64_t)(uint16_t)R(0));
    R(3) = R(1);
    R(0) = 0x1d2bc08ull;
    ST64((R(11)+0xffffffffffffffc8ull), R(0));
    R(0) = LDS64((R(4)+0xa8ull));
    STS32((R(4)+0x38ull), 0x90ull);
    ST64((R(11)+0xffffffffffffffb8ull), R(0));
    R(0) = LDS64((R(4)+0xa0ull));
    ST64((R(11)+0xffffffffffffffb0ull), R(0));
    ST64((R(11)+0xffffffffffffffa8ull), R(9));
    R(9) = R(8);
    R(8) = (R(11)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x18ec5b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18ebc50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = LD64((R(3)+0x68ull));
    R(0) = 0x1d2ba30ull;
    x0_ = XLDS(0x1d2c10cull, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLDS(0x1f6da9cull, 4);
    x2_ = XLDS(0x1f6dc0cull, 4);
    ST64((R(3)), R(0));
    R(0) = 0x1d2bbb8ull;
    ST64((R(3)+0x18ull), R(0));
    XSTS((R(4)+0x54ull), x1_, 4);
    x1_ = XLDS(0x1f6d9d0ull, 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x58ull), R(2));
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST32((R(1)+0x78ull), 0x501502f9ull);
    x_UNPCKLPS(&x1_, x2_);
    XST((R(1)+0x5cull), x0_, 16);
    ST32((R(1)+0x7cull), 0x40490fdbull);
    XST((R(1)+0x6cull), x1_, 8);
    ST32((R(1)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    ST32((R(1)+0x54ull), 0x7f7fffffull);
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(2));
    ST32((R(1)+0x58ull), 0x3f800000ull);
    ST16((R(1)+0x80ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_18ec650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18ec650:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = 0x1d2b388ull;
    ST64((R(1)), R(0));
    R(3) = R(1);
    R(0) = 0x1d2b548ull;
    ST64((R(1)+0x18ull), R(0));
    if (CC_E(&F)) { goto L_18ec6a1; }
    goto L_18ec674;
L_18ec674:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(1)+0x68ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec694; }
    goto L_18ec682;
L_18ec682:
    R(4) -= 8; STS64(R(4), 0x18ec687ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ec694ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18ec694;
L_18ec694:
    R(7) = LDS64((R(4)+0x30ull));
    ST64((R(3)+0x68ull), 0x0ull);
    goto L_18ec6a1;
L_18ec6a1:
    R(0) = 0x1d26ef0ull;
    ST64((R(3)+0x18ull), R(0));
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

void F_18ec6c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18ec6c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(1)+0xaull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = 0x1d2b860ull;
    ST64((R(1)), R(0));
    R(3) = R(1);
    R(0) = 0x1d2b9e0ull;
    ST64((R(1)+0x18ull), R(0));
    if (CC_E(&F)) { goto L_18ec711; }
    goto L_18ec6e4;
L_18ec6e4:
    STS64((R(4)+0x30ull), R(7));
    R(7) = LD64((R(1)+0x68ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec704; }
    goto L_18ec6f2;
L_18ec6f2:
    R(4) -= 8; STS64(R(4), 0x18ec6f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ec704ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18ec704;
L_18ec704:
    R(7) = LDS64((R(4)+0x30ull));
    ST64((R(3)+0x68ull), 0x0ull);
    goto L_18ec711;
L_18ec711:
    R(0) = 0x1d26ef0ull;
    ST64((R(3)+0x18ull), R(0));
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

void F_18ec730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_18ec730:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(0) = (R(1)+0x8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec75e; }
    goto L_18ec742;
L_18ec742:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec75e; }
    goto L_18ec747;
L_18ec747:
    R(4) -= 8; STS64(R(4), 0x18ec74cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_18ec75e:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_18ec764(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_18ec764:
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_18ec790(c); return;
}

void F_18ec770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_18ec770:
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_18ec7f0(c); return;
}

void F_18ec77c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1];
L_18ec77c:
    { uint64_t a_ = R(1), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    c->r[1] = r1_; TAIL F_18ec850(c); return;
}

void F_18ec790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18ec790:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x18ec7a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18ec650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec7e2; }
    goto L_18ec7aa;
L_18ec7aa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ec7d5; }
    goto L_18ec7b0;
L_18ec7b0:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec7e2; }
    goto L_18ec7b5;
L_18ec7b5:
    R(4) -= 8; STS64(R(4), 0x18ec7baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ec7c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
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
L_18ec7d5:
    R(2) = (uint32_t)(0x70ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18ec7e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_18ec7e2;
L_18ec7e2:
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

void F_18ec7f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18ec7f0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x18ec804ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18ec6c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec842; }
    goto L_18ec80a;
L_18ec80a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ec835; }
    goto L_18ec810;
L_18ec810:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec842; }
    goto L_18ec815;
L_18ec815:
    R(4) -= 8; STS64(R(4), 0x18ec81aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ec827ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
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
L_18ec835:
    R(2) = (uint32_t)(0x70ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18ec842ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_18ec842;
L_18ec842:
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

void F_18ec850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18ec850:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x18ec864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18ec650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec8a2; }
    goto L_18ec86a;
L_18ec86a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ec895; }
    goto L_18ec870;
L_18ec870:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec8a2; }
    goto L_18ec875;
L_18ec875:
    R(4) -= 8; STS64(R(4), 0x18ec87aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ec887ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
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
L_18ec895:
    R(2) = (uint32_t)(0x78ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18ec8a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_18ec8a2;
L_18ec8a2:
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

void F_18ec8b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15];
L_18ec8b0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(9);
    R(14) = R(8);
    R(5) = R(2);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x18ec8d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x18ec8e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18ec8ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ec8f8; }
    goto L_18ec8ef;
L_18ec8ef:
    R(0) = 0x1d27440ull;
    goto L_18ec90b;
L_18ec8f8:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f9028ull;
    R(4) -= 8; STS64(R(4), 0x18ec90bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18ec90b;
L_18ec90b:
    R(10) = LD64((R(3)));
    R(9) = 0x1d2b7b0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x31ull);
    R(2) = (uint32_t)(0x78ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ec92cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec965; }
    goto L_18ec937;
L_18ec937:
    R(2) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x20ull)); R(4) -= 8; STS64(R(4), 0x18ec940ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LDS64((R(4)+0x70ull));
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(1));
    R(2) = R(0);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(6));
    R(8) = R(5);
    R(4) -= 8; STS64(R(4), 0x18ec960ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18ec190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    goto L_18ec968;
L_18ec965:
    R(3) = R(15);
    goto L_18ec968;
L_18ec968:
    R(0) = LD64((R(7)));
    R(1) = 0x20b3598ull;
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(4)+0x28ull), 0x1e0ull);
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(3)+0x18ull);
    if (CC_E(&F)) {
    R(9) = R(15);
    }
    R(1) = R(7);
    R(8) = R(6);
    R(2) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd0ull)); R(4) -= 8; STS64(R(4), 0x18ec999ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    ST64((R(3)+0x60ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ec9a7; }
    goto L_18ec9a2;
L_18ec9a2:
    R(0) = R(3);
    goto L_18ec9b7;
L_18ec9a7:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x18ec9b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18ec9b7;
L_18ec9b7:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18ec9d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15];
L_18ec9d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(9);
    R(14) = R(8);
    R(5) = R(2);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x18ec9f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x18eca01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18eca0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18eca18; }
    goto L_18eca0f;
L_18eca0f:
    R(0) = 0x1d27440ull;
    goto L_18eca2b;
L_18eca18:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8ff8ull;
    R(4) -= 8; STS64(R(4), 0x18eca2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18eca2b;
L_18eca2b:
    R(10) = LD64((R(3)));
    R(9) = 0x1d2bc20ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x2dull);
    R(2) = (uint32_t)(0x70ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18eca4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eca85; }
    goto L_18eca57;
L_18eca57:
    R(2) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x20ull)); R(4) -= 8; STS64(R(4), 0x18eca60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(1) = LDS64((R(4)+0x70ull));
    R(9) = R(14);
    STS64((R(4)+0x28ull), R(1));
    R(2) = R(0);
    R(1) = R(3);
    STS64((R(4)+0x20ull), R(6));
    R(8) = R(5);
    R(4) -= 8; STS64(R(4), 0x18eca80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18ec560(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    goto L_18eca88;
L_18eca85:
    R(3) = R(15);
    goto L_18eca88;
L_18eca88:
    R(0) = LD64((R(7)));
    R(1) = 0x20b3578ull;
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    STS32((R(4)+0x28ull), 0x90ull);
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(3)+0x18ull);
    if (CC_E(&F)) {
    R(9) = R(15);
    }
    R(1) = R(7);
    R(8) = R(6);
    R(2) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd0ull)); R(4) -= 8; STS64(R(4), 0x18ecab9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    ST64((R(3)+0x60ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ecac7; }
    goto L_18ecac2;
L_18ecac2:
    R(0) = R(3);
    goto L_18ecad7;
L_18ecac7:
    R(0) = LD64((R(3)));
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x18ecad5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18ecad7;
L_18ecad7:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18ecaf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_18ecaf0:
    R(0) = (uint32_t)(LDS8((R(4)+0x28ull)));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(0));
    c->r[0] = r0_; TAIL F_18ecb00(c); return;
}

void F_18ecb00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_18ecb00:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)((R(9)+0xfffffffffffffffeull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(8);
    R(5) = R(2);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18ecd66; }
    goto L_18ecb30;
L_18ecb30:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x60ull);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18ecb61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(6)));
    R(2) = (R(4)+0x40ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd8ull)); R(4) -= 8; STS64(R(4), 0x18ecb72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x7_ = XLDS((R(4)+0x6cull), 4);
    x4_ = XLDS((R(4)+0x64ull), 4);
    x9_ = x7_;
    x5_ = XLDS((R(4)+0x68ull), 4);
    x6_ = x4_;
    x12_ = XLDS((R(4)+0x60ull), 4);
    x3_ = x4_;
    x11_ = XLD((R(0)+0x10ull), 4);
    x0_ = x12_;
    x8_ = XLD((R(0)+0x14ull), 4);
    x_ADDSS(&x11_, x11_);
    x10_ = XLD((R(0)+0x18ull), 4);
    x_ADDSS(&x8_, x8_);
    x_MULSS(&x9_, x7_);
    x_ADDSS(&x10_, x10_);
    x1_ = x5_;
    x2_ = x5_;
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x10_);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x6_, x8_);
    x_ADDSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x0_, x11_);
    x1_ = x12_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x5_, x6_);
    x0_ = x12_;
    x_MULSS(&x12_, x8_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x1_, x6_);
    x6_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x2_, x0_);
    x0_ = x9_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x12_, x4_);
    x4_ = XLD((R(5)+0x8ull), 4);
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x0_, x3_);
    x7_ = XLD((R(3)), 4);
    x3_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x74ull), 4);
    x_ADDSS(&x12_, x9_);
    x_SUBSS(&x7_, x0_);
    x_ADDSS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x12_, x5_);
    x5_ = XLD((R(5)+0x4ull), 4);
    x_SUBSS(&x6_, x1_);
    x_ADDSS(&x2_, x12_);
    x_SUBSS(&x3_, x2_);
    x2_ = XLD((R(5)), 4);
    x0_ = x5_;
    R(0) = LD64((R(6)));
    x1_ = x4_;
    R(9) = (uint32_t)(LDS8((R(4)+0x120ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_MULSS(&x0_, x3_);
    R(2) = R(5);
    R(1) = R(6);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x4_, x7_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x5_, x7_);
    x0_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x5_, x2_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x_SUBSS(&x0_, x4_);
    XSTS((R(4)+0x38ull), x5_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x170ull)); R(4) -= 8; STS64(R(4), 0x18ecd0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(6)));
    R(2) = (R(4)+0x30ull);
    R(9) = (uint32_t)(LDS8((R(4)+0x120ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x178ull)); R(4) -= 8; STS64(R(4), 0x18ecd27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x12_ = XLDS((R(4)+0x80ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x9_ = XLDS((R(4)+0xb0ull), 16);
    x8_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    goto L_18ecd91;
L_18ecd66:
    R(4) -= 8; STS64(R(4), 0x18ecd6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d2bd10ull;
    R(0) = 0x1d2bfa0ull;
    R(9) = (uint32_t)(0x18dull);
    R(2) = (uint32_t)(0x4ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18ecd91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18ecd91;
L_18ecd91:
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_18ecdb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_18ecdb0:
    R(1) = (uint32_t)(LD16((R(2)+0x4cull)));
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18ecdff; }
    goto L_18ecdc2;
L_18ecdc2:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_18ecdff; }
    goto L_18ecdc9;
L_18ecdc9:
    rt_ucomi(&F, x0_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    R(0) = (uint32_t)(0x801ull);
    ST16((R(2)+0x4eull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    if (CC_AE(&F)) { goto L_18ecde9; }
    goto L_18ecde5;
L_18ecde5:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18ecde9;
L_18ecde9:
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)), 4)).f[0]);
    ST32((R(2)+0x2cull), 0x0ull);
    if (CC_AE(&F)) { goto L_18ece18; }
    goto L_18ecdf6;
L_18ecdf6:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(2)+0x4cull), (uint64_t)(uint16_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; return;
L_18ecdff:
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x2cull), 0x0ull);
    goto L_18ece18;
L_18ece18:
    ST16((R(2)+0x4cull), (uint64_t)(uint16_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18ece20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_18ece20:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(2) = (R(4)+0x50ull);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    R(14) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x70ull), x13_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18ece79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x12_ = XLDS((R(4)+0x5cull), 4);
    x9_ = XLDS((R(4)+0x54ull), 4);
    x13_ = x12_;
    x11_ = XLDS((R(4)+0x50ull), 4);
    x5_ = x9_;
    x10_ = XLDS((R(4)+0x58ull), 4);
    x0_ = x11_;
    x8_ = XLD((R(3)), 4);
    x1_ = x10_;
    x6_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x8_, x8_);
    x7_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x7_, x7_);
    x_MULSS(&x13_, x12_);
    x4_ = x9_;
    x3_ = x10_;
    x_MULSS(&x0_, x8_);
    x2_ = x11_;
    x_SUBSS(&x13_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x1_, x7_);
    x_MULSS(&x4_, x7_);
    x_MULSS(&x3_, x8_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x4_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x1_ = x11_;
    x_MULSS(&x4_, x12_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x12_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x64ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x_ADDSS(&x1_, x3_);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x0_, x2_);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x7_ = XLD((R(7)), 4);
    R(8) = (R(4)+0x30ull);
    x4_ = XLD((R(7)+0x4ull), 4);
    x_ADDSS(&x7_, x7_);
    x6_ = XLD((R(7)+0x8ull), 4);
    x_ADDSS(&x4_, x4_);
    R(0) = (uint32_t)(LDS8((R(4)+0x120ull)));
    x_ADDSS(&x6_, x6_);
    x0_ = x11_;
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(0));
    x1_ = x10_;
    R(2) = (R(4)+0x40ull);
    x_MULSS(&x0_, x7_);
    x5_ = x9_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(14);
    x_MULSS(&x5_, x4_);
    x2_ = x9_;
    x_MULSS(&x1_, x6_);
    x3_ = x10_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x2_, x6_);
    x_MULSS(&x3_, x7_);
    x0_ = x10_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x1_);
    x1_ = x11_;
    x_SUBSS(&x2_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x12_);
    x_MULSS(&x10_, x5_);
    x_ADDSS(&x2_, x0_);
    x0_ = x11_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x3_, x0_);
    x_MULSS(&x9_, x7_);
    x0_ = x13_;
    x_MULSS(&x13_, x6_);
    x_SUBSS(&x11_, x9_);
    XSTS((R(4)+0x40ull), x2_, 4);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x11_, x12_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x11_, x13_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x11_, x10_);
    XSTS((R(4)+0x44ull), x3_, 4);
    XSTS((R(4)+0x48ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x18ed0a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18ecb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xf0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_18ed0f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18ed0f0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ed1a6; }
    goto L_18ed0fc;
L_18ed0fc:
    { uint64_t a_ = LD8((R(1)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(2)*8));
    if (CC_NE(&F)) { goto L_18ed122; }
    goto L_18ed10c;
L_18ed10c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18ed122; }
    goto L_18ed113;
L_18ed113:
    ST8((R(1)+0x80ull), 0x1ull);
    R(0) = R(1);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18ed122:
    STS64((R(4)+0x40ull), R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ed198; }
    goto L_18ed12d;
L_18ed12d:
    STS64((R(4)+0x30ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18ed137ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18ed13full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18ed148ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ed155; }
    goto L_18ed14c;
L_18ed14c:
    R(8) = 0x1d27440ull;
    goto L_18ed16b;
L_18ed155:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8fd0ull;
    R(4) -= 8; STS64(R(4), 0x18ed168ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = R(0);
    goto L_18ed16b;
L_18ed16b:
    R(0) = LD64((R(7)));
    R(9) = 0x1d273d0ull;
    R(2) = R(3);
    STS32((R(4)+0x20ull), 0x229ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ed186ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(7) = LDS64((R(4)+0x30ull));
    R(1) = R(0);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18ed198:
    R(3) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18ed1a6:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18ed1b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18ed1b0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ed235; }
    goto L_18ed1cd;
L_18ed1cd:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18ed1d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18ed1dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18ed1e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ed1f6; }
    goto L_18ed1ed;
L_18ed1ed:
    R(0) = 0x1d27440ull;
    goto L_18ed209;
L_18ed1f6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8fa8ull;
    R(4) -= 8; STS64(R(4), 0x18ed209ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18ed209;
L_18ed209:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ed220ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18ed235:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18ed250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_18ed250:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LDS64((R(4)+0x70ull));
    R(10) = R(8);
    R(3) = R(1);
    ST8((R(9)), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18ed363; }
    goto L_18ed26e;
L_18ed26e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = 0x4b0000ull;
    R(2) = (uint32_t)(LD32((R(1)+R(0)*4+0x143d37cull)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    switch (R(2)) {
    case 0x18ed283ull: goto L_18ed283;
    case 0x18ed2a6ull: goto L_18ed2a6;
    case 0x18ed2dbull: goto L_18ed2db;
    case 0x18ed317ull: goto L_18ed317;
    case 0x18ed34cull: goto L_18ed34c;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; TAIL rt_jump_fn(c, R(2))(c); return;
    }
L_18ed283:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_18ed2a6:
    x1_ = XLDS(0x1f6db88ull, 4);
    R(8) = (R(4)+0x30ull);
    R(2) = R(10);
    XSTS((R(4)+0x38ull), x1_, 4);
    R(1) = R(3);
    STS64((R(4)+0x30ull), 0x0ull);
    STS64((R(4)+0x20ull), R(9));
    R(4) -= 8; STS64(R(4), 0x18ed2d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18f32f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_18ed2db:
    x1_ = XLDS(0x1f6db88ull, 4);
    R(8) = (R(4)+0x30ull);
    R(2) = R(10);
    XSTS((R(4)+0x34ull), x1_, 4);
    R(1) = R(3);
    STS32((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x38ull), 0x0ull);
    STS64((R(4)+0x20ull), R(9));
    R(4) -= 8; STS64(R(4), 0x18ed30eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18f32f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_18ed317:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(8) = (R(4)+0x30ull);
    R(2) = R(10);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(1) = R(3);
    STS64((R(4)+0x34ull), 0x0ull);
    STS64((R(4)+0x20ull), R(9));
    R(4) -= 8; STS64(R(4), 0x18ed343ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18f32f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_18ed34c:
    x2_ = x3_;
    R(2) = R(10);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18ed35aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18f6660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
L_18ed363:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0xcull), 0x3f800000ull);
    ST64((R(3)), R(0));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_18ed3a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_18ed3a0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(9)+0x8ull), 4);
    R(0) = R(1);
    x2_ = XLDS(0x1f6ffe0ull, 4);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(8)+0x18ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x4_, XLD((R(8)+0x20ull), 4));
    x_ANDPS(&x0_, x2_);
    XSTS((R(4)+0x30ull), x6_, 16);
    x_ANDPS(&x1_, x2_);
    x6_ = XLD((R(9)), 4);
    XSTS((R(4)+0x20ull), x7_, 16);
    x3_ = x6_;
    x_MULSS(&x3_, XLD((R(8)), 4));
    x5_ = x6_;
    x_MULSS(&x5_, XLD((R(8)+0x4ull), 4));
    x_ANDPS(&x4_, x2_);
    x_MULSS(&x6_, XLD((R(8)+0x8ull), 4));
    x_ANDPS(&x3_, x2_);
    XSTS((R(4)+0x10ull), x8_, 16);
    x_ANDPS(&x5_, x2_);
    XSTS((R(4)), x9_, 16);
    x9_ = XLD((R(9)+0x4ull), 4);
    x_ANDPS(&x6_, x2_);
    x7_ = x9_;
    x8_ = x9_;
    x_MULSS(&x7_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x8_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x9_, XLD((R(8)+0x14ull), 4));
    x_ANDPS(&x7_, x2_);
    x_ANDPS(&x8_, x2_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x8_, x5_);
    x_ANDPS(&x9_, x2_);
    x2_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x9_, x6_);
    x3_ = x2_;
    x6_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x8_, x1_);
    x1_ = x0_;
    x_ADDSS(&x9_, x4_);
    x4_ = XLD((R(2)), 4);
    x5_ = x4_;
    x_SUBSS(&x4_, x7_);
    x_SUBSS(&x2_, x8_);
    x_ADDSS(&x5_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_SUBSS(&x0_, x9_);
    x_ADDSS(&x3_, x8_);
    x8_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)), x4_, 4);
    x_ADDSS(&x1_, x9_);
    x9_ = XLDS((R(4)), 16);
    XST((R(1)+0x4ull), x2_, 4);
    XST((R(1)+0x8ull), x0_, 4);
    XST((R(1)+0xcull), x5_, 4);
    XST((R(1)+0x10ull), x3_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_18ed4d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_18ed4d0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0xf0ull));
    R(7) = R(9);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(9) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(2) = R(3);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    STS64((R(4)+0x20ull), R(8));
    R(8) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(1) = R(7);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x18ed521ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18ed9d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(4)+0x100ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x3_ = XLDS(0x1f70010ull, 4);
    if (CC_E(&F)) { goto L_18ed598; }
    goto L_18ed533;
L_18ed533:
    x5_ = XLD((R(3)+0x4ull), 4);
    x4_ = XLD((R(3)), 4);
    x2_ = x5_;
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x6_ = XLD((R(3)+0x8ull), 4);
    x7_ = XLD((R(3)+0xcull), 4);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_18ed598; }
    goto L_18ed579;
L_18ed579:
    x_XORPS(&x4_, x3_);
    x_XORPS(&x5_, x3_);
    XST((R(3)), x4_, 4);
    x_XORPS(&x6_, x3_);
    x_XORPS(&x7_, x3_);
    XST((R(3)+0x4ull), x5_, 4);
    XST((R(3)+0x8ull), x6_, 4);
    XST((R(3)+0xcull), x7_, 4);
    goto L_18ed598;
L_18ed598:
    x9_ = XLD((R(7)+0xcull), 4);
    R(2) = (R(4)+0x40ull);
    x0_ = XLDS(0x1f6dca8ull, 4);
    R(1) = (R(4)+0x30ull);
    x12_ = XLD((R(7)), 4);
    R(8) = R(3);
    x10_ = XLD((R(7)+0x4ull), 4);
    x_XORPS(&x12_, x3_);
    x11_ = XLD((R(7)+0x8ull), 4);
    x_XORPS(&x10_, x3_);
    x5_ = XLD((R(3)+0x10ull), 4);
    x_XORPS(&x11_, x3_);
    x4_ = XLD((R(3)+0x14ull), 4);
    x3_ = x9_;
    x_SUBSS(&x5_, XLD((R(7)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(7)+0x14ull), 4));
    x8_ = XLD((R(3)+0x18ull), 4);
    x1_ = x11_;
    x_SUBSS(&x8_, XLD((R(7)+0x18ull), 4));
    XSTS((R(4)+0x30ull), x12_, 4);
    x2_ = x10_;
    x_MULSS(&x5_, x0_);
    x7_ = x10_;
    x_MULSS(&x4_, x0_);
    x6_ = x11_;
    x_MULSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x3_, x9_);
    x_MULSS(&x6_, x5_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x7_, x8_);
    x_MULSS(&x2_, x4_);
    XSTS((R(4)+0x34ull), x10_, 4);
    XSTS((R(4)+0x38ull), x11_, 4);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x3cull), x9_, 4);
    x0_ = x11_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x12_;
    x_SUBSS(&x7_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x7_, x9_);
    x_MULSS(&x11_, x2_);
    x_ADDSS(&x7_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x7_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x5_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x10_);
    x0_ = x3_;
    x_MULSS(&x3_, x8_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x11_);
    x_ADDSS(&x6_, x1_);
    R(4) -= 8; STS64(R(4), 0x18ed6daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x0_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0xf8ull));
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x7_, 4);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(0)+0x14ull), x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(0)+0x18ull), x12_, 4);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_18ed730(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18ed730:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 4);
    x3_ = XLD((R(2)+0xcull), 4);
    x0_ = x4_;
    x5_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = x5_;
    x_MULSS(&x8_, x3_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(8)+0xcull), 4);
    x_MULSS(&x0_, x9_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x8_, x0_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)+0x4ull), 4);
    x2_ = x10_;
    x_MULSS(&x2_, x9_);
    x1_ = x11_;
    x_MULSS(&x1_, x9_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x14_ = x10_;
    x12_ = XLD((R(8)+0x4ull), 4);
    x13_ = XLD((R(8)+0x8ull), 4);
    x6_ = x12_;
    x_MULSS(&x9_, x3_);
    x7_ = x13_;
    x_MULSS(&x6_, x3_);
    x0_ = x12_;
    x_MULSS(&x7_, x3_);
    x3_ = x4_;
    x_ADDSS(&x6_, x1_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x7_, x2_);
    XSTS((R(4)+0xb8ull), x9_, 4);
    x1_ = x13_;
    x15_ = x3_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x3_);
    XSTS((R(4)+0xb0ull), x10_, 4);
    x10_ = XLDS((R(4)+0xb8ull), 4);
    x2_ = x6_;
    XSTS((R(4)+0xc0ull), x8_, 4);
    x4_ = x11_;
    x8_ = XLDS((R(4)+0xb0ull), 4);
    x9_ = x11_;
    x_MULSS(&x9_, x12_);
    x_MULSS(&x14_, x13_);
    x_ADDSS(&x15_, x9_);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x4_, x5_);
    x_ADDSS(&x9_, x9_);
    x_ADDSS(&x8_, x1_);
    XSTS((R(4)+0xc8ull), x6_, 4);
    x6_ = XLDS(0x1f70010ull, 4);
    x_ADDSS(&x15_, x14_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x13_, x11_);
    x_XORPS(&x2_, x6_);
    x0_ = x8_;
    x_ADDSS(&x0_, x2_);
    x2_ = XLDS(0x1f6da9cull, 4);
    x_SUBSS(&x10_, x15_);
    x1_ = x4_;
    x_ADDSS(&x1_, x7_);
    x_XORPS(&x7_, x6_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x3_, x10_);
    x_MULSS(&x1_, x2_);
    XST((R(1)+0x8ull), x0_, 4);
    XST((R(1)+0x4ull), x1_, 4);
    x_MULSS(&x3_, x2_);
    XST((R(1)), x3_, 4);
    x3_ = XLDS((R(4)+0xb0ull), 4);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x3_, x13_);
    x1_ = XLDS((R(4)+0xc0ull), 4);
    x_ADDSS(&x14_, x14_);
    x_ADDSS(&x8_, XLDS((R(4)+0xc8ull), 4));
    x_ADDSS(&x15_, XLDS((R(4)+0xb8ull), 4));
    x0_ = x3_;
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x0_, x1_);
    x_XORPS(&x1_, x6_);
    x_ADDSS(&x9_, x10_);
    x_ADDSS(&x14_, x10_);
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x4_, x2_);
    x_MULSS(&x0_, x2_);
    XST((R(1)+0xcull), x4_, 4);
    x_MULSS(&x9_, x2_);
    XST((R(1)+0x14ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    XST((R(1)+0x10ull), x9_, 4);
    x_MULSS(&x14_, x2_);
    x_MULSS(&x3_, x2_);
    XST((R(1)+0x20ull), x14_, 4);
    XST((R(1)+0x18ull), x8_, 4);
    XST((R(1)+0x1cull), x3_, 4);
    if (CC_NE(&F)) { goto L_18ed983; }
    goto L_18ed955;
L_18ed955:
    x0_ = XLD((R(1)), 4);
    x1_ = x14_;
    x2_ = XLDS(0x1f6d894ull, 4);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x1_, x2_);
    XST((R(1)), x0_, 4);
    x0_ = x9_;
    x_ADDSS(&x0_, x2_);
    XST((R(1)+0x20ull), x1_, 4);
    XST((R(1)+0x10ull), x0_, 4);
    goto L_18ed983;
L_18ed983:
    x13_ = XLDS((R(4)+0x20ull), 16);
    R(11) = (R(4)+0xa8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x15_ = XLDS((R(4)), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18ed9d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_18ed9d0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(9)+0xcull), 4);
    R(7) = R(8);
    x2_ = XLD((R(9)+0x4ull), 4);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x4_ = XLD((R(9)+0x8ull), 4);
    x0_ = x2_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x1_ = x4_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x6_ = x4_;
    x7_ = XLD((R(8)+0x14ull), 4);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_ADDSS(&x7_, x7_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(2) = (R(4)+0x20ull);
    x9_ = XLD((R(8)+0x18ull), 4);
    x8_ = x5_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_ADDSS(&x9_, x9_);
    x10_ = XLD((R(8)+0x10ull), 4);
    R(3) = R(1);
    x_MULSS(&x0_, x7_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_ADDSS(&x10_, x10_);
    x12_ = XLD((R(9)), 4);
    x11_ = x2_;
    x3_ = x12_;
    x_MULSS(&x1_, x9_);
    R(1) = R(9);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x11_, x9_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x6_, x10_);
    x_MULSS(&x3_, x10_);
    x_ADDSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x11_, x0_);
    x0_ = x8_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x10_);
    x1_ = x12_;
    x_MULSS(&x11_, x5_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x4_, x3_);
    x0_ = x12_;
    x_MULSS(&x12_, x7_);
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x11_, x1_);
    x1_ = x2_;
    x_MULSS(&x2_, x10_);
    x_SUBSS(&x6_, x0_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x12_, x2_);
    x0_ = x8_;
    x_MULSS(&x8_, x9_);
    x_ADDSS(&x11_, XLD((R(9)+0x10ull), 4));
    x_MULSS(&x6_, x5_);
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x12_, x8_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x4_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x12_, XLD((R(9)+0x18ull), 4));
    x_ADDSS(&x6_, XLD((R(9)+0x14ull), 4));
    R(4) -= 8; STS64(R(4), 0x18edb25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(7)+0x2cull);
    x0_ = XLD((R(0)), 16);
    XST((R(3)), x0_, 16);
    XST((R(3)+0x18ull), x12_, 4);
    XST((R(3)+0x10ull), x11_, 4);
    XST((R(3)+0x14ull), x6_, 4);
    x10_ = XLD((R(8)+0x10ull), 4);
    x12_ = XLD((R(8)+0x14ull), 4);
    x_ADDSS(&x10_, x10_);
    x9_ = XLD((R(8)+0x18ull), 4);
    x_ADDSS(&x12_, x12_);
    R(1) = LDS64((R(4)+0xd0ull));
    x_ADDSS(&x9_, x9_);
    x0_ = x12_;
    R(2) = (R(4)+0x20ull);
    x5_ = x10_;
    x6_ = x10_;
    x7_ = XLD((R(1)+0xcull), 4);
    x3_ = XLD((R(1)+0x4ull), 4);
    x8_ = x7_;
    x2_ = XLD((R(1)), 4);
    x1_ = x9_;
    x4_ = XLD((R(1)+0x8ull), 4);
    x11_ = x9_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x5_, x2_);
    x_MULSS(&x11_, x3_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x6_, x4_);
    x0_ = x12_;
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x8_, x7_);
    x_SUBSS(&x11_, x0_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x11_, x7_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x10_, x3_);
    x_ADDSS(&x11_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x12_, x2_);
    x1_ = x5_;
    x_MULSS(&x6_, x7_);
    x_ADDSS(&x11_, XLD((R(1)+0x10ull), 4));
    x_SUBSS(&x12_, x10_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x5_, x4_);
    x_MULSS(&x8_, x9_);
    x_MULSS(&x12_, x7_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x12_, x8_);
    x_ADDSS(&x6_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x12_, XLD((R(1)+0x18ull), 4));
    R(4) -= 8; STS64(R(4), 0x18edc55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xa0ull);
    R(3) = LD64((R(11)+0x10ull));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x0_ = XLD((R(0)), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(6)), x0_, 16);
    XST((R(6)+0x10ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(6)+0x14ull), x6_, 4);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(6)+0x18ull), x12_, 4);
    R(6) = LD64((R(11)+0x18ull));
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_18edcb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_18edcb0:
    R(10) = (uint32_t)(LD32((R(1)+0x1c8ull)));
    x_XORPS(&x5_, x5_);
    R(0) = (uint32_t)(0x1ull);
    x3_ = x5_;
    { unsigned n_ = (unsigned)(0x0ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x4_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18edce9; }
    goto L_18edccd;
L_18edccd:
    x4_ = XLD((R(2)+0x10ull), 4);
    x5_ = x4_;
    x3_ = x4_;
    x_MULSS(&x5_, XLD((R(8)), 4));
    x_MULSS(&x3_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x4_, XLD((R(8)+0x8ull), 4));
    goto L_18edce9;
L_18edce9:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18edd19; }
    goto L_18edcf0;
L_18edcf0:
    x2_ = XLD((R(2)+0x14ull), 4);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(8)+0x14ull), 4));
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x4_, x2_);
    goto L_18edd19;
L_18edd19:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18edd49; }
    goto L_18edd20;
L_18edd20:
    x2_ = XLD((R(2)+0x18ull), 4);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, XLD((R(8)+0x18ull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x1cull), 4));
    x_MULSS(&x2_, XLD((R(8)+0x20ull), 4));
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x4_, x2_);
    goto L_18edd49;
L_18edd49:
    XST((R(9)+0x4ull), x3_, 4);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x3_, x3_);
    XST((R(9)), x5_, 4);
    x_MULSS(&x5_, x5_);
    XST((R(9)+0x8ull), x4_, 4);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x4_);
    x_SQRTSS(&x0_, x3_);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_18edd80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18edd80:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(5)+0x88ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(2) = (R(4)+0x58ull);
    R(0) = LD64((R(5)+0x80ull));
    R(14) = R(9);
    x7_ = XLDS(0x1f70010ull, 4);
    R(6) = R(8);
    R(3) = R(1);
    if (CC_E(&F)) { goto L_18edde5; }
    goto L_18eddcc;
L_18eddcc:
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x0_, x7_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    goto L_18ede1a;
L_18edde5:
    x0_ = XLD((R(1)+0x24ull), 4);
    x1_ = XLD((R(1)+0x28ull), 4);
    x2_ = XLD((R(1)+0x2cull), 4);
    XST((R(0)), x0_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    x0_ = XLD((R(1)+0x24ull), 4);
    x1_ = XLD((R(1)+0x2cull), 4);
    x_XORPS(&x0_, x7_);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD((R(1)+0x28ull), 4);
    goto L_18ede1a;
L_18ede1a:
    x_XORPS(&x0_, x7_);
    x_XORPS(&x1_, x7_);
    XSTS((R(4)+0x5cull), x0_, 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18ede31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f6080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    R(2) = (R(4)+0x30ull);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(1) = (R(4)+0x58ull);
    x0_ = XLD((R(3)), 16);
    R(8) = R(6);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(3)+0x20ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18ede65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fb4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(7)), (uint64_t)(uint32_t)R(1));
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)), 4)).f[0]);
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(7)+0x4ull), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(0)+0x8ull), 4);
    XST((R(7)+0x8ull), x1_, 4);
    if (CC_AE(&F)) { goto L_18ede90; }
    goto L_18ede81;
L_18ede81:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18ede90; }
    goto L_18ede87;
L_18ede87:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_18ee1db; }
    goto L_18ede90;
L_18ede90:
    XSTS((R(4)+0x140ull), x6_, 16);
    XSTS((R(4)+0x120ull), x8_, 16);
    XSTS((R(4)+0x110ull), x9_, 16);
    XSTS((R(4)+0x100ull), x10_, 16);
    XSTS((R(4)+0xf0ull), x11_, 16);
    XSTS((R(4)+0xe0ull), x12_, 16);
    XSTS((R(4)+0xd0ull), x13_, 16);
    XSTS((R(4)+0xc0ull), x14_, 16);
    XSTS((R(4)+0xb0ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0x18edee5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d2bd10ull;
    R(0) = LD64((R(5)+0x98ull));
    R(9) = (uint32_t)(0x54ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = 0x1d2bc80ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)((R(9)+0xffffffffffffffaeull));
    R(4) -= 8; STS64(R(4), 0x18edf16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LD64((R(5)+0x90ull));
    R(2) = (R(4)+0x70ull);
    x2_ = XLDS(0x1f6db9cull, 4);
    R(1) = R(3);
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x18edf33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18edf43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS(0x1f6dca8ull, 4);
    x13_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x11_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x15_ = x13_;
    x10_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x1_ = x11_;
    x9_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    x4_ = x10_;
    x6_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x_XORPS(&x9_, x7_);
    x5_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_XORPS(&x6_, x7_);
    x_MULSS(&x9_, x0_);
    x_XORPS(&x5_, x7_);
    x_MULSS(&x6_, x0_);
    x14_ = x10_;
    x_MULSS(&x5_, x0_);
    x12_ = x11_;
    x0_ = x13_;
    x_MULSS(&x4_, x6_);
    x_MULSS(&x0_, x9_);
    x_XORPS(&x15_, x7_);
    x_MULSS(&x1_, x5_);
    x_XORPS(&x14_, x7_);
    x_ADDSS(&x4_, x0_);
    x_XORPS(&x12_, x7_);
    x7_ = XLD((R(5)+0xffffffffffffff9cull), 4);
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x8_ = x7_;
    x_MULSS(&x8_, x7_);
    x_ADDSS(&x4_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x4_);
    x3_ = x8_;
    x2_ = x8_;
    x_MULSS(&x3_, x9_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x3_, x1_);
    x1_ = x11_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x7_);
    x_SUBSS(&x2_, x1_);
    x0_ = x10_;
    x_MULSS(&x8_, x5_);
    R(8) = (R(4)+0x70ull);
    x_MULSS(&x13_, x6_);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x58ull);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x10_, x9_);
    XSTS((R(4)+0x30ull), x15_, 4);
    XSTS((R(4)+0x34ull), x14_, 4);
    x_SUBSS(&x13_, x10_);
    XSTS((R(4)+0x38ull), x12_, 4);
    XSTS((R(4)+0x3cull), x7_, 4);
    XSTS((R(4)+0x40ull), x3_, 4);
    XSTS((R(4)+0x44ull), x2_, 4);
    x_MULSS(&x13_, x7_);
    x_SUBSS(&x8_, x13_);
    x_ADDSS(&x8_, x11_);
    XSTS((R(4)+0x48ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x18ee0a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS((R(4)+0xb0ull), 16);
    x14_ = XLDS((R(4)+0xc0ull), 16);
    x13_ = XLDS((R(4)+0xd0ull), 16);
    x0_ = XLD((R(0)), 4);
    x12_ = XLDS((R(4)+0xe0ull), 16);
    x11_ = XLDS((R(4)+0xf0ull), 16);
    x10_ = XLDS((R(4)+0x100ull), 16);
    x9_ = XLDS((R(4)+0x110ull), 16);
    x8_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x140ull), 16);
    XSTS((R(4)+0x70ull), x0_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x2_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x78ull), x2_, 4);
    x5_ = XLD((R(0)+0xcull), 4);
    XSTS((R(4)+0x7cull), x5_, 4);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS(0x1f6da9cull, 4);
    x3_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x3_, 4);
    x_SUBSS(&x3_, x1_);
    x4_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x4_, x2_);
    x_MULSS(&x5_, x0_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_18ee15d; }
    goto L_18ee15a;
L_18ee15a:
    x2_ = x5_;
    goto L_18ee15d;
L_18ee15d:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_18ee166; }
    goto L_18ee162;
L_18ee162:
    x_MULSS(&x2_, x3_);
    goto L_18ee166;
L_18ee166:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_E(&F)) { goto L_18ee16f; }
    goto L_18ee16b;
L_18ee16b:
    x_MULSS(&x2_, x4_);
    goto L_18ee16f;
L_18ee16f:
    x_MULSS(&x2_, XLDS(0x1f6ded0ull, 4));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x3_, x3_);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS(0x1f6da40ull, 4));
    x1_ = x4_;
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x3_, x5_);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x4_, x5_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x0_ = XLD((R(14)), 4);
    x_DIVSS(&x0_, x2_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x4_, x0_);
    XST((R(7)), x1_, 4);
    x_MULSS(&x3_, x0_);
    XST((R(7)+0x4ull), x4_, 4);
    XST((R(7)+0x8ull), x3_, 4);
    ST64((R(6)), R(0));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0xcull), 0x3f800000ull);
    goto L_18ee1db;
L_18ee1db:
    R(11) = (R(4)+0x150ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(14) = LD64((R(11)+0x28ull));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18ee200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18ee200:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe28ull);
    { uint64_t a_ = R(4), b_ = 0x2c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(6));
    x_XORPS(&x0_, x0_);
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    x_XORPS(&x1_, x1_);
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    R(7) = R(9);
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    R(1) = R(2);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x_XORPS(&x11_, x11_);
    R(0) = (R(5)+0x60ull);
    XST((R(5)+0x1f0ull), x11_, 4);
    ST64((R(5)+0xe8ull), R(0));
    R(15) = R(8);
    R(0) = LD64((R(2)));
    R(3) = R(2);
    XSTS((R(4)+0x30ull), x0_, 16);
    ST32((R(5)+0xf0ull), (uint64_t)(uint32_t)R(13));
    XSTS((R(4)+0x40ull), x1_, 16);
    ST8((R(5)+0xe0ull), 0x1ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    ST32((R(5)+0xf4ull), 0x10ull);
    ST64((R(5)+0x1e8ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb0ull)); R(4) -= 8; STS64(R(4), 0x18ee2a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (R(5)+0x1e8ull);
    R(1) = (R(5)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x18ee2b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f35b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(3)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(LD32((R(5)+0xf0ull)));
    R(1) = R(3);
    R(2) = LD64((R(5)+0xe8ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb8ull)); R(4) -= 8; STS64(R(4), 0x18ee2d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ee2e3; }
    goto L_18ee2db;
L_18ee2db:
    R(12) = R(15);
    R(0) = R(15);
    goto L_18ee2e9;
L_18ee2e3:
    R(12) = R(7);
    R(0) = R(7);
    goto L_18ee2e9;
L_18ee2e9:
    XSTS((R(4)+0x290ull), x6_, 16);
    XSTS((R(4)+0x280ull), x7_, 16);
    XSTS((R(4)+0x270ull), x8_, 16);
    XSTS((R(4)+0x260ull), x9_, 16);
    XSTS((R(4)+0x250ull), x10_, 16);
    XSTS((R(4)+0x230ull), x12_, 16);
    XSTS((R(4)+0x210ull), x14_, 16);
    XSTS((R(4)+0x200ull), x15_, 16);
    x13_ = XLD((R(0)), 4);
    x_CVTPS2PD(&x0_, x13_);
    R(4) -= 8; STS64(R(4), 0x18ee33dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc629c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x207ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ee35e; }
    goto L_18ee344;
L_18ee344:
    R(4) -= 8; STS64(R(4), 0x18ee349ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x80ull);
    R(0) = 0x1d2bd70ull;
    goto L_18eedb9;
L_18ee35e:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x6_ = XLDS((R(4)+0x50ull), 4);
    x7_ = XLDS((R(4)+0x4cull), 4);
    x8_ = XLDS((R(4)+0x48ull), 4);
    x9_ = XLDS((R(4)+0x44ull), 4);
    { uint64_t a_ = LD32((R(5)+0xf0ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18eedd6; }
    goto L_18ee388;
L_18ee388:
    x0_ = XLDS((R(4)+0x5cull), 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x2_ = XLDS((R(4)+0x38ull), 4);
    x3_ = XLDS((R(4)+0x34ull), 4);
    R(13) = (uint32_t)(LD32((R(5)+0x200ull)));
    x14_ = XLDS(0x1f6de50ull, 4);
    x10_ = XLDS(0x1f6db88ull, 4);
    x12_ = XLDS(0x1f6da40ull, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XST((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    XST((R(5)+0xffffffffffffffacull), x6_, 4);
    XST((R(5)+0xffffffffffffffa8ull), x7_, 4);
    XST((R(5)+0xffffffffffffffa4ull), x8_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x9_, 4);
    XST((R(5)+0xffffffffffffff88ull), x1_, 4);
    XSTS((R(4)+0x68ull), x2_, 4);
    XSTS((R(4)+0x6cull), x3_, 4);
    goto L_18ee420;
L_18ee420:
    R(0) = LD64((R(5)+0xe8ull));
    R(2) = (R(5)+0x1e8ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(0)+R(3)*8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x18ee43dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = LD8((R(0))), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ee44f; }
    goto L_18ee442;
L_18ee442:
    { uint64_t a_ = LD8((R(5)+0x208ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eeccd; }
    goto L_18ee44f;
L_18ee44f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ee479; }
    goto L_18ee454;
L_18ee454:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18eed8d; }
    goto L_18ee45d;
L_18ee45d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x13_ = XLD((R(12)+R(0)*4), 4);
    x_CVTPS2PD(&x0_, x13_);
    R(4) -= 8; STS64(R(4), 0x18ee46eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cc629c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x207ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18eed76; }
    goto L_18ee479;
L_18ee479:
    R(0) = LD64((R(5)+0xe8ull));
    R(1) = LD64((R(0)+R(3)*8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x18ee48aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18eeacd; }
    goto L_18ee495;
L_18ee495:
    R(2) = 0x4b0000ull;
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x143ef3cull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x18ee4aaull: goto L_18ee4aa;
    case 0x18ee559ull: goto L_18ee559;
    case 0x18ee620ull: goto L_18ee620;
    case 0x18ee71eull: goto L_18ee71e;
    case 0x18eeda4ull: goto L_18eeda4;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_18ee4aa:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    ST64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = LD64((R(5)+0xe8ull));
    R(1) = LD64((R(0)+R(3)*8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x58ull)); R(4) -= 8; STS64(R(4), 0x18ee4c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(5)+0xe8ull));
    R(2) = (R(5)+0x30ull);
    R(1) = LD64((R(0)+R(3)*8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x98ull)); R(4) -= 8; STS64(R(4), 0x18ee4ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x1_, x0_);
    x2_ = x1_;
    XSTS((R(4)+0x60ull), x1_, 4);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x2_, XLDS(0x1f6da68ull, 4));
    XSTS((R(4)+0x30ull), x2_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x50ull), x2_, 4);
    goto L_18ee51d;
L_18ee51d:
    STS32((R(4)+0x3cull), 0x0ull);
    R(2) = (R(5)+0x30ull);
    STS64((R(4)+0x34ull), 0x0ull);
    STS32((R(4)+0x4cull), 0x0ull);
    STS64((R(4)+0x44ull), 0x0ull);
    STS64((R(4)+0x54ull), 0x0ull);
    STS32((R(4)+0x5cull), 0x0ull);
    goto L_18eeac3;
L_18ee559:
    R(0) = LD64((R(5)+0xe8ull));
    R(2) = (R(5)+0xfffffffffffffff0ull);
    ST64((R(5)+0xfffffffffffffff0ull), 0x3ull);
    ST64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = LD64((R(0)+R(3)*8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x50ull)); R(4) -= 8; STS64(R(4), 0x18ee57eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(5)+0xe8ull));
    R(2) = (R(5)+0x30ull);
    R(1) = LD64((R(0)+R(3)*8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x98ull)); R(4) -= 8; STS64(R(4), 0x18ee596ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x1_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    x4_ = x10_;
    rt_ucomi(&F, x1_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { goto L_18ee5a8; }
    goto L_18ee5a5;
L_18ee5a5:
    x4_ = x1_;
    goto L_18ee5a8;
L_18ee5a8:
    x6_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    rt_ucomi(&F, x6_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { goto L_18ee5b7; }
    goto L_18ee5b3;
L_18ee5b3:
    x_MULSS(&x4_, x6_);
    goto L_18ee5b7;
L_18ee5b7:
    x5_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x5_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { goto L_18ee5c6; }
    goto L_18ee5c2;
L_18ee5c2:
    x_MULSS(&x4_, x5_);
    goto L_18ee5c6;
L_18ee5c6:
    x_MULSS(&x4_, XLDS(0x1f6ded0ull, 4));
    x_MULSS(&x1_, x1_);
    x3_ = x4_;
    x_MULSS(&x5_, x5_);
    x_MULSS(&x3_, x12_);
    x_MULSS(&x6_, x6_);
    x0_ = x5_;
    x_ADDSS(&x5_, x1_);
    XSTS((R(4)+0x60ull), x4_, 4);
    x2_ = x3_;
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x3_, x6_);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x50ull), x3_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18ee61bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18ee51d;
L_18ee620:
    R(0) = LD64((R(5)+0xe8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    ST64((R(5)+0xffffffffffffffe0ull), 0x2ull);
    ST32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    R(1) = LD64((R(0)+R(3)*8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x18ee644ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(0) = LD64((R(5)+0xe8ull));
    R(2) = (R(5)+0x30ull);
    R(1) = LD64((R(0)+R(3)*8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x98ull)); R(4) -= 8; STS64(R(4), 0x18ee65cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x6_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x5_ = x6_;
    x_MULSS(&x5_, x4_);
    x0_ = x4_;
    x_MULSS(&x0_, x4_);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x7_ = x6_;
    x_MULSS(&x7_, XLDS(0x1f6dda0ull, 4));
    x1_ = x0_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, XLDS(0x1d2c100ull, 4));
    x_MULSS(&x4_, XLDS(0x1f6dca8ull, 4));
    x_MULSS(&x5_, x6_);
    x_MULSS(&x7_, x6_);
    x3_ = x5_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x3_, XLDS(0x1f6dbfcull, 4));
    x_MULSS(&x2_, XLDS(0x1d2c0fcull, 4));
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x5_, x2_);
    x_ADDSS(&x3_, x0_);
    x0_ = x1_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x5_, x7_);
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x30ull), x5_, 4);
    x_ADDSS(&x3_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x6_);
    XSTS((R(4)+0x40ull), x3_, 4);
    XSTS((R(4)+0x50ull), x3_, 4);
    x_ADDSS(&x0_, x4_);
    XSTS((R(4)+0x60ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18ee719ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18ee51d;
L_18ee71e:
    x0_ = XLDS(0x1f6e830ull, 16);
    R(2) = (R(5));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)), 0x4ull);
    ST64((R(5)+0x20ull), R(0));
    ST16((R(5)+0x29ull), (uint64_t)(uint16_t)R(0));
    ST8((R(5)+0x2bull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xe8ull));
    XST((R(5)+0x4ull), x0_, 16);
    ST64((R(5)+0x14ull), 0x0ull);
    ST32((R(5)+0x1cull), 0x3f800000ull);
    ST8((R(5)+0x28ull), 0x1ull);
    R(1) = LD64((R(0)+R(3)*8));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x70ull)); R(4) -= 8; STS64(R(4), 0x18ee765ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LD64((R(5)+0x20ull));
    R(9) = (R(5)+0xffffffffffffff90ull);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    R(2) = (R(4)+0x74ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x60ull)); R(4) -= 8; STS64(R(4), 0x18ee77cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLD((R(5)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    x15_ = XLD((R(5)+0xcull), 4);
    x14_ = XLD((R(5)+0x8ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x0_, 4);
    if (CC_NE(&F)) { goto L_18ee7d7; }
    goto L_18ee798;
L_18ee798:
    rt_ucomi(&F, x14_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18ee7d7; }
    goto L_18ee79e;
L_18ee79e:
    rt_ucomi(&F, x15_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18ee7d7; }
    goto L_18ee7a4;
L_18ee7a4:
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x3_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x5_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x6_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    goto L_18eea44;
L_18ee7d7:
    x9_ = XLD((R(5)+0x14ull), 4);
    x1_ = x14_;
    x5_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    x8_ = XLD((R(5)+0x10ull), 4);
    x11_ = XLD((R(5)+0x1cull), 4);
    x10_ = XLD((R(5)+0x18ull), 4);
    x12_ = x11_;
    x6_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    x7_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    x_MULSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x74ull), 4);
    x_MULSS(&x12_, x11_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x12_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x4_ = x7_;
    x_MULSS(&x4_, x9_);
    x3_ = x5_;
    x_MULSS(&x3_, x9_);
    x1_ = x5_;
    x_MULSS(&x1_, x10_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x2_ = x6_;
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x3_, x11_);
    x1_ = x4_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x7_, x8_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x7_, x6_);
    x_MULSS(&x2_, x11_);
    x_MULSS(&x7_, x11_);
    x_ADDSS(&x2_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_MULSS(&x5_, x3_);
    x3_ = x12_;
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x7_, x0_);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x14_, x2_);
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x3_, x5_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x15_, x7_);
    x4_ = x14_;
    x_MULSS(&x4_, x9_);
    x_MULSS(&x15_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x1_ = x15_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x9_);
    x0_ = x14_;
    R(9) = (R(5)+0x4ull);
    x_MULSS(&x0_, x10_);
    R(8) = (R(5)+0x10ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x2_ = x12_;
    R(1) = (R(5)+0x30ull);
    x_MULSS(&x2_, x14_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x14_, x8_);
    x0_ = x4_;
    x_MULSS(&x12_, x15_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x3_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x5_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x14_, x5_);
    x_SUBSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x10_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x14_, x11_);
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x12_, x14_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x12_, x4_);
    XST((R(5)+0xffffffffffffff94ull), x2_, 4);
    XST((R(5)+0xffffffffffffff98ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x18ee9e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f3a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(0)), 4);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 4);
    x7_ = XLD((R(0)+0x4ull), 4);
    XST((R(5)+0xffffffffffffffb4ull), x7_, 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x6_, 4);
    x5_ = XLD((R(0)+0xcull), 4);
    XST((R(5)+0xffffffffffffffbcull), x5_, 4);
    x4_ = XLD((R(0)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x4_, 4);
    x3_ = XLD((R(0)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffc4ull), x3_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x2_ = XLD((R(0)+0x1cull), 4);
    XST((R(5)+0xffffffffffffffccull), x2_, 4);
    x1_ = XLD((R(0)+0x20ull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 4);
    goto L_18eea44;
L_18eea44:
    R(0) = LD64((R(5)+0xe8ull));
    R(2) = (R(5)+0x30ull);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff90ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffff94ull), 4);
    R(1) = LD64((R(0)+R(3)*8));
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff98ull), 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    x1_ = XLDS((R(4)+0x74ull), 4);
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x30ull), x8_, 4);
    XSTS((R(4)+0x34ull), x7_, 4);
    XSTS((R(4)+0x38ull), x6_, 4);
    XSTS((R(4)+0x3cull), x5_, 4);
    XSTS((R(4)+0x40ull), x4_, 4);
    XSTS((R(4)+0x44ull), x3_, 4);
    XSTS((R(4)+0x4cull), x2_, 4);
    XSTS((R(4)+0x5cull), x0_, 4);
    XSTS((R(4)+0x60ull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x98ull)); R(4) -= 8; STS64(R(4), 0x18eeac0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = R(0);
    goto L_18eeac3;
L_18eeac3:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x18eeacdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5ae0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18eeacd;
L_18eeacd:
    x6_ = XLDS((R(4)+0x30ull), 4);
    x7_ = XLDS((R(4)+0x34ull), 4);
    x8_ = XLDS((R(4)+0x38ull), 4);
    x9_ = XLDS((R(4)+0x3cull), 4);
    x10_ = XLDS((R(4)+0x40ull), 4);
    x11_ = XLDS((R(4)+0x44ull), 4);
    x12_ = XLDS((R(4)+0x48ull), 4);
    x14_ = XLDS((R(4)+0x4cull), 4);
    x15_ = XLDS((R(4)+0x50ull), 4);
    x5_ = XLDS((R(4)+0x60ull), 4);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eeb49; }
    goto L_18eeb15;
L_18eeb15:
    x_MULSS(&x6_, x13_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x11_, x13_);
    x_MULSS(&x12_, x13_);
    x_MULSS(&x14_, x13_);
    x_MULSS(&x15_, x13_);
    x_MULSS(&x5_, x13_);
    goto L_18eeb85;
L_18eeb49:
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eeb85; }
    goto L_18eeb4e;
L_18eeb4e:
    x0_ = x13_;
    x_DIVSS(&x0_, x5_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x5_, x0_);
    goto L_18eeb85;
L_18eeb85:
    x3_ = XLD((R(5)+0x1f0ull), 4);
    x4_ = x5_;
    x_ADDSS(&x4_, x3_);
    x2_ = x3_;
    x_MULSS(&x3_, XLDS((R(4)+0x7cull), 4));
    x0_ = x5_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLDS((R(4)+0x54ull), 4));
    x1_ = x5_;
    x_MULSS(&x2_, XLD((R(5)+0xffffffffffffff80ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x58ull), 4));
    x_MULSS(&x5_, XLDS((R(4)+0x5cull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x3_, x1_);
    XST((R(5)+0xffffffffffffff8cull), x4_, 4);
    x4_ = XLD((R(5)+0x1f0ull), 4);
    x_MULSS(&x4_, XLDS((R(4)+0x78ull), 4));
    x1_ = XLDS(0x1f6db88ull, 4);
    x0_ = x4_;
    x4_ = XLD((R(5)+0xffffffffffffff8cull), 4);
    x_DIVSS(&x1_, x4_);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x1f0ull), x4_, 4);
    x5_ = x1_;
    x_MULSS(&x5_, x2_);
    x2_ = x1_;
    x_MULSS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x70ull), 4);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x1_, x0_);
    x6_ = XLD((R(5)+0xffffffffffffffacull), 4);
    x0_ = x4_;
    x4_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x6_, x15_);
    x_ADDSS(&x4_, x9_);
    XST((R(5)+0xffffffffffffff80ull), x5_, 4);
    x9_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    XSTS((R(4)+0x70ull), x3_, 4);
    x_ADDSS(&x9_, x11_);
    x3_ = XLDS((R(4)+0x6cull), 4);
    x_XORPS(&x11_, x11_);
    x_ADDSS(&x3_, x7_);
    XSTS((R(4)+0x7cull), x2_, 4);
    x7_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    x_ADDSS(&x7_, x14_);
    XSTS((R(4)+0x78ull), x1_, 4);
    x14_ = XLDS(0x1f6de50ull, 4);
    XST((R(5)+0xffffffffffffff88ull), x4_, 4);
    XSTS((R(4)+0x6cull), x3_, 4);
    x3_ = XLDS((R(4)+0x68ull), 4);
    x_ADDSS(&x3_, x8_);
    XST((R(5)+0xffffffffffffffa0ull), x9_, 4);
    x8_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x8_, x12_);
    XST((R(5)+0xffffffffffffffa8ull), x7_, 4);
    x12_ = XLDS(0x1f6da40ull, 4);
    XST((R(5)+0xffffffffffffffacull), x6_, 4);
    XSTS((R(4)+0x68ull), x3_, 4);
    x3_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x3_, x10_);
    XST((R(5)+0xffffffffffffffa4ull), x8_, 4);
    x10_ = XLDS(0x1f6db88ull, 4);
    XST((R(5)+0xffffffffffffff84ull), x3_, 4);
    goto L_18eecf0;
L_18eeccd:
    x0_ = XLD((R(5)+0x1f0ull), 4);
    x1_ = XLDS((R(4)+0x78ull), 4);
    x2_ = XLDS((R(4)+0x7cull), 4);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x3_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x4_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    goto L_18eecf0;
L_18eecf0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0xf0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18eecf8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18ee420; }
    goto L_18eecfe;
L_18eecfe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eee0b; }
    goto L_18eed06;
L_18eed06:
    { uint64_t a_ = LD64((R(5)+0x1f8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eee0b; }
    goto L_18eed14;
L_18eed14:
    x12_ = XLDS((R(4)+0x70ull), 4);
    x11_ = XLDS((R(4)+0x6cull), 4);
    x10_ = XLDS((R(4)+0x68ull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18eee20; }
    goto L_18eed32;
L_18eed32:
    x_DIVSS(&x13_, x0_);
    x_MULSS(&x0_, x13_);
    x_MULSS(&x12_, x13_);
    XST((R(5)+0x1f0ull), x0_, 4);
    x_MULSS(&x11_, x13_);
    x_MULSS(&x10_, x13_);
    x_MULSS(&x4_, x13_);
    x_MULSS(&x3_, x13_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x6_, x13_);
    goto L_18eee20;
L_18eed76:
    R(4) -= 8; STS64(R(4), 0x18eed7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x92ull);
    R(0) = 0x1d2bd70ull;
    goto L_18eedb9;
L_18eed8d:
    R(4) -= 8; STS64(R(4), 0x18eed92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0x99ull);
    R(0) = 0x1d2bdc0ull;
    goto L_18eedb9;
L_18eeda4:
    R(4) -= 8; STS64(R(4), 0x18eeda9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(9) = (uint32_t)(0xe7ull);
    R(0) = 0x1d2be20ull;
    goto L_18eedb9;
L_18eedb9:
    R(8) = 0x1d2bd10ull;
    STS64((R(4)+0x20ull), R(0));
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x18eedcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18eee76;
L_18eedd6:
    x1_ = XLDS((R(4)+0x5cull), 4);
    x2_ = XLDS((R(4)+0x58ull), 4);
    x5_ = XLDS((R(4)+0x54ull), 4);
    x3_ = XLDS((R(4)+0x40ull), 4);
    x4_ = XLDS((R(4)+0x3cull), 4);
    x10_ = XLDS((R(4)+0x38ull), 4);
    x11_ = XLDS((R(4)+0x34ull), 4);
    x12_ = XLDS((R(4)+0x30ull), 4);
    goto L_18eee20;
L_18eee0b:
    x12_ = XLDS((R(4)+0x70ull), 4);
    x11_ = XLDS((R(4)+0x6cull), 4);
    x10_ = XLDS((R(4)+0x68ull), 4);
    goto L_18eee20;
L_18eee20:
    R(0) = LD64((R(5)+0x210ull));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    x0_ = XLD((R(5)+0x1f0ull), 4);
    XST((R(0)), x12_, 4);
    XST((R(0)+0x4ull), x11_, 4);
    XST((R(0)+0x8ull), x10_, 4);
    XST((R(0)+0xcull), x4_, 4);
    XST((R(0)+0x10ull), x3_, 4);
    XST((R(0)+0x14ull), x9_, 4);
    XST((R(0)+0x18ull), x8_, 4);
    XST((R(0)+0x1cull), x7_, 4);
    XST((R(0)+0x20ull), x6_, 4);
    XST((R(0)+0x24ull), x5_, 4);
    XST((R(0)+0x28ull), x2_, 4);
    XST((R(0)+0x2cull), x1_, 4);
    XST((R(0)+0x30ull), x0_, 4);
    goto L_18eee76;
L_18eee76:
    R(0) = (uint32_t)(LD32((R(5)+0xf4ull)));
    x15_ = XLDS((R(4)+0x200ull), 16);
    x14_ = XLDS((R(4)+0x210ull), 16);
    x13_ = XLDS((R(4)+0x220ull), 16);
    x12_ = XLDS((R(4)+0x230ull), 16);
    x11_ = XLDS((R(4)+0x240ull), 16);
    x10_ = XLDS((R(4)+0x250ull), 16);
    x9_ = XLDS((R(4)+0x260ull), 16);
    x8_ = XLDS((R(4)+0x270ull), 16);
    x7_ = XLDS((R(4)+0x280ull), 16);
    x6_ = XLDS((R(4)+0x290ull), 16);
    R(15) = LDS64((R(4)+0x2a0ull));
    R(14) = LDS64((R(4)+0x2a8ull));
    R(13) = LDS64((R(4)+0x2b0ull));
    R(12) = LDS64((R(4)+0x2b8ull));
    R(6) = LDS64((R(4)+0x2e0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eef2e; }
    goto L_18eef03;
L_18eef03:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18eef2e; }
    goto L_18eef07;
L_18eef07:
    R(7) = LD64((R(5)+0xe8ull));
    R(0) = (R(5)+0x60ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eef2e; }
    goto L_18eef17;
L_18eef17:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18eef2e; }
    goto L_18eef1c;
L_18eef1c:
    R(4) -= 8; STS64(R(4), 0x18eef21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18eef2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18eef2e;
L_18eef2e:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x2c0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18eef60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18eef60:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    XST((R(0)+0x20ull), x3_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(LDS32((R(4)+0x130ull)));
    x0_ = x2_;
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(5) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XSTS((R(4)+0x40ull), x15_, 16);
    x15_ = XLDS(0x1f6dca8ull, 4);
    STS64((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x38ull), 0x0ull);
    goto L_18eeff0;
L_18eeff0:
    x6_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x1_, x1_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x1_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x1_, XLDS(0x1d2c0f8ull, 4));
    x_SUBSS(&x6_, x1_);
    x7_ = x6_;
    x_MULSS(&x6_, XLDS((R(4)+0x120ull), 4));
    x_MULSS(&x7_, x0_);
    x0_ = x1_;
    x_MULSS(&x1_, XLDS((R(4)+0x128ull), 4));
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x7_, x0_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x18ef03eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x18ef04aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x6_ = x0_;
    x0_ = x7_;
    x_XORPS(&x9_, x11_);
    R(4) -= 8; STS64(R(4), 0x18ef05dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x18ef069ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x12_;
    x13_ = x12_;
    x_MULSS(&x1_, x8_);
    x5_ = x0_;
    x_XORPS(&x5_, x11_);
    x_MULSS(&x13_, x14_);
    x3_ = x9_;
    x2_ = x8_;
    x7_ = x0_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x7_, x6_);
    x10_ = x0_;
    x11_ = x0_;
    x_MULSS(&x10_, x14_);
    x_MULSS(&x11_, x8_);
    x_ADDSS(&x9_, x2_);
    x4_ = x6_;
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x10_, x12_);
    x_MULSS(&x4_, x14_);
    x_MULSS(&x12_, x6_);
    x_ADDSS(&x7_, x2_);
    x6_ = XLD((R(5)+0xcull), 4);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x4_, x8_);
    x_MULSS(&x9_, x14_);
    x_ADDSS(&x12_, x2_);
    x_MULSS(&x10_, x14_);
    x_ADDSS(&x7_, x13_);
    x0_ = x5_;
    x_ADDSS(&x11_, x13_);
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x13_, x5_);
    x_MULSS(&x4_, x14_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x11_, x14_);
    x8_ = x6_;
    x_ADDSS(&x13_, x10_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x12_, x4_);
    x4_ = XLD((R(5)+0x4ull), 4);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x1_, x9_);
    x_MULSS(&x13_, x15_);
    x9_ = XLD((R(5)), 4);
    x_ADDSS(&x12_, x7_);
    x7_ = XLD((R(5)+0x8ull), 4);
    x5_ = x9_;
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x12_, x15_);
    x_MULSS(&x11_, x15_);
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x20ull);
    x0_ = x4_;
    x_MULSS(&x5_, x11_);
    R(2) = (R(5)+0x10ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_MULSS(&x0_, x12_);
    x1_ = x7_;
    R(1) = R(7);
    x_MULSS(&x1_, x13_);
    x3_ = x4_;
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x3_, x13_);
    x0_ = x7_;
    x2_ = x7_;
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x3_, x0_);
    x1_ = x9_;
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x9_, x12_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x11_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x9_, x4_);
    x0_ = x8_;
    x_MULSS(&x8_, x13_);
    x_ADDSS(&x3_, XLD((R(5)+0x10ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x9_, x8_);
    XSTS((R(4)+0x20ull), x3_, 4);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x9_, XLD((R(5)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(5)+0x14ull), 4));
    XSTS((R(4)+0x28ull), x9_, 4);
    XSTS((R(4)+0x24ull), x2_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18ef245ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ef25f; }
    goto L_18ef249;
L_18ef249:
    R(0) = LD64((R(7)));
    R(8) = (R(4)+0x20ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(4)+0x30ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18ef25full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18ef25f;
L_18ef25f:
    x0_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x1_ = XLDS((R(4)+0x24ull), 4);
    x11_ = XLDS(0x1f70010ull, 4);
    x3_ = XLDS((R(4)+0x118ull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x110ull), 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18ef2a3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18eeff0; }
    goto L_18ef2a9;
L_18ef2a9:
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xe0ull);
    R(3) = LD64((R(11)+0x20ull));
    R(5) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x40ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18ef300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_18ef300:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0x90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(6) = R(9);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(5) = R(8);
    x_XORPS(&x6_, x6_);
    R(3) = R(2);
    R(14) = R(1);
    R(15) = (uint32_t)(0x1ull);
    if (CC_E(&F)) { goto L_18ef3a9; }
    goto L_18ef33c;
L_18ef33c:
    x1_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x1_, XLDS(0x1f6db88ull, 4));
    x0_ = XLD((R(9)+0x4ull), 4);
    R(4) -= 8; STS64(R(4), 0x18ef355ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x118ull), 4)).f[0]);
    x2_ = XLD((R(3)+0x11cull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, XLDS(0x1f6de40ull, 4));
    if (CC_B(&F)) { goto L_18ef37a; }
    goto L_18ef371;
L_18ef371:
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x114ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18ef37d; }
    goto L_18ef37a;
L_18ef37a:
    x2_ = x6_;
    goto L_18ef37d;
L_18ef37d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(3)+0x120ull), 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x0_ = XLD((R(3)+0x124ull), 4);
    x_SUBSS(&x0_, x2_);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(7) = (uint32_t)R(7); }
    goto L_18ef3ac;
L_18ef3a9:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18ef3ac;
L_18ef3ac:
    { uint64_t a_ = LDS8((R(4)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ef421; }
    goto L_18ef3b6;
L_18ef3b6:
    x1_ = XLD((R(6)+0xcull), 4);
    x_ADDSS(&x1_, XLDS(0x1f6db88ull, 4));
    x0_ = XLD((R(6)+0x8ull), 4);
    R(4) -= 8; STS64(R(4), 0x18ef3cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x118ull), 4)).f[0]);
    x2_ = XLD((R(3)+0x11cull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, XLDS(0x1f6de40ull, 4));
    if (CC_B(&F)) { goto L_18ef3f2; }
    goto L_18ef3e9;
L_18ef3e9:
    rt_ucomi(&F, x6_.f[0], (XLD((R(3)+0x114ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18ef3f5; }
    goto L_18ef3f2;
L_18ef3f2:
    x2_ = x6_;
    goto L_18ef3f5;
L_18ef3f5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(3)+0x128ull), 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x0_ = XLD((R(3)+0x12cull), 4);
    x_SUBSS(&x0_, x2_);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_18ef423;
L_18ef421:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18ef423;
L_18ef423:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ef431; }
    goto L_18ef428;
L_18ef428:
    R(7) = (uint32_t)(0xff808080ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ef436; }
    goto L_18ef431;
L_18ef431:
    R(7) = (uint32_t)(0xffff0000ull);
    goto L_18ef436;
L_18ef436:
    x2_ = XLD((R(3)+0x120ull), 4);
    R(2) = R(5);
    x0_ = XLD((R(3)+0x12cull), 4);
    x3_ = x2_;
    x1_ = XLD((R(3)+0x128ull), 4);
    R(1) = R(14);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18ef46cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18eef60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(3)+0x124ull), 4);
    R(2) = R(5);
    x0_ = XLD((R(3)+0x12cull), 4);
    x3_ = x2_;
    x1_ = XLD((R(3)+0x128ull), 4);
    R(1) = R(14);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x18ef4a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18eef60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(3)+0x128ull), 4);
    R(2) = R(5);
    x3_ = XLD((R(3)+0x124ull), 4);
    R(1) = R(14);
    x2_ = XLD((R(3)+0x120ull), 4);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18ef4d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18eef60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD((R(3)+0x12cull), 4);
    R(2) = R(5);
    x3_ = XLD((R(3)+0x124ull), 4);
    R(1) = R(14);
    x2_ = XLD((R(3)+0x120ull), 4);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18ef508ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18eef60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_18ef530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18ef530:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(8)+0x8ull), 4);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(2)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x1_ = x6_;
    x7_ = XLD((R(2)+0x8ull), 4);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x2_ = x7_;
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    if (CC_B(&F)) { goto L_18ef59a; }
    goto L_18ef571;
L_18ef571:
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_18ef5c1; }
    goto L_18ef57a;
L_18ef57a:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_18ef589; }
    goto L_18ef582;
L_18ef582:
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    goto L_18ef589;
L_18ef589:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(1)+0x4ull), x3_, 4);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_18ef805;
L_18ef59a:
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6d8a4ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_18ef5c1; }
    goto L_18ef5a3;
L_18ef5a3:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_18ef5b2; }
    goto L_18ef5ab;
L_18ef5ab:
    x_XORPS(&x4_, XLDS(0x1f70010ull, 16));
    goto L_18ef5b2;
L_18ef5b2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(1)+0x8ull), x4_, 4);
    ST64((R(1)), R(0));
    goto L_18ef805;
L_18ef5c1:
    XSTS((R(4)+0x80ull), x8_, 16);
    x0_ = x3_;
    XSTS((R(4)+0x70ull), x9_, 16);
    x5_ = x3_;
    x_MULSS(&x0_, x1_);
    x8_ = x4_;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x10_, 16);
    x1_ = x4_;
    XSTS((R(4)+0x50ull), x11_, 16);
    XSTS((R(4)+0x40ull), x12_, 16);
    x12_ = x0_;
    XSTS((R(4)+0x30ull), x13_, 16);
    x13_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x20ull), x14_, 16);
    x14_ = XLD((R(8)), 4);
    x11_ = x14_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x11_, x14_);
    x_MULSS(&x5_, x3_);
    x_MULSS(&x8_, x4_);
    XSTS((R(4)+0xd8ull), x0_, 4);
    x0_ = x1_;
    XSTS((R(4)+0x10ull), x15_, 16);
    x_SUBSS(&x12_, x5_);
    x_XORPS(&x15_, x15_);
    XSTS((R(4)+0xc8ull), x5_, 4);
    x_MULSS(&x14_, x15_);
    x_SUBSS(&x0_, x8_);
    XSTS((R(4)+0xd0ull), x8_, 4);
    XSTS((R(4)), x1_, 4);
    x_MULSS(&x14_, x15_);
    x_MAXSS(&x12_, x0_);
    x_MULSS(&x14_, x14_);
    goto L_18ef680;
L_18ef680:
    x1_ = x8_;
    x0_ = x5_;
    x_ADDSS(&x1_, x12_);
    x10_ = x13_;
    x9_ = x13_;
    x_ADDSS(&x0_, x12_);
    x_DIVSS(&x10_, x1_);
    x_DIVSS(&x9_, x0_);
    x8_ = x10_;
    x_MULSS(&x8_, XLDS((R(4)), 4));
    x1_ = x9_;
    x_MULSS(&x1_, XLDS((R(4)+0xd8ull), 4));
    x_MULSS(&x8_, x8_);
    x_MULSS(&x1_, x1_);
    x5_ = x8_;
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x5_, x13_);
    rt_ucomi(&F, x5_.f[0], (XLDS(0x1f6d8f0ull, 4)).f[0]);
    if (CC_B(&F)) { goto L_18ef79d; }
    goto L_18ef6dd;
L_18ef6dd:
    x2_ = x14_;
    x0_ = x9_;
    x_MULSS(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULSS(&x2_, x15_);
    x1_ = x10_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, XLDS(0x1f6dca8ull, 4));
    x_MULSS(&x2_, XLDS(0x1f6dca8ull, 4));
    x_MULSS(&x1_, XLDS(0x1f6e1f0ull, 4));
    x8_ = XLDS((R(4)+0xd0ull), 4);
    x_ADDSS(&x2_, x0_);
    x_SUBSS(&x1_, x2_);
    x_DIVSS(&x5_, x1_);
    x_SUBSS(&x12_, x5_);
    x5_ = XLDS((R(4)+0xc8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18ef738ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18ef680; }
    goto L_18ef73e;
L_18ef73e:
    x_MULSS(&x11_, XLD((R(2)), 4));
    x_MULSS(&x6_, x5_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x7_, x10_);
    x1_ = x6_;
    x_MULSS(&x11_, x15_);
    x0_ = x7_;
    x_DIVSS(&x0_, x4_);
    x_DIVSS(&x1_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    x_SQRTSS(&x0_, x0_);
    x_DIVSS(&x13_, x0_);
    x0_ = x13_;
    x_MULSS(&x11_, x13_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x13_, x7_);
    XST((R(1)+0x4ull), x0_, 4);
    XST((R(1)+0x8ull), x13_, 4);
    goto L_18ef7cd;
L_18ef79d:
    x_MULSS(&x6_, XLDS((R(4)+0xc8ull), 4));
    x_MULSS(&x7_, XLDS((R(4)+0xd0ull), 4));
    x_MULSS(&x11_, XLD((R(2)), 4));
    x_MULSS(&x6_, x9_);
    x_MULSS(&x7_, x10_);
    XST((R(1)+0x4ull), x6_, 4);
    x_MULSS(&x11_, x15_);
    XST((R(1)+0x8ull), x7_, 4);
    goto L_18ef7cd;
L_18ef7cd:
    x14_ = XLDS((R(4)+0x20ull), 16);
    x13_ = XLDS((R(4)+0x30ull), 16);
    x12_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x15_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)), x11_, 4);
    x11_ = XLDS((R(4)+0x50ull), 16);
    goto L_18ef805;
L_18ef805:
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(0) = R(1);
    x7_ = XLDS((R(4)+0x90ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18ef820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18ef820:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_18ef858; }
    goto L_18ef837;
L_18ef837:
    R(0) = LD64((R(2)));
    R(1) = R(3);
    R(2) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x18ef845ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)(0x1e0ull);
    R(2) = LD64((R(7)+0x68ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ef858ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18ef858;
L_18ef858:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(7)+0x20ull));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18ef870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18ef870:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(1)+0x68ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_18ef8a8; }
    goto L_18ef887;
L_18ef887:
    R(0) = LD64((R(2)));
    R(1) = R(3);
    R(2) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x18ef895ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)(0x90ull);
    R(2) = LD64((R(7)+0x68ull));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ef8a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18ef8a8;
L_18ef8a8:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = LD64((R(7)+0x20ull));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18ef8c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15];
L_18ef8c0:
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
    R(0) = (R(4)+0x60ull);
    STS8((R(4)+0x60ull), 0x1ull);
    STS64((R(4)+0x38ull), R(0));
    R(5) = R(9);
    R(0) = (uint32_t)(LD32((R(1)+0x40cull)));
    R(14) = R(8);
    R(9) = LDS64((R(4)+0x80ull));
    R(15) = R(2);
    STS32((R(4)+0x30ull), 0x0ull);
    R(7) = R(1);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(8) = R(5);
    R(0) = LD64((R(1)));
    R(2) = R(14);
    R(1) = R(15);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18ef923ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a80b40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ef9ff; }
    goto L_18ef92e;
L_18ef92e:
    R(1) = LD64((R(5)+0x8ull));
    R(3) = R(1);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x18ef93bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(2) = LD64((R(3)));
    R(1) = R(3);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x38ull)); R(4) -= 8; STS64(R(4), 0x18ef946ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18ef95a; }
    goto L_18ef94d;
L_18ef94d:
    ST32((R(7)+0x408ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18efa05;
L_18ef95a:
    { uint64_t a_ = LD32((R(7)+0x40cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18ef9c5; }
    goto L_18ef962;
L_18ef962:
    R(3) = LD64((R(7)));
    R(0) = (R(7)+0x8ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ef985; }
    goto L_18ef96e;
L_18ef96e:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18ef985; }
    goto L_18ef973;
L_18ef973:
    R(4) -= 8; STS64(R(4), 0x18ef978ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18ef985ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18ef985;
L_18ef985:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18ef994; }
    goto L_18ef990;
L_18ef990:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18ef9bc;
L_18ef994:
    R(4) -= 8; STS64(R(4), 0x18ef999ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d2c000ull;
    STS32((R(4)+0x20ull), 0x66ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18ef9bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18ef9bc;
L_18ef9bc:
    ST64((R(7)), R(0));
    ST32((R(7)+0x40cull), (uint64_t)(uint32_t)R(6));
    goto L_18ef9c5;
L_18ef9c5:
    R(9) = LDS64((R(4)+0x80ull));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = (uint32_t)(LD32((R(7)+0x40cull)));
    R(2) = R(14);
    STS32((R(4)+0x30ull), 0x0ull);
    R(1) = R(15);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18ef9ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a80b40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18ef9ff;
L_18ef9ff:
    ST32((R(7)+0x408ull), (uint64_t)(uint32_t)R(0));
    goto L_18efa05;
L_18efa05:
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18efa20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15];
L_18efa20:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x60ull);
    R(5) = R(9);
    R(9) = LDS64((R(4)+0x80ull));
    R(14) = R(8);
    STS64((R(4)+0x38ull), R(0));
    R(15) = R(2);
    R(0) = (uint32_t)(LD32((R(1)+0x40cull)));
    R(3) = R(1);
    STS32((R(4)+0x30ull), 0x0ull);
    R(8) = R(5);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(14);
    R(0) = LD64((R(1)));
    R(1) = R(15);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18efa79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a81090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18efb4f; }
    goto L_18efa84;
L_18efa84:
    R(1) = LD64((R(5)+0x28ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x48ull)); R(4) -= 8; STS64(R(4), 0x18efa8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18efa9f; }
    goto L_18efa94;
L_18efa94:
    ST32((R(3)+0x408ull), (uint64_t)(uint32_t)R(0));
    goto L_18efb55;
L_18efa9f:
    { uint64_t a_ = LD32((R(3)+0x40cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18efb15; }
    goto L_18efaa7;
L_18efaa7:
    STS64((R(4)+0x68ull), R(7));
    R(0) = (R(3)+0x8ull);
    R(7) = LD64((R(3)));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18efacf; }
    goto L_18efab8;
L_18efab8:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18efacf; }
    goto L_18efabd;
L_18efabd:
    R(4) -= 8; STS64(R(4), 0x18efac2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18efacfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18efacf;
L_18efacf:
    R(7) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18efadf; }
    goto L_18efadb;
L_18efadb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18efb07;
L_18efadf:
    R(4) -= 8; STS64(R(4), 0x18efae4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d2c000ull;
    STS32((R(4)+0x20ull), 0x48ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(7);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18efb07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18efb07;
L_18efb07:
    R(7) = LDS64((R(4)+0x68ull));
    ST64((R(3)), R(0));
    ST32((R(3)+0x40cull), (uint64_t)(uint32_t)R(6));
    goto L_18efb15;
L_18efb15:
    R(9) = LDS64((R(4)+0x80ull));
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(0));
    R(8) = R(5);
    R(0) = (uint32_t)(LD32((R(3)+0x40cull)));
    R(2) = R(14);
    STS32((R(4)+0x30ull), 0x0ull);
    R(1) = R(15);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18efb4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a81090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18efb4f;
L_18efb4f:
    ST32((R(3)+0x408ull), (uint64_t)(uint32_t)R(0));
    goto L_18efb55;
L_18efb55:
    R(3) = LDS64((R(4)+0x70ull));
    R(5) = LDS64((R(4)+0x78ull));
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18efb70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18efb70:
    R(1) = LD64((R(1)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18efb80; }
    goto L_18efb79;
L_18efb79:
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_18efb80:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)), R(0));
    ST64((R(8)), R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_18efb90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_18efb90:
    TAIL F_18f1820(c); return;
}

void F_18efba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1];
L_18efba0:
    R(1) = LD64((R(1)+0x60ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x78ull)); c->r[0] = r0_; c->r[1] = r1_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_18efbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18efbb0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18efbe1; }
    goto L_18efbc8;
L_18efbc8:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(2)+0xcull), 0x3f800000ull);
    ST64((R(2)), R(0));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(2)+0x14ull), R(0));
    goto L_18efe05;
L_18efbe1:
    R(0) = LD64((R(8)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18efbeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18efdf6; }
    goto L_18efbf3;
L_18efbf3:
    R(0) = LD64((R(7)));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18efbfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18efdf6; }
    goto L_18efc05;
L_18efc05:
    R(0) = LD64((R(7)));
    R(2) = (R(4)+0x20ull);
    XSTS((R(4)+0xd0ull), x6_, 16);
    R(1) = R(7);
    XSTS((R(4)+0xc0ull), x7_, 16);
    XSTS((R(4)+0xb0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    XSTS((R(4)+0x90ull), x10_, 16);
    XSTS((R(4)+0x80ull), x11_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    XSTS((R(4)+0x60ull), x13_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x40ull), x15_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18efc62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS(0x1f70010ull, 4);
    x13_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0x4ull), 4);
    x15_ = x13_;
    x10_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x15_, x0_);
    x11_ = XLD((R(0)+0xcull), 4);
    x1_ = x10_;
    x7_ = XLD((R(0)+0x10ull), 4);
    x8_ = x11_;
    x6_ = XLD((R(0)+0x14ull), 4);
    x_XORPS(&x7_, x0_);
    x5_ = XLD((R(0)+0x18ull), 4);
    x_XORPS(&x6_, x0_);
    x_XORPS(&x5_, x0_);
    x_MULSS(&x8_, x11_);
    x14_ = x9_;
    XST((R(3)), x15_, 4);
    x_XORPS(&x14_, x0_);
    x12_ = x10_;
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_XORPS(&x12_, x0_);
    XST((R(3)+0x4ull), x14_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x4_ = x9_;
    x_MULSS(&x7_, x0_);
    x_MULSS(&x6_, x0_);
    x3_ = x8_;
    x_MULSS(&x5_, x0_);
    x2_ = x8_;
    x0_ = x13_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x0_, x7_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x4_, x6_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x8_, x5_);
    x0_ = x10_;
    XST((R(3)+0x8ull), x12_, 4);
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
    x_MULSS(&x1_, x7_);
    x_MULSS(&x10_, x4_);
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x13_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x_MULSS(&x9_, x7_);
    x_MULSS(&x0_, x4_);
    x_SUBSS(&x13_, x9_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x1_);
    x_MULSS(&x13_, x11_);
    x_SUBSS(&x8_, x13_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x8_, x10_);
    x15_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    XST((R(3)+0xcull), x11_, 4);
    x11_ = XLDS((R(4)+0x80ull), 16);
    XST((R(3)+0x18ull), x8_, 4);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    XST((R(3)+0x10ull), x3_, 4);
    XST((R(3)+0x14ull), x2_, 4);
    goto L_18efe05;
L_18efdf6:
    R(0) = LD64((R(7)));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd8ull)); R(4) -= 8; STS64(R(4), 0x18efe05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18efe05;
L_18efe05:
    R(0) = R(3);
    R(3) = LDS64((R(4)+0xf0ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18efe20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_18efe20:
    R(0) = 0x1d2b348ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18efe30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_18efe30:
    R(0) = 0x1d2b378ull;
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18efe40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_18efe40:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LD64((R(1)+0x60ull));
    R(3) = R(2);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x50ull)); R(4) -= 8; STS64(R(4), 0x18efe53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4];  }
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_18efe60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18efe60:
    R(8) = LD64((R(1)+0x68ull));
    R(0) = (uint32_t)(LD32((R(8)+0x68ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x6cull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x70ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x74ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x78ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x7cull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_18efea0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_18efea0:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(9), b_ = 0x13ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x0_ = XLD((R(9)), 8);
    XST((R(2)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_18efed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18efed0:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)+0x54ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18efee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18efee0:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)+0x58ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18efef0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18efef0:
    R(8) = LD64((R(1)+0x68ull));
    { uint64_t a_ = R(8), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0xcull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x14ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x18ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_18eff30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_18eff30:
    R(9) = LD64((R(1)+0x68ull));
    R(0) = (uint32_t)(LD32((R(9)+0x1acull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x1b0ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x1b4ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x1b8ull)));
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x1bcull)));
    ST32((R(8)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(9)+0x1c0ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_18eff80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18eff80:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)+0x50ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18eff90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_18eff90:
    ST32((R(2)), 0x0ull);
    R(0) = (R(1)+0xffffffffffffffe8ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18effa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18effa0:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)+0x4ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18effb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18effb0:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)+0xcull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18effc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18effc0:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)), 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18effd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_18effd0:
    R(0) = LD64((R(1)+0x68ull));
    x0_ = XLD((R(0)+0x8ull), 4);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_18effe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18effe0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 4);
    R(6) = R(9);
    x2_ = x0_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_ADDSS(&x2_, x0_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0x8ull), 4);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(2)+0xcull), 4);
    x_MULSS(&x0_, x2_);
    x1_ = x9_;
    STS32((R(4)+0x38ull), 0x0ull);
    x_ADDSS(&x1_, x9_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6db88ull, 4);
    x3_ = x9_;
    ST64((R(0)+0x18ull), R(3));
    x_ADDSS(&x9_, x11_);
    R(3) = R(1);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x3_, x11_);
    XSTS((R(4)+0x20ull), x3_, 4);
    x3_ = XLD((R(2)+0x4ull), 4);
    x4_ = x3_;
    x_MULSS(&x4_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x1_ = x9_;
    XSTS((R(4)+0x118ull), x4_, 4);
    x4_ = x7_;
    x_MULSS(&x4_, x2_);
    x_SUBSS(&x4_, x0_);
    x0_ = x3_;
    XSTS((R(4)+0x24ull), x4_, 4);
    R(4) -= 8; STS64(R(4), 0x18f00a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x1_ = x9_;
    x_MULSS(&x8_, XLDS(0x1f6de40ull, 4));
    x0_ = x7_;
    XSTS((R(4)+0x3cull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x18f00c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd9804(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLDS(0x1f6de40ull, 4));
    x_ANDPS(&x8_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x8_, XLD((R(3)+0x8ull), 4));
    x7_ = XLD((R(3)), 4);
    x6_ = XLD((R(3)+0x4ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x0_, XLD((R(3)+0x8ull), 4));
    R(3) = LDS64((R(4)+0x120ull));
    x_DIVSS(&x8_, x7_);
    x_DIVSS(&x0_, x6_);
    x_MULSS(&x8_, x8_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_A(&F)) { goto L_18f0124; }
    goto L_18f011d;
L_18f011d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18f03c5;
L_18f0124:
    XSTS((R(4)+0xb0ull), x10_, 16);
    R(8) = (R(4)+0x28ull);
    XSTS((R(4)+0x90ull), x12_, 16);
    R(2) = (R(4)+0x38ull);
    XSTS((R(4)+0x80ull), x13_, 16);
    R(1) = (R(4)+0x48ull);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    XSTS((R(4)+0x2cull), x7_, 4);
    XSTS((R(4)+0x30ull), x6_, 4);
    STS32((R(4)+0x28ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x18f0173ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18ef530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x4cull), 4);
    x1_ = x0_;
    x_MULSS(&x7_, x7_);
    x_MULSS(&x0_, XLDS(0x1f6da20ull, 4));
    x_DIVSS(&x1_, x7_);
    x7_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x6_, x6_);
    x15_ = x7_;
    XSTS((R(4)+0x110ull), x1_, 4);
    x_DIVSS(&x15_, x6_);
    R(4) -= 8; STS64(R(4), 0x18f01adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x7_, XLDS(0x1f6da20ull, 4));
    x8_ = x0_;
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x18f01c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x110ull), 4);
    x12_ = x0_;
    x5_ = x0_;
    x9_ = x0_;
    x0_ = XLDS(0x1f6dd90ull, 4);
    x4_ = x11_;
    x_MULSS(&x9_, XLDS(0x1f6dca8ull, 4));
    x10_ = x11_;
    x_MULSS(&x5_, x12_);
    x1_ = x8_;
    x_MULSS(&x12_, x15_);
    x6_ = x8_;
    x_MULSS(&x15_, XLDS(0x1f6dca8ull, 4));
    x13_ = x9_;
    x_MULSS(&x1_, x8_);
    x_MULSS(&x8_, XLDS((R(4)+0x110ull), 4));
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x12_, x8_);
    x_SUBSS(&x0_, x5_);
    x1_ = x5_;
    x_ADDSS(&x1_, x11_);
    x_SUBSS(&x10_, x5_);
    x_MULSS(&x0_, x12_);
    x_DIVSS(&x4_, x1_);
    x1_ = XLDS(0x1f6e1f0ull, 4);
    x7_ = x10_;
    x_MULSS(&x0_, XLDS(0x1f6e20cull, 4));
    x_ADDSS(&x7_, x10_);
    x3_ = x4_;
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x4_);
    x14_ = x10_;
    x_MULSS(&x6_, x1_);
    x_MULSS(&x7_, x3_);
    x_MULSS(&x0_, x3_);
    x11_ = x6_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x15_, x7_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x12_, x1_);
    x_ADDSS(&x2_, x6_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x15_, x9_);
    x_MULSS(&x14_, x7_);
    x_MULSS(&x13_, x7_);
    x4_ = x2_;
    x_MULSS(&x12_, x7_);
    x0_ = x15_;
    x_SUBSS(&x14_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x4_, x13_);
    x_MULSS(&x11_, x7_);
    x_ADDSS(&x12_, x10_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x3_ = x15_;
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x5_ = x12_;
    x_MULSS(&x0_, x11_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_MULSS(&x5_, x11_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x3_, x14_);
    x0_ = x2_;
    x_MULSS(&x15_, x15_);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x2_, x2_);
    x_SUBSS(&x5_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x12_, x12_);
    x_SUBSS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x15_, x12_);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x_ADDSS(&x15_, x2_);
    x_SQRTSS(&x0_, x15_);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    x0_ = x5_;
    XST((R(7)+0x4ull), x5_, 4);
    x2_ = x3_;
    x_MULSS(&x2_, x13_);
    x_MULSS(&x5_, x14_);
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    XST((R(7)+0x8ull), x3_, 4);
    x_MULSS(&x3_, x14_);
    x14_ = XLDS((R(4)+0x70ull), 16);
    XST((R(7)), x4_, 4);
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x4_, x13_);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, XLDS((R(4)+0x118ull), 4));
    x_SUBSS(&x5_, x4_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x5_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x2_, XLDS((R(4)+0x20ull), 4));
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x5_);
    XST((R(6)), x1_, 4);
    goto L_18f03c5;
L_18f03c5:
    R(11) = (R(4)+0x100ull);
    R(6) = LD64((R(11)+0x28ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
