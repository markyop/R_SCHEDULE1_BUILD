#define LIFTED 1
#include "rt.h"
void F_1888420(CPU* __restrict);
void F_18884e0(CPU* __restrict);
void F_1888790(CPU* __restrict);
void F_1888a00(CPU* __restrict);
void F_188a4d0(CPU* __restrict);
void F_188c100(CPU* __restrict);
void F_188d250(CPU* __restrict);
void F_188e090(CPU* __restrict);
void F_18901a0(CPU* __restrict);
void F_1890250(CPU* __restrict);
void F_1890260(CPU* __restrict);
void F_18905b0(CPU* __restrict);
void F_18905c0(CPU* __restrict);
void F_1890600(CPU* __restrict);
void F_1890a10(CPU* __restrict);
void F_1890aa0(CPU* __restrict);
void F_1890b30(CPU* __restrict);
void F_1890c20(CPU* __restrict);
void F_18912f0(CPU* __restrict);
void F_18915c0(CPU* __restrict);
void F_1891a40(CPU* __restrict);
void F_1891c50(CPU* __restrict);
void F_1892370(CPU* __restrict);
void F_18923e0(CPU* __restrict);
void F_1892450(CPU* __restrict);
void F_18924e0(CPU* __restrict);
void F_1892530(CPU* __restrict);
void F_1892ad0(CPU* __restrict);
void F_1892b70(CPU* __restrict);
void F_1892bc0(CPU* __restrict);
void F_1892bd0(CPU* __restrict);
void F_1893100(CPU* __restrict);
void F_1893200(CPU* __restrict);
void F_1893570(CPU* __restrict);
void F_1893650(CPU* __restrict);
void F_1893a90(CPU* __restrict);
void F_18941c0(CPU* __restrict);
void F_18943d0(CPU* __restrict);
void F_1894530(CPU* __restrict);
void F_18949c0(CPU* __restrict);
void F_1894d10(CPU* __restrict);
void F_1895880(CPU* __restrict);
void F_1895af0(CPU* __restrict);
void F_1896030(CPU* __restrict);
void F_1896700(CPU* __restrict);
void F_1896820(CPU* __restrict);
void F_1896830(CPU* __restrict);
void F_1896840(CPU* __restrict);
void F_1896850(CPU* __restrict);
void F_18968f0(CPU* __restrict);
void F_1896d60(CPU* __restrict);
void F_1897030(CPU* __restrict);
void F_1897230(CPU* __restrict);
void F_18975e0(CPU* __restrict);
void F_1897e90(CPU* __restrict);
void F_189bf60(CPU* __restrict);
void F_189e5d0(CPU* __restrict);
void F_189eb30(CPU* __restrict);
void F_189ecb0(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cd8b60(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_b67010(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_18901a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_18901a0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(8)+0x4ull), 4);
    R(0) = R(2);
    x4_ = XLD((R(8)), 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0xcull), 4));
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(1)), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(1)+0x4ull), 4));
    x1_ = x5_;
    x_MULSS(&x4_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0x10ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0x14ull), 4));
    XSTS((R(4)+0x20ull), x6_, 16);
    x_ADDSS(&x3_, x1_);
    XSTS((R(4)+0x10ull), x7_, 16);
    XSTS((R(4)), x8_, 16);
    x_ADDSS(&x4_, x5_);
    x8_ = XLD((R(8)+0x8ull), 4);
    x6_ = x8_;
    x7_ = x8_;
    x_MULSS(&x6_, XLD((R(1)+0x18ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x8_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x3_, x7_);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x_ADDSS(&x4_, x8_);
    x8_ = XLDS((R(4)), 16);
    XST((R(2)), x2_, 4);
    XST((R(2)+0x4ull), x3_, 4);
    XST((R(2)+0x8ull), x4_, 4);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1890250(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1890250:
    TAIL F_1890c20(c); return;
}

void F_1890260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1890260:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(4)+0x128ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(4)+0x130ull));
    x0_ = x3_;
    R(6) = LDS64((R(4)+0x138ull));
    x4_ = x3_;
    R(14) = LDS64((R(4)+0x140ull));
    R(5) = R(1);
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    ST32((R(7)), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x70ull), x10_, 16);
    x10_ = x2_;
    x2_ = XLDS(0x1f6ffe0ull, 4);
    ST32((R(6)), (uint64_t)(uint32_t)R(0));
    x_ANDPS(&x0_, x2_);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    x5_ = XLD(0x21032dcull, 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    XSTS((R(4)+0x60ull), x11_, 16);
    x11_ = x1_;
    x_XORPS(&x1_, x1_);
    if (CC_AE(&F)) { goto L_18902e3; }
    goto L_18902e0;
L_18902e0:
    x4_ = x1_;
    goto L_18902e3;
L_18902e3:
    x0_ = x10_;
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_18902f3; }
    goto L_18902ef;
L_18902ef:
    x10_ = x1_;
    goto L_18902f3;
L_18902f3:
    x3_ = XLDS((R(4)+0xe0ull), 4);
    x0_ = x3_;
    x_ANDPS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_189030a; }
    goto L_1890307;
L_1890307:
    x3_ = x1_;
    goto L_189030a;
L_189030a:
    rt_ucomi(&F, x4_.f[0], (x1_).f[0]);
    if (CC_NE(&F)) { goto L_189031e; }
    goto L_189030f;
L_189030f:
    rt_ucomi(&F, x10_.f[0], (x1_).f[0]);
    if (CC_NE(&F)) { goto L_189031e; }
    goto L_1890315;
L_1890315:
    rt_ucomi(&F, x3_.f[0], (x1_).f[0]);
    if (CC_E(&F)) { goto L_1890585; }
    goto L_189031e;
L_189031e:
    x2_ = XLDS((R(4)+0x108ull), 4);
    x_MULSS(&x2_, XLDS(0x1f6dd90ull, 4));
    XSTS((R(4)+0xa0ull), x6_, 16);
    XSTS((R(4)+0x90ull), x8_, 16);
    x_DIVSS(&x2_, XLD((R(1)), 4));
    XSTS((R(4)+0x80ull), x9_, 16);
    x9_ = XLDS(0x1f6db88ull, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLDS(0x1d28804ull, 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS(0x1d28800ull, 4));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x2_);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    x13_ = x2_;
    x_SUBSS(&x13_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = XLDS((R(4)+0x100ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x4ull), 4));
    x_ADDSS(&x13_, x1_);
    XSTS((R(4)+0x30ull), x14_, 16);
    x1_ = XLDS((R(4)+0x118ull), 4);
    x6_ = x1_;
    XSTS((R(4)+0x20ull), x15_, 16);
    x_MULSS(&x1_, XLD((R(1)+0xcull), 4));
    x_MULSS(&x6_, XLD((R(1)+0x8ull), 4));
    x_MINSS(&x13_, x9_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x13_, x0_);
    x_DIVSS(&x1_, x13_);
    x_SUBSS(&x4_, x1_);
    x0_ = x4_;
    R(4) -= 8; STS64(R(4), 0x18903e1ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cd8b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x11_, XLDS((R(4)+0x110ull), 4));
    x_XORPS(&x3_, x3_);
    x2_ = x0_;
    x14_ = x0_;
    x_MULSS(&x2_, x13_);
    x1_ = x6_;
    x_MULSS(&x1_, x10_);
    x0_ = x9_;
    x_MULSS(&x2_, x13_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x14_);
    x_MULSS(&x1_, x10_);
    x_DIVSS(&x0_, x11_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    x_MULSS(&x3_, x0_);
    rt_ucomi(&F, x3_.f[0], (XLDS(0x1f6de98ull, 4)).f[0]);
    x2_ = x3_;
    x1_ = x3_;
    x_MULSS(&x1_, XLDS(0x1d28800ull, 4));
    x0_ = x3_;
    x_MULSS(&x2_, XLDS(0x1d28804ull, 4));
    x12_ = x3_;
    x_MULSS(&x0_, x3_);
    x15_ = x3_;
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x15_, x0_);
    x_SUBSS(&x12_, x2_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x15_, x2_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x15_, x1_);
    x_MINSS(&x12_, x9_);
    if (CC_A(&F)) { goto L_18904d4; }
    goto L_189048a;
L_189048a:
    x8_ = XLDS((R(4)+0x120ull), 4);
    x_MULSS(&x8_, XLD((R(5)+0x2cull), 4));
    x_MULSS(&x3_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x8_, x13_);
    x0_ = x3_;
    x6_ = x8_;
    x_ADDSS(&x6_, x9_);
    R(4) -= 8; STS64(R(4), 0x18904b8ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBSS(&x9_, x8_);
    x_MULSS(&x0_, x9_);
    x9_ = x6_;
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x9_, XLDS(0x1f6da9cull, 4));
    goto L_18904d4;
L_18904d4:
    x13_ = XLDS((R(4)+0x40ull), 16);
    x3_ = x9_;
    x8_ = XLDS((R(4)+0x90ull), 16);
    x0_ = x10_;
    x6_ = XLDS((R(4)+0xa0ull), 16);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x3_, x14_);
    x1_ = x3_;
    x_MULSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x_MULSS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    x1_ = x12_;
    x_MULSS(&x1_, x10_);
    x_DIVSS(&x11_, x0_);
    x_MULSS(&x1_, x11_);
    x0_ = x1_;
    x_MULSS(&x0_, XLDS((R(4)+0xf0ull), 4));
    x_XORPS(&x0_, XLDS(0x1f70010ull, 16));
    XST((R(3)), x0_, 4);
    XST((R(7)), x1_, 4);
    x1_ = x3_;
    x_MULSS(&x1_, x12_);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x_MULSS(&x3_, x15_);
    x15_ = XLDS((R(4)+0x20ull), 16);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x3_, x11_);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    XST((R(6)), x1_, 4);
    XST((R(14)), x3_, 4);
    goto L_1890585;
L_1890585:
    R(11) = (R(4)+0xb0ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    x10_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18905b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_18905b0:
    TAIL F_189e5d0(c); return;
}

void F_18905c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_18905c0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x80ull));
    STS64((R(4)+0x38ull), 0x0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0x78ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(4)+0x70ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18905f3ull); c->r[0] = r0_; c->r[4] = r4_; F_189ecb0(c); r0_ = c->r[0]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1890600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1890600:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff88ull);
    { uint64_t a_ = R(4), b_ = 0x178ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LDS64((R(5)+0xd0ull));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(1) = R(3);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(13) = R(9);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd8ull)); R(4) -= 8; STS64(R(4), 0x1890664ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x189067full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x10_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    R(8) = (R(5)+0xffffffffffffffb0ull);
    x7_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    x_ADDSS(&x10_, x10_);
    x9_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x_ADDSS(&x7_, x7_);
    x4_ = XLD((R(0)+0xcull), 4);
    x_ADDSS(&x9_, x9_);
    x2_ = XLD((R(0)+0x4ull), 4);
    R(2) = (R(4)+0x70ull);
    x12_ = XLD((R(0)), 4);
    x8_ = x4_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x0_ = x12_;
    x_MULSS(&x0_, x10_);
    x1_ = x5_;
    R(1) = R(0);
    x_MULSS(&x1_, x9_);
    x3_ = x2_;
    x_MULSS(&x8_, x4_);
    x11_ = x2_;
    x_MULSS(&x11_, x9_);
    x6_ = x5_;
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x6_, x10_);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x11_, x0_);
    x0_ = x8_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x10_);
    x1_ = x12_;
    x_MULSS(&x11_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x11_, x0_);
    x_MULSS(&x5_, x3_);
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
    x_ADDSS(&x11_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x6_, x4_);
    x_MULSS(&x12_, x4_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x12_, x8_);
    x_ADDSS(&x6_, x0_);
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x6_, x1_);
    x_ADDSS(&x12_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x6_, XLD((R(0)+0x14ull), 4));
    R(4) -= 8; STS64(R(4), 0x1890792ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 16);
    R(2) = (uint32_t)(LDS32((R(5)+0xc8ull)));
    x10_ = XLDS((R(4)+0x110ull), 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x11_, 4);
    x11_ = XLDS((R(4)+0x100ull), 16);
    XSTS((R(5)+0xffffffffffffffa8ull), x12_, 4);
    x12_ = XLDS((R(4)+0xf0ull), 16);
    XSTS((R(5)+0xffffffffffffffa4ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18909de; }
    goto L_18907d3;
L_18907d3:
    R(1) = LDS64((R(5)+0xa8ull));
    R(0) = 0xfffffffffffffd18ull;
    x9_ = XLDS(0x1f6d8c8ull, 4);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x1b0ull), R(6));
    R(6) = LDS64((R(5)+0xc0ull));
    STS64((R(4)+0x170ull), R(7));
    R(3) = (R(1)+0x318ull);
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    R(7) = (R(1)+0x8ull);
    STS64((R(4)+0x168ull), R(12));
    R(0) = 0xfffffffffffffce8ull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x160ull), R(15));
    STS64((R(5)+0xffffffffffffff80ull), R(0));
    R(12) = (R(1)+0x280ull);
    R(15) = (uint32_t)(0x60ull);
    STS64((R(5)+0xd0ull), R(2));
    goto L_1890850;
L_1890850:
    { uint64_t a_ = LD8((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(3)+0xfffffffffffffff8ull), 4);
    x1_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    x6_ = XLD((R(7)+0x4ull), 4);
    x8_ = XLD((R(7)), 4);
    x7_ = XLD((R(7)+0xb8ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)), 4);
    XSTS((R(4)+0x58ull), x0_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    if (CC_NE(&F)) { goto L_18908ac; }
    goto L_1890887;
L_1890887:
    x6_ = XLD(0x21032e8ull, 4);
    x_MULSS(&x6_, x9_);
    STS64((R(4)+0x50ull), 0x0ull);
    STS32((R(4)+0x58ull), 0x0ull);
    x8_ = x6_;
    x7_ = x6_;
    goto L_18908ac;
L_18908ac:
    R(0) = (R(4)+0x60ull);
    x3_ = x7_;
    STS64((R(4)+0x30ull), R(0));
    R(2) = (R(4)+0x50ull);
    R(0) = (R(4)+0x70ull);
    R(8) = R(12);
    STS64((R(4)+0x28ull), R(0));
    R(1) = (R(5)+0xffffffffffffff90ull);
    XSTS((R(4)+0x20ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x18908dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18912f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x70ull), 4);
    R(2) = (R(5)+0xc8ull);
    x1_ = XLDS((R(4)+0x74ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)+0xa0ull));
    x3_ = x7_;
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    x_ADDSS(&x3_, x8_);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x40ull), R(8));
    STS64((R(4)+0x38ull), R(8));
    STS64((R(4)+0x30ull), R(13));
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(4)+0x70ull);
    XST((R(0)+R(14)+0x60ull), x0_, 4);
    x_ADDSS(&x3_, x6_);
    x0_ = XLDS((R(4)+0x78ull), 4);
    XST((R(0)+R(14)+0x68ull), x0_, 4);
    x0_ = XLDS((R(4)+0x60ull), 4);
    XST((R(0)+R(14)+0x64ull), x1_, 4);
    x1_ = XLDS((R(4)+0x64ull), 4);
    x_ADDSS(&x3_, x7_);
    R(0) = LDS64((R(5)+0xffffffffffffff88ull));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS16((R(4)+0x20ull), (uint64_t)(uint16_t)R(8));
    R(8) = (R(4)+0x60ull);
    x_ADDSS(&x3_, x7_);
    XST((R(0)+R(14)+0x60ull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    XST((R(0)+R(14)+0x68ull), x0_, 4);
    XST((R(0)+R(14)+0x64ull), x1_, 4);
    R(0) = (uint32_t)(0xbull);
    STS16((R(5)+0xc8ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(1)));
    XST((R(15)+R(14)+0x60ull), x3_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x1890999ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = R(12), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xd0ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xd0ull), r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18909b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1890850; }
    goto L_18909be;
L_18909be:
    R(15) = LDS64((R(4)+0x160ull));
    R(12) = LDS64((R(4)+0x168ull));
    R(7) = LDS64((R(4)+0x170ull));
    R(6) = LDS64((R(4)+0x1b0ull));
    goto L_18909de;
L_18909de:
    R(11) = (R(4)+0x178ull);
    x6_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1890a10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1890a10:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(4) -= 8; STS64(R(4), 0x1890a21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_188a4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x360ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_1890a2e; }
    goto L_1890a2a;
L_1890a2a:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1890a66;
L_1890a2e:
    R(4) -= 8; STS64(R(4), 0x1890a33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d27820ull;
    STS32((R(4)+0x20ull), 0x60ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1890a56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1890a66; }
    goto L_1890a5e;
L_1890a5e:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1890a66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1888420(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1890a66;
L_1890a66:
    R(8) = (R(3)+0x360ull);
    R(2) = R(3);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1890a77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_188d250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = LD64((R(3)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1890a83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = R(3);
    ST8((R(3)+0xadull), 0x0ull);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1890aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1890aa0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(4) -= 8; STS64(R(4), 0x1890ab1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_188a4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x340ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_1890abe; }
    goto L_1890aba;
L_1890aba:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1890af6;
L_1890abe:
    R(4) -= 8; STS64(R(4), 0x1890ac3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d27870ull;
    STS32((R(4)+0x20ull), 0x51ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1890ae6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1890af6; }
    goto L_1890aee;
L_1890aee:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1890af6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18884e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1890af6;
L_1890af6:
    R(8) = (R(3)+0x340ull);
    R(2) = R(3);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(4) -= 8; STS64(R(4), 0x1890b07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_188d250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(8) = LD64((R(3)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1890b13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(0) = R(3);
    ST8((R(3)+0xadull), 0x1ull);
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1890b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_1890b30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((R(1)+0x3ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(4) -= 8; STS64(R(4), 0x1890b4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_188a4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (uint32_t)((R(3)+R(3)*2));
    R(7) = (uint32_t)((R(0)+0xe0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1890b60; }
    goto L_1890b5c;
L_1890b5c:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1890b98;
L_1890b60:
    R(4) -= 8; STS64(R(4), 0x1890b65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d287b0ull;
    STS32((R(4)+0x20ull), 0x3dull);
    R(8) = 0x1d26c78ull;
    R(2) = R(7);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1890b88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1890b98; }
    goto L_1890b90;
L_1890b90:
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1890b98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1888a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1890b98;
L_1890b98:
    R(1) = (R(7)+0xe0ull);
    R(2) = R(7);
    ST64((R(7)+0xc0ull), R(1));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0xc8ull), R(1));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0xd0ull), R(1));
    R(8) = (R(3)+R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x1890bc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_188d250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(7)+0xc0ull));
    R(8) = R(3);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1890bd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(7)+0xc8ull));
    R(8) = R(3);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1890beaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(7)+0xd0ull));
    R(8) = R(3);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x1890bfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(7)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x28ull)); R(4) -= 8; STS64(R(4), 0x1890c06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(7);
    R(6) = LDS64((R(4)+0x48ull));
    ST8((R(7)+0xadull), 0x3ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_1890c20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1890c20:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffedf0ull);
    R(0) = (uint32_t)(0x1310ull);
    R(4) -= 8; STS64(R(4), 0x1890c37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x12c0ull), x9_, 16);
    x9_ = x3_;
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(14) = R(8);
    R(9) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1890c65; }
    goto L_1890c54;
L_1890c54:
    R(0) = LDS64((R(5)+0x1258ull));
    XST((R(0)), x9_, 4);
    goto L_18912d9;
L_1890c65:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1890f3d; }
    goto L_1890c6e;
L_1890c6e:
    x0_ = XLD((R(2)+0xcull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x1_ = XLD((R(2)+0x10ull), 4);
    x_XORPS(&x3_, x3_);
    R(0) = (uint32_t)(LDS32((R(5)+0x1250ull)));
    XSTS((R(4)+0x12f0ull), x6_, 16);
    XSTS((R(4)+0x12e0ull), x7_, 16);
    XSTS((R(4)+0x12d0ull), x8_, 16);
    XSTS((R(4)+0x12b0ull), x10_, 16);
    XSTS((R(4)+0x12a0ull), x11_, 16);
    XSTS((R(4)+0x1290ull), x12_, 16);
    XSTS((R(4)+0x1280ull), x13_, 16);
    x13_ = XLD((R(2)), 4);
    x_SUBSS(&x0_, x13_);
    XSTS((R(4)+0x1270ull), x14_, 16);
    x14_ = XLD((R(2)+0x4ull), 4);
    x_SUBSS(&x1_, x14_);
    XSTS((R(4)+0x1260ull), x15_, 16);
    x15_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(4)+0x30ull), x13_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(2)+0x14ull), 4);
    x_SUBSS(&x0_, x15_);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x34ull), x14_, 4);
    XSTS((R(4)+0x38ull), x15_, 4);
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(8));
    XSTS((R(4)+0x28ull), x0_, 4);
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(8));
    x10_ = XLDS((R(4)+0x24ull), 4);
    x11_ = XLDS((R(4)+0x20ull), 4);
    x2_ = x10_;
    x12_ = XLDS((R(4)+0x28ull), 4);
    x0_ = x11_;
    x_MULSS(&x2_, x10_);
    x1_ = x12_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1890d88; }
    goto L_1890d6d;
L_1890d6d:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x12_, x0_);
    goto L_1890d88;
L_1890d88:
    x0_ = XLD((R(14)), 4);
    x6_ = x11_;
    x1_ = XLD((R(14)+0x4ull), 4);
    x7_ = x10_;
    XSTS((R(4)+0x24ull), x1_, 4);
    x8_ = x12_;
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(14)+0x8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(8));
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SUBSS(&x1_, XLDS((R(4)+0x30ull), 4));
    x2_ = XLDS((R(4)+0x24ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)+0x34ull), 4));
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SUBSS(&x0_, XLDS((R(4)+0x38ull), 4));
    x_MULSS(&x1_, x11_);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x20ull), x13_, 4);
    x1_ = XLD((R(2)+0x10ull), 4);
    x13_ = XLDS((R(4)+0x1280ull), 16);
    XSTS((R(4)+0x24ull), x14_, 4);
    x14_ = XLDS((R(4)+0x1270ull), 16);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x28ull), x15_, 4);
    x0_ = XLD((R(2)+0xcull), 4);
    x15_ = XLDS((R(4)+0x1260ull), 16);
    ST32((R(4)+R(0)*4+0x20ull), (uint64_t)(uint32_t)R(8));
    x4_ = XLDS((R(4)+0x20ull), 4);
    x5_ = XLDS((R(4)+0x24ull), 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x6_, x2_);
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x6_, XLDS((R(4)+0x30ull), 4));
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x7_, XLDS((R(4)+0x34ull), 4));
    XSTS((R(4)+0x34ull), x1_, 4);
    x_ADDSS(&x8_, XLDS((R(4)+0x38ull), 4));
    XSTS((R(4)+0x30ull), x0_, 4);
    x_SUBSS(&x4_, x6_);
    x0_ = XLD((R(2)+0x14ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x_SUBSS(&x5_, x7_);
    ST32((R(4)+R(0)*4+0x30ull), (uint64_t)(uint32_t)R(8));
    x1_ = XLDS((R(4)+0x30ull), 4);
    x_SUBSS(&x3_, x8_);
    x2_ = XLDS((R(4)+0x34ull), 4);
    x_SUBSS(&x1_, x6_);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_SUBSS(&x2_, x7_);
    R(0) = LDS64((R(5)+0x1258ull));
    x_SUBSS(&x0_, x8_);
    x8_ = XLDS((R(4)+0x12d0ull), 16);
    x7_ = XLDS((R(4)+0x12e0ull), 16);
    x6_ = XLDS((R(4)+0x12f0ull), 16);
    x_MULSS(&x2_, x10_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x5_, x10_);
    x10_ = XLDS((R(4)+0x12b0ull), 16);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x4_, x11_);
    x11_ = XLDS((R(4)+0x12a0ull), 16);
    x_MULSS(&x0_, x12_);
    x_MULSS(&x3_, x12_);
    x_ADDSS(&x5_, x4_);
    x12_ = XLDS((R(4)+0x1290ull), 16);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x5_, x3_);
    x1_ = x2_;
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x2_, x5_);
    x_DIVSS(&x1_, x2_);
    x_SUBSS(&x9_, x1_);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x4ull), x9_, 4);
    goto L_18912d9;
L_1890f3d:
    STS64((R(4)+0x1340ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1891068; }
    goto L_1890f4e;
L_1890f4e:
    R(8) = (uint32_t)(LDS32((R(5)+0x1250ull)));
    R(0) = (uint32_t)(0xaaaaaaabull);
    XSTS((R(4)+0x58ull), x9_, 4);
    STS32((R(5)+0x854ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(3));
    R(7) = (uint32_t)((R(8)+0x1ull));
    STS32((R(5)+0xc8ull), 0x3f800000ull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(7); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    R(0) = (uint32_t)(0xaaaaaaabull);
    STS32((R(5)+0xccull), 0x3f800000ull);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    STS32((R(5)+0xd0ull), 0x3f800000ull);
    STS32((R(5)+0xcull), (uint64_t)(uint32_t)R(3));
    R(1) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(8)+0x2ull));
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    x0_ = XLD((R(9)+R(7)*4), 4);
    x1_ = XLD((R(9)+R(7)*4+0xcull), 4);
    XSTS((R(5)+0x10ull), x0_, 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(9)+R(7)*4+0x18ull), 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    XSTS((R(5)+0x14ull), x1_, 4);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    STS32((R(5)+0x10a4ull), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (R(5)+0x10ull);
    x0_ = XLD((R(9)+R(1)*4), 4);
    x1_ = XLD((R(9)+R(1)*4+0xcull), 4);
    XSTS((R(5)+0x6cull), x0_, 4);
    x0_ = XLD((R(9)+R(1)*4+0x18ull), 4);
    XSTS((R(5)+0x74ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(14)+R(7)*4), 4));
    XSTS((R(5)+0x70ull), x1_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(14)+R(1)*4), 4));
    R(1) = (R(5)+0x860ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    XSTS((R(4)+0x54ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x189102aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1892530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xffffffffffffffb0ull);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x860ull);
    R(4) -= 8; STS64(R(4), 0x189103full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189bf60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x1258ull));
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    XST((R(0)), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    XST((R(0)+0x8ull), x0_, 4);
    XST((R(0)+0x4ull), x1_, 4);
    goto L_18912d1;
L_1891068:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18912d1; }
    goto L_1891071;
L_1891071:
    R(1) = (uint32_t)(LDS32((R(5)+0x1250ull)));
    R(10) = (uint32_t)((R(3)+0x3ull));
    STS64((R(4)+0x1338ull), R(6));
    R(0) = (uint32_t)(0xaaaaaaabull);
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x1348ull), R(12));
    x0_.f[0] = (float)((int64_t)(int64_t)R(3));
    R(11) = (uint32_t)((R(1)+0x1ull));
    STS32((R(5)+0x854ull), (uint64_t)(uint32_t)R(10));
    R(6) = (uint32_t)((R(1)+0x2ull));
    STS32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(10));
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(11); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    x1_ = x9_;
    x_DIVSS(&x1_, x0_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(6); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1891111; }
    goto L_18910cf;
L_18910cf:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(5)+0x6cull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (R(9)+R(6)*4);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(7) = R(3);
    goto L_18910f0;
L_18910f0:
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    R(2) = (R(2)+0xcull);
    ST32((R(1)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xfffffffffffffff4ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x5cull), 0x3f800000ull);
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x189110full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18910f0; }
    goto L_1891111;
L_1891111:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1891145; }
    goto L_1891119;
L_1891119:
    R(1) = (R(5)+0x6cull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(1)+R(3)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1891130;
L_1891130:
    ST32((R(1)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(8));
    ST32((R(1)), (uint64_t)(uint32_t)R(8));
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(8));
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1891143ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1891130; }
    goto L_1891145;
L_1891145:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(14)+R(11)*4), 4));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(11));
    XSTS((R(4)+0x58ull), x9_, 4);
    STS64((R(4)+0x40ull), R(0));
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(14)+R(6)*4), 4));
    XSTS((R(4)+0x54ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1891276; }
    goto L_189117e;
L_189117e:
    x_MULSS(&x1_, XLDS(0x1f6dca8ull, 4));
    R(10) = (R(9)+R(0)*4);
    R(0) = (uint32_t)((R(3)+0x1ull));
    STS64((R(4)+0x1308ull), R(13));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(3)*4);
    STS64((R(4)+0x20ull), R(1));
    R(9) = (R(5)+0x124ull);
    R(9) = (R(9)+R(0)*4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XSTS((R(5)+0x1230ull), x1_, 4);
    R(7) = (R(4)+0x5cull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x1230ull)));
    R(14) = (R(5)+0x124ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(0) = (uint32_t)((R(3)+0x2ull));
    STS64((R(4)+0x1300ull), R(15));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(13) = R(3);
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = R(12), b_ = LDS64((R(4)+0x40ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(11) = R(8);
    R(8) = LDS64((R(4)+0x20ull));
    R(2) = R(0);
    R(15) = R(3);
    R(6) = (uint32_t)(0x45ull);
    goto L_1891210;
L_1891210:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(9)+0x5cull);
    R(7) = R(14);
    R(10) = (R(10)+0xcull);
    R(1) = R(8);
    { uint64_t a_ = R(14), b_ = 0x5cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(0) = (R(6)+R(11));
    ST32((R(5)+R(0)*4+0x10ull), 0x40000000ull);
    R(6) = (R(6)+0x17ull);
    R(0) = (uint32_t)(LD32((R(10)+R(12)*4+0xfffffffffffffff4ull)));
    R(11) = (R(11)+0x1ull);
    ST32((R(9)+R(13)*4+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(10)+0xfffffffffffffff4ull)));
    ST32((R(9)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+R(2)*4+0xffffffffffffffa4ull), 0x3f800000ull);
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x189125dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1891210; }
    goto L_189125f;
L_189125f:
    R(15) = LDS64((R(4)+0x1300ull));
    R(10) = (uint32_t)((R(3)+0x3ull));
    R(13) = LDS64((R(4)+0x1308ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1891276;
L_1891276:
    R(2) = (R(5)+0x10ull);
    STS32((R(5)+0xcull), (uint64_t)(uint32_t)R(10));
    R(1) = (R(5)+0x860ull);
    STS32((R(5)+0x10a4ull), (uint64_t)(uint32_t)R(8));
    R(4) -= 8; STS64(R(4), 0x1891291ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1892530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xffffffffffffffb0ull);
    R(2) = (R(4)+0x50ull);
    R(1) = (R(5)+0x860ull);
    R(4) -= 8; STS64(R(4), 0x18912a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189bf60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LDS64((R(4)+0x1348ull));
    R(6) = LDS64((R(4)+0x1338ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18912d1; }
    goto L_18912ba;
L_18912ba:
    R(1) = LDS64((R(5)+0x1258ull));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(8) = R(3);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18912d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18912d1;
L_18912d1:
    R(7) = LDS64((R(4)+0x1340ull));
    goto L_18912d9;
L_18912d9:
    x9_ = XLDS((R(4)+0x12c0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1310ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18912f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x14_ = c->x[14];
L_18912f0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)+0x4ull), 4);
    R(0) = R(1);
    XSTS((R(4)+0x70ull), x6_, 16);
    x0_ = x4_;
    x6_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(4)+0x60ull), x7_, 16);
    x1_ = x6_;
    x7_ = XLD((R(1)+0xcull), 4);
    x2_ = x6_;
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)+0x4ull), 4);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x_ADDSS(&x8_, x8_);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x9_ = x7_;
    x10_ = XLD((R(1)), 4);
    R(1) = LDS64((R(4)+0xc0ull));
    x5_ = x10_;
    x_MULSS(&x9_, x7_);
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)+0x8ull), 4);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)), x14_, 16);
    x_ADDSS(&x11_, x11_);
    x12_ = XLD((R(8)), 4);
    x14_ = x3_;
    x_ADDSS(&x12_, x12_);
    x3_ = x4_;
    x_MULSS(&x3_, x11_);
    x_MULSS(&x2_, x12_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x5_, x12_);
    x_ADDSS(&x5_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_ADDSS(&x5_, x1_);
    x_MULSS(&x0_, x12_);
    x1_ = x10_;
    x_MULSS(&x3_, x7_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x6_, x5_);
    x0_ = x10_;
    x_MULSS(&x10_, x8_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    XST((R(1)), x3_, 4);
    x0_ = x9_;
    x_SUBSS(&x10_, x4_);
    x_MULSS(&x9_, x11_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x10_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x10_, x6_);
    XST((R(1)+0x4ull), x2_, 4);
    XST((R(1)+0x8ull), x10_, 4);
    x4_ = XLD((R(0)+0xcull), 4);
    x10_ = XLD((R(2)), 4);
    x7_ = x4_;
    x6_ = XLD((R(2)+0x4ull), 4);
    x_ADDSS(&x10_, x10_);
    x8_ = XLD((R(2)+0x8ull), 4);
    x_ADDSS(&x6_, x6_);
    x12_ = XLD((R(0)), 4);
    x_ADDSS(&x8_, x8_);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = x12_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_ADDSS(&x14_, XLDS((R(4)+0xb0ull), 4));
    x0_ = x2_;
    x_MULSS(&x3_, x10_);
    x_MULSS(&x0_, x6_);
    x11_ = x2_;
    x_MULSS(&x11_, x8_);
    x1_ = x5_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x1_, x8_);
    x0_ = x5_;
    x9_ = x5_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x11_, x0_);
    x1_ = x12_;
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x11_, x4_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x11_, x0_);
    x0_ = x12_;
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x11_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x2_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x0_ = x7_;
    x_ADDSS(&x11_, XLD((R(0)+0x10ull), 4));
    x_SUBSS(&x12_, x2_);
    x_MULSS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_MULSS(&x9_, x4_);
    x_MULSS(&x12_, x4_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x7_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x0_ = x14_;
    x_ADDSS(&x12_, x7_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_ADDSS(&x9_, x1_);
    x1_ = x14_;
    x_ADDSS(&x12_, x5_);
    x_ADDSS(&x9_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x12_, XLD((R(0)+0x18ull), 4));
    R(0) = LDS64((R(4)+0xb8ull));
    XST((R(0)), x11_, 4);
    XST((R(0)+0x4ull), x9_, 4);
    XST((R(0)+0x8ull), x12_, 4);
    x_MULSS(&x14_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_MULSS(&x1_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x12_, x14_);
    x14_ = XLDS((R(4)), 16);
    x_SUBSS(&x11_, x0_);
    x_SUBSS(&x9_, x1_);
    XST((R(0)+0x8ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(0)), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(0)+0x4ull), x9_, 4);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; return;
}

void F_18915c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x14_ = c->x[14];
L_18915c0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)+0x4ull), 4);
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x0_ = x4_;
    x6_ = XLD((R(1)+0x8ull), 4);
    x3_ = x4_;
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x1_ = x6_;
    x7_ = XLD((R(1)+0xcull), 4);
    R(6) = R(1);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x7_;
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(1)), 4);
    x5_ = x10_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0xf0ull));
    x_MULSS(&x9_, x7_);
    XSTS((R(4)+0x40ull), x14_, 16);
    x14_ = x2_;
    x12_ = XLD((R(0)), 4);
    x2_ = x6_;
    x8_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x12_, x12_);
    x11_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x8_, x8_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    R(0) = LDS64((R(4)+0x110ull));
    x_ADDSS(&x11_, x11_);
    x_MULSS(&x5_, x12_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x2_, x12_);
    x0_ = x6_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x5_, x1_);
    x1_ = x10_;
    x_SUBSS(&x3_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x12_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x3_, x7_);
    x_MULSS(&x6_, x5_);
    x_ADDSS(&x3_, x0_);
    x0_ = x10_;
    x_MULSS(&x10_, x8_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x5_);
    XST((R(0)), x3_, 4);
    x0_ = x9_;
    x_SUBSS(&x10_, x4_);
    x_MULSS(&x9_, x11_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x10_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x10_, x9_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x10_, x6_);
    XST((R(0)+0x4ull), x2_, 4);
    XST((R(0)+0x8ull), x10_, 4);
    x5_ = XLD((R(1)+0xcull), 4);
    x11_ = XLD((R(9)), 4);
    x8_ = x5_;
    x7_ = XLD((R(9)+0x4ull), 4);
    x_ADDSS(&x11_, x11_);
    x10_ = XLD((R(9)+0x8ull), 4);
    x_ADDSS(&x7_, x7_);
    x3_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x10_, x10_);
    x12_ = XLD((R(1)), 4);
    x_MULSS(&x8_, x5_);
    x_SUBSS(&x8_, XLDS(0x1f6da9cull, 4));
    x6_ = XLD((R(1)+0x8ull), 4);
    x4_ = x12_;
    R(3) = LDS64((R(4)+0x108ull));
    x9_ = x3_;
    x_MULSS(&x9_, x10_);
    x0_ = x3_;
    x_MULSS(&x0_, x7_);
    x1_ = x6_;
    x_MULSS(&x1_, x10_);
    x2_ = x6_;
    x_MULSS(&x2_, x11_);
    x_MULSS(&x4_, x11_);
    x_ADDSS(&x4_, x0_);
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x9_, x0_);
    x0_ = x8_;
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x0_, x11_);
    x1_ = x12_;
    x_MULSS(&x9_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x6_, x4_);
    x0_ = x12_;
    x_MULSS(&x12_, x7_);
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x9_, x1_);
    x1_ = x3_;
    x_MULSS(&x3_, x11_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x12_, x3_);
    x0_ = x8_;
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x9_, XLD((R(1)+0x10ull), 4));
    x3_ = XLDS((R(4)+0xf8ull), 4);
    x_ADDSS(&x3_, XLDS((R(4)+0x100ull), 4));
    x_MULSS(&x2_, x5_);
    x_MULSS(&x12_, x5_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x12_, x8_);
    x_ADDSS(&x2_, x0_);
    x0_ = x9_;
    x_ADDSS(&x12_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = x3_;
    x_ADDSS(&x12_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x14ull), 4));
    XST((R(3)+0x10ull), x9_, 4);
    XST((R(3)+0x18ull), x12_, 4);
    XST((R(3)+0x14ull), x2_, 4);
    x2_ = x3_;
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_MULSS(&x3_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x0_, x1_);
    x1_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x1_, x2_);
    XST((R(3)+0x10ull), x0_, 4);
    x0_ = x12_;
    x_SUBSS(&x0_, x3_);
    XST((R(3)+0x14ull), x1_, 4);
    x1_ = XLDS(0x1f6dca8ull, 4);
    XST((R(3)+0x18ull), x0_, 4);
    x5_ = XLD((R(2)+0xcull), 4);
    x11_ = XLD(0x21032c0ull, 4);
    x9_ = x5_;
    x12_ = XLD((R(2)), 4);
    x4_ = XLD(0x21032c4ull, 4);
    x3_ = x12_;
    x10_ = XLD(0x21032c8ull, 4);
    x2_ = XLD((R(2)+0x4ull), 4);
    x6_ = XLD((R(2)+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x9_, x5_);
    x_MULSS(&x11_, x1_);
    x_SUBSS(&x9_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x4_, x1_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x3_, x11_);
    x_MULSS(&x14_, XLDS(0x1f6e1a0ull, 4));
    x1_ = x6_;
    x_MULSS(&x0_, x4_);
    x8_ = x2_;
    x_MULSS(&x1_, x10_);
    x7_ = x6_;
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x8_, x10_);
    x_MULSS(&x7_, x11_);
    x0_ = x6_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x3_, x1_);
    x1_ = x12_;
    x_SUBSS(&x8_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x8_, x5_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x12_, x4_);
    x_SUBSS(&x7_, x0_);
    x0_ = x9_;
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x0_, x4_);
    x1_ = x2_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x7_, x5_);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x7_, x0_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x12_, x2_);
    x0_ = x14_;
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x12_, x9_);
    x_ADDSS(&x12_, x6_);
    R(4) -= 8; STS64(R(4), 0x1891990ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x14_;
    R(4) -= 8; STS64(R(4), 0x189199cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x8_, x6_);
    R(2) = (R(4)+0x30ull);
    R(1) = (R(4)+0x20ull);
    R(8) = R(7);
    x_MULSS(&x7_, x6_);
    x_MULSS(&x12_, x6_);
    XSTS((R(4)+0x20ull), x8_, 4);
    XSTS((R(4)+0x24ull), x7_, 4);
    XSTS((R(4)+0x28ull), x12_, 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x18919d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(0);
    R(2) = (R(4)+0x20ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18919e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0xc0ull);
    R(6) = LD64((R(11)+0x18ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(1) = (uint32_t)(LD32((R(0))));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[14] = x14_; return;
}

void F_1891a40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1891a40:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6db88ull, 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x60ull), x6_, 16);
    x_XORPS(&x4_, x4_);
    XSTS((R(4)+0x50ull), x7_, 16);
    x3_ = x4_;
    XSTS((R(4)+0x40ull), x8_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XSTS((R(4)+0x30ull), x10_, 16);
    x10_ = x0_;
    x_ANDPS(&x10_, XLDS(0x1f6ffe0ull, 16));
    XSTS((R(4)+0x20ull), x11_, 16);
    x11_ = x1_;
    x_ANDPS(&x11_, XLDS(0x1f6ffe0ull, 16));
    XSTS((R(4)+0x10ull), x12_, 16);
    x12_ = x0_;
    XSTS((R(4)), x13_, 16);
    x13_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1891ac8; }
    goto L_1891aa6;
L_1891aa6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(0)+R(9))), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1891ab2; }
    goto L_1891aae;
L_1891aae:
    x_ADDSS(&x3_, x2_);
    goto L_1891ab2;
L_1891ab2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1891ab8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1891aa6; }
    goto L_1891aba;
L_1891aba:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1891ac8; }
    goto L_1891abf;
L_1891abf:
    x5_ = x2_;
    x_DIVSS(&x5_, x3_);
    goto L_1891acb;
L_1891ac8:
    x5_ = x4_;
    goto L_1891acb;
L_1891acb:
    R(2) = (uint32_t)(0x1ull);
    x0_ = x4_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1891b02; }
    goto L_1891ada;
L_1891ada:
    goto L_1891ae0;
L_1891ae0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD8((R(0)+R(9))), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1891aec; }
    goto L_1891ae8;
L_1891ae8:
    x_ADDSS(&x0_, x2_);
    goto L_1891aec;
L_1891aec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1891af2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1891ae0; }
    goto L_1891af4;
L_1891af4:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1891b02; }
    goto L_1891af9;
L_1891af9:
    x1_ = x2_;
    x_DIVSS(&x1_, x0_);
    goto L_1891b05;
L_1891b02:
    x1_ = x4_;
    goto L_1891b05;
L_1891b05:
    x8_ = XLDS(0x1f6da9cull, 4);
    x0_ = x11_;
    x_ADDSS(&x0_, x10_);
    x6_ = x8_;
    x7_ = x8_;
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1891b45; }
    goto L_1891b28;
L_1891b28:
    x_SUBSS(&x10_, x11_);
    x_DIVSS(&x10_, x0_);
    x_MULSS(&x10_, x8_);
    x6_ = x10_;
    x_SUBSS(&x7_, x10_);
    x_ADDSS(&x6_, x8_);
    goto L_1891b45;
L_1891b45:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d91cull, 4)).f[0]);
    x_MULSS(&x6_, x5_);
    x3_ = x2_;
    x_MULSS(&x7_, x1_);
    if (CC_BE(&F)) { goto L_1891ba3; }
    goto L_1891b59;
L_1891b59:
    x10_ = XLDS(0x1f70010ull, 4);
    x0_ = x12_;
    x_XORPS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1891b74; }
    goto L_1891b6f;
L_1891b6f:
    x3_ = x4_;
    goto L_1891b77;
L_1891b74:
    x3_ = x2_;
    goto L_1891b77;
L_1891b77:
    rt_ucomi(&F, x12_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1891b85; }
    goto L_1891b7d;
L_1891b7d:
    x3_ = XLDS(0x1f6e1d0ull, 4);
    goto L_1891b85;
L_1891b85:
    x0_ = x13_;
    x_XORPS(&x0_, x10_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1891b95; }
    goto L_1891b92;
L_1891b92:
    x2_ = x4_;
    goto L_1891b95;
L_1891b95:
    rt_ucomi(&F, x13_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1891ba3; }
    goto L_1891b9b;
L_1891b9b:
    x2_ = XLDS(0x1f6e1d0ull, 4);
    goto L_1891ba3;
L_1891ba3:
    R(1) = LDS64((R(4)+0xb0ull));
    R(11) = LDS64((R(4)+0xa8ull));
    R(3) = LDS64((R(4)+0xa0ull));
    x_MULSS(&x5_, x8_);
    x_MULSS(&x1_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1891bf2; }
    goto L_1891bca;
L_1891bca:
    goto L_1891bd0;
L_1891bd0:
    { uint64_t a_ = LD8((R(10)+R(9))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1891be9; }
    goto L_1891bd7;
L_1891bd7:
    XST((R(3)+R(10)*4), x5_, 4);
    XST((R(11)+R(10)*4), x6_, 4);
    XST((R(1)+R(10)*4), x3_, 4);
    goto L_1891be9;
L_1891be9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1891bf0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1891bd0; }
    goto L_1891bf2;
L_1891bf2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1891c18; }
    goto L_1891bf7;
L_1891bf7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD8((R(0)+R(9))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1891c10; }
    goto L_1891c00;
L_1891c00:
    XST((R(3)+R(0)*4), x1_, 4);
    XST((R(11)+R(0)*4), x7_, 4);
    XST((R(1)+R(0)*4), x2_, 4);
    goto L_1891c10;
L_1891c10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x1891c16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_1891bf7; }
    goto L_1891c18;
L_1891c18:
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1891c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1891c50:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x118ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD(0x21032c8ull, 4);
    R(0) = LDS64((R(4)+0x140ull));
    x0_ = x1_;
    x_MULSS(&x0_, XLD(0x21032a4ull, 4));
    x2_ = XLD(0x21032c4ull, 4);
    x4_ = XLD((R(0)+0x10ull), 4);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLD((R(0)+0x14ull), 4);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = x1_;
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD(0x21032a8ull, 4);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(0)+0x18ull), 4);
    XST((R(11)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLD(0x21032a0ull, 4);
    XSTS((R(4)+0x50ull), x15_, 16);
    x15_ = x9_;
    x_MULSS(&x15_, x2_);
    XSTS((R(4)+0x138ull), x1_, 4);
    x1_ = XLD(0x21032c0ull, 4);
    x_MULSS(&x7_, x12_);
    x_SUBSS(&x15_, x0_);
    XSTS((R(4)+0x40ull), x4_, 4);
    x0_ = x9_;
    x_MULSS(&x0_, x1_);
    x8_ = x1_;
    x_MULSS(&x8_, XLD(0x21032a4ull, 4));
    XSTS((R(4)+0x44ull), x6_, 4);
    x_SUBSS(&x7_, x0_);
    XSTS((R(4)+0x48ull), x10_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x12_);
    XSTS((R(4)+0x140ull), x2_, 4);
    XSTS((R(4)+0x128ull), x1_, 4);
    x_SUBSS(&x8_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1892333; }
    goto L_1891d41;
L_1891d41:
    x0_ = XLDS(0x1f6dca8ull, 4);
    ST64((R(11)+0x8ull), R(3));
    R(3) = (R(1)+0x18ull);
    ST64((R(11)+0xfffffffffffffff8ull), R(5));
    R(5) = (R(1)+0x288ull);
    ST64((R(11)+0xfffffffffffffff0ull), R(6));
    R(6) = LDS64((R(4)+0x148ull));
    ST64((R(11)+0xffffffffffffffe8ull), R(7));
    { uint64_t a_ = R(6), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(11)+0xffffffffffffffe0ull), R(14));
    R(7) = (R(8)+0x80ull);
    ST64((R(11)+0xffffffffffffffd8ull), R(15));
    R(14) = (R(2)+0x20ull);
    XST((R(11)+0xffffffffffffff78ull), x11_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    x13_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x15_, x0_);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x3cull), x15_, 4);
    XSTS((R(4)+0x20ull), x7_, 4);
    XSTS((R(4)+0x24ull), x8_, 4);
    goto L_1891dc5;
L_1891dc5:
    x5_ = XLD((R(7)+0xffffffffffffffd8ull), 4);
    x_XORPS(&x0_, x0_);
    x14_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    x0_ = x5_;
    if (CC_BE(&F)) { goto L_1891deb; }
    goto L_1891ddb;
L_1891ddb:
    x_MULSS(&x0_, XLD((R(3)), 4));
    x_MULSS(&x0_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x14_, x0_);
    goto L_1891dfa;
L_1891deb:
    x_MULSS(&x0_, XLD((R(3)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(3)+0xcull), 4));
    x_SUBSS(&x14_, x0_);
    goto L_1891dfa;
L_1891dfa:
    x_ADDSS(&x4_, XLD((R(5)+0x88ull), 4));
    x3_ = x6_;
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(5)+0xfffffffffffffff8ull), 4));
    x1_ = x5_;
    x_ADDSS(&x3_, XLD((R(5)+0x8cull), 4));
    x_MULSS(&x1_, XLD((R(5)+0xfffffffffffffffcull), 4));
    x2_ = x10_;
    x_ADDSS(&x2_, XLD((R(5)+0x90ull), 4));
    x_MULSS(&x5_, XLD((R(5)), 4));
    x_SUBSS(&x4_, x0_);
    x6_ = XLD((R(7)), 4);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x6_, x13_);
    x_SUBSS(&x2_, x5_);
    XSTS((R(4)+0x30ull), x4_, 4);
    x0_ = x6_;
    XSTS((R(4)+0x34ull), x3_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x1891e5dull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1891e69ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x14_, XLDS(0x1f6da9cull, 4));
    x10_ = x0_;
    x3_ = x0_;
    x11_ = x13_;
    x_MULSS(&x11_, x12_);
    x12_ = x13_;
    x_MULSS(&x12_, XLD(0x21032a4ull, 4));
    x_MULSS(&x13_, x9_);
    x0_ = x11_;
    x_MULSS(&x0_, x15_);
    x2_ = x12_;
    x_MULSS(&x2_, x7_);
    x9_ = x12_;
    x_MULSS(&x9_, x8_);
    x1_ = x13_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x3_, x10_);
    x8_ = x13_;
    x_MULSS(&x8_, x15_);
    x0_ = x13_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x3_, XLDS(0x1f6da9cull, 4));
    x1_ = x11_;
    x_SUBSS(&x9_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x3_;
    x_MULSS(&x0_, x15_);
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x9_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLDS((R(4)+0x24ull), 4));
    x_SUBSS(&x8_, x0_);
    x0_ = x3_;
    x_MULSS(&x3_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x0_, x7_);
    x1_ = x12_;
    x_MULSS(&x1_, x2_);
    x7_ = x11_;
    x_MULSS(&x7_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x8_, x10_);
    x_ADDSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x15_);
    x_SUBSS(&x7_, x0_);
    x0_ = x14_;
    x_ADDSS(&x8_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x7_, x10_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x7_, x1_);
    R(4) -= 8; STS64(R(4), 0x1891f69ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = x0_;
    x0_ = x14_;
    R(4) -= 8; STS64(R(4), 0x1891f75ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = x0_;
    x_MULSS(&x9_, x6_);
    x4_ = x0_;
    x_MULSS(&x7_, x6_);
    x_MULSS(&x4_, x11_);
    x14_ = x5_;
    x_MULSS(&x14_, x13_);
    x15_ = x5_;
    x_MULSS(&x5_, x10_);
    x1_ = x9_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x8_, x6_);
    x6_ = XLDS((R(4)+0x128ull), 4);
    x_ADDSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x15_, x12_);
    x_MULSS(&x1_, x12_);
    x0_ = x8_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x15_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    XSTS((R(4)+0x2cull), x4_, 4);
    x_ADDSS(&x15_, x1_);
    x1_ = x9_;
    x_MULSS(&x9_, x11_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x15_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x5_, x9_);
    x_MULSS(&x7_, x13_);
    x13_ = XLDS(0x1f6dca8ull, 4);
    x_ADDSS(&x14_, x0_);
    x_MULSS(&x6_, x13_);
    x0_ = x8_;
    x_MULSS(&x0_, x11_);
    x2_ = x15_;
    x11_ = XLDS((R(4)+0x138ull), 4);
    x_ADDSS(&x14_, x1_);
    x_MULSS(&x11_, x13_);
    x10_ = x15_;
    x_MULSS(&x8_, x12_);
    x_SUBSS(&x14_, x0_);
    x_MULSS(&x10_, x11_);
    x_SUBSS(&x5_, x8_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x1_ = x14_;
    x9_ = x14_;
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x5_, x7_);
    x_MULSS(&x9_, x6_);
    x7_ = XLDS((R(4)+0x140ull), 4);
    x_MULSS(&x7_, x13_);
    x13_ = XLDS(0x1f6da9cull, 4);
    x3_ = x5_;
    x_MULSS(&x3_, x5_);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x3_, x13_);
    XSTS((R(4)+0x28ull), x5_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x10_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = x4_;
    x_MULSS(&x10_, x5_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x10_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x10_, x1_);
    x_SUBSS(&x9_, x0_);
    x8_ = x4_;
    x0_ = x3_;
    x_MULSS(&x8_, x7_);
    x_MULSS(&x0_, x7_);
    x1_ = x15_;
    x_MULSS(&x9_, x5_);
    x_MULSS(&x3_, x11_);
    x_ADDSS(&x9_, x0_);
    x_MULSS(&x1_, x2_);
    x0_ = x15_;
    x_MULSS(&x0_, x6_);
    x6_ = XLD((R(14)), 4);
    x_ADDSS(&x9_, x1_);
    x_MULSS(&x6_, x13_);
    x_SUBSS(&x8_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x8_, x5_);
    x_ADDSS(&x8_, x3_);
    x_ADDSS(&x8_, x0_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x189215aull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x0_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1892165ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x2cull), 4);
    x1_ = x0_;
    x5_ = x0_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x10_, x7_);
    x_MULSS(&x9_, x7_);
    x_MULSS(&x8_, x7_);
    x4_ = x10_;
    x7_ = XLDS((R(4)+0x28ull), 4);
    x0_ = x9_;
    x_MULSS(&x0_, x14_);
    x3_ = x9_;
    x_MULSS(&x4_, x7_);
    x2_ = x8_;
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x2_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x4_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x3_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x14_);
    x_SUBSS(&x4_, x1_);
    x1_ = x8_;
    x_MULSS(&x8_, x14_);
    x_MULSS(&x1_, x6_);
    XST((R(6)+0xffffffffffffffe8ull), x4_, 4);
    x_ADDSS(&x3_, x1_);
    x1_ = x10_;
    x_MULSS(&x10_, x6_);
    x_MULSS(&x1_, x15_);
    x_SUBSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x14_);
    x_MULSS(&x5_, x7_);
    x_ADDSS(&x2_, x0_);
    XST((R(6)+0xffffffffffffffecull), x3_, 4);
    x0_ = x9_;
    x_MULSS(&x9_, x15_);
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x5_, x10_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x5_, x9_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SUBSS(&x5_, x8_);
    XST((R(6)+0xfffffffffffffff0ull), x2_, 4);
    XST((R(6)+0xfffffffffffffff4ull), x5_, 4);
    XST((R(6)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x34ull), 4);
    XST((R(6)+0xfffffffffffffffcull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    XST((R(6)), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_E(&F)) { goto L_18922ee; }
    goto L_189227d;
L_189227d:
    x1_ = XLD(0x21032c8ull, 4);
    x2_ = XLD(0x21032c4ull, 4);
    x9_ = XLD(0x21032a8ull, 4);
    x12_ = XLD(0x21032a0ull, 4);
    x15_ = XLDS((R(4)+0x3cull), 4);
    x7_ = XLDS((R(4)+0x20ull), 4);
    x8_ = XLDS((R(4)+0x24ull), 4);
    x4_ = XLDS((R(4)+0x40ull), 4);
    x6_ = XLDS((R(4)+0x44ull), 4);
    x10_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x138ull), x1_, 4);
    x1_ = XLD(0x21032c0ull, 4);
    XSTS((R(4)+0x128ull), x1_, 4);
    XSTS((R(4)+0x140ull), x2_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18922e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1891dc5;
L_18922ee:
    x13_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x90ull), 16);
    R(15) = LDS64((R(4)+0xf0ull));
    R(14) = LDS64((R(4)+0xf8ull));
    R(7) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0x108ull));
    R(5) = LDS64((R(4)+0x110ull));
    R(3) = LDS64((R(4)+0x120ull));
    x14_ = XLDS((R(4)+0x60ull), 16);
    goto L_1892333;
L_1892333:
    x15_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0x118ull);
    x6_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff68ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1892370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1892370:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(7) = R(2);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1892398; }
    goto L_1892385;
L_1892385:
    R(0) = (uint32_t)(0x2ull);
    ST16((R(3)+0xaull), (uint64_t)(uint16_t)R(0));
    R(0) = 0x1d26dd0ull;
    ST64((R(3)), R(0));
    goto L_1892398;
L_1892398:
    { uint64_t a_ = LD64((R(1))), b_ = 0x360ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x3cull)));
    R(4) -= 8; STS64(R(4), 0x18923a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_188a4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = LD64((R(7)+0x8ull));
    R(2) = R(3);
    { uint64_t a_ = R(8), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x8ull), R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x3cull)));
    R(4) -= 8; STS64(R(4), 0x18923c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_188d250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18923d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_188e090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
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

void F_18923e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18923e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(7) = R(2);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1892408; }
    goto L_18923f5;
L_18923f5:
    R(0) = (uint32_t)(0x2ull);
    ST16((R(3)+0xaull), (uint64_t)(uint16_t)R(0));
    R(0) = 0x1d26e90ull;
    ST64((R(3)), R(0));
    goto L_1892408;
L_1892408:
    { uint64_t a_ = LD64((R(1))), b_ = 0x340ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x3cull)));
    R(4) -= 8; STS64(R(4), 0x1892417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_188a4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = LD64((R(7)+0x8ull));
    R(2) = R(3);
    { uint64_t a_ = R(8), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(7)+0x8ull), R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x3cull)));
    R(4) -= 8; STS64(R(4), 0x1892437ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_188d250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1892442ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_188e090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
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

void F_1892450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1892450:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(6) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_189248c; }
    goto L_189246d;
L_189246d:
    R(0) = (uint32_t)(0x2ull);
    R(1) = (R(3)+0x120ull);
    ST16((R(3)+0xaull), (uint64_t)(uint16_t)R(0));
    R(0) = 0x1d26cd0ull;
    ST64((R(3)), R(0));
    R(4) -= 8; STS64(R(4), 0x189248cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1888790(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_189248c;
L_189248c:
    { uint64_t a_ = LD64((R(7))), b_ = 0x340ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)), r_);
    }
    R(1) = (uint32_t)(LD32((R(3)+0x3cull)));
    R(4) -= 8; STS64(R(4), 0x189249bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_188a4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = LD64((R(6)+0x8ull));
    R(2) = R(3);
    { uint64_t a_ = R(8), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(6)+0x8ull), R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x3cull)));
    R(4) -= 8; STS64(R(4), 0x18924bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_188d250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18924c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_188e090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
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

void F_18924e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_18924e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(7) = R(2);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1892508; }
    goto L_18924f5;
L_18924f5:
    R(0) = (uint32_t)(0x2ull);
    ST16((R(3)+0xaull), (uint64_t)(uint16_t)R(0));
    R(0) = 0x1d26e30ull;
    ST64((R(3)), R(0));
    goto L_1892508;
L_1892508:
    { uint64_t a_ = LD64((R(1))), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)), r_);
    }
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1892517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1896850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = R(7);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1892522ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_188e090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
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

void F_1892530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1892530:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x844ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1892587; }
    goto L_189254c;
L_189254c:
    goto L_1892550;
L_1892550:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1892579; }
    goto L_1892557;
L_1892557:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x17ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    goto L_1892560;
L_1892560:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+R(1)*4)));
    ST32((R(15)+R(1)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(2)+0x844ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1892577ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1892560; }
    goto L_1892579;
L_1892579:
    R(0) = (uint32_t)(LD32((R(2)+0x844ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1892585ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1892550; }
    goto L_1892587;
L_1892587:
    R(0) = (uint32_t)(LD32((R(2)+0x844ull)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(15)+0x844ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    ST32((R(15)+0x8f8ull), 0x3f800000ull);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1892aa4; }
    goto L_18925b1;
L_18925b1:
    x5_ = XLDS(0x1f70010ull, 4);
    R(9) = (R(15)+0x8a0ull);
    x3_ = XLDS(0x1f6ffe0ull, 4);
    R(0) = (R(15)+0x4ull);
    STS64((R(4)+0x38ull), R(3));
    x_XORPS(&x4_, x4_);
    STS64((R(4)+0x30ull), R(5));
    STS64((R(4)+0x28ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(12));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)), R(3));
    R(12) = R(15);
    STS64((R(4)+0x18ull), R(14));
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x68ull), R(9));
    STS64((R(4)+0x78ull), R(0));
    goto L_1892610;
L_1892610:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x0_ = x4_;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_189271f; }
    goto L_1892625;
L_1892625:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    goto L_1892630;
L_1892630:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18926cd; }
    goto L_189263c;
L_189263c:
    R(0) = (R(13)+0x2ull);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x17ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(3) = (uint32_t)((R(7)+0xfffffffffffffffdull));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = (uint32_t)((R(13)+0x2ull));
    R(0) = (R(15)+R(1)*4);
    goto L_1892660;
L_1892660:
    x1_ = XLD((R(0)+0xffffffffffffff48ull), 4);
    x_ANDPS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1892679; }
    goto L_1892670;
L_1892670:
    x0_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1892679;
L_1892679:
    x1_ = XLD((R(0)+0xffffffffffffffa4ull), 4);
    x_ANDPS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1892690; }
    goto L_1892686;
L_1892686:
    x0_ = x1_;
    R(10) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1892690;
L_1892690:
    x1_ = XLD((R(0)), 4);
    x_ANDPS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18926a5; }
    goto L_189269c;
L_189269c:
    x0_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18926a5;
L_18926a5:
    x1_ = XLD((R(0)+0x5cull), 4);
    x_ANDPS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18926bc; }
    goto L_18926b2;
L_18926b2:
    x0_ = x1_;
    R(10) = (uint32_t)((R(9)+0x1ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18926bc;
L_18926bc:
    { uint64_t a_ = R(0), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x18926cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1892660; }
    goto L_18926cd;
L_18926cd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18926fd; }
    goto L_18926d1;
L_18926d1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x17ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(15)+R(1)*4);
    goto L_18926de;
L_18926de:
    x1_ = XLD((R(0)), 4);
    x_ANDPS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18926f3; }
    goto L_18926ea;
L_18926ea:
    x0_ = x1_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18926f3;
L_18926f3:
    { uint64_t a_ = R(0), b_ = 0x5cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x18926fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_18926de; }
    goto L_18926fd;
L_18926fd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1892706ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1892630; }
    goto L_189270c;
L_189270c:
    R(6) = LDS64((R(4)+0x70ull));
    R(9) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)));
    R(0) = LDS64((R(4)+0x78ull));
    goto L_189271f;
L_189271f:
    ST32((R(9)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18927fc; }
    goto L_189272c;
L_189272c:
    x0_ = XLD((R(15)+0x8f8ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x0_, x5_);
    XST((R(15)+0x8f8ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18927c3; }
    goto L_1892749;
L_1892749:
    R(1) = R(0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x5cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((R(7)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)*4));
    goto L_1892770;
L_1892770:
    x0_ = XLD((R(1)+R(2)+0xfffffffffffffffcull), 4);
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(1)+R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    x0_ = XLD((R(1)+R(2)), 4);
    ST32((R(1)+R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    XST((R(1)), x0_, 4);
    x1_ = XLD((R(1)+R(2)+0x4ull), 4);
    ST32((R(1)+R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    XST((R(1)+0x4ull), x1_, 4);
    x0_ = XLD((R(1)+R(2)+0x8ull), 4);
    ST32((R(1)+R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x8ull), x0_, 4);
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x18927bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1892770; }
    goto L_18927be;
L_18927be:
    R(9) = LDS64((R(4)+0x68ull));
    goto L_18927c3;
L_18927c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18927fc; }
    goto L_18927c8;
L_18927c8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (R(15)+R(1)*4);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x5cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18927e4;
L_18927e4:
    x0_ = XLD((R(2)+R(1)), 4);
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(2)+R(1)), (uint64_t)(uint32_t)R(0));
    XST((R(2)), x0_, 4);
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x18927faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_18927e4; }
    goto L_18927fc;
L_18927fc:
    ST32((R(9)), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18928eb; }
    goto L_1892808;
L_1892808:
    x0_ = XLD((R(15)+0x8f8ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_XORPS(&x0_, x5_);
    XST((R(15)+0x8f8ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18928b2; }
    goto L_1892829;
L_1892829:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((R(7)+0xfffffffffffffffcull));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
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
    R(1) = (R(9)+0xfffffffffffff7bcull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)((R(0)*4));
    goto L_1892850;
L_1892850:
    x0_ = XLD((R(1)+R(2)*4+0xffffffffffffffa4ull), 4);
    R(0) = (uint32_t)(LD32((R(1)+0xffffffffffffffa4ull)));
    ST32((R(1)+R(2)*4+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    XST((R(1)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = XLD((R(1)+R(2)*4), 4);
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x5cull)));
    XST((R(1)), x0_, 4);
    x1_ = XLD((R(1)+R(2)*4+0x5cull), 4);
    ST32((R(1)+R(2)*4+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xb8ull)));
    XST((R(1)+0x5cull), x1_, 4);
    x0_ = XLD((R(1)+R(2)*4+0xb8ull), 4);
    ST32((R(1)+R(2)*4+0xb8ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0xb8ull), x0_, 4);
    R(1) = (R(1)+0x170ull);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x18928abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1892850; }
    goto L_18928ad;
L_18928ad:
    R(9) = LDS64((R(4)+0x68ull));
    goto L_18928b2;
L_18928b2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18928eb; }
    goto L_18928b7;
L_18928b7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x17ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(15)+R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18928d3;
L_18928d3:
    x0_ = XLD((R(2)+R(1)*4), 4);
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(2)+R(1)*4), (uint64_t)(uint32_t)R(0));
    XST((R(2)), x0_, 4);
    R(2) = (R(2)+0x5cull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x18928e9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_18928d3; }
    goto L_18928eb;
L_18928eb:
    x0_ = XLD((R(15)+0x8f8ull), 4);
    x_MULSS(&x0_, XLD((R(12)), 4));
    XST((R(15)+0x8f8ull), x0_, 4);
    rt_ucomi(&F, x4_.f[0], (XLD((R(12)), 4)).f[0]);
    if (CC_E(&F)) { goto L_1892a4d; }
    goto L_189290e;
L_189290e:
    R(11) = (uint32_t)((R(13)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1892a4d; }
    goto L_189291b;
L_189291b:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(14), (int64_t)0x17ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(3) = r_;
    }
    R(0) = (R(6)+R(3));
    R(8) = (R(15)+R(0)*4);
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x5cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1892941;
L_1892941:
    x0_ = XLD((R(8)), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_DIVSS(&x0_, XLD((R(12)), 4));
    XST((R(8)), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1892a29; }
    goto L_189295d;
L_189295d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18929f3; }
    goto L_1892966;
L_1892966:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(11)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (R(15)+R(1)*4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(10) = (uint32_t)((R(11)+R(0)*4));
    goto L_1892984;
L_1892984:
    x1_ = XLD((R(1)+R(9)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x1_, XLD((R(8)), 4));
    x0_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(1)+0xfffffffffffffffcull), x0_, 4);
    x2_ = XLD((R(1)+R(9)+0xfffffffffffffffcull), 4);
    x_MULSS(&x2_, XLD((R(8)), 4));
    x0_ = XLD((R(1)), 4);
    x_SUBSS(&x0_, x2_);
    XST((R(1)), x0_, 4);
    x1_ = XLD((R(1)+R(9)), 4);
    x_MULSS(&x1_, XLD((R(8)), 4));
    x0_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(1)+0x4ull), x0_, 4);
    x1_ = XLD((R(1)+R(9)+0x4ull), 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)), 4));
    x_SUBSS(&x0_, x1_);
    XST((R(1)+0x8ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x18929f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1892984; }
    goto L_18929f3;
L_18929f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1892a29; }
    goto L_18929f8;
L_18929f8:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(15)+R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1892a07;
L_1892a07:
    x1_ = XLD((R(9)+R(2)+0xfffffffffffffffcull), 4);
    x0_ = XLD((R(2)), 4);
    x_MULSS(&x1_, XLD((R(8)), 4));
    x_SUBSS(&x0_, x1_);
    XST((R(2)), x0_, 4);
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1892a27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1892a07; }
    goto L_1892a29;
L_1892a29:
    { uint64_t a_ = R(3), b_ = 0x17ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x5cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x5cull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1892a39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1892941; }
    goto L_1892a3f;
L_1892a3f:
    R(6) = LDS64((R(4)+0x70ull));
    R(9) = LDS64((R(4)+0x68ull));
    R(3) = LDS64((R(4)));
    goto L_1892a4d;
L_1892a4d:
    R(0) = LDS64((R(4)+0x78ull));
    R(1) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = R(0), b_ = 0x5cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x70ull), R(6));
    { uint64_t a_ = R(3), b_ = 0x17ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x68ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), R(0));
    { uint64_t a_ = R(12), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1892a81ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1892610; }
    goto L_1892a87;
L_1892a87:
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(14) = LDS64((R(4)+0x18ull));
    R(12) = LDS64((R(4)+0x20ull));
    R(6) = LDS64((R(4)+0x28ull));
    R(5) = LDS64((R(4)+0x30ull));
    R(3) = LDS64((R(4)+0x38ull));
    goto L_1892aa4;
L_1892aa4:
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x0_ = XLD((R(1)+R(15)), 4);
    x_MULSS(&x0_, XLD((R(15)+0x8f8ull), 4));
    XST((R(15)+0x8f8ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1892ad0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1892ad0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(6) = R(2);
    R(1) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(4) -= 8; STS64(R(4), 0x1892aedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_188a4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = LD64((R(6)));
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(6);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1892afeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(9) = LD64((R(6)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(7)+0x30ull));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1892b0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(3) = (uint32_t)(LD32((R(7)+0x38ull)));
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(6)));
    R(1) = R(6);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1892b23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(7)+0xc0ull));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1892b36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(7)+0xc8ull));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1892b49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(0) = LD64((R(6)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(7)+0xd0ull));
    R(1) = R(6);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1892b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_1892b70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(6) = R(2);
    R(1) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(4) -= 8; STS64(R(4), 0x1892b8dull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_188a4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(8) = LD64((R(6)));
    R(2) = (uint32_t)(0x10ull);
    R(1) = R(6);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x1892b9eull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(9) = LD64((R(6)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(7)+0x30ull));
    R(1) = R(6);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x10ull)); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_1892bc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1892bc0:
    TAIL F_188c100(c); return;
}

void F_1892bd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1892bd0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe4ull), 0x74ull);
    R(0) = 0x1d281d0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(1)));
    R(3) = R(1);
    R(8) = (uint32_t)((R(7)+0x28ull));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(7));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892c26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(13) = 0x1d281e8ull;
    R(12) = 0x1d281f0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    R(8) = (uint32_t)((R(7)+0x28ull));
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892c62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(15) = 0x1d281fcull;
    R(8) = (uint32_t)((R(7)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x30ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892c9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28208ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x60ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(14) = 0x1d278d4ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892cdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe0ull), 0x70ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(6) = 0x1d27bc4ull;
    R(0) = LD64((R(3)));
    R(7) = 0x1d28210ull;
    R(8) = (uint32_t)(0x28ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892d1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28220ull;
    STS64((R(5)+0xffffffffffffffe4ull), 0x74ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)(0x28ull);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892d58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(12));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892d8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS32((R(5)+0xffffffffffffffe0ull), 0x30ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892dbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28240ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x60ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892df8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS32((R(5)+0xffffffffffffffe0ull), 0x70ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892e2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(6) = 0x1d28250ull;
    R(8) = (uint32_t)((R(12)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xffffffffffffffe4ull), 0x16cull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892e63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d281d0ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = 0x1d28268ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x74ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892ea1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28278ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x74ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d28220ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x74ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892ee2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28290ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xe8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x74ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892f1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d282a4ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x15cull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = 0x1d282b0ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892f5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(7) = 0x1d28148ull;
    R(8) = (uint32_t)((R(12)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xffffffffffffffe4ull), 0x190ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xfffffffffffffff0ull), 0x3ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892f95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d282c0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xffffffffffffffe4ull), 0x190ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1892fcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d282d8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x16cull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893007ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27810ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x178ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = 0x1d282e0ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189304cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d26cb0ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x180ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = 0x1d282f0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893091ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d278ecull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x188ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = 0x1d27908ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18930d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1893100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1893100:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x189311full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1893200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1893127ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1895880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x189312full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1893a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1893137ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1893650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)));
    R(7) = 0x1d26e18ull;
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0x360ull);
    R(8) = (uint32_t)((R(6)+0x28ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x3ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189316eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d26cc0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0x360ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18931a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27d68ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x120ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d27e40ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x240ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18931e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1893200(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_1893200:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(14) = 0x1d27b98ull;
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    R(3) = R(1);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe4ull), 0x60ull);
    R(8) = (uint32_t)((R(15)+0x28ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893255ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27bb0ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(6) = 0x1d278d4ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x40ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x10ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893292ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27bd0ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x40ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d27bc4ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18932d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27be0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x41ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189330bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27bf0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x42ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893344ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27c08ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x44ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d278ecull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27c18ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS32((R(5)+0xffffffffffffffe0ull), 0x48ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    R(1) = R(3);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18933bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27c28ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x4cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18933f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27c38ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x50ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189342full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27c48ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x54ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893468ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27908ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x58ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x2ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18934a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(7) = 0x1d26cc0ull;
    R(8) = (uint32_t)((R(15)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe4ull), 0x120ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff0ull), 0x3ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18934dcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d26cb0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe4ull), 0x120ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893513ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27c60ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xc0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x60ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189354cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x80ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1893570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1893570:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x189358full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18941c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)));
    R(7) = 0x1d26ed8ull;
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0x340ull);
    R(8) = (uint32_t)((R(6)+0x28ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x3ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18935c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d26cc0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0x340ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18935fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27df8ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x120ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d27e40ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x220ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189363bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1893650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_1893650:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(14) = 0x1d27c70ull;
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    R(3) = R(1);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe4ull), 0x20ull);
    R(8) = (uint32_t)((R(15)+0x28ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18936a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27c90ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d278d4ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18936e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27ca0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x4ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189371bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27cb8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893754ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27cd0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xcull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189378dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27ce0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18937c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27cf0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS32((R(5)+0xffffffffffffffe0ull), 0x14ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18937ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d278ecull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x18ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = 0x1d27cfcull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189383full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27908ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x1cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189387cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(6) = 0x1d27d08ull;
    R(8) = (uint32_t)((R(15)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18938b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27d28ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18938e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27d38ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x4ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893922ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27d48ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189395bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27d58ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(5)+0xffffffffffffffe0ull), 0xcull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893994ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(7) = 0x1d27d68ull;
    R(8) = (uint32_t)((R(15)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe4ull), 0x240ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18939cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27b58ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe4ull), 0x240ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893a02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27d80ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x210ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x20ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893a3bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27d88ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x230ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893a74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x80ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1893a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1893a90:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1893ab7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1896700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xfffffffffffffff0ull), 0x4ull);
    R(0) = 0x1d27910ull;
    STS64((R(5)+0xffffffffffffffe0ull), R(6));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(7) = 0x1d278c0ull;
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(8) = (uint32_t)((R(6)+0x28ull));
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893aefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(15) = 0x1d27968ull;
    R(12) = 0x1d278ecull;
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    R(8) = (uint32_t)((R(6)+0x28ull));
    STS64((R(5)+0xffffffffffffffd8ull), R(12));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(6));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x4ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893b25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27990ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0x70ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893b5aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d279a8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xffffffffffffffe4ull), 0x50ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893b8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d279b8ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x50ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(13) = 0x1d278d4ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893bcfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d279c0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x54ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893c08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d279d0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS32((R(5)+0xffffffffffffffe0ull), 0x58ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    R(1) = R(3);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893c41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d279e0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x5cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893c7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27a00ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x60ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893cb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27a28ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x64ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893cecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27a58ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x68ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893d25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27a68ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x6cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893d5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(14) = 0x1d27a78ull;
    R(8) = (uint32_t)((R(6)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0x90ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893d93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27a90ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xffffffffffffffe4ull), 0x80ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x20ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893dc8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27a98ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x80ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893e01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27aa8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(12));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x84ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893e3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27ab8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x88ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893e73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(7) = 0x1d27908ull;
    R(8) = (uint32_t)((R(6)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893eb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(6) = 0x1d27ac8ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(0x28ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893ee9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27ae0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)(0x28ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = LD64((R(3)));
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893f22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27af0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x4ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    R(8) = (uint32_t)((R(15)+0x28ull));
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893f5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27b00ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(12));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893f97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27b14ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xcull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1893fd4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(7) = 0x1d27b20ull;
    R(8) = (uint32_t)((R(15)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe4ull), 0x100ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189400bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27b38ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0xffffffffffffffe4ull), 0x80ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x20ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894041ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27b48ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x80ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x80ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x20ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189407aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27b58ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe4ull), 0x210ull);
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(15));
    R(1) = R(3);
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18940b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27990ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = 0x1d27b70ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x70ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18940eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27b78ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x70ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x90ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894127ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27b80ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x100ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894160ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27b88ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x110ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x100ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894199ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18941c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14];
L_18941c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = 0x1d27da0ull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    R(3) = R(1);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0xffffffffffffffe4ull), 0x10ull);
    R(8) = (uint32_t)((R(14)+0x28ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894216ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27dc0ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d278ecull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(14)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894253ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27dd0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(14)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x4ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189428cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d278d4ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(14)+0x28ull));
    R(0) = 0x1d27de0ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18942ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27908ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(14)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xcull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894305ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(7) = 0x1d27df8ull;
    R(8) = (uint32_t)((R(14)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0xffffffffffffffe4ull), 0x220ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189433cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27b58ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0xffffffffffffffe4ull), 0x220ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(14));
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(14)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894373ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27d80ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(14)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x210ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18943acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    R(14) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_18943d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18943d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(7) = 0x1d26d18ull;
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    R(3) = R(1);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0x340ull);
    R(8) = (uint32_t)((R(6)+0x28ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x3ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189441eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d26cc0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0x340ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894453ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27b58ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x120ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d27e40ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x210ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894493ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27e50ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x330ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d278ecull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18944d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27908ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x334ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0xcull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x3ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894510ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1894530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1894530:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x189454full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1893200(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1894557ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1895880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x189455full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1893a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)));
    R(7) = 0x1d26e78ull;
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0xe0ull);
    R(8) = (uint32_t)((R(6)+0x28ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x3ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894596ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d26cb0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0xe0ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18945cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27e10ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0xc0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d278d4ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189460full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27e20ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xc8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189464cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27e30ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xd0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894689ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d278ecull;
    STS32((R(5)+0xffffffffffffffe0ull), 0xd8ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d27908ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x2ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18946cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xc0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS32((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    STS32((R(5)+0xfffffffffffffff4ull), 0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189470full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xc0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189474bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xc0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894787ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xc0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18947c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xc8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18947ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xc8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189483bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xc8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(1) = R(3);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894877ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xc8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18948b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xd0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18948efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xd0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189492bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xd0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894967ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xd0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18949a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_18949c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18949c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe4ull), 0x220ull);
    R(0) = 0x1d280f0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(1)));
    R(3) = R(1);
    R(8) = (uint32_t)((R(6)+0x28ull));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894a0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d28678ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d278d4ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894a4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d28688ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894a83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d286a0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x20ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894abcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d286b8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x30ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894af5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d286d8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x40ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894b2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27b14ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x60ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = 0x1d286f0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS32((R(5)+0xffffffffffffffe4ull), 0x170ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x170ull);
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894b6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d28710ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x50ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894ba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d28148ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x1d0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d28720ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894bebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d28738ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x1d8ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d28750ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894c2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d28760ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x1e0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d28778ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894c73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27bc4ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x1e8ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d28788ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894cb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d278ecull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x1ecull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d27908ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    STS64((R(5)+0xffffffffffffffe8ull), 0xcull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894cf7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1894d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1894d10:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(12) = 0x1d28300ull;
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(12));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    R(3) = R(1);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffe4ull), 0x30ull);
    R(8) = (uint32_t)((R(7)+0x28ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894d66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28318ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(13) = 0x1d278d4ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894da2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28328ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x4ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894ddbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28340ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894e14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28350ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xcull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894e4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28360ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894e86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28370ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS32((R(5)+0xffffffffffffffe0ull), 0x14ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894ebfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28380ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894ef8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28398ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x1cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894f31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d283b0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x20ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894f6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d283c8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x24ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894fa3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(15) = 0x1d278ecull;
    R(14) = 0x1d27908ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    R(8) = (uint32_t)((R(7)+0x28ull));
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(5)+0xffffffffffffffe0ull), 0x28ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x2ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1894fe7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(6) = 0x1d283d8ull;
    R(8) = (uint32_t)((R(7)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189501cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d283f0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895051ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d283f8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x4ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189508aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28400ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18950c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d279b8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xcull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18950fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28408ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895135ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28418ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x14ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189516eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28428ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18951a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28440ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x1cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18951e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28450ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x20ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895219ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28460ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x24ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895252ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27a58ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x28ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189528bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(7)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    STS32((R(5)+0xffffffffffffffe0ull), 0x2cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18952c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe4ull), 0x40ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d28470ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(8) = (uint32_t)(0x28ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18952faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28488ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = LD64((R(3)));
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    R(8) = (uint32_t)(0x28ull);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895333ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28498ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe0ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(8) = (uint32_t)(0x28ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895370ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d284a8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(8) = (uint32_t)(0x28ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18953adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d284d0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe0ull), 0xcull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(8) = (uint32_t)(0x28ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18953eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d284f0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(8) = (uint32_t)(0x28ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x18ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x6ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895427ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27cfcull;
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe0ull), 0x28ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(8) = (uint32_t)(0x28ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895464ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28508ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe0ull), 0x2cull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(8) = (uint32_t)(0x28ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18954a1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28538ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe0ull), 0x30ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(8) = (uint32_t)(0x28ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18954deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28560ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)+0xffffffffffffffe0ull), 0x34ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(8) = (uint32_t)(0x28ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189551bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(8) = (uint32_t)(0x28ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    STS32((R(5)+0xffffffffffffffe0ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x2ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895553ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27f70ull;
    STS64((R(5)+0xffffffffffffffe4ull), 0x3b0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)(0x28ull);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189558cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28588ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(12));
    STS32((R(5)+0xffffffffffffffe4ull), 0xc0ull);
    R(8) = (uint32_t)((R(12)+0x28ull));
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18955c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28598ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xc0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0xc0ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895600ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d285a0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS32((R(5)+0xffffffffffffffe0ull), 0x180ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x100ull);
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    R(1) = R(3);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189563aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d285a8ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x280ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d281e8ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189567bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d285c8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x2b0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18956b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d285e8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x2e0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18956efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28608ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x310ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895729ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28620ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x340ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895763ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28630ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x350ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189579dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28648ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = 0x1d28658ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x360ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x40ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18957deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27b14ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x3a0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(0) = 0x1d28668ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(12));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189581full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(12)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    STS32((R(5)+0xffffffffffffffe0ull), 0x3a4ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0xcull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x3ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895856ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1895880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1895880:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x189589full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1896030(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18958a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_1895af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)));
    R(7) = 0x1d26cb0ull;
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0xc0ull);
    R(8) = (uint32_t)((R(6)+0x28ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x3ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18958deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d26c50ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffe4ull), 0xc0ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895913ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27f40ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d28168ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x60ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895953ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d280d8ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x70ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d28178ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895993ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d26c58ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0xa0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d28188ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18959d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d278ecull;
    STS32((R(5)+0xffffffffffffffe0ull), 0xa8ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d28190ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895a17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d281a8ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0xacull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d27b14ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895a57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27cfcull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xadull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895a90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d281c4ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xaeull);
    STS32((R(5)+0xffffffffffffffe4ull), 0xeull);
    STS64((R(5)+0xffffffffffffffe8ull), 0xeull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895acdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1895af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14], r15_ = c->r[15];
L_1895af0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1895b13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_18949c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1895b1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; F_1892bd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = LD64((R(3)));
    R(14) = 0x1d28098ull;
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe4ull), 0x10ull);
    R(8) = (uint32_t)((R(15)+0x28ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895b55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d280b8ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = 0x1d280c0ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895b96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d280d0ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(6) = 0x1d278ecull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895bdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d280d8ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffe4ull), 0x30ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895c11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d28108ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d280f0ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895c52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d28118ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895c8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    R(0) = 0x1d28130ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895cccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27f98ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895d05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27fa8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x1cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895d3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27908ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(6));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x20ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0xcull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x3ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895d7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895db4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffecull), 0x8ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x60ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895deaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(7) = 0x1d2813cull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(8) = (uint32_t)((R(15)+0x28ull));
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa8ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895e2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895e69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895ea5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895ee1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895f1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895f59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895f95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa8ull);
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1895fd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d28148ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(15));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(15)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(15));
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x18ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896011ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(4)+0x80ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1896030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1896030:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1896057ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1894d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; 
    R(0) = LD64((R(3)));
    R(7) = 0x1d27e60ull;
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(13));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffe4ull), 0x20ull);
    R(8) = (uint32_t)((R(13)+0x28ull));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896091ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27e80ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(15) = 0x1d278d4ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18960ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27e98ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x4ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896107ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27eb8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896140ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27ed0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0xcull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896179ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27ef0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18961b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(14) = 0x1d278ecull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x14ull);
    R(6) = 0x1d27908ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0xcull);
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x3ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18961f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(12) = 0x1d27f00ull;
    R(8) = (uint32_t)((R(13)+0x28ull));
    STS64((R(5)+0xffffffffffffffd0ull), R(12));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(13));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffe4ull), 0x10ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189622dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27f20ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896263ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27f28ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x4ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189629cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27f30ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18962d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0xcull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189630bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27f40ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(13));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffe4ull), 0x60ull);
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896342ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27f58ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0xffffffffffffffe4ull), 0x20ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896378ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27f88ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x20ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d27f70ull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18963bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27f98ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x28ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18963f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27fa8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x2cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189642eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27fb8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(12));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x30ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189646bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27fc8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18964a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27fe0ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS32((R(5)+0xffffffffffffffe0ull), 0x3cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18964ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d27ff8ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x40ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896516ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28018ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x44ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189654full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28038ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x48ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896588ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28058ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x4cull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18965c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28078ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x50ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18965faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = 0x1d28090ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x54ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(13));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896633ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS32((R(5)+0xffffffffffffffe0ull), 0x58ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(1) = R(3);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896669ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(13));
    STS32((R(5)+0xffffffffffffffe0ull), 0x20ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x28ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18966a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(13)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(12));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffd8ull), R(13));
    STS32((R(5)+0xffffffffffffffe0ull), 0x30ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0x8ull);
    STS32((R(5)+0xffffffffffffffe8ull), 0x38ull);
    STS32((R(5)+0xffffffffffffffecull), 0x4ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0xa0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18966e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11];  }
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1896700(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_1896700:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffe4ull), 0x50ull);
    R(0) = 0x1d278c0ull;
    STS64((R(5)+0xffffffffffffffd8ull), R(6));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(1)));
    R(3) = R(1);
    R(8) = (uint32_t)((R(6)+0x28ull));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xfffffffffffffff0ull), 0x1ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189674eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d278d4ull;
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = 0x1d278e0ull;
    STS32((R(5)+0xffffffffffffffe4ull), 0x40ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(0) = LD64((R(3)));
    R(1) = R(3);
    STS64((R(5)+0xffffffffffffffe8ull), 0x10ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x189678aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d278f8ull;
    STS32((R(5)+0xffffffffffffffe0ull), 0x40ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(7) = 0x1d278ecull;
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe4ull), 0x4ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x1ull);
    STS64((R(5)+0xfffffffffffffff0ull), R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18967caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = 0x1d27908ull;
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(8) = (uint32_t)((R(6)+0x28ull));
    R(0) = LD64((R(3)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(1) = R(3);
    STS32((R(5)+0xffffffffffffffe0ull), 0x44ull);
    STS32((R(5)+0xffffffffffffffe4ull), 0xcull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x3ull);
    STS64((R(5)+0xfffffffffffffff0ull), 0x400ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1896807ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_1896820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_1896820:
    R(0) = LD64((R(1)+0xd0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(0)+R(2)*4), 4);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1896830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_1896830:
    R(0) = LD64((R(1)+0xc8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(0)+R(2)*4), 4);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1896840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_1896840:
    R(0) = LD64((R(1)+0xc0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(0)+R(2)*4), 4);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_1896850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1896850:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(3) = R(2);
    R(1) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(4) -= 8; STS64(R(4), 0x1896868ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_188a4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(8) = LD64((R(3)+0x8ull));
    R(2) = R(7);
    { uint64_t a_ = R(8), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x8ull), R(0));
    R(1) = (uint32_t)(LD32((R(7)+0x3cull)));
    R(4) -= 8; STS64(R(4), 0x1896888ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_188d250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(2), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(3)+0x8ull), R(2));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(2)+R(0)*4);
    ST64((R(3)+0x8ull), R(1));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    ST64((R(7)+0xc0ull), R(2));
    R(2) = LD64((R(3)+0x8ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(2)+R(0)*4);
    ST64((R(3)+0x8ull), R(1));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    ST64((R(7)+0xc8ull), R(2));
    R(2) = LD64((R(3)+0x8ull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(2)+R(0)*4);
    ST64((R(3)+0x8ull), R(1));
    R(3) = LDS64((R(4)+0x30ull));
    ST64((R(7)+0xd0ull), R(2));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_18968f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18968f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0x148ull));
    R(1) = R(2);
    R(6) = LDS64((R(4)+0x158ull));
    R(2) = (R(4)+0x20ull);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(9);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLDS((R(4)+0x140ull), 4);
    x_MULSS(&x0_, x13_);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x14_ = XLDS(0x1f6db88ull, 4);
    x1_ = x0_;
    XSTS((R(4)+0x70ull), x15_, 16);
    x_MULSS(&x1_, XLD((R(8)), 4));
    x2_ = x0_;
    x_MULSS(&x2_, XLD((R(8)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(8)+0x8ull), 4));
    R(8) = (R(4)+0x48ull);
    x_ADDSS(&x2_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x0_, XLD((R(7)+0x8ull), 4));
    XST((R(7)+0x4ull), x2_, 4);
    XST((R(7)), x1_, 4);
    XST((R(7)+0x8ull), x0_, 4);
    x1_ = XLD((R(6)+0x8ull), 4);
    x0_ = XLD((R(6)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(6)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    x11_ = XLD((R(6)), 4);
    x12_ = x0_;
    x_ADDSS(&x12_, x0_);
    x9_ = x11_;
    x_ADDSS(&x9_, x11_);
    x4_ = x3_;
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x8_ = x12_;
    x_MULSS(&x8_, x1_);
    x10_ = x12_;
    x_MULSS(&x12_, x2_);
    x6_ = x9_;
    x_MULSS(&x10_, x0_);
    x7_ = x9_;
    x_MULSS(&x7_, x2_);
    x5_ = x9_;
    x_MULSS(&x6_, x1_);
    x2_ = x14_;
    x_MULSS(&x5_, x0_);
    x_SUBSS(&x2_, x10_);
    x1_ = x3_;
    x_MULSS(&x11_, x9_);
    x_ADDSS(&x1_, x5_);
    x0_ = x6_;
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x0_, x12_);
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x12_, x6_);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    x2_ = x14_;
    x_SUBSS(&x2_, x11_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = x8_;
    XSTS((R(4)+0x2cull), x5_, 4);
    x_ADDSS(&x0_, x7_);
    XSTS((R(4)+0x38ull), x12_, 4);
    x_SUBSS(&x8_, x7_);
    x1_ = x2_;
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x1_, x4_);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x3cull), x8_, 4);
    XSTS((R(4)+0x40ull), x2_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x1896a95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189eb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(4)+0x150ull));
    x0_ = x13_;
    x_MULSS(&x0_, XLD((R(3)+0x8ull), 4));
    x3_ = x13_;
    x_MULSS(&x3_, XLD((R(3)+0x4ull), 4));
    x6_ = x13_;
    x_MULSS(&x6_, XLD((R(3)), 4));
    x7_ = XLDS((R(4)+0x60ull), 4);
    x8_ = XLDS((R(4)+0x64ull), 4);
    x9_ = XLDS((R(4)+0x68ull), 4);
    x1_ = XLDS((R(4)+0x54ull), 4);
    x2_ = XLDS((R(4)+0x5cull), 4);
    x4_ = XLDS((R(4)+0x48ull), 4);
    x5_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x4cull), 4);
    x_MULSS(&x5_, x6_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x5_, x2_);
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x4_, x1_);
    x2_ = x13_;
    x1_ = x13_;
    x_ADDSS(&x3_, x0_);
    x0_ = x13_;
    x_ADDSS(&x5_, x9_);
    x_XORPS(&x9_, x9_);
    x_ADDSS(&x4_, x7_);
    x_ADDSS(&x3_, x8_);
    x_ADDSS(&x5_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x4_, XLD((R(0)), 4));
    x_ADDSS(&x3_, XLD((R(0)+0x4ull), 4));
    XST((R(0)+0x8ull), x5_, 4);
    XST((R(0)), x4_, 4);
    XST((R(0)+0x4ull), x3_, 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_MULSS(&x1_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x0_, XLD((R(6)+0x10ull), 4));
    x_MULSS(&x2_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x1_, XLD((R(6)+0x14ull), 4));
    x_ADDSS(&x2_, XLD((R(6)+0x18ull), 4));
    XST((R(6)+0x10ull), x0_, 4);
    XST((R(6)+0x14ull), x1_, 4);
    XST((R(6)+0x18ull), x2_, 4);
    x15_ = XLD((R(6)+0xcull), 4);
    x10_ = XLD((R(6)), 4);
    x8_ = x15_;
    x2_ = XLD((R(0)), 4);
    x0_ = x10_;
    x12_ = XLD((R(6)+0x8ull), 4);
    x5_ = x15_;
    x6_ = XLD((R(0)+0x4ull), 4);
    x4_ = x15_;
    x11_ = XLD((R(6)+0x4ull), 4);
    x7_ = XLD((R(0)+0x8ull), 4);
    x1_ = x11_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x8_, x2_);
    x_MULSS(&x5_, x6_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x1_, x7_);
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x8_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x5_, x0_);
    x0_ = x10_;
    x_SUBSS(&x8_, x1_);
    x_MULSS(&x0_, x7_);
    x1_ = x12_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x5_, x0_);
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x13_, XLDS(0x1f6da9cull, 4));
    x0_ = x12_;
    x_MULSS(&x0_, x9_);
    x1_ = x10_;
    x_MULSS(&x1_, x6_);
    x3_ = x15_;
    x_MULSS(&x4_, x7_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x4_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x4_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, x2_);
    x2_ = x13_;
    x_MULSS(&x2_, x8_);
    x_SUBSS(&x3_, x0_);
    x0_ = x12_;
    x_SUBSS(&x4_, x1_);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x10_, x2_);
    x1_ = x11_;
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x3_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x3_, x0_);
    x0_ = x13_;
    x_ADDSS(&x11_, x1_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x13_, x3_);
    x0_ = x10_;
    x2_ = x11_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x2_, x11_);
    x_ADDSS(&x15_, x13_);
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_E(&F)) { goto L_1896cf5; }
    goto L_1896cdc;
L_1896cdc:
    x_DIVSS(&x14_, x1_);
    x_MULSS(&x10_, x14_);
    x_MULSS(&x11_, x14_);
    x_MULSS(&x12_, x14_);
    x_MULSS(&x15_, x14_);
    goto L_1896cf5;
L_1896cf5:
    R(11) = (R(4)+0x110ull);
    XST((R(6)), x10_, 4);
    R(3) = LD64((R(11)+0x10ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    XST((R(6)+0x4ull), x11_, 4);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(6)+0x8ull), x12_, 4);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(6)+0xcull), x15_, 4);
    R(6) = LD64((R(11)+0x18ull));
    x15_ = XLDS((R(4)+0x70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1896d60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1896d60:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LDS64((R(4)+0x78ull));
    R(10) = R(9);
    R(0) = LDS64((R(4)+0x80ull));
    x_XORPS(&x4_, x4_);
    R(9) = LDS64((R(4)+0x70ull));
    XSTS((R(4)+0x30ull), x6_, 16);
    x1_ = XLD((R(1)+0xcull), 4);
    x6_ = XLDS(0x1f70010ull, 4);
    x5_ = XLD((R(0)), 4);
    x_XORPS(&x1_, x6_);
    rt_ucomi(&F, x1_.f[0], (XLD((R(8)), 4)).f[0]);
    XSTS((R(4)+0x20ull), x7_, 16);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    XSTS((R(4)+0x10ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)), x9_, 16);
    x9_ = x0_;
    if (CC_AE(&F)) { goto L_1896e06; }
    goto L_1896dc0;
L_1896dc0:
    { uint64_t a_ = LD8((R(9))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1896e06; }
    goto L_1896dc6;
L_1896dc6:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1896e06; }
    goto L_1896dcb;
L_1896dcb:
    x2_ = XLD((R(10)), 4);
    x1_ = x2_;
    x_ANDPS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (XLD(0x21032ccull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1896e06; }
    goto L_1896ddf;
L_1896ddf:
    x_MULSS(&x1_, XLD(0x21032d0ull, 4));
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(1)+0xe4ull), 4));
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x0_);
    x5_ = x2_;
    x_ADDSS(&x5_, x1_);
    goto L_1896e06;
L_1896e06:
    x3_ = XLDS(0x1d28808ull, 4);
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, XLD((R(0)+0x20ull), 4));
    x0_ = x1_;
    x_XORPS(&x0_, x6_);
    x_SUBSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x0_ = x1_;
    if (CC_B(&F)) { goto L_1896e31; }
    goto L_1896e2d;
L_1896e2d:
    x_ADDSS(&x0_, x3_);
    goto L_1896e31;
L_1896e31:
    x_SUBSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1896e3d; }
    goto L_1896e3a;
L_1896e3a:
    x1_ = x0_;
    goto L_1896e3d;
L_1896e3d:
    XST((R(0)+0x20ull), x1_, 4);
    XST((R(0)+0x10ull), x5_, 4);
    x0_ = XLD((R(1)+0x3cull), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x4ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1896ea4; }
    goto L_1896e5b;
L_1896e5b:
    { uint64_t a_ = LD8((R(9)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1896ea4; }
    goto L_1896e62;
L_1896e62:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1896ea4; }
    goto L_1896e68;
L_1896e68:
    x2_ = XLD((R(10)+0x4ull), 4);
    x1_ = x2_;
    x_ANDPS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (XLD(0x21032ccull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1896ea4; }
    goto L_1896e7d;
L_1896e7d:
    x_MULSS(&x1_, XLD(0x21032d0ull, 4));
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(1)+0x114ull), 4));
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x0_);
    x5_ = x2_;
    x_ADDSS(&x5_, x1_);
    goto L_1896ea4;
L_1896ea4:
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, XLD((R(0)+0x24ull), 4));
    x0_ = x1_;
    x_XORPS(&x0_, x6_);
    x_SUBSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x0_ = x1_;
    if (CC_B(&F)) { goto L_1896ec7; }
    goto L_1896ec3;
L_1896ec3:
    x_ADDSS(&x0_, x3_);
    goto L_1896ec7;
L_1896ec7:
    x_SUBSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1896ed3; }
    goto L_1896ed0;
L_1896ed0:
    x1_ = x0_;
    goto L_1896ed3;
L_1896ed3:
    XST((R(0)+0x24ull), x1_, 4);
    XST((R(0)+0x14ull), x5_, 4);
    x0_ = XLD((R(1)+0x6cull), 4);
    x5_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0x8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1896f3a; }
    goto L_1896ef1;
L_1896ef1:
    { uint64_t a_ = LD8((R(9)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1896f3a; }
    goto L_1896ef8;
L_1896ef8:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0x8ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1896f3a; }
    goto L_1896efe;
L_1896efe:
    x2_ = XLD((R(10)+0x8ull), 4);
    x1_ = x2_;
    x_ANDPS(&x1_, x7_);
    rt_ucomi(&F, x1_.f[0], (XLD(0x21032ccull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1896f3a; }
    goto L_1896f13;
L_1896f13:
    x_MULSS(&x1_, XLD(0x21032d0ull, 4));
    x0_ = x8_;
    x_MULSS(&x2_, XLD((R(1)+0x144ull), 4));
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x2_, x0_);
    x5_ = x2_;
    x_ADDSS(&x5_, x1_);
    goto L_1896f3a;
L_1896f3a:
    x1_ = x5_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, XLD((R(0)+0x28ull), 4));
    x0_ = x1_;
    x_XORPS(&x0_, x6_);
    x_SUBSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x0_ = x1_;
    if (CC_B(&F)) { goto L_1896f5d; }
    goto L_1896f59;
L_1896f59:
    x_ADDSS(&x0_, x3_);
    goto L_1896f5d;
L_1896f5d:
    x_SUBSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1896f69; }
    goto L_1896f66;
L_1896f66:
    x1_ = x0_;
    goto L_1896f69;
L_1896f69:
    XST((R(0)+0x28ull), x1_, 4);
    XST((R(0)+0x18ull), x5_, 4);
    x0_ = XLD((R(1)+0x9cull), 4);
    x2_ = XLD((R(0)+0xcull), 4);
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+0xcull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1896fd1; }
    goto L_1896f8a;
L_1896f8a:
    { uint64_t a_ = LD8((R(9)+0x3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1896fd1; }
    goto L_1896f91;
L_1896f91:
    rt_ucomi(&F, x4_.f[0], (XLD((R(2)+0xcull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1896fd1; }
    goto L_1896f97;
L_1896f97:
    x1_ = XLD((R(10)+0xcull), 4);
    x0_ = x1_;
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (XLD(0x21032ccull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1896fd1; }
    goto L_1896fac;
L_1896fac:
    x_MULSS(&x0_, XLD(0x21032d0ull, 4));
    x_MULSS(&x1_, XLD((R(1)+0x174ull), 4));
    x_SUBSS(&x8_, x0_);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    x2_ = x1_;
    x_ADDSS(&x2_, x0_);
    goto L_1896fd1;
L_1896fd1:
    x1_ = x2_;
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, XLD((R(0)+0x2cull), 4));
    x0_ = x1_;
    x_XORPS(&x0_, x6_);
    x_SUBSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x0_ = x1_;
    if (CC_B(&F)) { goto L_1896ff4; }
    goto L_1896ff0;
L_1896ff0:
    x_ADDSS(&x0_, x3_);
    goto L_1896ff4;
L_1896ff4:
    x_SUBSS(&x1_, x3_);
    rt_ucomi(&F, x1_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1897004; }
    goto L_1896ffd;
L_1896ffd:
    XST((R(0)+0x2cull), x1_, 4);
    goto L_1897009;
L_1897004:
    XST((R(0)+0x2cull), x0_, 4);
    goto L_1897009;
L_1897009:
    x6_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x10ull), 16);
    x9_ = XLDS((R(4)), 16);
    XST((R(0)+0x1cull), x2_, 4);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1897030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1897030:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = LDS64((R(4)+0x68ull));
    x3_ = x0_;
    R(2) = LDS64((R(4)+0x60ull));
    x5_ = x0_;
    x4_ = XLD((R(9)), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LDS64((R(4)+0x70ull));
    x_MULSS(&x3_, XLD((R(1)+0xe8ull), 4));
    x_ADDSS(&x4_, XLD((R(2)), 4));
    XSTS((R(4)+0x20ull), x6_, 16);
    x6_ = x1_;
    x_MULSS(&x1_, XLD((R(1)+0xd4ull), 4));
    XSTS((R(4)+0x10ull), x7_, 16);
    x7_ = x2_;
    x2_ = XLD((R(0)), 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0xd8ull), 4));
    x_MULSS(&x4_, x3_);
    x_MULSS(&x3_, XLD((R(1)+0xd0ull), 4));
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)), x8_, 16);
    x_ADDSS(&x4_, x2_);
    x8_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x3_, x8_);
    x_DIVSS(&x4_, x3_);
    x_XORPS(&x3_, x3_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_E(&F)) { goto L_18970c8; }
    goto L_18970b7;
L_18970b7:
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18970c8; }
    goto L_18970c3;
L_18970c3:
    ST32((R(0)), (uint64_t)(uint32_t)R(8));
    goto L_18970cc;
L_18970c8:
    XST((R(0)), x4_, 4);
    goto L_18970cc;
L_18970cc:
    x2_ = XLD((R(9)+0x4ull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0x118ull), 4));
    x1_ = x6_;
    x_ADDSS(&x2_, XLD((R(2)+0x4ull), 4));
    x4_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x104ull), 4));
    x_MULSS(&x2_, x0_);
    x_MULSS(&x0_, XLD((R(1)+0x100ull), 4));
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x0_, x8_);
    x_DIVSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0x108ull), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_E(&F)) { goto L_1897131; }
    goto L_189711f;
L_189711f:
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_1897131; }
    goto L_189712b;
L_189712b:
    ST32((R(0)+0x4ull), (uint64_t)(uint32_t)R(8));
    goto L_1897136;
L_1897131:
    XST((R(0)+0x4ull), x2_, 4);
    goto L_1897136;
L_1897136:
    x2_ = XLD((R(9)+0x8ull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(1)+0x148ull), 4));
    x1_ = x6_;
    x_ADDSS(&x2_, XLD((R(2)+0x8ull), 4));
    x4_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x134ull), 4));
    x_MULSS(&x2_, x0_);
    x_MULSS(&x0_, XLD((R(1)+0x130ull), 4));
    x_ADDSS(&x2_, x4_);
    x_ADDSS(&x0_, x8_);
    x_DIVSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0x138ull), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_E(&F)) { goto L_189719b; }
    goto L_1897189;
L_1897189:
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_189719b; }
    goto L_1897195;
L_1897195:
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(8));
    goto L_18971a0;
L_189719b:
    XST((R(0)+0x8ull), x2_, 4);
    goto L_18971a0;
L_18971a0:
    x_MULSS(&x5_, XLD((R(1)+0x178ull), 4));
    x1_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x1_, XLD((R(2)+0xcull), 4));
    x_MULSS(&x6_, XLD((R(1)+0x164ull), 4));
    x_MULSS(&x7_, XLD((R(1)+0x168ull), 4));
    x2_ = XLD((R(0)+0xcull), 4);
    x_MULSS(&x1_, x5_);
    x_MULSS(&x5_, XLD((R(1)+0x160ull), 4));
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x5_, x8_);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    x_DIVSS(&x1_, x5_);
    if (CC_E(&F)) { goto L_189720e; }
    goto L_18971ea;
L_18971ea:
    x0_ = x1_;
    x_MULSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_189720e; }
    goto L_18971f6;
L_18971f6:
    ST32((R(0)+0xcull), (uint64_t)(uint32_t)R(8));
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_189720e:
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)), 16);
    XST((R(0)+0xcull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1897230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1897230:
    R(0) = R(4);
    XST((R(0)+0x20ull), x3_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    XST((R(0)+0x8ull), x0_, 4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LDS64((R(4)+0xc8ull));
    R(11) = LDS64((R(4)+0xa0ull));
    R(1) = LDS64((R(4)+0xd8ull));
    R(8) = LDS64((R(4)+0xb8ull));
    R(10) = LDS64((R(4)+0xb0ull));
    R(9) = LDS64((R(4)+0xa8ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    ST32((R(4)+0x88ull), c->mxcsr);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x88ull)));
    STS32((R(4)+0x88ull), 0x9fc0ull);
    XSTS((R(4)), x1_, 4);
    c->mxcsr = (uint32_t)LD32((R(4)+0x88ull));
    x0_ = XLD((R(2)+0xcull), 4);
    x_XORPS(&x3_, x3_);
    x7_ = XLDS(0x1f70010ull, 4);
    x5_ = x1_;
    x_MULSS(&x5_, XLDS((R(4)+0x90ull), 4));
    x_XORPS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)), 4)).f[0]);
    x4_ = XLD((R(1)), 4);
    x8_ = XLDS(0x1f6ffe0ull, 4);
    x10_ = XLDS(0x1f6db88ull, 4);
    x9_ = XLDS((R(4)+0x98ull), 4);
    if (CC_AE(&F)) { goto L_1897359; }
    goto L_18972fe;
L_18972fe:
    { uint64_t a_ = LD8((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1897359; }
    goto L_1897304;
L_1897304:
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(9)), 4));
    x_MULSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_NE(&F)) { goto L_1897359; }
    goto L_1897316;
L_1897316:
    x2_ = XLD((R(10)), 4);
    x0_ = x2_;
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (XLD(0x21032ccull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1897359; }
    goto L_189732b;
L_189732b:
    x1_ = x2_;
    x0_ = x10_;
    x_MULSS(&x2_, XLD((R(2)+0xe4ull), 4));
    x_ANDPS(&x1_, x8_);
    x_MULSS(&x1_, XLD(0x21032d0ull, 4));
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x0_);
    x4_ = x2_;
    x_ADDSS(&x4_, x1_);
    goto L_1897359;
L_1897359:
    x11_ = XLDS((R(4)+0x80ull), 4);
    x1_ = x4_;
    x2_ = XLDS(0x1d28808ull, 4);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, XLD((R(1)+0x20ull), 4));
    x0_ = x1_;
    x_XORPS(&x0_, x7_);
    x_SUBSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x0_ = x1_;
    if (CC_B(&F)) { goto L_189738e; }
    goto L_189738a;
L_189738a:
    x_ADDSS(&x0_, x2_);
    goto L_189738e;
L_189738e:
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_189739a; }
    goto L_1897397;
L_1897397:
    x1_ = x0_;
    goto L_189739a;
L_189739a:
    XST((R(1)+0x20ull), x1_, 4);
    XST((R(1)+0x10ull), x4_, 4);
    x0_ = XLD((R(2)+0x3cull), 4);
    x6_ = XLD((R(1)+0x4ull), 4);
    x_XORPS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+0x4ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1897416; }
    goto L_18973b8;
L_18973b8:
    { uint64_t a_ = LD8((R(8)+0x1ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1897416; }
    goto L_18973bf;
L_18973bf:
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_NE(&F)) { goto L_1897416; }
    goto L_18973d2;
L_18973d2:
    x4_ = XLD((R(10)+0x4ull), 4);
    x0_ = x4_;
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (XLD(0x21032ccull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1897416; }
    goto L_18973e8;
L_18973e8:
    x1_ = x4_;
    x0_ = x10_;
    x_MULSS(&x4_, XLD((R(2)+0x114ull), 4));
    x_ANDPS(&x1_, x8_);
    x_MULSS(&x1_, XLD(0x21032d0ull, 4));
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x4_, x0_);
    x6_ = x4_;
    x_ADDSS(&x6_, x1_);
    goto L_1897416;
L_1897416:
    x1_ = x6_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, XLD((R(1)+0x24ull), 4));
    x0_ = x1_;
    x_XORPS(&x0_, x7_);
    x_SUBSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x0_ = x1_;
    if (CC_B(&F)) { goto L_1897439; }
    goto L_1897435;
L_1897435:
    x_ADDSS(&x0_, x2_);
    goto L_1897439;
L_1897439:
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1897445; }
    goto L_1897442;
L_1897442:
    x1_ = x0_;
    goto L_1897445;
L_1897445:
    XST((R(1)+0x24ull), x1_, 4);
    XST((R(1)+0x14ull), x6_, 4);
    x0_ = XLD((R(2)+0x6cull), 4);
    x6_ = XLD((R(1)+0x8ull), 4);
    x_XORPS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+0x8ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18974c1; }
    goto L_1897463;
L_1897463:
    { uint64_t a_ = LD8((R(8)+0x2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18974c1; }
    goto L_189746a;
L_189746a:
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x0_, x9_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_NE(&F)) { goto L_18974c1; }
    goto L_189747d;
L_189747d:
    x4_ = XLD((R(10)+0x8ull), 4);
    x0_ = x4_;
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (XLD(0x21032ccull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_18974c1; }
    goto L_1897493;
L_1897493:
    x1_ = x4_;
    x0_ = x10_;
    x_MULSS(&x4_, XLD((R(2)+0x144ull), 4));
    x_ANDPS(&x1_, x8_);
    x_MULSS(&x1_, XLD(0x21032d0ull, 4));
    x_SUBSS(&x0_, x1_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x4_, x0_);
    x6_ = x4_;
    x_ADDSS(&x6_, x1_);
    goto L_18974c1;
L_18974c1:
    x1_ = x6_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, XLD((R(1)+0x28ull), 4));
    x0_ = x1_;
    x_XORPS(&x0_, x7_);
    x_SUBSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x0_ = x1_;
    if (CC_B(&F)) { goto L_18974e4; }
    goto L_18974e0;
L_18974e0:
    x_ADDSS(&x0_, x2_);
    goto L_18974e4;
L_18974e4:
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18974f0; }
    goto L_18974ed;
L_18974ed:
    x1_ = x0_;
    goto L_18974f0;
L_18974f0:
    XST((R(1)+0x28ull), x1_, 4);
    XST((R(1)+0x18ull), x6_, 4);
    x0_ = XLD((R(2)+0x9cull), 4);
    x4_ = XLD((R(1)+0xcull), 4);
    x_XORPS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+0xcull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_189756a; }
    goto L_1897511;
L_1897511:
    { uint64_t a_ = LD8((R(8)+0x3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_189756a; }
    goto L_1897518;
L_1897518:
    x_MULSS(&x5_, XLD((R(9)+0xcull), 4));
    x_MULSS(&x5_, x9_);
    rt_ucomi(&F, x5_.f[0], (x3_).f[0]);
    if (CC_NE(&F)) { goto L_189756a; }
    goto L_1897528;
L_1897528:
    x1_ = XLD((R(10)+0xcull), 4);
    x0_ = x1_;
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (XLD(0x21032ccull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_189756a; }
    goto L_189753e;
L_189753e:
    x0_ = x1_;
    x_MULSS(&x1_, XLD((R(2)+0x174ull), 4));
    x_ANDPS(&x0_, x8_);
    x_MULSS(&x0_, XLD(0x21032d0ull, 4));
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x10_);
    x4_ = x1_;
    x_ADDSS(&x4_, x0_);
    goto L_189756a;
L_189756a:
    x1_ = x4_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, XLD((R(1)+0x2cull), 4));
    x0_ = x1_;
    x_XORPS(&x0_, x7_);
    x_SUBSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x0_ = x1_;
    if (CC_B(&F)) { goto L_189758d; }
    goto L_1897589;
L_1897589:
    x_ADDSS(&x0_, x2_);
    goto L_189758d;
L_189758d:
    x_SUBSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1897599; }
    goto L_1897596;
L_1897596:
    x1_ = x0_;
    goto L_1897599;
L_1897599:
    XST((R(1)+0x2cull), x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(1)+0x1cull), x4_, 4);
    STS32((R(4)+0x90ull), (uint64_t)(uint32_t)R(0));
    c->mxcsr = (uint32_t)LD32((R(4)+0x90ull));
    x6_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x11_ = XLDS((R(4)+0x10ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_18975e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18975e0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (uint32_t)(LDS8((R(4)+0x140ull)));
    R(7) = R(2);
    R(6) = LDS64((R(4)+0x138ull));
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = x3_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_189766c; }
    goto L_189762c;
L_189762c:
    x0_ = XLD((R(6)), 4);
    x4_ = XLD((R(6)+0x4ull), 4);
    x_XORPS(&x0_, x11_);
    x_MULSS(&x0_, XLD((R(2)), 4));
    x_XORPS(&x4_, x11_);
    x_MULSS(&x4_, XLD((R(2)+0x4ull), 4));
    x1_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x1_, x11_);
    x_MULSS(&x1_, XLD((R(2)+0x8ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (XLD(0x2103298ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_189766c; }
    goto L_1897665;
L_1897665:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1897e64;
L_189766c:
    x0_ = XLDS(0x1f6dca8ull, 4);
    x5_ = XLD(0x21032c0ull, 4);
    x_MULSS(&x5_, x0_);
    XSTS((R(4)+0xf0ull), x6_, 16);
    x6_ = XLD(0x21032c4ull, 4);
    x_MULSS(&x6_, x0_);
    XSTS((R(4)+0xd0ull), x8_, 16);
    XSTS((R(4)+0xc0ull), x9_, 16);
    XSTS((R(4)+0xb0ull), x10_, 16);
    x10_ = XLD(0x21032c8ull, 4);
    x_MULSS(&x10_, x0_);
    XSTS((R(4)+0x90ull), x12_, 16);
    x12_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(4)+0x80ull), x13_, 16);
    x0_ = x12_;
    x13_ = XLD((R(1)+0x8ull), 4);
    x3_ = x12_;
    x_MULSS(&x0_, x6_);
    x8_ = x13_;
    x_MULSS(&x3_, x10_);
    x1_ = x13_;
    x_MULSS(&x1_, x10_);
    x_MULSS(&x8_, x5_);
    XSTS((R(4)+0x70ull), x14_, 16);
    x14_ = XLD((R(1)+0xcull), 4);
    x4_ = x14_;
    XSTS((R(4)+0x24ull), x10_, 4);
    x_MULSS(&x4_, x14_);
    XSTS((R(4)+0x60ull), x15_, 16);
    x15_ = XLD((R(1)), 4);
    x_SUBSS(&x4_, XLDS(0x1f6da9cull, 4));
    x2_ = x15_;
    XSTS((R(4)+0x20ull), x5_, 4);
    x_MULSS(&x2_, x5_);
    x9_ = x15_;
    x_MULSS(&x9_, x6_);
    x_ADDSS(&x2_, x0_);
    XSTS((R(4)+0x140ull), x6_, 4);
    x0_ = x13_;
    XSTS((R(4)+0x28ull), x4_, 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x2_, x1_);
    x1_ = x15_;
    x_SUBSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x8_, x0_);
    x0_ = x4_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x6_);
    x1_ = x12_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x8_, x14_);
    XSTS((R(4)+0x30ull), x3_, 4);
    x_ADDSS(&x8_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x9_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x10_);
    x_ADDSS(&x8_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x2_);
    x_MULSS(&x9_, x14_);
    x10_ = x8_;
    x_MULSS(&x10_, XLD((R(1)+0x14ull), 4));
    x_ADDSS(&x9_, x0_);
    XSTS((R(4)+0x34ull), x8_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLD((R(1)+0x10ull), 4));
    x_ADDSS(&x9_, x1_);
    x_ADDSS(&x10_, x0_);
    x1_ = x9_;
    XSTS((R(4)+0x38ull), x9_, 4);
    x_MULSS(&x1_, XLD((R(1)+0x18ull), 4));
    x_ADDSS(&x10_, x1_);
    { uint64_t a_ = LDS8((R(4)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_XORPS(&x10_, x11_);
    XSTS((R(4)+0x3cull), x10_, 4);
    if (CC_E(&F)) { goto L_18979d0; }
    goto L_189782d;
L_189782d:
    R(0) = LDS64((R(4)+0x158ull));
    R(1) = LDS64((R(4)+0x148ull));
    x_ADDSS(&x7_, XLDS((R(4)+0x130ull), 4));
    x0_ = x7_;
    x_SUBSS(&x0_, XLDS((R(4)+0x160ull), 4));
    XST((R(1)), x0_, 4);
    x4_ = XLD((R(0)+0x4ull), 4);
    x5_ = XLD((R(0)), 4);
    x2_ = x4_;
    x6_ = XLD((R(0)+0x8ull), 4);
    x0_ = x5_;
    R(0) = LDS64((R(4)+0x150ull));
    x1_ = x6_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x10_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x9_);
    x_SUBSS(&x5_, x0_);
    x_SUBSS(&x4_, x1_);
    x_SUBSS(&x6_, x2_);
    XST((R(0)), x5_, 4);
    XST((R(0)+0x4ull), x4_, 4);
    XST((R(0)+0x8ull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1897e21; }
    goto L_18978c7;
L_18978c7:
    x3_ = XLD((R(1)), 4);
    x8_ = XLD((R(2)), 4);
    x_XORPS(&x3_, x11_);
    x9_ = XLD((R(2)+0x4ull), 4);
    x2_ = x8_;
    x10_ = XLD((R(2)+0x8ull), 4);
    x1_ = x9_;
    x_MULSS(&x2_, x3_);
    x0_ = x10_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x5_, x2_);
    x_SUBSS(&x6_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x4_, x1_);
    x1_ = x7_;
    x_MULSS(&x7_, x10_);
    x2_ = x5_;
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x9_);
    x3_ = x4_;
    x0_ = x6_;
    x_SUBSS(&x0_, x7_);
    x_XORPS(&x7_, x7_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x2_, XLD((R(6)), 4));
    x_MULSS(&x0_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x3_, XLD((R(6)+0x4ull), 4));
    x_ADDSS(&x3_, x2_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, XLD((R(6)+0xcull), 4));
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_B(&F)) { goto L_1897a05; }
    goto L_1897955;
L_1897955:
    x_SUBSS(&x5_, XLD((R(3)+0x10ull), 4));
    x_SUBSS(&x4_, XLD((R(3)+0x14ull), 4));
    x_SUBSS(&x6_, XLD((R(3)+0x18ull), 4));
    x_XORPS(&x3_, x3_);
    x0_ = x5_;
    x2_ = x4_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x4_);
    x1_ = x6_;
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_18979a5; }
    goto L_189798d;
L_189798d:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x6_, x0_);
    goto L_18979a5;
L_18979a5:
    x_MULSS(&x4_, x9_);
    x_MULSS(&x5_, x8_);
    x_MULSS(&x6_, x10_);
    x_ADDSS(&x4_, x5_);
    x_ADDSS(&x4_, x6_);
    rt_ucomi(&F, x4_.f[0], (XLD(0x2103294ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_1897e21; }
    goto L_18979c9;
L_18979c9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1897e23;
L_18979d0:
    R(9) = (R(4)+0x50ull);
    R(2) = R(6);
    R(8) = (R(4)+0x40ull);
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x18979e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1897e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1897a0c; }
    goto L_18979eb;
L_18979eb:
    R(0) = LDS64((R(4)+0x148ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    R(0) = LDS64((R(4)+0x150ull));
    ST64((R(0)), R(1));
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_1897a05;
L_1897a05:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1897e23;
L_1897a0c:
    x4_ = XLDS((R(4)+0x50ull), 4);
    R(0) = (R(4)+0x30ull);
    x0_ = XLD((R(3)+0x14ull), 4);
    x9_ = XLDS((R(4)+0x44ull), 4);
    x1_ = XLD((R(3)+0x10ull), 4);
    x_SUBSS(&x0_, x9_);
    x8_ = XLDS((R(4)+0x40ull), 4);
    x6_ = XLDS((R(4)+0x54ull), 4);
    x_SUBSS(&x1_, x8_);
    x2_ = XLD((R(3)+0x18ull), 4);
    x3_ = x6_;
    x10_ = XLDS((R(4)+0x48ull), 4);
    x5_ = XLDS((R(4)+0x58ull), 4);
    x_SUBSS(&x2_, x10_);
    x13_ = XLD((R(6)+0x4ull), 4);
    x12_ = XLD((R(6)), 4);
    x14_ = XLD((R(6)+0x8ull), 4);
    x_MULSS(&x3_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x2_ = x13_;
    x_MULSS(&x2_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x12_;
    x_MULSS(&x0_, XLD((R(3)+0x10ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, XLD((R(3)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x4_, x3_);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x5_, x3_);
    x_ADDSS(&x8_, x4_);
    x_XORPS(&x4_, x4_);
    x_ADDSS(&x9_, x6_);
    x_ADDSS(&x10_, x5_);
    x_ADDSS(&x2_, XLD((R(6)+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1897af8; }
    goto L_1897acf;
L_1897acf:
    x_SUBSS(&x8_, XLD((R(3)+0x10ull), 4));
    x_SUBSS(&x9_, XLD((R(3)+0x14ull), 4));
    x_SUBSS(&x10_, XLD((R(3)+0x18ull), 4));
    XSTS((R(4)+0x30ull), x8_, 4);
    XSTS((R(4)+0x34ull), x9_, 4);
    XSTS((R(4)+0x38ull), x10_, 4);
    goto L_1897b28;
L_1897af8:
    x0_ = XLD((R(3)+0x10ull), 4);
    x1_ = XLD((R(3)+0x14ull), 4);
    x_SUBSS(&x0_, x8_);
    x_SUBSS(&x1_, x9_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD((R(3)+0x18ull), 4);
    x_SUBSS(&x0_, x10_);
    XSTS((R(4)+0x34ull), x1_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    goto L_1897b28;
L_1897b28:
    x5_ = XLD((R(0)), 4);
    x_XORPS(&x3_, x3_);
    x6_ = XLD((R(0)+0x4ull), 4);
    x0_ = x5_;
    x8_ = XLD((R(0)+0x8ull), 4);
    x2_ = x6_;
    x9_ = XLDS(0x1f6db88ull, 4);
    x1_ = x8_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_1897b80; }
    goto L_1897b6b;
L_1897b6b:
    x0_ = x9_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x6_, x0_);
    x_MULSS(&x8_, x0_);
    goto L_1897b80;
L_1897b80:
    { uint64_t a_ = (uint64_t)(uint8_t)R(5), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1897bb2; }
    goto L_1897b85;
L_1897b85:
    x2_ = x6_;
    x0_ = x5_;
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x1_ = x8_;
    x_MULSS(&x0_, XLD((R(7)), 4));
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLD(0x2103294ull, 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1897bacull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1897a05; }
    goto L_1897bb2;
L_1897bb2:
    x_MULSS(&x5_, x7_);
    x3_ = x12_;
    x_MULSS(&x6_, x7_);
    x_ADDSS(&x5_, XLD((R(3)+0x10ull), 4));
    x_MULSS(&x8_, x7_);
    x_ADDSS(&x7_, XLDS((R(4)+0x130ull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x14ull), 4));
    x_ADDSS(&x8_, XLD((R(3)+0x18ull), 4));
    x0_ = x5_;
    x1_ = x7_;
    x2_ = x7_;
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(7)+0x8ull), 4));
    x_SUBSS(&x0_, x1_);
    x1_ = x6_;
    x_SUBSS(&x1_, x2_);
    x2_ = x8_;
    x_SUBSS(&x2_, x7_);
    x_MULSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x1_);
    x1_ = x14_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    x_ADDSS(&x3_, XLD((R(6)+0xcull), 4));
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1897c2aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1897a05; }
    goto L_1897c30;
L_1897c30:
    x10_ = XLDS((R(4)+0x28ull), 4);
    x2_ = x15_;
    x_MULSS(&x2_, XLDS((R(4)+0x20ull), 4));
    x3_ = XLD((R(3)+0x4ull), 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, XLDS((R(4)+0x140ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x3_, XLDS((R(4)+0x24ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x0_, XLDS((R(4)+0x140ull), 4));
    x7_ = XLD((R(3)+0x8ull), 4);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, XLDS((R(4)+0x20ull), 4));
    x1_ = x15_;
    x_SUBSS(&x3_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x1_, x2_);
    x_MULSS(&x3_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x15_, XLDS((R(4)+0x140ull), 4));
    x_SUBSS(&x7_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLDS((R(4)+0x140ull), 4));
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x10_, XLDS((R(4)+0x24ull), 4));
    x_MULSS(&x7_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x7_, x0_);
    x0_ = XLD((R(3)+0x4ull), 4);
    x1_ = x0_;
    x_MULSS(&x0_, XLDS((R(4)+0x20ull), 4));
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x15_, x0_);
    x0_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = x12_;
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x15_, XLD((R(3)+0xcull), 4));
    x1_ = x14_;
    x_ADDSS(&x15_, x10_);
    x_ADDSS(&x15_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x1_);
    x0_ = x2_;
    x_XORPS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_1897d41; }
    goto L_1897d3d;
L_1897d3d:
    x9_ = x4_;
    goto L_1897d41;
L_1897d41:
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1897d4f; }
    goto L_1897d46;
L_1897d46:
    x9_ = XLDS(0x1f6e1d0ull, 4);
    goto L_1897d4f;
L_1897d4f:
    x_MULSS(&x9_, XLDS(0x1f6da9cull, 4));
    x1_ = x6_;
    R(0) = LDS64((R(4)+0x148ull));
    x4_ = x8_;
    x_MULSS(&x9_, XLDS((R(4)+0x120ull), 4));
    x0_ = x9_;
    x2_ = x9_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x3_);
    x3_ = x5_;
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x9_, x15_);
    x_SUBSS(&x3_, x0_);
    x2_ = x12_;
    x_MULSS(&x12_, XLD((R(7)), 4));
    x0_ = x13_;
    x_MULSS(&x13_, XLD((R(7)+0x4ull), 4));
    x_SUBSS(&x4_, x9_);
    x_MULSS(&x0_, x1_);
    x1_ = x14_;
    x_MULSS(&x14_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x12_, x13_);
    x_MULSS(&x2_, x3_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x12_, x14_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(6)+0xcull), 4));
    x_DIVSS(&x2_, x12_);
    x_XORPS(&x2_, x11_);
    x0_ = x2_;
    x1_ = x2_;
    x_XORPS(&x0_, x11_);
    XST((R(0)), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    R(0) = LDS64((R(4)+0x150ull));
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_MULSS(&x2_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x0_, x6_);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x2_, x8_);
    XST((R(0)+0x4ull), x0_, 4);
    XST((R(0)), x1_, 4);
    XST((R(0)+0x8ull), x2_, 4);
    goto L_1897e21;
L_1897e21:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1897e23;
L_1897e23:
    x14_ = XLDS((R(4)+0x70ull), 16);
    x13_ = XLDS((R(4)+0x80ull), 16);
    x12_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
    goto L_1897e64;
L_1897e64:
    R(11) = (R(4)+0x100ull);
    R(3) = LD64((R(11)+0x10ull));
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x28ull));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1897e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1897e90:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x2_, x2_);
    x4_ = XLD((R(1)+0x4ull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, XLD((R(1)+0x8ull), 4));
    x5_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(2)+0xcull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(2)), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x12_ = XLD((R(1)+0xcull), 4);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = x10_;
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = x1_;
    x_MULSS(&x14_, XLD((R(1)), 4));
    XSTS((R(4)), x15_, 16);
    x15_ = x8_;
    x_MULSS(&x15_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x13_, x4_);
    x_SUBSS(&x13_, x0_);
    x0_ = x10_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_SUBSS(&x15_, x0_);
    x9_ = x13_;
    x0_ = x8_;
    x_MULSS(&x9_, x13_);
    x_MULSS(&x0_, x4_);
    x6_ = x15_;
    x_MULSS(&x6_, x15_);
    x_SUBSS(&x14_, x0_);
    x11_ = x14_;
    x_MULSS(&x11_, x14_);
    rt_ucomi(&F, x11_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_1897fa1; }
    goto L_1897f5d;
L_1897f5d:
    rt_ucomi(&F, x11_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1897fa1; }
    goto L_1897f63;
L_1897f63:
    rt_ucomi(&F, x11_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1897fa1; }
    goto L_1897f69;
L_1897f69:
    x_MULSS(&x8_, x12_);
    x3_ = x7_;
    x_MULSS(&x7_, XLD((R(1)), 4));
    x0_ = x5_;
    x_MULSS(&x3_, x4_);
    x_DIVSS(&x0_, x14_);
    x_SUBSS(&x8_, x7_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x3_, x1_);
    x_MULSS(&x8_, x0_);
    x4_ = x8_;
    x_MULSS(&x3_, x0_);
    goto L_1898035;
L_1897fa1:
    rt_ucomi(&F, x6_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1897ff2; }
    goto L_1897fa7;
L_1897fa7:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1897ff2; }
    goto L_1897fac;
L_1897fac:
    x4_ = x2_;
    x_MULSS(&x10_, x12_);
    x3_ = x7_;
    x1_ = x5_;
    x_MULSS(&x3_, XLD((R(1)+0x8ull), 4));
    x2_ = x8_;
    x_MULSS(&x7_, XLD((R(1)), 4));
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x3_, x10_);
    x_DIVSS(&x1_, x15_);
    x_SUBSS(&x2_, x7_);
    x_MULSS(&x3_, x1_);
    x_XORPS(&x3_, XLDS(0x1f70010ull, 16));
    x_MULSS(&x2_, x1_);
    x_XORPS(&x2_, XLDS(0x1f70010ull, 16));
    goto L_1898035;
L_1897ff2:
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    x3_ = x2_;
    if (CC_BE(&F)) { goto L_1898030; }
    goto L_1897ffb;
L_1897ffb:
    x4_ = x7_;
    x_MULSS(&x10_, x12_);
    x_MULSS(&x4_, XLD((R(1)+0x8ull), 4));
    x0_ = x5_;
    x_MULSS(&x7_, XLD((R(1)+0x4ull), 4));
    x2_ = x1_;
    x_DIVSS(&x0_, x13_);
    x_MULSS(&x2_, x12_);
    x_SUBSS(&x4_, x10_);
    x_SUBSS(&x2_, x7_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x2_, x0_);
    goto L_1898035;
L_1898030:
    x4_ = x2_;
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1898035;
L_1898035:
    R(11) = (R(4)+0xa8ull);
    x_XORPS(&x0_, x0_);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_ADDSS(&x6_, x9_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDSS(&x6_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_SQRTSS(&x0_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_DIVSS(&x5_, x0_);
    x1_ = x5_;
    x0_ = x5_;
    x_MULSS(&x1_, x13_);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x_MULSS(&x0_, x15_);
    x15_ = XLDS((R(4)), 16);
    XST((R(9)), x1_, 4);
    XST((R(9)+0x4ull), x0_, 4);
    x_MULSS(&x5_, x14_);
    x14_ = XLDS((R(4)+0x10ull), 16);
    XST((R(9)+0x8ull), x5_, 4);
    XST((R(8)), x3_, 4);
    XST((R(8)+0x4ull), x4_, 4);
    XST((R(8)+0x8ull), x2_, 4);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
