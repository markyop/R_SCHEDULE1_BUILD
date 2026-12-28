#define LIFTED 1
#include "rt.h"
void F_18198f0(CPU* __restrict);
void F_18199a0(CPU* __restrict);
void F_181a930(CPU* __restrict);
void F_181ad50(CPU* __restrict);
void F_181c290(CPU* __restrict);
void F_181c2f0(CPU* __restrict);
void F_181cab0(CPU* __restrict);
void F_184c680(CPU* __restrict);
void F_184c980(CPU* __restrict);
void F_18502d0(CPU* __restrict);
void F_1850630(CPU* __restrict);
void F_1850770(CPU* __restrict);
void F_1850860(CPU* __restrict);
void F_1850aa0(CPU* __restrict);
void F_1850c90(CPU* __restrict);
void F_1850e80(CPU* __restrict);
void F_1851870(CPU* __restrict);
void F_1851e80(CPU* __restrict);
void F_18525f0(CPU* __restrict);
void F_1852d40(CPU* __restrict);
void F_1853140(CPU* __restrict);
void F_1853260(CPU* __restrict);
void F_1853430(CPU* __restrict);
void F_1853590(CPU* __restrict);
void F_18536d0(CPU* __restrict);
void F_18559e0(CPU* __restrict);
void F_1856140(CPU* __restrict);
void F_1856960(CPU* __restrict);
void F_1857090(CPU* __restrict);
void F_1857870(CPU* __restrict);
void F_1857f40(CPU* __restrict);
void F_1859730(CPU* __restrict);
void F_1859820(CPU* __restrict);
void F_1859bb0(CPU* __restrict);
void F_185afc0(CPU* __restrict);
void F_185cc00(CPU* __restrict);
void F_186a090(CPU* __restrict);
void F_186a190(CPU* __restrict);
void F_186ae30(CPU* __restrict);
void F_186af50(CPU* __restrict);
void F_186b050(CPU* __restrict);
void F_186b410(CPU* __restrict);
void F_186b720(CPU* __restrict);
void F_186ba00(CPU* __restrict);
void F_186bc90(CPU* __restrict);
void F_186c630(CPU* __restrict);
void F_186c750(CPU* __restrict);
void F_186d060(CPU* __restrict);
void F_186d320(CPU* __restrict);
void F_186d510(CPU* __restrict);
void F_186fc10(CPU* __restrict);
void F_1870090(CPU* __restrict);
void F_1870650(CPU* __restrict);
void F_1873290(CPU* __restrict);
void F_1879390(CPU* __restrict);
void F_187a570(CPU* __restrict);
void F_187aa70(CPU* __restrict);
void F_187aa90(CPU* __restrict);
void F_1c97ce0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1ce10a0(CPU* __restrict);
void F_1ce13a0(CPU* __restrict);

void F_18502d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_18502d0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x10ull), R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x120ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x128ull));
    R(10) = R(11);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    ST64((R(0)+0xffffffffffffffe8ull), R(5));
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    ST32((R(6)), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x70ull), x9_, 16);
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1850330; }
    goto L_1850319;
L_1850319:
    R(0) = (R(9)+0x8ull);
    goto L_1850320;
L_1850320:
    ST32((R(0)), 0x7f7fffffull);
    R(0) = (R(0)+0xcull);
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x185032eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1850320; }
    goto L_1850330;
L_1850330:
    x9_ = XLDS(0x1f6e0e4ull, 4);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0xd8ull), R(7));
    x7_ = x9_;
    STS64((R(4)+0xc0ull), R(14));
    XSTS((R(4)+0xa0ull), x6_, 16);
    XSTS((R(4)+0x80ull), x8_, 16);
    STS32((R(4)+0x110ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1850509; }
    goto L_1850371;
L_1850371:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(12), (int64_t)0xf0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    STS64((R(4)+0xc8ull), R(13));
    R(0) = 0xffffffffffffff20ull;
    STS64((R(4)+0xb8ull), R(15));
    R(8) = R(12);
    R(15) = R(3);
    STS64((R(4)+0x128ull), R(2));
    R(3) = LDS64((R(4)+0x108ull));
    R(13) = R(12);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    R(7) = (R(3)+0xe0ull);
    goto L_18503c8;
L_18503c0:
    R(1) = LDS64((R(4)+0x100ull));
    goto L_18503c8;
L_18503c8:
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850487; }
    goto L_18503d2;
L_18503d2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185045d; }
    goto L_18503da;
L_18503da:
    { uint64_t a_ = R(13), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185043f; }
    goto L_18503df;
L_18503df:
    x8_ = XLD((R(1)), 16);
    R(14) = (R(2)+R(3));
    R(1) = (R(7)+0xffffffffffffff20ull);
    XSTS((R(4)+0x40ull), x8_, 16);
    R(2) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x18503feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1850630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    rt_ucomi(&F, x7_.f[0], (x9_).f[0]);
    x6_ = x0_;
    if (CC_NE(&F)) { goto L_185041d; }
    goto L_1850407;
L_1850407:
    R(2) = (R(4)+0x40ull);
    XSTS((R(4)+0x40ull), x8_, 16);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x185041aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1850630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x7_ = x0_;
    goto L_185041d;
L_185041d:
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_E(&F)) { goto L_185042a; }
    goto L_1850422;
L_1850422:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    goto L_1850438;
L_185042a:
    R(0) = LD64((R(14)+0x40ull));
    { uint64_t a_ = LD64((R(7)+0xffffffffffffff60ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_B(&F));
    goto L_1850438;
L_1850438:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185047f; }
    goto L_185043c;
L_185043c:
    x7_ = x6_;
    goto L_185043f;
L_185043f:
    R(2) = LDS64((R(4)+0x30ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS32((R(4)+0x110ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x128ull), R(2));
    R(13) = R(15);
    goto L_185048e;
L_185045d:
    x0_ = XLD((R(1)), 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(6));
    R(2) = R(3);
    XSTS((R(4)+0x40ull), x0_, 16);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(11));
    R(4) -= 8; STS64(R(4), 0x185047full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_184c980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_185047f;
L_185047f:
    R(2) = LDS64((R(4)+0x128ull));
    goto L_1850487;
L_1850487:
    R(1) = (uint32_t)(LDS32((R(4)+0x110ull)));
    goto L_185048e;
L_185048e:
    R(9) = LDS64((R(4)+0x118ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LDS32((R(4)+0x120ull)));
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(8) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x18504b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_18503c0; }
    goto L_18504b6;
L_18504b6:
    R(15) = LDS64((R(4)+0xb8ull));
    R(3) = (uint32_t)(0x0ull);
    R(13) = LDS64((R(4)+0xc8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850509; }
    goto L_18504d0;
L_18504d0:
    R(0) = LDS64((R(4)+0x100ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = LDS64((R(4)+0x108ull));
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(6));
    x0_ = XLD((R(0)), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1850501ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_184c980(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = LDS64((R(4)+0x118ull));
    goto L_1850509;
L_1850509:
    R(0) = (uint32_t)(LD32((R(6))));
    x_XORPS(&x7_, x7_);
    R(12) = LDS64((R(4)+0xd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18505b7; }
    goto L_185051e;
L_185051e:
    x6_ = XLD((R(9)+0x8ull), 4);
    R(7) = (R(9)+0x8ull);
    x8_ = XLDS(0x1f6dbfcull, 4);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x9_ = XLDS(0x1f6da9cull, 4);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x60ull), x10_, 16);
    x10_ = XLDS(0x1d21fa4ull, 4);
    XSTS((R(4)+0x50ull), x11_, 16);
    x11_ = XLDS(0x1d21fa0ull, 4);
    x_MULSS(&x6_, x8_);
    goto L_1850562;
L_1850562:
    x1_ = XLD((R(7)), 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_18505a1; }
    goto L_185056b;
L_185056b:
    x_DIVSS(&x1_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    x0_ = x11_;
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x1_, x9_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x1_, x10_);
    R(4) -= 8; STS64(R(4), 0x185058dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    XST((R(7)), x0_, 4);
    x_ADDSS(&x7_, x0_);
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x185059full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1850562; }
    goto L_18505a1;
L_18505a1:
    R(9) = LDS64((R(4)+0x118ull));
    x11_ = XLDS((R(4)+0x50ull), 16);
    x10_ = XLDS((R(4)+0x60ull), 16);
    ST32((R(6)), (uint64_t)(uint32_t)R(5));
    goto L_18505b7;
L_18505b7:
    { uint64_t a_ = LD32((R(6))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x9_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0xa0ull), 16);
    R(14) = LDS64((R(4)+0xc0ull));
    R(7) = LDS64((R(4)+0xd8ull));
    R(5) = LDS64((R(4)+0xe0ull));
    if (CC_LE(&F)) { goto L_1850615; }
    goto L_18505eb;
L_18505eb:
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(9)+0x8ull);
    x_DIVSS(&x1_, x7_);
    goto L_1850600;
L_1850600:
    x0_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, XLD((R(0)), 4));
    XST((R(0)), x0_, 4);
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1850613ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1850600; }
    goto L_1850615;
L_1850615:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x7_ = XLDS((R(4)+0x90ull), 16);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1850630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1850630:
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x80ull), R(0));
    { uint64_t a_ = LD8((R(1)+0xe0ull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (R(4)+0x30ull);
    x3_ = XLD((R(2)), 16);
    if (CC_E(&F)) { goto L_1850661; }
    goto L_185065a;
L_185065a:
    XSTS((R(4)+0x30ull), x3_, 16);
    goto L_185069a;
L_1850661:
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_MULPS(&x2_, XLD((R(1)+0x10ull), 16));
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, XLD((R(1)), 16));
    x_SHUFPS(&x1_, x3_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    x_MULPS(&x0_, XLD((R(1)+0x30ull), 16));
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)+0x30ull), x2_, 16);
    goto L_185069a;
L_185069a:
    x1_ = XLD((R(0)), 16);
    x_SUBPS(&x1_, XLD((R(1)+0x90ull), 16));
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)+0xa0ull), 16));
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(1)+0xb0ull), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0xc0ull), 16));
    x_ADDPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDPS(&x2_, x1_);
    x_ANDPS(&x2_, XLD(0x2103230ull, 16));
    x_SUBPS(&x2_, XLD((R(1)+0xd0ull), 16));
    x_MAXPS(&x2_, x0_);
    x1_ = x2_;
    x_ANDPS(&x1_, XLD(0x21030d0ull, 16));
    x_MULPS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1850755; }
    goto L_185071a;
L_185071a:
    R(2) = LD64((R(1)+0x40ull));
    R(8) = (R(4)+0x30ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x3_, 16);
    R(1) = (R(4)+0x40ull);
    x0_ = XLD((R(2)+0x60ull), 16);
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x185073full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_181ad50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(LDS32((R(4)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x0_, XLDS((R(4)+0x20ull), 4));
    goto L_1850755;
L_1850755:
    R(1) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1850765ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1850770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_1850770:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(3) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1850842; }
    goto L_1850788;
L_1850788:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(2)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1850842; }
    goto L_1850791;
L_1850791:
    { uint64_t a_ = LD64((R(2)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18507dc; }
    goto L_185079b;
L_185079b:
    R(8) = 0x1d21930ull;
    R(2) = (uint32_t)(0x1ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18507afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_181cab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850853; }
    goto L_18507b7;
L_18507b7:
    R(0) = LD64((R(3)+0xc0ull));
    R(1) = R(7);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(0xffffull);
    { uint64_t a_ = LD16((R(0)+R(1)*8+0x16ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_18507dc:
    { uint64_t a_ = LD64((R(2)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850839; }
    goto L_18507e6;
L_18507e6:
    R(8) = 0x1d21930ull;
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18507faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_181cab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850853; }
    goto L_18507fe;
L_18507fe:
    { uint64_t a_ = LD16((R(3)+0xecull)), b_ = 0x12ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1850839; }
    goto L_1850808;
L_1850808:
    R(1) = LD64((R(3)+0xe0ull));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(7);
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(1)+R(2)*4+0x10ull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_1850839:
    R(2) = 0x1d21940ull;
    goto L_1850849;
L_1850842:
    R(2) = 0x1d21908ull;
    goto L_1850849;
L_1850849:
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1850853ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_1850853;
L_1850853:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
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

void F_1850860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1850860:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = R(9);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850a70; }
    goto L_1850883;
L_1850883:
    R(1) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850a70; }
    goto L_185088f;
L_185088f:
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18508c2; }
    goto L_1850896;
L_1850896:
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18508c2; }
    goto L_185089d;
L_185089d:
    R(8) = R(2);
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d21a30ull;
    R(4) -= 8; STS64(R(4), 0x18508b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_18508c2:
    R(1) = LD64((R(1)+0xc0ull));
    R(0) = LDS64((R(4)+0x70ull));
    ST64((R(0)), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18508fb; }
    goto L_18508d6;
L_18508d6:
    R(8) = R(2);
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d21a98ull;
    R(4) -= 8; STS64(R(4), 0x18508eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_18508fb:
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x28ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850926; }
    goto L_1850901;
L_1850901:
    R(8) = R(2);
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d21ad0ull;
    R(4) -= 8; STS64(R(4), 0x1850915ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1850926:
    R(0) = LD64((R(3)));
    STS64((R(4)+0x58ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850968; }
    goto L_185094e;
L_185094e:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(8) = R(2);
    R(2) = 0x1d21b10ull;
    R(1) = (uint32_t)((R(7)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x1850964ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18509b6;
L_1850968:
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    ST32((R(12)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)));
    STS64((R(4)+0x50ull), R(5));
    STS64((R(4)+0x60ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1850981ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_181c2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850a4b; }
    goto L_1850989;
L_1850989:
    R(15) = LD64((R(3)));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(15)+0x14ull)));
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18509ca; }
    goto L_1850996;
L_1850996:
    R(8) = R(6);
    R(2) = 0x1d21b58ull;
    goto L_18509a0;
L_18509a0:
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x18509aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18509ac;
L_18509ac:
    R(5) = LDS64((R(4)+0x50ull));
    R(15) = LDS64((R(4)+0x60ull));
    goto L_18509b6;
L_18509b6:
    R(7) = LDS64((R(4)+0x58ull));
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_18509ca:
    R(0) = (uint32_t)((R(14)+R(14)*2));
    R(14) = LD64((R(3)+0x28ull));
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18509df; }
    goto L_18509da;
L_18509da:
    R(2) = LD64((R(14)));
    goto L_18509e2;
L_18509df:
    R(2) = R(7);
    goto L_18509e2;
L_18509e2:
    R(11) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18509f0; }
    goto L_18509eb;
L_18509eb:
    R(1) = LD64((R(11)));
    goto L_18509f3;
L_18509f0:
    R(1) = R(7);
    goto L_18509f3;
L_18509f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1850a43; }
    goto L_18509f8;
L_18509f8:
    R(8) = LD64((R(3)+0x20ull));
    R(9) = R(7);
    R(3) = R(10);
    R(0) = R(11);
    R(10) = R(14);
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_1850a10;
L_1850a10:
    { uint64_t a_ = LD32((R(8))), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1850a61; }
    goto L_1850a15;
L_1850a15:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850a20; }
    goto L_1850a1a;
L_1850a1a:
    { uint64_t a_ = LD64((R(10)+R(0))), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1850a52; }
    goto L_1850a20;
L_1850a20:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850a2a; }
    goto L_1850a25;
L_1850a25:
    { uint64_t a_ = LD64((R(0))), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1850a52; }
    goto L_1850a2a;
L_1850a2a:
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(2)+R(5)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1850a41ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1850a10; }
    goto L_1850a43;
L_1850a43:
    R(0) = (uint32_t)(LD32((R(15)+0x10ull)));
    ST32((R(12)), (uint64_t)(uint32_t)R(0));
    goto L_1850a4b;
L_1850a4b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1850a4dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18509ac;
L_1850a52:
    R(8) = R(6);
    R(2) = 0x1d21be0ull;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1850a5cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18509a0;
L_1850a61:
    R(8) = R(6);
    R(2) = 0x1d21b90ull;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1850a6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18509a0;
L_1850a70:
    R(8) = R(2);
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d21a08ull;
    R(4) -= 8; STS64(R(4), 0x1850a84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(3) = LDS64((R(4)+0x68ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1850aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1850aa0:
    R(0) = R(4);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(3));
    R(3) = R(1);
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0xffffffffffffffe8ull), R(14));
    R(14) = R(2);
    R(4) -= 8; STS64(R(4), 0x1850ac2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = LD64(0x2102dd0ull);
    R(5) = R(0);
    R(6) = LD64(0x2101360ull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850b14; }
    goto L_1850ad8;
L_1850ad8:
    x1_ = XLDS(0x1d218f0ull, 16);
    R(8) = (R(4)+0x30ull);
    R(9) = LD64(0x2101388ull);
    x0_ = XLDS(0x1d21900ull, 8);
    R(2) = (R(4)+0x50ull);
    R(1) = R(6);
    XSTS((R(4)+0x40ull), x0_, 8);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x60ull), x0_, 8);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x1850b14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1850b14;
L_1850b14:
    R(0) = (R(4)+0xb8ull);
    STS64((R(4)+0x88ull), R(7));
    R(9) = (R(4)+0xb0ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (uint32_t)(0x4ull);
    STS32((R(4)+0xb0ull), 0x0ull);
    R(2) = 0x1d1edf0ull;
    STS64((R(4)+0xb8ull), 0x0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1850b5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1850860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850c4f; }
    goto L_1850b65;
L_1850b65:
    R(1) = LDS64((R(4)+0xb8ull));
    R(8) = 0x1d1edf0ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1850b7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1853140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850c4f; }
    goto L_1850b84;
L_1850b84:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    XSTS((R(4)+0x70ull), x6_, 16);
    { uint64_t a_ = LD16((R(0)+0xceull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1850ba7; }
    goto L_1850ba0;
L_1850ba0:
    R(4) -= 8; STS64(R(4), 0x1850ba5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1851870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1850bac;
L_1850ba7:
    R(4) -= 8; STS64(R(4), 0x1850bacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1850e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1850bac;
L_1850bac:
    R(1) = LD64((R(3)));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1850bb7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_181c2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850bfe; }
    goto L_1850bbb;
L_1850bbb:
    R(0) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850bcf; }
    goto L_1850bc4;
L_1850bc4:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1850bcf; }
    goto L_1850bca;
L_1850bca:
    R(8) = LD64((R(0)));
    goto L_1850bd2;
L_1850bcf:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1850bd2;
L_1850bd2:
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850be6; }
    goto L_1850bdb;
L_1850bdb:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1850be6; }
    goto L_1850be1;
L_1850be1:
    R(2) = LD64((R(0)));
    goto L_1850be8;
L_1850be6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1850be8;
L_1850be8:
    R(1) = LD64((R(3)));
    R(9) = (uint32_t)(0x4ull);
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1850bfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_181c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1850bfe;
L_1850bfe:
    R(4) -= 8; STS64(R(4), 0x1850c03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x6_, x6_);
    x6_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1850c13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_187aa90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_DIVSD(&x6_, x0_);
    x_MULSD(&x6_, XLDS(0x1f6dee0ull, 8));
    rt_ucomi(&F, x6_.g[0], (XLDS(0x1d1db28ull, 8)).g[0]);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_ADDSD(&x0_, XLDS(0x1f6dc48ull, 8));
    R(0) = CVTT64((double)(x0_).g[0]);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    goto L_1850c52;
L_1850c4f:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1850c52;
L_1850c52:
    R(0) = LD64(0x2102dd8ull);
    R(14) = LDS64((R(4)+0x80ull));
    R(5) = LDS64((R(4)+0xa8ull));
    R(3) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850c7b; }
    goto L_1850c76;
L_1850c76:
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1850c7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1850c7b;
L_1850c7b:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_1850c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6];
L_1850c90:
    R(0) = R(4);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(3));
    R(3) = R(1);
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0xffffffffffffffe8ull), R(14));
    R(14) = R(2);
    R(4) -= 8; STS64(R(4), 0x1850cb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(10) = LD64(0x2102dd0ull);
    R(5) = R(0);
    R(6) = LD64(0x2101360ull);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850d04; }
    goto L_1850cc8;
L_1850cc8:
    x1_ = XLDS(0x1d218f0ull, 16);
    R(8) = (R(4)+0x30ull);
    R(9) = LD64(0x2101390ull);
    x0_ = XLDS(0x1d21900ull, 8);
    R(2) = (R(4)+0x50ull);
    R(1) = R(6);
    XSTS((R(4)+0x40ull), x0_, 8);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    XSTS((R(4)+0x60ull), x0_, 8);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(10); R(4) -= 8; STS64(R(4), 0x1850d04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1850d04;
L_1850d04:
    R(0) = (R(4)+0xb8ull);
    STS64((R(4)+0x88ull), R(7));
    R(9) = (R(4)+0xb0ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (uint32_t)(0x9ull);
    STS32((R(4)+0xb0ull), 0x0ull);
    R(2) = 0x1d1ee08ull;
    STS64((R(4)+0xb8ull), 0x0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1850d4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1850860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850e3f; }
    goto L_1850d55;
L_1850d55:
    R(1) = LDS64((R(4)+0xb8ull));
    R(8) = 0x1d1ee08ull;
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0x1850d6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1853140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850e3f; }
    goto L_1850d74;
L_1850d74:
    R(0) = LD64((R(3)));
    R(1) = R(3);
    R(2) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    XSTS((R(4)+0x70ull), x6_, 16);
    { uint64_t a_ = LD16((R(0)+0xceull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1850d97; }
    goto L_1850d90;
L_1850d90:
    R(4) -= 8; STS64(R(4), 0x1850d95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_18525f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1850d9c;
L_1850d97:
    R(4) -= 8; STS64(R(4), 0x1850d9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_1851e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1850d9c;
L_1850d9c:
    R(1) = LD64((R(3)));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1850da7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_181c2f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850dee; }
    goto L_1850dab;
L_1850dab:
    R(0) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850dbf; }
    goto L_1850db4;
L_1850db4:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1850dbf; }
    goto L_1850dba;
L_1850dba:
    R(8) = LD64((R(0)));
    goto L_1850dc2;
L_1850dbf:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1850dc2;
L_1850dc2:
    R(0) = LD64((R(3)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850dd6; }
    goto L_1850dcb;
L_1850dcb:
    { uint64_t a_ = LD32((R(3)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1850dd6; }
    goto L_1850dd1;
L_1850dd1:
    R(2) = LD64((R(0)));
    goto L_1850dd8;
L_1850dd6:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1850dd8;
L_1850dd8:
    R(1) = LD64((R(3)));
    R(9) = (uint32_t)(0x9ull);
    STS32((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x1850deeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_181c290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1850dee;
L_1850dee:
    R(4) -= 8; STS64(R(4), 0x1850df3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x6_, x6_);
    x6_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1850e03ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; F_187aa90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_DIVSD(&x6_, x0_);
    x_MULSD(&x6_, XLDS(0x1f6dee0ull, 8));
    rt_ucomi(&F, x6_.g[0], (XLDS(0x1d1db28ull, 8)).g[0]);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x70ull), 16);
    x_ADDSD(&x0_, XLDS(0x1f6dc48ull, 8));
    R(0) = CVTT64((double)(x0_).g[0]);
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    goto L_1850e42;
L_1850e3f:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1850e42;
L_1850e42:
    R(0) = LD64(0x2102dd8ull);
    R(14) = LDS64((R(4)+0x80ull));
    R(5) = LDS64((R(4)+0xa8ull));
    R(3) = LDS64((R(4)+0xa0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1850e6b; }
    goto L_1850e66;
L_1850e66:
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x1850e6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1850e6b;
L_1850e6b:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(7) = LDS64((R(4)+0x88ull));
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; return;
}

void F_1850e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1850e80:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x0_ = XLDS(0x1d21f90ull, 4);
    R(6) = R(1);
    x8_ = XLDS(0x1d1dc20ull, 16);
    XST((R(0)+0x10ull), x0_, 4);
    x0_ = XLD((R(0)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(1)+0x30ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0x10ull), x0_, 4);
    x1_ = XLD((R(0)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x8_, x1_);
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x1850f2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce10a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0x3000000ull);
    R(1) = (uint32_t)(0x1000000ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1850f3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce10a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(7);
    STS64((R(4)+0x188ull), R(7));
    R(9) = LD64((R(0)+0xc0ull));
    STS64((R(4)+0x180ull), R(9));
    R(0) = (uint32_t)(LD16((R(9)+0xcull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x8ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(0)+R(1)*4);
    R(0) = (R(0)+0x4ull);
    R(12) = (R(9)+R(0)*4);
    STS64((R(4)+0x20ull), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1851805; }
    goto L_1850f8d;
L_1850f8d:
    x5_ = XLD(0x2101b60ull, 16);
    R(7) = (uint32_t)(0xffffull);
    x6_ = XLD(0x2101c50ull, 16);
    x1_ = XLD(0x2101b70ull, 16);
    x7_ = XLD(0x2101b80ull, 16);
    x13_ = XLD(0x2101c30ull, 16);
    x14_ = XLD(0x2101b50ull, 16);
    x15_ = XLD(0x2103180ull, 16);
    goto L_1850fd0;
L_1850fd0:
    R(0) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(13)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_185186b; }
    goto L_1850fe0;
L_1850fe0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_185186b; }
    goto L_1850fea;
L_1850fea:
    R(10) = (R(1)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (uint32_t)(LD16((R(10)+0x6ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1851004; }
    goto L_1851000;
L_1851000:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_185103f;
L_1851004:
    R(9) = (uint32_t)(LD16((R(10))));
    R(2) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (R(1)+R(0)*2);
    R(5) = (R(0)+R(9)*4);
    R(9) = LDS64((R(4)+0x180ull));
    goto L_185103f;
L_185103f:
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_185104a; }
    goto L_1851045;
L_1851045:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1851076;
L_185104a:
    R(2) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(0) = (uint32_t)(LD16((R(10))));
    R(8) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = (R(1)+R(0)*2);
    goto L_1851076;
L_1851076:
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1851080; }
    goto L_185107c;
L_185107c:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1851087;
L_1851080:
    R(7) = (uint32_t)(LD32((R(10)+0xcull)));
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1851087;
L_1851087:
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1851096; }
    goto L_1851092;
L_1851092:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18510b5;
L_1851096:
    R(0) = (uint32_t)(LD16((R(10))));
    R(1) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(2) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_18510b5;
L_18510b5:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0xffffull);
    x10_ = x15_;
    x11_ = x15_;
    x12_ = x15_;
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18515ff; }
    goto L_18510d3;
L_18510d3:
    x0_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(LD16((R(9)+0xcull)));
    x_XORPS(&x8_, x8_);
    x_PUNPCKLWD(&x0_, x8_);
    x_CVTDQ2PS(&x9_, x0_);
    x_MULPS(&x9_, XLDS((R(4)+0x60ull), 16));
    XSTS((R(4)+0x50ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18515f9; }
    goto L_18510fd;
L_18510fd:
    R(14) = R(12);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1851103;
L_1851103:
    R(10) = LD64((R(14)));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1851117; }
    goto L_185110b;
L_185110b:
    R(0) = (uint32_t)(LD16((R(5))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_18515c2;
L_1851117:
    R(1) = (uint32_t)(LD32((R(10)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185112f; }
    goto L_185111f;
L_185111f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851128; }
    goto L_1851124;
L_1851124:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1851134;
L_1851128:
    R(1) = (uint32_t)(0x8ull);
    goto L_1851134;
L_185112f:
    R(1) = (uint32_t)(0x10ull);
    goto L_1851134;
L_1851134:
    R(11) = (uint32_t)(LD16((R(5))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_18514c6; }
    goto L_1851143;
L_1851143:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)((R(8)*4));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(2) = (R(15)+R(0)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((R(11)+R(0)*4));
    goto L_1851161;
L_1851161:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    x0_ = XLD((R(0)+R(7)), 16);
    R(0) = (uint32_t)(LD32((R(2))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x40ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185118f; }
    goto L_185117b;
L_185117b:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851187; }
    goto L_1851181;
L_1851181:
    x9_ = x15_;
    goto L_18511f3;
L_1851187:
    x9_ = XLD((R(0)+R(10)+0x20ull), 16);
    goto L_18511f3;
L_185118f:
    x2_ = XLD((R(0)+R(10)+0x20ull), 8);
    x3_ = x7_;
    x_PUNPCKLWD(&x2_, x5_);
    x4_ = x2_;
    x_PAND(&x4_, x6_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x13_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x9_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x9_, x14_);
    x_PADDD(&x0_, x13_);
    x_SUBPS(&x9_, x14_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x9_, x3_);
    x_ANDNPS(&x3_, x1_);
    x1_ = XLD(0x2101b70ull, 16);
    x_ORPS(&x9_, x3_);
    x_ORPS(&x9_, x4_);
    goto L_18511f3;
L_18511f3:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851214; }
    goto L_1851200;
L_1851200:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185120c; }
    goto L_1851206;
L_1851206:
    x8_ = x15_;
    goto L_1851270;
L_185120c:
    x8_ = XLD((R(0)+R(10)+0x20ull), 16);
    goto L_1851270;
L_1851214:
    x2_ = XLD((R(0)+R(10)+0x20ull), 8);
    x3_ = x7_;
    x_PUNPCKLWD(&x2_, x5_);
    x4_ = x2_;
    x_PAND(&x4_, x6_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x13_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x8_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x8_, x14_);
    x_PADDD(&x0_, x13_);
    x_SUBPS(&x8_, x14_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x8_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x8_, x3_);
    x_ORPS(&x8_, x4_);
    goto L_1851270;
L_1851270:
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851291; }
    goto L_185127d;
L_185127d:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851289; }
    goto L_1851283;
L_1851283:
    x7_ = x15_;
    goto L_18512f1;
L_1851289:
    x7_ = XLD((R(0)+R(10)+0x20ull), 16);
    goto L_18512f1;
L_1851291:
    x2_ = XLD((R(0)+R(10)+0x20ull), 8);
    x3_ = x7_;
    x1_ = XLD(0x2101b70ull, 16);
    x_PUNPCKLWD(&x2_, x5_);
    x4_ = x2_;
    x_PAND(&x4_, x6_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x13_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x7_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x7_, x14_);
    x_PADDD(&x0_, x13_);
    x_SUBPS(&x7_, x14_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x7_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x7_, x3_);
    x_ORPS(&x7_, x4_);
    goto L_18512f1;
L_18512f1:
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851312; }
    goto L_18512fe;
L_18512fe:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185130a; }
    goto L_1851304;
L_1851304:
    x6_ = x15_;
    goto L_1851376;
L_185130a:
    x6_ = XLD((R(0)+R(10)+0x20ull), 16);
    goto L_1851376;
L_1851312:
    x2_ = XLD((R(0)+R(10)+0x20ull), 8);
    x1_ = XLD(0x2101b70ull, 16);
    x3_ = XLD(0x2101b80ull, 16);
    x_PUNPCKLWD(&x2_, x5_);
    x4_ = x2_;
    x_PAND(&x4_, x6_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x13_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x6_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x6_, x14_);
    x_PADDD(&x0_, x13_);
    x_SUBPS(&x6_, x14_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x6_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x6_, x3_);
    x_ORPS(&x6_, x4_);
    goto L_1851376;
L_1851376:
    x1_ = XLDS((R(4)+0x40ull), 16);
    x_XORPS(&x3_, x3_);
    x_PUNPCKLBW(&x1_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x0_ = x1_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x_PUNPCKLWD(&x0_, x3_);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_PUNPCKHWD(&x1_, x3_);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTDQ2PS(&x5_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x_PUNPCKHBW(&x1_, x3_);
    x0_ = x1_;
    x_PUNPCKHWD(&x1_, x3_);
    x_PUNPCKLWD(&x0_, x3_);
    x_SUBPS(&x5_, XLD(0x21030e0ull, 16));
    x_SUBPS(&x4_, XLD(0x21030e0ull, 16));
    x_CVTDQ2PS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x5_, x0_);
    x_MULPS(&x4_, x0_);
    x_SUBPS(&x2_, XLD(0x21030e0ull, 16));
    x_CVTDQ2PS(&x3_, x1_);
    x_MULPS(&x2_, x0_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 0);
    x_SUBPS(&x3_, XLD(0x21030e0ull, 16));
    x_MULPS(&x1_, x2_);
    x_MULPS(&x3_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x10_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x10_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x10_, x1_);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 85);
    x_SHUFPS(&x7_, x7_, 170);
    x_MULPS(&x7_, x2_);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x10_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 85);
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x9_, x9_, 170);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x11_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    x_MULPS(&x0_, x5_);
    x_SHUFPS(&x8_, x8_, 170);
    x_ADDPS(&x12_, x9_);
    x_MULPS(&x8_, x5_);
    x5_ = XLD(0x2101b60ull, 16);
    x_ADDPS(&x11_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 170);
    x_ADDPS(&x12_, x8_);
    x_MULPS(&x6_, x3_);
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x11_, x1_);
    x1_ = XLD(0x2101b70ull, 16);
    x_ADDPS(&x12_, x7_);
    x7_ = XLD(0x2101b80ull, 16);
    x_ADDPS(&x11_, x0_);
    x_ADDPS(&x12_, x6_);
    x6_ = XLD(0x2101c50ull, 16);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18514b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1851161; }
    goto L_18514bc;
L_18514bc:
    x9_ = XLDS((R(4)+0x50ull), 16);
    x_XORPS(&x8_, x8_);
    goto L_18514c6;
L_18514c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18515c2; }
    goto L_18514cf;
L_18514cf:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (uint32_t)((R(8)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (R(15)+R(0)*4);
    goto L_18514e1;
L_18514e1:
    R(0) = (uint32_t)(LD32((R(2))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851501; }
    goto L_18514ed;
L_18514ed:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18514f9; }
    goto L_18514f3;
L_18514f3:
    x5_ = x15_;
    goto L_1851559;
L_18514f9:
    x5_ = XLD((R(0)+R(10)+0x20ull), 16);
    goto L_1851559;
L_1851501:
    x2_ = XLD((R(0)+R(10)+0x20ull), 8);
    x3_ = x7_;
    x_PUNPCKLWD(&x2_, x5_);
    x4_ = x2_;
    x_PAND(&x4_, x6_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x13_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x14_);
    x_PADDD(&x0_, x13_);
    x_SUBPS(&x5_, x14_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1851559;
L_1851559:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x0_ = XLD((R(0)+R(7)), 16);
    x_PUNPCKLBW(&x0_, x8_);
    x_PUNPCKLWD(&x0_, x8_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_SUBPS(&x1_, XLD(0x21030e0ull, 16));
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x10_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x0_, x1_);
    x1_ = XLD(0x2101b70ull, 16);
    x_ADDPS(&x12_, x5_);
    x5_ = XLD(0x2101b60ull, 16);
    x_ADDPS(&x11_, x0_);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18515bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18514e1; }
    goto L_18515c2;
L_18515c2:
    x5_ = XLD(0x2101b60ull, 16);
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x1_ = XLD(0x2101b70ull, 16);
    { uint64_t a_ = R(5), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18515deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1851103; }
    goto L_18515e4;
L_18515e4:
    R(6) = LDS64((R(4)+0x170ull));
    R(14) = LDS64((R(4)+0x188ull));
    R(12) = LDS64((R(4)+0x20ull));
    goto L_18515f9;
L_18515f9:
    x8_ = XLDS((R(4)+0x30ull), 16);
    goto L_18515ff;
L_18515ff:
    R(0) = LD64((R(6)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851632; }
    goto L_1851608;
L_1851608:
    R(0) = LD64((R(0)+R(13)*8));
    XST((R(0)), x10_, 16);
    R(0) = LD64((R(6)+0x28ull));
    R(1) = LD64((R(0)+R(13)*8));
    XST((R(1)+0x10ull), x11_, 16);
    R(0) = LD64((R(6)+0x28ull));
    R(1) = LD64((R(0)+R(13)*8));
    XST((R(1)+0x20ull), x12_, 16);
    x15_ = XLD(0x2103180ull, 16);
    goto L_1851632;
L_1851632:
    R(1) = LD64((R(6)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18517c6; }
    goto L_185163f;
L_185163f:
    x7_ = XLD(0x2103220ull, 16);
    x9_ = XLD(0x21030f0ull, 16);
    x3_ = x7_;
    x6_ = XLD(0x21030c0ull, 16);
    x_MULPS(&x10_, x8_);
    x_MULPS(&x11_, x8_);
    x_MULPS(&x12_, x8_);
    x2_ = x10_;
    XSTS((R(4)+0x40ull), x10_, 16);
    x_SHUFPS(&x2_, x10_, 0);
    x5_ = x11_;
    x_RCPPS(&x1_, x2_);
    x_SHUFPS(&x5_, x11_, 0);
    x0_ = x1_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x0_, x2_);
    x_XORPS(&x11_, x11_);
    x_RCPPS(&x4_, x5_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    XSTS((R(4)+0x50ull), x12_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    x_RCPPS(&x10_, x12_);
    x_SUBPS(&x1_, x0_);
    x0_ = x11_;
    x_MULPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x_ANDNPS(&x3_, x1_);
    x1_ = x9_;
    x_MINPS(&x1_, x2_);
    x_MAXPS(&x0_, x1_);
    x1_ = x9_;
    x_SQRTPS(&x2_, x0_);
    x0_ = x4_;
    x_MINPS(&x1_, x5_);
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x0_, x5_);
    x_ORPS(&x3_, x2_);
    x_ADDPS(&x3_, XLDS(0x1d1dc10ull, 16));
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x4_, x4_);
    x_MAXPS(&x3_, x15_);
    x_SUBPS(&x4_, x0_);
    x0_ = x11_;
    x_MAXPS(&x0_, x1_);
    x_MULPS(&x4_, XLDS((R(4)+0x70ull), 16));
    x1_ = x12_;
    x_MINPS(&x3_, x9_);
    x_SQRTPS(&x2_, x0_);
    x_MULPS(&x3_, XLDS(0x1d1dc50ull, 16));
    x_ANDPS(&x2_, x7_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x3_, x6_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x10_, x10_);
    x_CVTTPS2DQ(&x8_, x3_);
    x_SUBPS(&x10_, x1_);
    x3_ = x7_;
    x_ANDNPS(&x3_, x4_);
    x_ORPS(&x3_, x2_);
    x2_ = x7_;
    x_ADDPS(&x3_, XLDS(0x1d1dc10ull, 16));
    x_MULPS(&x10_, XLDS((R(4)+0x50ull), 16));
    x_MAXPS(&x3_, x15_);
    x_ANDNPS(&x2_, x10_);
    x_MINPS(&x3_, x9_);
    x_MULPS(&x3_, XLDS(0x1d1dc50ull, 16));
    x_ADDPS(&x3_, x6_);
    x_CVTTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x8_, x0_);
    x0_ = x9_;
    x_MINPS(&x0_, x12_);
    x_MAXPS(&x11_, x0_);
    x_SQRTPS(&x1_, x11_);
    x_ANDPS(&x1_, x7_);
    x_ORPS(&x2_, x1_);
    x_ADDPS(&x2_, XLDS(0x1d1dc10ull, 16));
    x_MAXPS(&x2_, x15_);
    x_MINPS(&x2_, x9_);
    x_MULPS(&x2_, XLDS(0x1d1dc50ull, 16));
    x_ADDPS(&x2_, x6_);
    x_CVTTPS2DQ(&x1_, x2_);
    R(1) = LD64((R(1)+R(13)*8));
    x_XORPS(&x0_, x0_);
    x_PACKSSDW(&x1_, x0_);
    x_PACKUSWB(&x8_, x1_);
    x0_ = x8_;
    ST32((R(1)), x8_.q[0]);
    x_PSRLDQ(&x0_, x0_, 4);
    x_PSRLDQ(&x8_, x8_, 8);
    ST32((R(1)+0x4ull), x0_.q[0]);
    ST32((R(1)+0x8ull), x8_.q[0]);
    x15_ = XLD(0x2103180ull, 16);
    goto L_18517c6;
L_18517c6:
    x5_ = XLD(0x2101b60ull, 16);
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    x6_ = XLD(0x2101c50ull, 16);
    R(7) = (uint32_t)(0xffffull);
    x1_ = XLD(0x2101b70ull, 16);
    x7_ = XLD(0x2101b80ull, 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    R(9) = LDS64((R(4)+0x180ull));
    { uint64_t a_ = R(13), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18517ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1850fd0; }
    goto L_1851805;
L_1851805:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1851808;
L_1851808:
    R(2) = (uint32_t)(0x3000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x1851814ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce10a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x128ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_185186b:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x185186eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1851808;
}

void F_1851870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1851870:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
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
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = LD64((R(1)));
    R(11) = R(1);
    x0_ = XLD((R(1)+0x30ull), 4);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLDS(0x1d1dc20ull, 16);
    STS64((R(4)+0x30ull), R(1));
    R(7) = LD64((R(0)+0xc0ull));
    XSTS((R(4)), x0_, 4);
    x1_ = XLDS((R(4)), 4);
    x_SHUFPS(&x1_, x1_, 0);
    R(0) = (uint32_t)(LD16((R(7)+0xcull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x10ull), R(3));
    XSTS((R(4)+0x40ull), x2_, 16);
    STS64((R(4)+0x20ull), R(15));
    R(0) = (R(0)+R(1)*4);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(13) = (R(7)+R(0)*4);
    STS64((R(4)+0x28ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1851e13; }
    goto L_1851955;
L_1851955:
    x12_ = XLD(0x2101b60ull, 16);
    R(6) = (uint32_t)(0xffffull);
    x13_ = XLD(0x2101c50ull, 16);
    x14_ = XLD(0x2101b70ull, 16);
    x15_ = XLD(0x2101b80ull, 16);
    x10_ = XLD(0x2101c30ull, 16);
    x11_ = XLD(0x2101b50ull, 16);
    x6_ = XLDS(0x1d21f90ull, 4);
    x7_ = XLDS(0x1f6df90ull, 4);
    x8_ = XLD(0x2103180ull, 16);
    goto L_18519b0;
L_18519b0:
    R(0) = LD64((R(11)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(3)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1851e7a; }
    goto L_18519c0;
L_18519c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1851e7a; }
    goto L_18519c9;
L_18519c9:
    R(10) = (R(1)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (uint32_t)(LD16((R(10)+0x6ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18519e4; }
    goto L_18519df;
L_18519df:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1851a17;
L_18519e4:
    R(9) = (uint32_t)(LD16((R(10))));
    R(2) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (R(1)+R(0)*2);
    R(14) = (R(0)+R(9)*4);
    goto L_1851a17;
L_1851a17:
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1851a28; }
    goto L_1851a1d;
L_1851a1d:
    STS64((R(4)+0x8ull), 0x0ull);
    goto L_1851a5d;
L_1851a28:
    R(0) = (uint32_t)(LD16((R(10))));
    R(8) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(9) = (uint32_t)(LD32((R(10)+0xcull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)((R(8)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (R(2)+R(0)*2);
    STS64((R(4)+0x8ull), R(0));
    goto L_1851a5d;
L_1851a5d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1851a68; }
    goto L_1851a63;
L_1851a63:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1851a6f;
L_1851a68:
    R(12) = (uint32_t)(LD32((R(10)+0xcull)));
    { uint64_t a_ = R(12), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    goto L_1851a6f;
L_1851a6f:
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1851a7a; }
    goto L_1851a75;
L_1851a75:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1851a9a;
L_1851a7a:
    R(1) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(0) = (uint32_t)(LD16((R(10))));
    R(2) = (uint32_t)(LD32((R(10)+0xcull)));
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_1851a9a;
L_1851a9a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x50ull), R(0));
    STS64((R(4)+0x58ull), R(0));
    STS64((R(4)+0x60ull), R(0));
    STS64((R(4)+0x68ull), R(0));
    STS64((R(4)+0x70ull), R(0));
    STS64((R(4)+0x78ull), R(0));
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851c8b; }
    goto L_1851acb;
L_1851acb:
    R(0) = (uint32_t)(LD16((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1851c8b; }
    goto L_1851ad7;
L_1851ad7:
    R(15) = R(13);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1851ae0;
L_1851ae0:
    R(1) = LD64((R(15)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1851af3; }
    goto L_1851ae8;
L_1851ae8:
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_1851c65;
L_1851af3:
    R(2) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851b0c; }
    goto L_1851afa;
L_1851afa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851b04; }
    goto L_1851aff;
L_1851aff:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1851b12;
L_1851b04:
    R(9) = (uint32_t)(0x8ull);
    goto L_1851b12;
L_1851b0c:
    R(9) = (uint32_t)(0x10ull);
    goto L_1851b12;
L_1851b12:
    R(7) = (R(1)+0x20ull);
    R(1) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1851c65; }
    goto L_1851b22;
L_1851b22:
    R(3) = LDS64((R(4)+0x8ull));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(8) = (R(12)+R(0)*4);
    goto L_1851b40;
L_1851b40:
    R(0) = (uint32_t)(LD32((R(3)+R(8))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851b60; }
    goto L_1851b4e;
L_1851b4e:
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851b5a; }
    goto L_1851b54;
L_1851b54:
    x5_ = x8_;
    goto L_1851bbe;
L_1851b5a:
    x5_ = XLD((R(0)+R(7)), 16);
    goto L_1851bbe;
L_1851b60:
    x2_ = XLD((R(0)+R(7)), 8);
    x1_ = x14_;
    x_PUNPCKLWD(&x2_, x12_);
    x3_ = x15_;
    x4_ = x2_;
    x_PAND(&x4_, x13_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x10_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x11_);
    x_PADDD(&x0_, x10_);
    x_SUBPS(&x5_, x11_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1851bbe;
L_1851bbe:
    x2_ = x5_;
    R(1) = (R(4)+0x70ull);
    x3_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x_SHUFPS(&x3_, x5_, 170);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1851be0;
L_1851be0:
    R(0) = (uint32_t)(LD16((R(10)+R(2)*2)));
    XSTS((R(4)), x5_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(8)+R(2))));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x0_, x7_);
    x_MULSS(&x1_, x0_);
    x0_ = XLDS((R(4)), 4);
    XSTS((R(4)), x2_, 4);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLD((R(1)+0xffffffffffffffe0ull), 4));
    XST((R(1)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLDS((R(4)), 4);
    x_MULSS(&x0_, x1_);
    XSTS((R(4)), x3_, 4);
    x_ADDSS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 4));
    XST((R(1)+0xfffffffffffffff0ull), x0_, 4);
    x0_ = XLDS((R(4)), 4);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLD((R(1)), 4));
    XST((R(1)), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1851c55ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1851be0; }
    goto L_1851c57;
L_1851c57:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1851c5full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1851b40; }
    goto L_1851c65;
L_1851c65:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1851c71ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1851ae0; }
    goto L_1851c77;
L_1851c77:
    R(3) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    R(15) = LDS64((R(4)+0x20ull));
    R(13) = LDS64((R(4)+0x28ull));
    goto L_1851c8b;
L_1851c8b:
    R(11) = LDS64((R(4)+0x30ull));
    R(0) = LD64((R(11)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851cbf; }
    goto L_1851c99;
L_1851c99:
    R(0) = LD64((R(0)+R(3)*8));
    x0_ = XLDS((R(4)+0x50ull), 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XST((R(0)), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    XST((R(0)+0x10ull), x1_, 16);
    XST((R(0)+0x20ull), x0_, 16);
    x8_ = XLD(0x2103180ull, 16);
    goto L_1851cbf;
L_1851cbf:
    { uint64_t a_ = LD64((R(11)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1851dfd; }
    goto L_1851cca;
L_1851cca:
    x12_ = XLDS((R(4)+0x40ull), 16);
    R(9) = (R(4)+0x50ull);
    STS32((R(4)), 0x3f800000ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x5_ = XLDS((R(4)), 4);
    x_XORPS(&x9_, x9_);
    STS32((R(4)), 0x3f000000ull);
    x8_ = XLDS((R(4)), 4);
    x_SHUFPS(&x8_, x8_, 0);
    R(10) = (uint32_t)((R(8)+0x3ull));
    x_SHUFPS(&x5_, x5_, 0);
    goto L_1851d10;
L_1851d10:
    x1_ = XLD(0x21030f0ull, 16);
    x0_ = x9_;
    x4_ = XLD((R(9)), 16);
    R(0) = LD64((R(11)+0x38ull));
    x_MULPS(&x4_, x12_);
    R(1) = LD64((R(0)+R(3)*8));
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 0);
    x_MINPS(&x1_, x2_);
    x_DIVPS(&x4_, x2_);
    x_MAXPS(&x0_, x1_);
    x1_ = XLD(0x2103220ull, 16);
    x_SQRTPS(&x3_, x0_);
    x0_ = x5_;
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x3_, x1_);
    x1_ = x9_;
    x_ADDPS(&x3_, XLDS(0x1d1dc10ull, 16));
    x_MINPS(&x0_, x3_);
    x_MAXPS(&x1_, x0_);
    x_MULPS(&x1_, XLDS(0x1d1dc50ull, 16));
    x_ADDPS(&x1_, x8_);
    XSTS((R(4)), x1_, 4);
    x0_ = x1_;
    R(2) = CVTT64((double)(XLDS((R(4)), 4)).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    ST8((R(8)+R(1)), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(11)+0x38ull));
    XSTS((R(4)), x0_, 4);
    x0_ = x1_;
    R(2) = CVTT64((double)(XLDS((R(4)), 4)).f[0]);
    R(1) = LD64((R(0)+R(3)*8));
    x_SHUFPS(&x0_, x1_, 170);
    ST8((R(1)+R(8)+0x1ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(11)+0x38ull));
    XSTS((R(4)), x0_, 4);
    R(2) = CVTT64((double)(XLDS((R(4)), 4)).f[0]);
    R(1) = LD64((R(0)+R(3)*8));
    XST((R(9)), x1_, 16);
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST8((R(1)+R(8)+0x2ull), (uint64_t)(uint8_t)R(2));
    R(0) = LD64((R(11)+0x38ull));
    x_SHUFPS(&x1_, x1_, 255);
    XSTS((R(4)), x1_, 4);
    R(2) = CVTT64((double)(XLDS((R(4)), 4)).f[0]);
    R(1) = LD64((R(0)+R(3)*8));
    ST8((R(1)+R(8)+0x3ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1851de6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1851d10; }
    goto L_1851dec;
L_1851dec:
    x8_ = XLD(0x2103180ull, 16);
    x12_ = XLD(0x2101b60ull, 16);
    goto L_1851dfd;
L_1851dfd:
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)(0xffffull);
    STS64((R(4)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1851e0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18519b0; }
    goto L_1851e13;
L_1851e13:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1851e15;
L_1851e15:
    R(1) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1851e21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x130ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1851e7a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1851e7cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1851e15;
}

void F_1851e80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1851e80:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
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
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x48ull), R(0));
    R(8) = LD64((R(1)));
    x0_ = XLDS(0x1f6faf0ull, 16);
    x1_ = XLDS(0x1d1dc40ull, 16);
    XST((R(5)+0x20ull), x0_, 16);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x3cull)));
    x0_ = XLDS(0x1d21f9cull, 4);
    R(14) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x40ull)));
    R(15) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x41ull)));
    R(12) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x42ull)));
    R(13) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x43ull)));
    R(7) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x3eull)));
    R(6) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x3full)));
    XST((R(5)+0x40ull), x0_, 4);
    XST((R(5)+0x30ull), x1_, 16);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x15_ = XLD((R(5)+R(0)*4+0x20ull), 4);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x3dull)));
    STS64((R(4)+0x68ull), R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffff80ull), R(14));
    ST64((R(5)+0xffffffffffffff88ull), R(15));
    x8_ = XLD((R(5)+R(0)*4+0x20ull), 4);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x44ull)));
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    XSTS((R(4)+0x44ull), x8_, 4);
    ST64((R(5)+0xffffffffffffff90ull), R(12));
    ST64((R(5)+0xffffffffffffff98ull), R(13));
    R(4) -= 8; STS64(R(4), 0x1851f81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce10a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0x3000000ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)(0x1000000ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1851f96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce10a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LDS64((R(4)+0x68ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x70ull), R(9));
    R(0) = LD64((R(8)));
    R(2) = LD64((R(0)+0xc0ull));
    STS64((R(4)+0x48ull), R(2));
    R(0) = (uint32_t)(LD16((R(2)+0xcull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(0)+R(1)*4);
    R(0) = (R(0)+0x4ull);
    R(0) = (R(2)+R(0)*4);
    STS64((R(4)+0x78ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x28ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1852570; }
    goto L_1851fe5;
L_1851fe5:
    x11_ = XLD(0x2101b60ull, 16);
    x12_ = XLD(0x2101c50ull, 16);
    x13_ = XLD(0x2101b70ull, 16);
    x14_ = XLD(0x2101b80ull, 16);
    x9_ = XLD(0x2101c30ull, 16);
    x10_ = XLD(0x2101b50ull, 16);
    x6_ = XLDS(0x1d21f90ull, 4);
    x7_ = XLDS(0x1f6df90ull, 4);
    goto L_1852030;
L_1852030:
    R(0) = LD64((R(8)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(9)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18525e8; }
    goto L_1852040;
L_1852040:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18525e8; }
    goto L_1852049;
L_1852049:
    R(10) = (R(1)+0x1ull);
    R(9) = (uint32_t)(0xffffull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (uint32_t)(LD16((R(10)+0x6ull)));
    STS16((R(4)+0x24ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_185206f; }
    goto L_185206b;
L_185206b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18520a8;
L_185206f:
    R(9) = (uint32_t)(LD16((R(10))));
    R(2) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (R(1)+R(0)*2);
    R(0) = (R(0)+R(9)*4);
    R(9) = (uint32_t)(0xffffull);
    goto L_18520a8;
L_18520a8:
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18520be; }
    goto L_18520b3;
L_18520b3:
    STS64((R(4)+0x38ull), 0x0ull);
    goto L_18520ef;
L_18520be:
    R(2) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(0) = (uint32_t)(LD16((R(10))));
    R(8) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (R(1)+R(0)*2);
    STS64((R(4)+0x38ull), R(0));
    goto L_18520ef;
L_18520ef:
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1852100; }
    goto L_18520f5;
L_18520f5:
    STS64((R(4)+0x58ull), 0x0ull);
    goto L_185210c;
L_1852100:
    R(0) = (uint32_t)(LD32((R(10)+0xcull)));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x58ull), R(0));
    goto L_185210c;
L_185210c:
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_185211d; }
    goto L_1852112;
L_1852112:
    STS64((R(4)+0x50ull), 0x0ull);
    goto L_1852141;
L_185211d:
    R(0) = (uint32_t)(LD16((R(10))));
    R(1) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(2) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x50ull), R(0));
    goto L_1852141;
L_1852141:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (uint32_t)((R(2)+0x6cull));
    R(4) -= 8; STS64(R(4), 0x1852150ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0xffffull);
    STS32((R(4)+0x20ull), 0x0ull);
    { uint64_t a_ = LDS16((R(4)+0x24ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1852360; }
    goto L_185216d;
L_185216d:
    R(0) = (uint32_t)(LD16((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1852360; }
    goto L_1852179;
L_1852179:
    R(12) = LDS64((R(4)+0x78ull));
    x8_ = XLD(0x2103180ull, 16);
    R(9) = LDS64((R(4)+0x50ull));
    R(13) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(10) = LDS64((R(4)+0x30ull));
    R(15) = LDS64((R(4)+0x58ull));
    R(14) = LDS64((R(4)+0x38ull));
    STS64((R(4)+0x60ull), R(0));
    goto L_18521a4;
L_18521a4:
    R(1) = LD64((R(12)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18521b9; }
    goto L_18521ad;
L_18521ad:
    R(0) = (uint32_t)(LD16((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_1852327;
L_18521b9:
    R(2) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18521d2; }
    goto L_18521c0;
L_18521c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18521ca; }
    goto L_18521c5;
L_18521c5:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18521d8;
L_18521ca:
    R(8) = (uint32_t)(0x8ull);
    goto L_18521d8;
L_18521d2:
    R(8) = (uint32_t)(0x10ull);
    goto L_18521d8;
L_18521d8:
    R(11) = (uint32_t)(LD16((R(10))));
    R(0) = (R(1)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1852327; }
    goto L_18521e9;
L_18521e9:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(3) = R(0);
    R(2) = (R(15)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = (R(14)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_1852200;
L_1852200:
    R(0) = (uint32_t)(LD32((R(10))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185221f; }
    goto L_185220d;
L_185220d:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1852219; }
    goto L_1852213;
L_1852213:
    x5_ = x8_;
    goto L_185227d;
L_1852219:
    x5_ = XLD((R(0)+R(3)), 16);
    goto L_185227d;
L_185221f:
    x2_ = XLD((R(0)+R(3)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x9_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x10_);
    x_PADDD(&x0_, x9_);
    x_SUBPS(&x5_, x10_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_185227d;
L_185227d:
    x2_ = x5_;
    x3_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x3_, x5_, 170);
    goto L_1852290;
L_1852290:
    R(0) = (uint32_t)(LD16((R(9)+R(1)*2)));
    XSTS((R(4)+0x20ull), x5_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(2)+R(1))));
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x0_, x7_);
    x_MULSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLD((R(5)+R(1)*4+0xffffffffffffffb0ull), 4));
    XST((R(5)+R(1)*4+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x3_, 4);
    x_ADDSS(&x0_, XLD((R(5)+R(1)*4+0xffffffffffffffd4ull), 4));
    XST((R(5)+R(1)*4+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLD((R(5)+R(1)*4+0xfffffffffffffff8ull), 4));
    XST((R(5)+R(1)*4+0xfffffffffffffff8ull), x0_, 4);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x9ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x185230eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1852290; }
    goto L_1852310;
L_1852310:
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x9ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x185231cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1852200; }
    goto L_1852322;
L_1852322:
    R(10) = LDS64((R(4)+0x30ull));
    goto L_1852327;
L_1852327:
    { uint64_t a_ = R(10), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LDS64((R(4)+0x60ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x60ull), r_);
    }
    STS64((R(4)+0x30ull), R(10));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x185233aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18521a4; }
    goto L_1852340;
L_1852340:
    R(3) = (uint32_t)(LDS32((R(4)+0x40ull)));
    x8_ = XLDS((R(4)+0x44ull), 4);
    R(14) = LD64((R(5)+0xffffffffffffff80ull));
    R(15) = LD64((R(5)+0xffffffffffffff88ull));
    R(12) = LD64((R(5)+0xffffffffffffff90ull));
    R(13) = LD64((R(5)+0xffffffffffffff98ull));
    R(2) = LDS64((R(4)+0x48ull));
    goto L_1852360;
L_1852360:
    x2_ = XLD((R(5)+R(7)*4+0x20ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    x4_ = XLD((R(5)+R(13)*4+0x20ull), 4);
    x3_ = XLD((R(5)+0x10ull), 4);
    R(0) = LD64((R(5)+0xffffffffffffffa0ull));
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x15_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x0_, x15_);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x0_, x8_);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x1_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x8_);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = XLD((R(5)), 4);
    x_MULSS(&x0_, x2_);
    XST((R(5)+0xfffffffffffffffcull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(5)+R(6)*4+0x20ull), 4);
    XST((R(5)), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffdcull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    XST((R(5)+0xffffffffffffffbcull), x1_, 4);
    x1_ = XLD((R(5)+0x4ull), 4);
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(5)+R(14)*4+0x20ull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(5)+0x4ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_MULSS(&x0_, x2_);
    x2_ = XLD((R(5)+R(15)*4+0x20ull), 4);
    XST((R(5)+0xffffffffffffffe4ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(5)+0x8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    x1_ = XLD((R(5)+0xcull), 4);
    x_MULSS(&x1_, x2_);
    x2_ = XLD((R(5)+R(12)*4+0x20ull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    x_MULSS(&x0_, x2_);
    XST((R(5)+0xcull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffecull), 4);
    x_MULSS(&x1_, x2_);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffffecull), x1_, 4);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    x_MULSS(&x3_, x2_);
    x2_ = XLD((R(5)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x2_, x4_);
    x4_ = XLD((R(5)+R(0)*4+0x20ull), 4);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLD((R(5)+0x18ull), 4);
    R(9) = LDS64((R(4)+0x70ull));
    x1_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    R(8) = LDS64((R(4)+0x68ull));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x4_);
    R(0) = LD64((R(8)+0x28ull));
    XST((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0xfffffffffffffff4ull), x1_, 4);
    R(1) = LD64((R(0)+R(9)*8));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0x18ull)));
    STS64((R(4)+0x70ull), R(9));
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)), 16);
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(1)+0x60ull), x0_, 8);
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x28ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x185256aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1852030; }
    goto L_1852570;
L_1852570:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1852573;
L_1852573:
    R(2) = (uint32_t)(0x3000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x185257full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce10a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(1) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x185258full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x1f0ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_18525e8:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18525ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1852573;
}

void F_18525f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18525f0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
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
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x48ull), R(0));
    R(8) = LD64((R(1)));
    R(10) = R(1);
    x0_ = XLDS(0x1f6faf0ull, 16);
    x1_ = XLDS(0x1d1dc40ull, 16);
    XST((R(5)+0x20ull), x0_, 16);
    R(9) = LD64((R(8)+0xc0ull));
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x3cull)));
    x0_ = XLDS(0x1d21f9cull, 4);
    R(7) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x3eull)));
    R(6) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x3full)));
    R(14) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x40ull)));
    R(15) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x41ull)));
    R(12) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x42ull)));
    R(13) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x43ull)));
    R(3) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x3dull)));
    ST64((R(5)+0xffffffffffffffa0ull), R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x8ull)));
    XST((R(5)+0x40ull), x0_, 4);
    XST((R(5)+0x30ull), x1_, 16);
    STS64((R(4)+0x68ull), R(7));
    x15_ = XLD((R(5)+R(0)*4+0x20ull), 4);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(8)+0x44ull)));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = (uint32_t)(LD16((R(9)+0xcull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x70ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x78ull), R(14));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffff80ull), R(15));
    ST64((R(5)+0xffffffffffffff88ull), R(12));
    ST64((R(5)+0xffffffffffffff90ull), R(13));
    STS64((R(4)+0x58ull), R(9));
    R(0) = (R(0)+R(1)*4);
    R(0) = (R(0)+0x4ull);
    R(0) = (R(9)+R(0)*4);
    STS64((R(4)+0x60ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1852cc9; }
    goto L_185271d;
L_185271d:
    x11_ = XLD(0x2101b60ull, 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x12_ = XLD(0x2101c50ull, 16);
    x13_ = XLD(0x2101b70ull, 16);
    x14_ = XLD(0x2101b80ull, 16);
    x9_ = XLD(0x2101c30ull, 16);
    x10_ = XLD(0x2101b50ull, 16);
    x6_ = XLDS(0x1d21f90ull, 4);
    x7_ = XLDS(0x1f6df90ull, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x50ull), R(8));
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    goto L_1852780;
L_1852780:
    R(0) = LD64((R(10)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(8)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_1852d30; }
    goto L_1852790;
L_1852790:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(9)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1852d30; }
    goto L_185279a;
L_185279a:
    R(14) = LDS64((R(4)+0x58ull));
    R(10) = (R(1)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(6) = (uint32_t)(0xffffull);
    { uint64_t a_ = R(10), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (uint32_t)(LD16((R(10)+0x6ull)));
    STS16((R(4)+0x20ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18527c4; }
    goto L_18527c0;
L_18527c0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18527f7;
L_18527c4:
    R(9) = (uint32_t)(LD16((R(10))));
    R(2) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (R(1)+R(0)*2);
    R(0) = (R(0)+R(9)*4);
    goto L_18527f7;
L_18527f7:
    STS64((R(4)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_185280d; }
    goto L_1852802;
L_1852802:
    STS64((R(4)+0x38ull), 0x0ull);
    goto L_185283e;
L_185280d:
    R(2) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(0) = (uint32_t)(LD16((R(10))));
    R(8) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (R(1)+R(0)*2);
    STS64((R(4)+0x38ull), R(0));
    goto L_185283e;
L_185283e:
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_185284f; }
    goto L_1852844;
L_1852844:
    STS64((R(4)+0x48ull), 0x0ull);
    goto L_185285b;
L_185284f:
    R(0) = (uint32_t)(LD32((R(10)+0xcull)));
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x48ull), R(0));
    goto L_185285b;
L_185285b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(6), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_185286c; }
    goto L_1852861;
L_1852861:
    STS64((R(4)+0x28ull), 0x0ull);
    goto L_1852890;
L_185286c:
    R(0) = (uint32_t)(LD16((R(10))));
    R(1) = (uint32_t)(LD8((R(10)+0x2ull)));
    R(2) = (uint32_t)(LD32((R(10)+0xcull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    goto L_1852890;
L_1852890:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0xffffffffffffffb0ull);
    R(8) = (uint32_t)((R(2)+0x6cull));
    R(4) -= 8; STS64(R(4), 0x185289full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(4)+0x60ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x8_ = XLD(0x2103180ull, 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = LDS64((R(4)+0x28ull));
    R(7) = (uint32_t)(0xffffull);
    R(10) = LDS64((R(4)+0x30ull));
    R(12) = (uint32_t)(LDS16((R(4)+0x20ull)));
    R(15) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x38ull));
    STS64((R(4)+0x40ull), R(2));
    goto L_18528d5;
L_18528d5:
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18528e3; }
    goto L_18528df;
L_18528df:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18528e8;
L_18528e3:
    R(0) = (uint32_t)(LD16((R(14)+0xcull)));
    goto L_18528e8;
L_18528e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1852a9b; }
    goto L_18528f0;
L_18528f0:
    R(1) = LD64((R(2)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1852904; }
    goto L_18528f8;
L_18528f8:
    R(0) = (uint32_t)(LD16((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    goto L_1852a7c;
L_1852904:
    R(2) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185291d; }
    goto L_185290b;
L_185290b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1852915; }
    goto L_1852910;
L_1852910:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1852923;
L_1852915:
    R(8) = (uint32_t)(0x8ull);
    goto L_1852923;
L_185291d:
    R(8) = (uint32_t)(0x10ull);
    goto L_1852923;
L_1852923:
    R(11) = (uint32_t)(LD16((R(10))));
    R(0) = (R(1)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1852a7c; }
    goto L_1852934;
L_1852934:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(2) = (R(15)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = (R(6)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(13));
    R(13) = R(0);
    goto L_1852950;
L_1852950:
    R(0) = (uint32_t)(LD32((R(10))));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1852970; }
    goto L_185295d;
L_185295d:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1852969; }
    goto L_1852963;
L_1852963:
    x5_ = x8_;
    goto L_18529cf;
L_1852969:
    x5_ = XLD((R(0)+R(13)), 16);
    goto L_18529cf;
L_1852970:
    x2_ = XLD((R(0)+R(13)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x9_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x10_);
    x_PADDD(&x0_, x9_);
    x_SUBPS(&x5_, x10_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_18529cf;
L_18529cf:
    x2_ = x5_;
    x3_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_SHUFPS(&x3_, x5_, 170);
    goto L_18529e0;
L_18529e0:
    R(0) = (uint32_t)(LD16((R(9)+R(1)*2)));
    XSTS((R(4)+0x20ull), x5_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(2)+R(1))));
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x0_, x7_);
    x_MULSS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x20ull), x2_, 4);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLD((R(5)+R(1)*4+0xffffffffffffffb0ull), 4));
    XST((R(5)+R(1)*4+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x3_, 4);
    x_ADDSS(&x0_, XLD((R(5)+R(1)*4+0xffffffffffffffd4ull), 4));
    XST((R(5)+R(1)*4+0xffffffffffffffd4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, XLD((R(5)+R(1)*4+0xfffffffffffffff8ull), 4));
    XST((R(5)+R(1)*4+0xfffffffffffffff8ull), x0_, 4);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x9ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1852a5eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18529e0; }
    goto L_1852a60;
L_1852a60:
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x9ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1852a6cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1852950; }
    goto L_1852a72;
L_1852a72:
    R(13) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(10) = LDS64((R(4)+0x30ull));
    goto L_1852a7c;
L_1852a7c:
    { uint64_t a_ = LDS64((R(4)+0x40ull)), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(4)+0x40ull), r_);
    }
    R(1) = (uint32_t)(LDS32((R(4)+0x24ull)));
    R(2) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x30ull), R(10));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1852a96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18528d5;
L_1852a9b:
    x4_ = XLD((R(5)+R(3)*4+0x20ull), 4);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x1_ = XLD((R(5)+0xffffffffffffffd4ull), 4);
    R(7) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(14) = LDS64((R(4)+0x78ull));
    R(15) = LD64((R(5)+0xffffffffffffff80ull));
    R(12) = LD64((R(5)+0xffffffffffffff88ull));
    R(13) = LD64((R(5)+0xffffffffffffff90ull));
    x3_ = XLD((R(5)+0x10ull), 4);
    x_MULSS(&x0_, x15_);
    x_MULSS(&x1_, x15_);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x15_);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x1_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x_MULSS(&x0_, x4_);
    x4_ = XLD((R(5)+R(7)*4+0x20ull), 4);
    XST((R(5)+0xfffffffffffffffcull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffdcull), 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffffdcull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x0_ = XLD((R(5)), 4);
    x_MULSS(&x0_, x4_);
    x4_ = XLD((R(5)+R(6)*4+0x20ull), 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffffbcull), x1_, 4);
    x1_ = XLD((R(5)+0x4ull), 4);
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(5)+R(14)*4+0x20ull), 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0x4ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLD((R(5)+0x8ull), 4);
    x_MULSS(&x0_, x4_);
    x4_ = XLD((R(5)+R(15)*4+0x20ull), 4);
    XST((R(5)+0xffffffffffffffe4ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    x_MULSS(&x1_, x4_);
    XST((R(5)+0x8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    x1_ = XLD((R(5)+0xcull), 4);
    x_MULSS(&x1_, x4_);
    x4_ = XLD((R(5)+R(12)*4+0x20ull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    XST((R(5)+0xcull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffecull), 4);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0xffffffffffffffecull), x1_, 4);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffccull), 4);
    x_MULSS(&x3_, x4_);
    x4_ = XLD((R(5)+R(13)*4+0x20ull), 4);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x0_, x4_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 4);
    XST((R(5)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    R(8) = LDS64((R(4)+0x50ull));
    x1_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    R(0) = LD64((R(5)+0xffffffffffffff98ull));
    x2_ = XLD((R(5)+0x14ull), 4);
    R(10) = LD64((R(5)+0xffffffffffffffa0ull));
    R(9) = LDS64((R(4)+0x58ull));
    x_MULSS(&x2_, x4_);
    x4_ = XLD((R(5)+R(0)*4+0x20ull), 4);
    R(0) = LD64((R(10)+0x28ull));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x4_);
    R(1) = LD64((R(0)+R(8)*8));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    XST((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLD((R(5)+0x18ull), 4);
    x_MULSS(&x0_, x4_);
    STS64((R(4)+0x50ull), R(8));
    XST((R(5)+0xfffffffffffffff4ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0x18ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0x18ull)));
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    XST((R(1)+0x10ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(1)+0x20ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(5)), 16);
    XST((R(1)+0x40ull), x0_, 16);
    x0_ = x3_;
    XST((R(1)+0x50ull), x1_, 16);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(1)+0x60ull), x0_, 8);
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LD64((R(5)+0xffffffffffffffa8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1852cc3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1852780; }
    goto L_1852cc9;
L_1852cc9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1852ccb;
L_1852ccb:
    R(1) = LD64((R(5)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1852cd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x1f0ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1852d30:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1852d32ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1852ccb;
}

void F_1852d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1852d40:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = LD64((R(1)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185312e; }
    goto L_1852d5a;
L_1852d5a:
    { uint64_t a_ = LD32((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_185312e; }
    goto L_1852d64;
L_1852d64:
    { uint64_t a_ = LD32((R(3)+0xe0ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0xe0ull), r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD16((R(1)+0xecull)), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+0xe0ull)));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_E(&F));
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLD(0x2101b00ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x50ull), x7_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(3)+0xe0ull), (uint64_t)(uint32_t)R(2));
    x2_ = XLD(0x21030c0ull, 16);
    x1_ = XLD((R(1)+0x80ull), 16);
    x3_ = x2_;
    x_MULPS(&x3_, XLD((R(1)+0x60ull), 16));
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x70ull), 16));
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x3_, XLD((R(1)+0x50ull), 16));
    x_ADDPS(&x3_, x0_);
    x_ADDPS(&x3_, x1_);
    XST((R(3)+0x90ull), x3_, 16);
    x7_ = XLD(0x21030d0ull, 16);
    x4_ = XLD((R(1)+0x60ull), 16);
    x3_ = XLD((R(1)+0x70ull), 16);
    x1_ = x4_;
    x8_ = XLD(0x2102f60ull, 16);
    x_ANDPS(&x1_, x7_);
    x5_ = XLD(0x21030c0ull, 16);
    x9_ = x8_;
    x_MULPS(&x1_, x4_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x9_, x0_);
    x0_ = x6_;
    x_CMPPS(&x0_, x2_, 1);
    x_MULPS(&x9_, x1_);
    x1_ = x3_;
    x_ANDPS(&x1_, x7_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x9_, x4_);
    x_ANDPS(&x9_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x9_, x7_);
    x_ORPS(&x9_, x0_);
    x4_ = x8_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x4_, x0_);
    x0_ = x6_;
    x_CMPPS(&x0_, x2_, 1);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x4_, x3_);
    x_ANDPS(&x4_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x4_, x7_);
    x_ORPS(&x4_, x0_);
    x3_ = XLD((R(1)+0x80ull), 16);
    x1_ = x3_;
    XSTS((R(5)+0x28ull), x9_, 4);
    x_ANDPS(&x1_, x7_);
    XSTS((R(5)+0x20ull), x4_, 4);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x6_, x2_, 1);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x5_);
    x_MULPS(&x0_, x2_);
    x2_ = XLDS((R(5)+0x20ull), 4);
    x_SUBPS(&x8_, x0_);
    x_MULPS(&x8_, x1_);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    XSTS((R(5)+0x20ull), x1_, 4);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x8_, x3_);
    x_SHUFPS(&x4_, x4_, 170);
    x_ANDPS(&x8_, x6_);
    x_ANDPS(&x8_, x7_);
    x_ANDNPS(&x7_, x3_);
    x3_ = XLDS((R(5)+0x28ull), 4);
    x_ORPS(&x8_, x7_);
    XSTS((R(5)+0x18ull), x8_, 4);
    x0_ = XLDS((R(5)+0x18ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLDS((R(5)+0x20ull), 4);
    XSTS((R(5)+0x18ull), x0_, 4);
    x0_ = x9_;
    x_UNPCKLPS(&x2_, x1_);
    x_SHUFPS(&x0_, x9_, 85);
    XSTS((R(5)+0x28ull), x0_, 4);
    x0_ = XLDS((R(5)+0x18ull), 4);
    XST((R(3)+0xa0ull), x3_, 16);
    x3_ = XLDS((R(5)+0x28ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(3)+0xb0ull), x3_, 16);
    x_SHUFPS(&x8_, x8_, 170);
    XSTS((R(5)+0x18ull), x8_, 4);
    x0_ = XLDS((R(5)+0x18ull), 4);
    x_SHUFPS(&x9_, x9_, 170);
    XSTS((R(5)+0x20ull), x4_, 4);
    x2_ = XLDS((R(5)+0x20ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(5)+0x28ull), x9_, 4);
    x3_ = XLDS((R(5)+0x28ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(3)+0xc0ull), x3_, 16);
    x5_ = XLD((R(1)+0x60ull), 16);
    x6_ = XLD(0x21030d0ull, 16);
    x1_ = x5_;
    x2_ = XLD((R(1)+0x70ull), 16);
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x2_;
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x2_);
    x_SQRTPS(&x0_, x0_);
    XSTS((R(5)+0x18ull), x0_, 4);
    x4_ = XLD((R(1)+0x80ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x3_ = x2_;
    x_ADDPS(&x1_, x0_);
    x8_ = XLDS((R(5)+0x18ull), 4);
    x_ANDPS(&x3_, x6_);
    x_MULPS(&x3_, x2_);
    x2_ = x4_;
    x_ANDPS(&x2_, x6_);
    x0_ = x1_;
    x_MULPS(&x2_, x4_);
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x4_;
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x4_);
    x_SQRTPS(&x0_, x0_);
    XSTS((R(5)+0x20ull), x0_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x7_ = XLDS((R(5)+0x20ull), 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x5_;
    x_ANDPS(&x1_, x6_);
    x_MULPS(&x1_, x5_);
    x_SQRTPS(&x0_, x0_);
    XSTS((R(5)+0x28ull), x0_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x6_ = XLDS((R(5)+0x28ull), 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 177);
    x_ADDPS(&x1_, x3_);
    x_SQRTPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x_SQRTPS(&x0_, x1_);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    XSTS((R(5)+0x30ull), x0_, 4);
    x_ADDPS(&x1_, x2_);
    x_SQRTPS(&x0_, x1_);
    x1_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(5)+0xffffffffffffffacull), x0_, 4);
    x0_ = XLDS((R(5)+0x30ull), 4);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x8_, x1_);
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffacull), 4));
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x1_);
    x1_ = XLD((R(1)+0x14ull), 4);
    x_CVTDQ2PS(&x1_, x1_);
    x_DIVSS(&x0_, x1_);
    x1_ = XLDS(0x1d21f98ull, 4);
    x_MULSS(&x0_, XLDS(0x1f6da34ull, 4));
    x_MULSS(&x0_, XLDS(0x1f6db00ull, 4));
    R(4) -= 8; STS64(R(4), 0x18530faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_1ce13a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x7_;
    x7_ = XLDS((R(4)+0x50ull), 16);
    x3_ = x8_;
    x8_ = XLDS((R(4)+0x40ull), 16);
    x_UNPCKLPS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_UNPCKLPS(&x2_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    XST((R(3)+0xd0ull), x3_, 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_185312e:
    { uint64_t a_ = LD32((R(3)+0xe0ull)), b_ = 0xfffffffeull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0xe0ull), r_);
    }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1853140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1853140:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x8ull)));
    R(14) = R(1);
    R(10) = (uint32_t)(LD16((R(1)+0xcull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = R(8);
    R(15) = R(2);
    R(12) = (R(0)+0x1ull);
    R(9) = (R(10)+R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)((R(10)+0x3ull));
    R(7) = (R(9)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(9)+0x1ull);
    R(0) = (R(1)+R(0)*4);
    R(13) = (R(14)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18531f5; }
    goto L_18531a6;
L_18531a6:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_18531b0;
L_18531b0:
    R(8) = LD64((R(15)+0x8ull));
    R(9) = (uint32_t)(LD32((R(7))));
    R(2) = LD64((R(15)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(8) = LD64((R(6)+R(8)));
    R(0) = (R(1)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18531deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_184c680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1853214; }
    goto L_18531e2;
L_18531e2:
    R(0) = (uint32_t)(LD16((R(14)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18531f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18531b0; }
    goto L_18531f5;
L_18531f5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18531f7;
L_18531f7:
    R(3) = LDS64((R(4)+0x60ull));
    R(5) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_1853214:
    R(8) = R(5);
    R(1) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1853246; }
    goto L_1853221;
L_1853221:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1853236; }
    goto L_1853226;
L_1853226:
    R(2) = 0x1d1cf28ull;
    R(4) -= 8; STS64(R(4), 0x1853232ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1853234ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18531f7;
L_1853236:
    R(2) = 0x1d1ced0ull;
    R(4) -= 8; STS64(R(4), 0x1853242ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1853244ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18531f7;
L_1853246:
    R(2) = 0x1d1ce80ull;
    R(4) -= 8; STS64(R(4), 0x1853252ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1853254ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18531f7;
}

void F_1853260(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x6_ = c->x[6], x7_ = c->x[7];
L_1853260:
    STS64((R(4)+0x20ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0xb0ull), R(0));
    R(3) = R(1);
    R(10) = R(2);
    R(1) = LD64((R(2)+0x8ull));
    R(7) = R(8);
    R(8) = R(1);
    R(2) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD8((R(2)+0x31ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18532c7; }
    goto L_1853299;
L_1853299:
    R(9) = LD64((R(3)));
    goto L_18532a0;
L_18532a0:
    R(0) = LD64((R(2)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18532bd; }
    goto L_18532a9;
L_18532a9:
    if (CC_NE(&F)) { goto L_18532b5; }
    goto L_18532ab;
L_18532ab:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD64((R(2)+0x20ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18532bd; }
    goto L_18532b5;
L_18532b5:
    R(8) = R(2);
    R(2) = LD64((R(2)));
    goto L_18532c1;
L_18532bd:
    R(2) = LD64((R(2)+0x10ull));
    goto L_18532c1;
L_18532c1:
    { uint64_t a_ = LD8((R(2)+0x31ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18532c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18532a0; }
    goto L_18532c7;
L_18532c7:
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18532e4; }
    goto L_18532cc;
L_18532cc:
    R(0) = LD64((R(3)));
    R(2) = LD64((R(8)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18532e4; }
    goto L_18532d8;
L_18532d8:
    if (CC_NE(&F)) { goto L_18532e7; }
    goto L_18532da;
L_18532da:
    R(0) = LD64((R(8)+0x20ull));
    { uint64_t a_ = LD64((R(3)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18532e7; }
    goto L_18532e4;
L_18532e4:
    R(8) = R(1);
    goto L_18532e7;
L_18532e7:
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18532fa; }
    goto L_18532ec;
L_18532ec:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_18532fa; }
    goto L_18532f3;
L_18532f3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_185340d;
L_18532fa:
    x0_ = XLD((R(3)), 16);
    STS64((R(4)+0xf0ull), R(6));
    R(8) = (R(4)+0x20ull);
    R(6) = (uint32_t)(LD32((R(10)+0x10ull)));
    R(2) = (R(4)+0x38ull);
    XSTS((R(4)+0xd0ull), x6_, 16);
    R(1) = R(10);
    XSTS((R(4)+0x20ull), x0_, 16);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0xc0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1853334ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1879390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0x8ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLD((R(3)), 16);
    STS64((R(4)+0x60ull), R(0));
    x7_ = XLDS(0x1d25b30ull, 16);
    STS64((R(4)+0x68ull), R(0));
    STS64((R(4)+0x70ull), R(0));
    STS64((R(4)+0x78ull), R(0));
    STS64((R(4)+0x90ull), R(0));
    STS64((R(4)+0x98ull), R(0));
    STS64((R(4)+0xa0ull), R(0));
    STS64((R(4)+0xa8ull), R(0));
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18533b4; }
    goto L_185337e;
L_185337e:
    { uint64_t a_ = R(1), b_ = LD64((R(7))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0x2aaaaaaaaaaaaaabull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(4) -= 8; STS64(R(4), 0x18533b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1873290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18533f3; }
    goto L_18533b4;
L_18533b4:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18533ee; }
    goto L_18533bd;
L_18533bd:
    x0_ = XLDS((R(4)+0x60ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(1)), x6_, 16);
    XST((R(1)+0x10ull), x0_, 16);
    x0_ = XLDS((R(4)+0x90ull), 16);
    XST((R(1)+0x20ull), x1_, 16);
    x1_ = XLDS((R(4)+0xa0ull), 16);
    XST((R(1)+0x30ull), x7_, 16);
    XST((R(1)+0x40ull), x0_, 16);
    XST((R(1)+0x50ull), x1_, 16);
    goto L_18533ee;
L_18533ee:
    { uint64_t a_ = LD64((R(7)+0x10ull)), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x10ull), r_);
    }
    goto L_18533f3;
L_18533f3:
    x7_ = XLDS((R(4)+0xc0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0xf0ull));
    x6_ = XLDS((R(4)+0xd0ull), 16);
    goto L_185340d;
L_185340d:
    R(1) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x185341dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1853430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1853430:
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x180ull), R(0));
    R(7) = R(1);
    R(10) = R(2);
    R(1) = LD64((R(2)+0x8ull));
    R(6) = R(8);
    R(8) = R(1);
    R(2) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD8((R(2)+0x31ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1853497; }
    goto L_1853469;
L_1853469:
    R(9) = LD64((R(7)));
    goto L_1853470;
L_1853470:
    R(0) = LD64((R(2)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_185348d; }
    goto L_1853479;
L_1853479:
    if (CC_NE(&F)) { goto L_1853485; }
    goto L_185347b;
L_185347b:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD64((R(2)+0x20ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_185348d; }
    goto L_1853485;
L_1853485:
    R(8) = R(2);
    R(2) = LD64((R(2)));
    goto L_1853491;
L_185348d:
    R(2) = LD64((R(2)+0x10ull));
    goto L_1853491;
L_1853491:
    { uint64_t a_ = LD8((R(2)+0x31ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1853495ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_1853470; }
    goto L_1853497;
L_1853497:
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18534b4; }
    goto L_185349c;
L_185349c:
    R(0) = LD64((R(7)));
    R(2) = LD64((R(8)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18534b4; }
    goto L_18534a8;
L_18534a8:
    if (CC_NE(&F)) { goto L_18534b7; }
    goto L_18534aa;
L_18534aa:
    R(0) = LD64((R(8)+0x20ull));
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18534b7; }
    goto L_18534b4;
L_18534b4:
    R(8) = R(1);
    goto L_18534b7;
L_18534b7:
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18534ca; }
    goto L_18534bc;
L_18534bc:
    { uint64_t a_ = LD32((R(8)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_18534ca; }
    goto L_18534c3;
L_18534c3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1853569;
L_18534ca:
    x0_ = XLD((R(7)), 16);
    STS64((R(4)+0x1a0ull), R(3));
    R(8) = (R(4)+0x20ull);
    R(3) = (uint32_t)(LD32((R(10)+0x10ull)));
    R(2) = (R(4)+0x38ull);
    R(1) = R(10);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18534f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1879390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLD((R(7)), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x60ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(8) = (uint32_t)((R(2)+0x70ull));
    R(4) -= 8; STS64(R(4), 0x185350cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    x0_ = XLDS(0x1d25b30ull, 16);
    R(1) = (R(4)+0x108ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0xd0ull), x0_, 16);
    x1_ = x0_;
    XSTS((R(4)+0xe0ull), x0_, 16);
    x1_ = XLDS(0x1f6e080ull, 8);
    XSTS((R(4)+0x100ull), x1_, 8);
    R(8) = (uint32_t)((R(2)+0x70ull));
    XSTS((R(4)+0xf0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1853552ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = (R(4)+0x50ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x185355full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1859730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x1a0ull));
    goto L_1853569;
L_1853569:
    R(1) = LDS64((R(4)+0x180ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1853579ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = LDS64((R(4)+0x1b8ull));
    { uint64_t a_ = R(4), b_ = 0x190ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1853590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1853590:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x2a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x290ull), R(0));
    R(6) = R(1);
    R(9) = R(2);
    R(1) = LD64((R(2)+0x8ull));
    R(5) = R(8);
    R(7) = R(1);
    R(2) = LD64((R(1)+0x8ull));
    { uint64_t a_ = LD8((R(2)+0x31ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18535f7; }
    goto L_18535c7;
L_18535c7:
    R(8) = LD64((R(6)));
    goto L_18535d0;
L_18535d0:
    R(0) = LD64((R(2)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18535ed; }
    goto L_18535d9;
L_18535d9:
    if (CC_NE(&F)) { goto L_18535e5; }
    goto L_18535db;
L_18535db:
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = LD64((R(2)+0x20ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18535ed; }
    goto L_18535e5;
L_18535e5:
    R(7) = R(2);
    R(2) = LD64((R(2)));
    goto L_18535f1;
L_18535ed:
    R(2) = LD64((R(2)+0x10ull));
    goto L_18535f1;
L_18535f1:
    { uint64_t a_ = LD8((R(2)+0x31ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x18535f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_18535d0; }
    goto L_18535f7;
L_18535f7:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1853614; }
    goto L_18535fc;
L_18535fc:
    R(0) = LD64((R(6)));
    R(2) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1853614; }
    goto L_1853608;
L_1853608:
    if (CC_NE(&F)) { goto L_1853617; }
    goto L_185360a;
L_185360a:
    R(0) = LD64((R(7)+0x20ull));
    { uint64_t a_ = LD64((R(6)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1853617; }
    goto L_1853614;
L_1853614:
    R(7) = R(1);
    goto L_1853617;
L_1853617:
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1853629; }
    goto L_185361c;
L_185361c:
    { uint64_t a_ = LD32((R(7)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1853629; }
    goto L_1853622;
L_1853622:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18536b3;
L_1853629:
    x0_ = XLD((R(6)), 16);
    STS64((R(4)+0x2c0ull), R(3));
    R(8) = (R(4)+0x20ull);
    R(3) = (uint32_t)(LD32((R(9)+0x10ull)));
    R(2) = (R(4)+0x38ull);
    R(1) = R(9);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1853653ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1879390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(6)), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x60ull);
    R(8) = (uint32_t)(0xe0ull);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x185366dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = 0x47efffffe0000000ull;
    R(7) = (R(4)+0x140ull);
    R(1) = (uint32_t)(0xeull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_stos(c, 8, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(4)+0x1b0ull);
    R(8) = (uint32_t)(0xe0ull);
    R(4) -= 8; STS64(R(4), 0x185369cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(2) = (R(4)+0x50ull);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x18536a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1859820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x2c0ull));
    goto L_18536b3;
L_18536b3:
    R(1) = LDS64((R(4)+0x290ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18536c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = 0x2a0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_18536d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18536d0:
    STS64((R(4)+0x18ull), R(3));
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffcd0ull);
    { uint64_t a_ = R(4), b_ = 0x430ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x280ull), R(0));
    R(0) = LD64((R(1)));
    R(12) = R(1);
    STS64((R(4)+0x68ull), R(1));
    R(7) = R(2);
    R(1) = LD64((R(0)+0x10ull));
    R(3) = LD64((R(12)+0x20ull));
    STS64((R(5)+0xffffffffffffff90ull), R(1));
    R(1) = (uint32_t)(LD32((R(3)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x1853728ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(13) = (R(3)+0x20ull);
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x60ull), R(1));
    { uint64_t a_ = R(0), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xffffffffffffff80ull), R(13));
    STS64((R(5)+0xffffffffffffffd8ull), R(13));
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    STS64((R(4)+0x50ull), R(15));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1853776; }
    goto L_185375a;
L_185375a:
    R(9) = LD64((R(12)+0x30ull));
    R(1) = R(7);
    R(8) = (uint32_t)(LD32((R(12)+0x18ull)));
    R(2) = LD64((R(12)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x1853771ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_185cc00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = R(0);
    goto L_1853779;
L_1853776:
    R(14) = R(15);
    goto L_1853779;
L_1853779:
    R(0) = (uint32_t)(LD32((R(14)+0x94ull)));
    R(8) = LD64((R(12)+0x30ull));
    STS64((R(5)+0xffffffffffffffc8ull), R(14));
    R(1) = (R(0)+R(0)*2);
    R(2) = (R(1)*4+0xafull);
    R(1) = R(14);
    { uint64_t a_ = R(2), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18537a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1859bb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD(0x2103100ull, 16);
    R(2) = (R(14)+0xa0ull);
    R(3) = LDS64((R(5)+0xffffffffffffff90ull));
    R(9) = (R(4)+0x70ull);
    R(6) = R(0);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    STS32((R(4)+0x40ull), 0x3f800000ull);
    R(0) = (R(5));
    x2_ = XLDS((R(4)+0x40ull), 4);
    x0_ = x3_;
    x_ANDNPS(&x0_, XLD((R(3)), 16));
    x1_ = x3_;
    STS64((R(4)+0x70ull), R(0));
    R(0) = (R(5)+0x10ull);
    STS64((R(4)+0x78ull), R(0));
    x_SHUFPS(&x2_, x2_, 0);
    x_ANDPS(&x2_, x3_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(15));
    x_ORPS(&x2_, x0_);
    STS32((R(4)+0x40ull), 0x3f800000ull);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ANDNPS(&x1_, x2_);
    x2_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x0_, x3_);
    x_SHUFPS(&x2_, x2_, 0);
    x_ORPS(&x1_, x0_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(15));
    XSTS((R(5)), x1_, 16);
    x0_ = x3_;
    x_ANDNPS(&x0_, XLD((R(3)+0x10ull), 16));
    x_ANDPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    x1_ = x3_;
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_ANDNPS(&x1_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    XSTS((R(5)+0x10ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(14)+0x94ull)));
    ST64((R(14)+0x8ull), R(2));
    R(1) = (R(2)+R(0)*8);
    ST64((R(14)+0x10ull), R(1));
    R(0) = (uint32_t)(LD32((R(14))));
    R(8) = (R(2)+R(0)*8);
    R(2) = (R(1)+R(0)*4);
    ST64((R(14)+0x20ull), R(8));
    ST64((R(14)+0x28ull), R(2));
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(1) = (R(8)+R(0)*8);
    R(8) = (R(2)+R(0)*4);
    ST64((R(14)+0x38ull), R(1));
    ST64((R(14)+0x40ull), R(8));
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(2) = (R(1)+R(0)*8);
    R(1) = (R(8)+R(0)*4);
    ST64((R(14)+0x50ull), R(2));
    ST64((R(14)+0x58ull), R(1));
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    R(8) = (R(2)+R(0)*8);
    R(2) = (R(1)+R(0)*4);
    ST64((R(14)+0x68ull), R(8));
    ST64((R(14)+0x70ull), R(2));
    R(1) = (uint32_t)(LD32((R(14)+0x60ull)));
    R(0) = (R(8)+R(1)*8);
    ST64((R(14)+0x80ull), R(0));
    R(1) = (R(2)+R(1)*4);
    ST64((R(14)+0x88ull), R(1));
    R(0) = (uint32_t)(LD32((R(14)+0x90ull)));
    ST32((R(14)+0x94ull), (uint64_t)(uint32_t)R(0));
    ST16((R(14)+0x98ull), 0x1ull);
    R(8) = R(14);
    R(1) = (R(4)+0x20ull);
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x18538f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186ba00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x70ull);
    R(8) = R(14);
    R(2) = R(14);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1853908ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186b410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    R(2) = LD64((R(14)+0x50ull));
    R(8) = LD64((R(14)+0x58ull));
    R(9) = R(2);
    R(10) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1853953; }
    goto L_185391e;
L_185391e:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1853921;
L_1853921:
    R(0) = LD64((R(2)));
    R(10) = (R(10)+0x4ull);
    ST64((R(9)), R(0));
    R(9) = (R(9)+0x8ull);
    R(0) = (uint32_t)(LD32((R(8))));
    R(2) = (R(2)+0x8ull);
    ST32((R(10)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(8) = (R(8)+0x4ull);
    R(0) = LD64((R(2)+0xfffffffffffffff8ull));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(14)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(14)+0x99ull), r_);
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1853951ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1853921; }
    goto L_1853953;
L_1853953:
    { uint64_t a_ = LD32((R(14)+0x48ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1853960; }
    goto L_1853959;
L_1853959:
    ST8((R(14)+0x98ull), (uint64_t)(uint8_t)R(15));
    goto L_1853960;
L_1853960:
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(2) = LD64((R(14)+0x38ull));
    R(8) = LD64((R(14)+0x40ull));
    R(9) = R(2);
    R(10) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18539b2; }
    goto L_1853976;
L_1853976:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1853980;
L_1853980:
    R(0) = LD64((R(2)));
    R(10) = (R(10)+0x4ull);
    ST64((R(9)), R(0));
    R(9) = (R(9)+0x8ull);
    R(0) = (uint32_t)(LD32((R(8))));
    R(2) = (R(2)+0x8ull);
    ST32((R(10)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(8) = (R(8)+0x4ull);
    R(0) = LD64((R(2)+0xfffffffffffffff8ull));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(14)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(14)+0x99ull), r_);
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18539b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1853980; }
    goto L_18539b2;
L_18539b2:
    { uint64_t a_ = LD32((R(14)+0x30ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18539c0; }
    goto L_18539b8;
L_18539b8:
    { uint64_t a_ = LD8((R(14)+0x98ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(14)+0x98ull), r_);
    }
    goto L_18539c0;
L_18539c0:
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(2) = LD64((R(14)+0x20ull));
    R(8) = LD64((R(14)+0x28ull));
    R(9) = R(2);
    R(10) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1853a78; }
    goto L_18539da;
L_18539da:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18539e0;
L_18539e0:
    R(1) = LD64((R(2)));
    x4_ = XLDS((R(5)+0x10ull), 16);
    x5_ = XLD((R(1)+0x10ull), 16);
    x_CMPPS(&x4_, x5_, 1);
    x2_ = x5_;
    x1_ = x4_;
    x_CMPPS(&x2_, XLDS((R(5)), 16), 1);
    x_ANDPS(&x4_, XLDS((R(5)+0x10ull), 16));
    x0_ = x2_;
    x_ANDPS(&x2_, XLDS((R(5)), 16));
    x_ANDNPS(&x0_, x5_);
    x_ORPS(&x0_, x2_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x1_, x4_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x5_, x5_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(1)+0x30ull), 16);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 177);
    x_ADDPS(&x1_, x5_);
    x_CMPPS(&x0_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1853a47; }
    goto L_1853a3a;
L_1853a3a:
    { uint64_t a_ = LD32((R(14)+0x18ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(14)+0x18ull), r_);
    }
    { uint64_t a_ = LD32((R(14)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(14)+0x90ull), r_);
    }
    goto L_1853a66;
L_1853a47:
    ST64((R(9)), R(1));
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = LD64((R(2)));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(14)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(14)+0x99ull), r_);
    }
    goto L_1853a66;
L_1853a66:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1853a72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18539e0; }
    goto L_1853a78;
L_1853a78:
    { uint64_t a_ = LD32((R(14)+0x18ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1853a85; }
    goto L_1853a7e;
L_1853a7e:
    ST8((R(14)+0x98ull), (uint64_t)(uint8_t)R(15));
    goto L_1853a85;
L_1853a85:
    R(9) = (R(4)+0x70ull);
    R(8) = R(14);
    R(2) = R(14);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1853a9aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186c750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(12)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1853ab7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18199a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(14)+0x90ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1853b47; }
    goto L_1853ac8;
L_1853ac8:
    R(0) = (uint32_t)(LD32((R(14)+0x78ull)));
    R(3) = LD64((R(14)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1853b01; }
    goto L_1853ad7;
L_1853ad7:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1853ae0;
L_1853ae0:
    R(9) = (uint32_t)(LDS32((R(4)+0x78ull)));
    R(2) = (R(4)+0x70ull);
    R(8) = (uint32_t)(LDS32((R(4)+0x74ull)));
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x1853af7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186a090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1853affull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1853ae0; }
    goto L_1853b01;
L_1853b01:
    R(0) = (uint32_t)(LD32((R(14)+0x60ull)));
    R(3) = LD64((R(14)+0x68ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1853b31; }
    goto L_1853b0d;
L_1853b0d:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1853b10;
L_1853b10:
    R(9) = (uint32_t)(LDS32((R(4)+0x78ull)));
    R(2) = (R(4)+0x70ull);
    R(8) = (uint32_t)(LDS32((R(4)+0x74ull)));
    R(1) = LD64((R(3)));
    R(4) -= 8; STS64(R(4), 0x1853b27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186a190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (R(3)+0x8ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1853b2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1853b10; }
    goto L_1853b31;
L_1853b31:
    R(8) = (R(4)+0x70ull);
    R(2) = R(14);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1853b43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_185afc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)(LDS32((R(4)+0x70ull)));
    goto L_1853b47;
L_1853b47:
    R(1) = LD64((R(12)+0x20ull));
    XSTS((R(4)+0x420ull), x6_, 16);
    XSTS((R(4)+0x410ull), x7_, 16);
    XSTS((R(4)+0x400ull), x8_, 16);
    XSTS((R(4)+0x3f0ull), x9_, 16);
    XSTS((R(4)+0x3e0ull), x10_, 16);
    XSTS((R(4)+0x3d0ull), x11_, 16);
    XSTS((R(4)+0x3c0ull), x12_, 16);
    XSTS((R(4)+0x3b0ull), x13_, 16);
    XSTS((R(4)+0x3a0ull), x14_, 16);
    XSTS((R(4)+0x390ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1853bbd; }
    goto L_1853ba9;
L_1853ba9:
    { uint64_t a_ = LD8((R(14)+0x99ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1853bbd; }
    goto L_1853bb2;
L_1853bb2:
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    goto L_185582e;
L_1853bbd:
    R(9) = LDS64((R(5)+0xffffffffffffff90ull));
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x30ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x38ull)));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x34ull)));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x58ull), R(8));
    STS64((R(5)+0xffffffffffffff98ull), R(10));
    { uint64_t a_ = LD32((R(14)+0x90ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1853d25; }
    goto L_1853bf0;
L_1853bf0:
    R(0) = LD64((R(12)+0x20ull));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_185582e; }
    goto L_1853bff;
L_1853bff:
    x7_ = XLD(0x2101e90ull, 16);
    x8_ = XLD(0x2101df0ull, 16);
    x6_ = XLD(0x2101f20ull, 16);
    x9_ = XLD(0x2101dd0ull, 16);
    x10_ = XLD(0x2101e40ull, 16);
    x11_ = XLD(0x2101ea0ull, 16);
    x12_ = XLD(0x2101f80ull, 16);
    x13_ = XLD(0x2101f40ull, 16);
    x14_ = XLD(0x2101ec0ull, 16);
    x15_ = XLD(0x2101de0ull, 16);
    R(1) = LDS64((R(4)+0x60ull));
    goto L_1853c60;
L_1853c60:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1853c81; }
    goto L_1853c66;
L_1853c66:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1853d0b; }
    goto L_1853c70;
L_1853c70:
    x0_ = XLD(0x2103180ull, 16);
    XST((R(13)), x0_, 16);
    goto L_1853d0b;
L_1853c81:
    x5_ = XLD(0x2103180ull, 16);
    x4_ = x6_;
    x0_ = XLD(0x2103230ull, 16);
    x_PANDN(&x4_, x5_);
    x_ANDPS(&x0_, x5_);
    x_PADDD(&x4_, x9_);
    x_PSUBD(&x4_, x10_);
    x_MULPS(&x0_, x13_);
    x1_ = x11_;
    x2_ = x12_;
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x2_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x5_, x6_);
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, x15_);
    x_POR(&x4_, x1_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_PADDD(&x3_, x14_);
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x5_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x1_, x8_);
    x_PAND(&x0_, x7_);
    x_POR(&x1_, x0_);
    ST64((R(13)), x1_.q[0]);
    goto L_1853d0b;
L_1853d0b:
    R(0) = LD64((R(12)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(0)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1853d1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1853c60; }
    goto L_1853d20;
L_1853d20:
    goto L_185582e;
L_1853d25:
    { uint64_t a_ = LD8((R(14)+0x98ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185441e; }
    goto L_1853d32;
L_1853d32:
    R(0) = LD64((R(12)+0x20ull));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_185582e; }
    goto L_1853d41;
L_1853d41:
    x14_ = XLD(0x2101e90ull, 16);
    x15_ = XLD(0x2101df0ull, 16);
    x13_ = XLD(0x2101f20ull, 16);
    x6_ = XLD(0x2101dd0ull, 16);
    x7_ = XLD(0x2101e40ull, 16);
    x10_ = XLD(0x2101f30ull, 16);
    x11_ = XLD(0x2101d10ull, 16);
    x12_ = XLD(0x2101f10ull, 16);
    x8_ = XLD(0x2103180ull, 16);
    R(7) = LDS64((R(4)+0x60ull));
    goto L_1853da0;
L_1853da0:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (R(2)+R(1)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(3) = (uint32_t)(LD32((R(0)+R(9))));
    R(0) = (uint32_t)(LD32((R(1)+R(10)+0x1cull)));
    { uint64_t a_ = LD32((R(1)+R(10)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1853f51; }
    goto L_1853dc3;
L_1853dc3:
    STS32((R(5)+0xf4ull), (uint64_t)(uint32_t)R(3));
    R(0) = (R(5)+0x90ull);
    STS64((R(5)+0x110ull), R(0));
    R(2) = (R(5)+0x100ull);
    R(0) = (R(5)+0xa0ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    STS64((R(5)+0x118ull), R(0));
    R(1) = R(14);
    R(0) = (R(5)+0xb0ull);
    XSTS((R(5)+0x90ull), x8_, 16);
    STS64((R(5)+0x120ull), R(0));
    R(0) = (R(5)+0xc0ull);
    x0_ = XLD((R(3)+R(8)), 16);
    STS64((R(5)+0x128ull), R(0));
    x_PAND(&x0_, x12_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    R(0) = (R(5)+0xd0ull);
    x_CVTDQ2PS(&x2_, x0_);
    STS64((R(5)+0x130ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(5)+0x138ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(5)+0x140ull), R(0));
    R(0) = (R(5)+0xf4ull);
    STS32((R(5)+0xf0ull), (uint64_t)(uint32_t)R(15));
    XSTS((R(5)+0xa0ull), x8_, 16);
    x_MULPS(&x2_, x11_);
    STS64((R(5)+0x148ull), R(0));
    XSTS((R(5)+0xb0ull), x8_, 16);
    XSTS((R(5)+0x100ull), x8_, 16);
    x_ADDPS(&x2_, x10_);
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 170);
    XSTS((R(5)+0xe0ull), x2_, 16);
    XSTS((R(5)+0xc0ull), x0_, 16);
    XSTS((R(5)+0xd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1853eb4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1853ed5; }
    goto L_1853eba;
L_1853eba:
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18543e6; }
    goto L_1853ec4;
L_1853ec4:
    x0_ = XLDS((R(5)+0x100ull), 16);
    XST((R(13)), x0_, 16);
    goto L_18543e6;
L_1853ed5:
    x5_ = XLDS((R(5)+0x100ull), 16);
    x4_ = x13_;
    x1_ = XLD(0x2101ea0ull, 16);
    x_PANDN(&x4_, x5_);
    x2_ = XLD(0x2101f80ull, 16);
    x_PADDD(&x4_, x6_);
    x_PSUBD(&x4_, x7_);
    x0_ = x5_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PCMPGTD(&x2_, x4_);
    x_MULPS(&x0_, XLD(0x2101f40ull, 16));
    x_PCMPGTD(&x1_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x5_, x13_);
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101de0ull, 16));
    x_POR(&x4_, x1_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_PADDD(&x3_, XLD(0x2101ec0ull, 16));
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x5_);
    goto L_18543c3;
L_1853f51:
    R(0) = (uint32_t)((R(15)+0x1ull));
    x9_ = x8_;
    R(0) = (R(2)+R(0)*4);
    R(6) = (uint32_t)(LD32((R(0)+R(9))));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(3)+0x3ull));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(15));
    R(13) = (uint32_t)((R(15)+R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18541d5; }
    goto L_1853f7c;
L_1853f7c:
    R(12) = LDS64((R(4)+0x50ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(15) = LDS64((R(4)+0x58ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    goto L_1853f90;
L_1853f90:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0x90ull), x8_, 16);
    XSTS((R(5)+0xa0ull), x8_, 16);
    XSTS((R(5)+0xb0ull), x8_, 16);
    STS32((R(5)+0xf0ull), (uint64_t)(uint32_t)R(12));
    x0_ = XLD((R(0)), 16);
    x_PAND(&x0_, x12_);
    STS32((R(5)+0xf4ull), (uint64_t)(uint32_t)R(3));
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_PAND(&x0_, x12_);
    x_MULPS(&x7_, x11_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_ADDPS(&x7_, x10_);
    x_PAND(&x0_, x12_);
    x_MULPS(&x6_, x11_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    x_CVTDQ2PS(&x5_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_ADDPS(&x6_, x10_);
    XSTS((R(4)+0x30ull), x7_, 4);
    R(0) = (R(5)+0x90ull);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x_PAND(&x0_, x12_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    x_CVTDQ2PS(&x4_, x0_);
    XSTS((R(4)+0x4cull), x6_, 4);
    x2_ = XLDS((R(4)+0x4cull), 4);
    x_MULPS(&x4_, x11_);
    x_MULPS(&x5_, x11_);
    XSTS((R(5)+0x100ull), x8_, 16);
    x_ADDPS(&x4_, x10_);
    x_ADDPS(&x5_, x10_);
    XSTS((R(4)+0x40ull), x4_, 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 85);
    XSTS((R(4)+0x4cull), x1_, 4);
    XSTS((R(4)+0x38ull), x5_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x3_, x2_);
    x_SHUFPS(&x0_, x4_, 85);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = x6_;
    x2_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(5)+0xc0ull), x3_, 16);
    x3_ = XLDS((R(4)+0x4cull), 4);
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKLPS(&x3_, x1_);
    XSTS((R(5)+0xd0ull), x3_, 16);
    x_SHUFPS(&x4_, x4_, 170);
    x_SHUFPS(&x5_, x5_, 170);
    x_SHUFPS(&x6_, x6_, 170);
    x_SHUFPS(&x7_, x7_, 170);
    XSTS((R(4)+0x30ull), x4_, 4);
    x1_ = XLDS((R(4)+0x30ull), 4);
    XSTS((R(4)+0x40ull), x5_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XSTS((R(4)+0x38ull), x6_, 4);
    x2_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x4cull), x7_, 4);
    x3_ = XLDS((R(4)+0x4cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(5)+0xe0ull), x3_, 16);
    STS64((R(5)+0x110ull), R(0));
    R(2) = (R(5)+0x100ull);
    R(0) = (R(5)+0xa0ull);
    R(1) = R(14);
    STS64((R(5)+0x118ull), R(0));
    R(0) = (R(5)+0xb0ull);
    STS64((R(5)+0x120ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(5)+0x128ull), R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(5)+0x130ull), R(0));
    R(0) = (R(5)+0xe0ull);
    STS64((R(5)+0x138ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(5)+0x140ull), R(0));
    R(0) = (R(5)+0xf4ull);
    STS64((R(5)+0x148ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1854194ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x9_, XLDS((R(5)+0x100ull), 16));
    x8_ = XLD(0x2103180ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x40ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(3)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18541b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1853f90; }
    goto L_18541b6;
L_18541b6:
    x6_ = XLD(0x2101dd0ull, 16);
    x7_ = XLD(0x2101e40ull, 16);
    R(15) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(12) = LDS64((R(4)+0x68ull));
    R(8) = LDS64((R(4)+0x58ull));
    goto L_18541d5;
L_18541d5:
    x_MULPS(&x9_, XLD(0x2103010ull, 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1854301; }
    goto L_18541e5;
L_18541e5:
    R(12) = LDS64((R(4)+0x50ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_18541f2;
L_18541f2:
    x0_ = XLD((R(7)), 16);
    R(0) = (R(5)+0x90ull);
    STS64((R(5)+0x110ull), R(0));
    R(2) = (R(5)+0x100ull);
    x_PAND(&x0_, x12_);
    XSTS((R(5)+0x90ull), x8_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    R(0) = (R(5)+0xa0ull);
    STS64((R(5)+0x118ull), R(0));
    R(1) = R(14);
    x_CVTDQ2PS(&x2_, x0_);
    R(0) = (R(5)+0xb0ull);
    STS32((R(5)+0xf0ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0x120ull), R(0));
    R(0) = (R(5)+0xc0ull);
    STS64((R(5)+0x128ull), R(0));
    R(0) = (R(5)+0xd0ull);
    STS64((R(5)+0x130ull), R(0));
    R(0) = (R(5)+0xe0ull);
    XSTS((R(5)+0xa0ull), x8_, 16);
    x_MULPS(&x2_, x11_);
    STS64((R(5)+0x138ull), R(0));
    R(0) = (R(5)+0xf0ull);
    STS64((R(5)+0x140ull), R(0));
    R(0) = (R(5)+0xf4ull);
    XSTS((R(5)+0xb0ull), x8_, 16);
    STS32((R(5)+0xf4ull), (uint64_t)(uint32_t)R(3));
    x_ADDPS(&x2_, x10_);
    XSTS((R(5)+0x100ull), x8_, 16);
    STS64((R(5)+0x148ull), R(0));
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 170);
    XSTS((R(5)+0xe0ull), x2_, 16);
    XSTS((R(5)+0xc0ull), x0_, 16);
    XSTS((R(5)+0xd0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x18542deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x9_, XLDS((R(5)+0x100ull), 16));
    x8_ = XLD(0x2103180ull, 16);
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18542f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18541f2; }
    goto L_18542fc;
L_18542fc:
    R(12) = LDS64((R(4)+0x68ull));
    goto L_1854301;
L_1854301:
    R(13) = LDS64((R(5)+0xffffffffffffff80ull));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    R(15) = LDS64((R(4)+0x60ull));
    R(7) = R(15);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x0_, x0_, 0);
    x_CVTDQ2PS(&x0_, x0_);
    x_RCPPS(&x1_, x0_);
    x_MULPS(&x9_, x1_);
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185434b; }
    goto L_1854332;
L_1854332:
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(15) = LDS64((R(4)+0x50ull));
    if (CC_NE(&F)) { goto L_18543ee; }
    goto L_1854341;
L_1854341:
    XST((R(13)), x9_, 16);
    goto L_18543e6;
L_185434b:
    x1_ = XLD(0x2101ea0ull, 16);
    x0_ = x9_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x4_ = x13_;
    x_MULPS(&x0_, XLD(0x2101f40ull, 16));
    x_PANDN(&x4_, x9_);
    R(15) = LDS64((R(4)+0x50ull));
    x2_ = XLD(0x2101f80ull, 16);
    x_PADDD(&x4_, x6_);
    x_PSUBD(&x4_, x7_);
    x_PAND(&x9_, x13_);
    x_PCMPGTD(&x2_, x4_);
    x_PCMPGTD(&x1_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101de0ull, 16));
    x_CVTTPS2DQ(&x3_, x0_);
    x_POR(&x4_, x1_);
    x_PADDD(&x3_, XLD(0x2101ec0ull, 16));
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x9_);
    goto L_18543c3;
L_18543c3:
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x1_, x15_);
    x_PAND(&x0_, x14_);
    x_POR(&x1_, x0_);
    ST64((R(13)), x1_.q[0]);
    goto L_18543e6;
L_18543e6:
    x8_ = XLD(0x2103180ull, 16);
    goto L_18543ee;
L_18543ee:
    R(0) = LD64((R(12)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(8) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(13), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(9) = LDS64((R(5)+0xffffffffffffff90ull));
    R(10) = LDS64((R(5)+0xffffffffffffff98ull));
    STS64((R(4)+0x50ull), R(15));
    STS64((R(5)+0xffffffffffffff80ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(0)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1854413ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1853da0; }
    goto L_1854419;
L_1854419:
    goto L_185582e;
L_185441e:
    R(3) = (uint32_t)(LDS32((R(4)+0x4cull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)((R(3)+0x1full));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185582e; }
    goto L_1854438;
L_1854438:
    x8_ = XLD(0x2103180ull, 16);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x14_ = XLD(0x2101f20ull, 16);
    x13_ = XLD(0x2101f50ull, 16);
    x10_ = XLD(0x2101f30ull, 16);
    x11_ = XLD(0x2101d10ull, 16);
    x15_ = XLD(0x2101da0ull, 16);
    x12_ = XLD(0x2101f10ull, 16);
    x6_ = XLDS((R(5)+0xffffffffffffffd8ull), 16);
    STS32((R(4)+0x28ull), 0x3f800000ull);
    x2_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x3f800000ull);
    x4_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0x50ull), x4_, 16);
    XSTS((R(5)+0x40ull), x2_, 16);
    STS64((R(5)+0xffffffffffffff88ull), R(1));
    STS64((R(4)+0x68ull), R(2));
    goto L_18544b1;
L_18544b1:
    x0_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    R(0) = (R(5)+0x388ull);
    x_PUNPCKHBW(&x0_, x13_);
    x3_ = x2_;
    x2_ = XLD(0x2103100ull, 16);
    x_PUNPCKHWD(&x0_, x13_);
    x_ANDPS(&x3_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(5)+0x270ull), R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    { uint64_t a_ = LD32((R(1)+0xfffffffffffffffcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(5)+0x250ull);
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    R(0) = (R(5)+0x260ull);
    x0_ = XLD((R(1)), 16);
    x_ANDPS(&x4_, x2_);
    x_MULPS(&x1_, x11_);
    STS8((R(5)+0x278ull), CC_E(&F));
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    R(0) = (R(5)+0x230ull);
    x_PUNPCKHBW(&x0_, x13_);
    x_PUNPCKHWD(&x0_, x13_);
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    R(0) = (R(5)+0x240ull);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    x_ADDPS(&x1_, x10_);
    XSTS((R(5)+0x230ull), x1_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_ANDNPS(&x2_, XLD((R(1)), 16));
    x_ANDNPS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 16));
    x_ORPS(&x4_, x2_);
    x_MULPS(&x1_, x11_);
    x_ORPS(&x3_, x0_);
    x_ANDPS(&x3_, x15_);
    x_ANDPS(&x4_, x15_);
    XSTS((R(5)+0x250ull), x3_, 16);
    XSTS((R(5)+0x260ull), x4_, 16);
    x_ADDPS(&x1_, x10_);
    XSTS((R(5)+0x240ull), x1_, 16);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1854879; }
    goto L_1854578;
L_1854578:
    R(0) = (uint32_t)(LD32((R(14)+0x94ull)));
    R(2) = (R(6)+0xa0ull);
    ST64((R(6)+0x8ull), R(2));
    R(1) = (R(2)+R(0)*8);
    ST64((R(6)+0x10ull), R(1));
    R(0) = (uint32_t)(LD32((R(14))));
    R(8) = (R(2)+R(0)*8);
    ST64((R(6)+0x20ull), R(8));
    R(2) = (R(1)+R(0)*4);
    ST64((R(6)+0x28ull), R(2));
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(1) = (R(8)+R(0)*8);
    ST64((R(6)+0x38ull), R(1));
    R(2) = (R(2)+R(0)*4);
    ST64((R(6)+0x40ull), R(2));
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(8) = (R(1)+R(0)*8);
    ST64((R(6)+0x50ull), R(8));
    R(1) = (R(2)+R(0)*4);
    ST64((R(6)+0x58ull), R(1));
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    R(2) = (R(8)+R(0)*8);
    ST64((R(6)+0x68ull), R(2));
    R(8) = (R(1)+R(0)*4);
    ST64((R(6)+0x70ull), R(8));
    R(1) = (uint32_t)(LD32((R(14)+0x60ull)));
    R(0) = (R(2)+R(1)*8);
    ST64((R(6)+0x80ull), R(0));
    R(1) = (R(8)+R(1)*4);
    ST64((R(6)+0x88ull), R(1));
    R(0) = (uint32_t)(LD32((R(14)+0x90ull)));
    ST32((R(6)+0x94ull), (uint64_t)(uint32_t)R(0));
    ST32((R(6)+0x90ull), (uint64_t)(uint32_t)R(0));
    ST16((R(6)+0x98ull), 0x1ull);
    R(0) = (uint32_t)(LD32((R(14)+0x78ull)));
    R(2) = LD64((R(14)+0x80ull));
    R(8) = LD64((R(14)+0x88ull));
    R(9) = LD64((R(6)+0x80ull));
    R(10) = LD64((R(6)+0x88ull));
    ST32((R(6)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18546ab; }
    goto L_185463e;
L_185463e:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1854641;
L_1854641:
    R(1) = LD64((R(2)));
    x0_ = x4_;
    x1_ = XLD((R(1)+0x110ull), 16);
    x_CMPPS(&x0_, XLD((R(1)+0x100ull), 16), 1);
    x_CMPPS(&x1_, x3_, 1);
    x_CMPPS(&x1_, x0_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1854671; }
    goto L_1854666;
L_1854666:
    { uint64_t a_ = LD32((R(6)+0x78ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0x78ull), r_);
    }
    { uint64_t a_ = LD32((R(6)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0x90ull), r_);
    }
    goto L_185469d;
L_1854671:
    ST64((R(9)), R(1));
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = LD64((R(2)));
    x4_ = XLDS((R(5)+0x260ull), 16);
    x3_ = XLDS((R(5)+0x250ull), 16);
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(6)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(6)+0x99ull), r_);
    }
    goto L_185469d;
L_185469d:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18546a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1854641; }
    goto L_18546ab;
L_18546ab:
    { uint64_t a_ = LD32((R(6)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18546b8; }
    goto L_18546b1;
L_18546b1:
    ST8((R(6)+0x98ull), 0x0ull);
    goto L_18546b8;
L_18546b8:
    R(0) = (uint32_t)(LD32((R(14)+0x60ull)));
    R(2) = LD64((R(14)+0x68ull));
    R(8) = LD64((R(14)+0x70ull));
    R(9) = LD64((R(6)+0x68ull));
    R(10) = LD64((R(6)+0x70ull));
    ST32((R(6)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1854744; }
    goto L_18546d3;
L_18546d3:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18546e0;
L_18546e0:
    R(1) = LD64((R(2)));
    x0_ = x4_;
    x1_ = XLD((R(1)+0x70ull), 16);
    x_CMPPS(&x0_, XLD((R(1)+0x60ull), 16), 1);
    x_CMPPS(&x1_, x3_, 1);
    x_CMPPS(&x1_, x0_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185470a; }
    goto L_18546ff;
L_18546ff:
    { uint64_t a_ = LD32((R(6)+0x60ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0x60ull), r_);
    }
    { uint64_t a_ = LD32((R(6)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0x90ull), r_);
    }
    goto L_1854736;
L_185470a:
    ST64((R(9)), R(1));
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = LD64((R(2)));
    x4_ = XLDS((R(5)+0x260ull), 16);
    x3_ = XLDS((R(5)+0x250ull), 16);
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(6)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(6)+0x99ull), r_);
    }
    goto L_1854736;
L_1854736:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1854742ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18546e0; }
    goto L_1854744;
L_1854744:
    { uint64_t a_ = LD32((R(6)+0x60ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1854751; }
    goto L_185474a;
L_185474a:
    ST8((R(6)+0x98ull), 0x0ull);
    goto L_1854751;
L_1854751:
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    R(2) = LD64((R(14)+0x50ull));
    R(9) = LD64((R(14)+0x58ull));
    R(8) = LD64((R(6)+0x50ull));
    R(10) = LD64((R(6)+0x58ull));
    ST32((R(6)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18547a1; }
    goto L_185476c;
L_185476c:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1854770;
L_1854770:
    R(0) = LD64((R(2)));
    R(10) = (R(10)+0x4ull);
    ST64((R(8)), R(0));
    R(8) = (R(8)+0x8ull);
    R(0) = (uint32_t)(LD32((R(9))));
    R(2) = (R(2)+0x8ull);
    ST32((R(10)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(9)+0x4ull);
    R(0) = LD64((R(2)+0xfffffffffffffff8ull));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(6)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(6)+0x99ull), r_);
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x185479full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1854770; }
    goto L_18547a1;
L_18547a1:
    { uint64_t a_ = LD32((R(6)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18547ae; }
    goto L_18547a7;
L_18547a7:
    ST8((R(6)+0x98ull), 0x0ull);
    goto L_18547ae;
L_18547ae:
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = R(14);
    R(2) = R(6);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18547c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186af50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(2) = LD64((R(14)+0x20ull));
    R(8) = LD64((R(14)+0x28ull));
    R(9) = LD64((R(6)+0x20ull));
    R(10) = LD64((R(6)+0x28ull));
    ST32((R(6)+0x18ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185483e; }
    goto L_18547dd;
L_18547dd:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18547e0;
L_18547e0:
    R(1) = LD64((R(2)));
    x0_ = XLDS((R(5)+0x260ull), 16);
    x1_ = XLD((R(1)+0x60ull), 16);
    x_CMPPS(&x1_, XLDS((R(5)+0x250ull), 16), 1);
    x_CMPPS(&x0_, XLD((R(1)+0x50ull), 16), 1);
    x_CMPPS(&x1_, x0_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1854812; }
    goto L_1854807;
L_1854807:
    { uint64_t a_ = LD32((R(6)+0x18ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0x18ull), r_);
    }
    { uint64_t a_ = LD32((R(6)+0x90ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(6)+0x90ull), r_);
    }
    goto L_1854830;
L_1854812:
    ST64((R(9)), R(1));
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = LD64((R(2)));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(6)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(6)+0x99ull), r_);
    }
    goto L_1854830;
L_1854830:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x185483cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18547e0; }
    goto L_185483e;
L_185483e:
    { uint64_t a_ = LD32((R(6)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_185484b; }
    goto L_1854844;
L_1854844:
    ST8((R(6)+0x98ull), 0x0ull);
    goto L_185484b;
L_185484b:
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = R(14);
    R(2) = R(6);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x185485full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186c630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0xffffffffffffff88ull));
    R(14) = R(6);
    R(10) = LDS64((R(5)+0xffffffffffffff98ull));
    R(2) = LDS64((R(4)+0x68ull));
    x8_ = XLD(0x2103180ull, 16);
    goto L_185487c;
L_1854879:
    R(14) = R(15);
    goto L_185487c;
L_185487c:
    R(8) = (uint32_t)(0x20ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = LD32((R(14)+0x90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18558b2; }
    goto L_185489f;
L_185489f:
    R(0) = (uint32_t)(LD32((R(14)+0x94ull)));
    R(3) = (R(0)+0x14ull);
    R(3) = (R(0)+R(3)*2);
    R(3) = (R(14)+R(3)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18559cc; }
    goto L_18548bb;
L_18548bb:
    STS32((R(4)+0x28ull), 0x3f800000ull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x2_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x3f800000ull);
    x3_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0x30ull), x3_, 16);
    XSTS((R(5)+0x20ull), x2_, 16);
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    goto L_18548f1;
L_18548f1:
    x7_ = x2_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x2_ = XLD(0x2103100ull, 16);
    R(0) = (R(5)+0x388ull);
    STS64((R(5)+0x140ull), R(0));
    x_ANDPS(&x7_, x2_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x9_ = x8_;
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x70ull), R(6));
    x0_ = XLD((R(1)), 16);
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = LD32((R(1)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(5)+0x120ull);
    x_PUNPCKHBW(&x0_, x13_);
    x_PUNPCKHWD(&x0_, x13_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_E(&F));
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    R(0) = (R(5)+0x130ull);
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    R(0) = (R(5)+0x100ull);
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    R(0) = (R(5)+0x110ull);
    STS8((R(5)+0x148ull), (uint64_t)(uint8_t)R(8));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLD((R(1)+0x10ull), 16);
    x_PUNPCKHBW(&x0_, x13_);
    x_PUNPCKHWD(&x0_, x13_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, x10_);
    XSTS((R(5)+0x100ull), x1_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x2_;
    x_ANDNPS(&x0_, XLD((R(1)), 16));
    x_MULPS(&x1_, x11_);
    x_ORPS(&x7_, x0_);
    x0_ = x3_;
    x_ANDPS(&x7_, x15_);
    XSTS((R(5)+0x120ull), x7_, 16);
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x2_, XLD((R(1)+0x10ull), 16));
    x_ADDPS(&x1_, x10_);
    x_ORPS(&x0_, x2_);
    x_ANDPS(&x0_, x15_);
    XSTS((R(5)+0x130ull), x0_, 16);
    XSTS((R(5)+0x110ull), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1854b9a; }
    goto L_18549d5;
L_18549d5:
    R(0) = (uint32_t)(LD32((R(14)+0x94ull)));
    R(2) = (R(3)+0xa0ull);
    ST64((R(3)+0x8ull), R(2));
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(2)+R(0)*8);
    ST64((R(3)+0x10ull), R(1));
    R(0) = (uint32_t)(LD32((R(14))));
    R(8) = (R(1)+R(0)*4);
    R(2) = (R(2)+R(0)*8);
    ST64((R(3)+0x20ull), R(2));
    ST64((R(3)+0x28ull), R(8));
    R(0) = (uint32_t)(LD32((R(14)+0x18ull)));
    R(1) = (R(2)+R(0)*8);
    ST64((R(3)+0x38ull), R(1));
    R(2) = (R(8)+R(0)*4);
    ST64((R(3)+0x40ull), R(2));
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(8) = (R(1)+R(0)*8);
    ST64((R(3)+0x50ull), R(8));
    R(1) = (R(2)+R(0)*4);
    ST64((R(3)+0x58ull), R(1));
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    R(2) = (R(8)+R(0)*8);
    ST64((R(3)+0x68ull), R(2));
    R(8) = (R(1)+R(0)*4);
    ST64((R(3)+0x70ull), R(8));
    R(1) = (uint32_t)(LD32((R(14)+0x60ull)));
    R(0) = (R(2)+R(1)*8);
    R(2) = R(3);
    ST64((R(3)+0x80ull), R(0));
    R(1) = (R(8)+R(1)*4);
    ST64((R(3)+0x88ull), R(1));
    R(8) = R(14);
    R(0) = (uint32_t)(LD32((R(14)+0x90ull)));
    R(1) = (R(4)+0x20ull);
    ST32((R(3)+0x94ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x90ull), (uint64_t)(uint32_t)R(0));
    ST16((R(3)+0x98ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x1854a88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186b720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = R(14);
    R(2) = R(3);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1854a9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186b050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x48ull)));
    R(2) = LD64((R(14)+0x50ull));
    R(10) = LD64((R(3)+0x50ull));
    R(8) = LD64((R(14)+0x58ull));
    R(11) = LD64((R(3)+0x58ull));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1854aec; }
    goto L_1854ab7;
L_1854ab7:
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(11), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_1854ac0;
L_1854ac0:
    R(0) = LD64((R(2)));
    R(8) = (R(8)+0x4ull);
    ST64((R(2)+R(10)), R(0));
    R(2) = (R(2)+0x8ull);
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    ST32((R(8)+R(11)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0xfffffffffffffff8ull));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(3)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x99ull), r_);
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1854aeaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1854ac0; }
    goto L_1854aec;
L_1854aec:
    { uint64_t a_ = LD32((R(3)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1854af9; }
    goto L_1854af2;
L_1854af2:
    ST8((R(3)+0x98ull), 0x0ull);
    goto L_1854af9;
L_1854af9:
    R(0) = (uint32_t)(LD32((R(14)+0x30ull)));
    R(2) = LD64((R(14)+0x38ull));
    R(10) = LD64((R(3)+0x38ull));
    R(8) = LD64((R(14)+0x40ull));
    R(11) = LD64((R(3)+0x40ull));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1854b4c; }
    goto L_1854b14;
L_1854b14:
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(11), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    goto L_1854b20;
L_1854b20:
    R(0) = LD64((R(2)));
    R(8) = (R(8)+0x4ull);
    ST64((R(2)+R(10)), R(0));
    R(2) = (R(2)+0x8ull);
    R(0) = (uint32_t)(LD32((R(8)+0xfffffffffffffffcull)));
    ST32((R(8)+R(11)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0xfffffffffffffff8ull));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    { uint64_t a_ = LD8((R(3)+0x99ull)), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ | b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x99ull), r_);
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1854b4aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1854b20; }
    goto L_1854b4c;
L_1854b4c:
    { uint64_t a_ = LD32((R(3)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1854b59; }
    goto L_1854b52;
L_1854b52:
    { uint64_t a_ = LD8((R(3)+0x98ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    ST8((R(3)+0x98ull), r_);
    }
    goto L_1854b59;
L_1854b59:
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = R(14);
    R(2) = R(3);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1854b6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186ae30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffffa0ull);
    R(8) = R(14);
    R(2) = R(3);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1854b81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186bc90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS8((R(5)+0x148ull)));
    x8_ = XLD(0x2103180ull, 16);
    x7_ = XLDS((R(5)+0x120ull), 16);
    goto L_1854b9d;
L_1854b9a:
    R(3) = R(15);
    goto L_1854b9d;
L_1854b9d:
    { uint64_t a_ = LD32((R(3)+0x90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18554db; }
    goto L_1854baa;
L_1854baa:
    R(9) = LDS64((R(5)+0xffffffffffffff90ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    R(0) = (R(2)+R(6)*4);
    R(7) = (uint32_t)(LD32((R(0)+R(9))));
    R(0) = (uint32_t)((R(13)+0x1ull));
    R(0) = (R(2)+R(0)*4);
    R(12) = (uint32_t)(LD32((R(0)+R(9))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD8((R(3)+0x98ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1855189; }
    goto L_1854bdc;
L_1854bdc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1854cf0; }
    goto L_1854be5;
L_1854be5:
    STS32((R(5)+0x1b4ull), (uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x90ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(1) = R(3);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x58ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0x150ull), x8_, 16);
    XSTS((R(5)+0x160ull), x8_, 16);
    XSTS((R(5)+0x170ull), x8_, 16);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(5)+0x150ull);
    STS64((R(5)+0xa0ull), R(0));
    x_PAND(&x0_, x12_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    R(0) = (R(5)+0x160ull);
    STS64((R(5)+0xa8ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(5)+0xb0ull), R(0));
    R(0) = (R(5)+0x180ull);
    STS64((R(5)+0xb8ull), R(0));
    R(0) = (R(5)+0x190ull);
    x_CVTDQ2PS(&x2_, x0_);
    STS64((R(5)+0xc0ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(5)+0xc8ull), R(0));
    R(0) = (R(5)+0x1b0ull);
    STS64((R(5)+0xd0ull), R(0));
    R(0) = (R(5)+0x1b4ull);
    STS32((R(5)+0x1b0ull), (uint64_t)(uint32_t)R(13));
    XSTS((R(5)+0x90ull), x8_, 16);
    x_MULPS(&x2_, x11_);
    STS64((R(5)+0xd8ull), R(0));
    x_ADDPS(&x2_, x10_);
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 170);
    XSTS((R(5)+0x1a0ull), x2_, 16);
    XSTS((R(5)+0x180ull), x0_, 16);
    XSTS((R(5)+0x190ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1854cdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x9_, XLDS((R(5)+0x90ull), 16));
    x8_ = XLD(0x2103180ull, 16);
    goto L_18554bc;
L_1854cf0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(7)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1854f40; }
    goto L_1854cfd;
L_1854cfd:
    R(14) = LDS64((R(4)+0x58ull));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_1854d10;
L_1854d10:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0x150ull), x8_, 16);
    XSTS((R(5)+0x160ull), x8_, 16);
    XSTS((R(5)+0x170ull), x8_, 16);
    STS32((R(5)+0x1b0ull), (uint64_t)(uint32_t)R(13));
    x0_ = XLD((R(0)), 16);
    x_PAND(&x0_, x12_);
    STS32((R(5)+0x1b4ull), (uint64_t)(uint32_t)R(7));
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+0x10ull), 16);
    x_PAND(&x0_, x12_);
    x_MULPS(&x7_, x11_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(0)+0x20ull), 16);
    x_ADDPS(&x7_, x10_);
    x_PAND(&x0_, x12_);
    x_MULPS(&x6_, x11_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    x_CVTDQ2PS(&x5_, x0_);
    x0_ = XLD((R(0)+0x30ull), 16);
    x_ADDPS(&x6_, x10_);
    XSTS((R(4)+0x50ull), x7_, 4);
    R(0) = (R(5)+0x150ull);
    x3_ = XLDS((R(4)+0x50ull), 4);
    x_PAND(&x0_, x12_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    x_CVTDQ2PS(&x4_, x0_);
    XSTS((R(4)+0x48ull), x6_, 4);
    x2_ = XLDS((R(4)+0x48ull), 4);
    x_MULPS(&x4_, x11_);
    x_MULPS(&x5_, x11_);
    XSTS((R(5)+0x90ull), x8_, 16);
    x_ADDPS(&x4_, x10_);
    x_ADDPS(&x5_, x10_);
    XSTS((R(4)+0x28ull), x4_, 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    XSTS((R(4)+0x48ull), x1_, 4);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 85);
    XSTS((R(4)+0x30ull), x5_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x3_, x2_);
    x_SHUFPS(&x0_, x4_, 85);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x6_;
    x2_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(5)+0x180ull), x3_, 16);
    XSTS((R(4)+0x30ull), x1_, 4);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKLPS(&x3_, x1_);
    XSTS((R(5)+0x190ull), x3_, 16);
    x_SHUFPS(&x4_, x4_, 170);
    x_SHUFPS(&x5_, x5_, 170);
    x_SHUFPS(&x6_, x6_, 170);
    x_SHUFPS(&x7_, x7_, 170);
    XSTS((R(4)+0x50ull), x4_, 4);
    x1_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x30ull), x7_, 4);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(5)+0x1a0ull), x3_, 16);
    STS64((R(5)+0xa0ull), R(0));
    R(2) = (R(5)+0x90ull);
    R(0) = (R(5)+0x160ull);
    R(1) = R(3);
    STS64((R(5)+0xa8ull), R(0));
    R(0) = (R(5)+0x170ull);
    STS64((R(5)+0xb0ull), R(0));
    R(0) = (R(5)+0x180ull);
    STS64((R(5)+0xb8ull), R(0));
    R(0) = (R(5)+0x190ull);
    STS64((R(5)+0xc0ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(5)+0xc8ull), R(0));
    R(0) = (R(5)+0x1b0ull);
    STS64((R(5)+0xd0ull), R(0));
    R(0) = (R(5)+0x1b4ull);
    STS64((R(5)+0xd8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1854f15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x9_, XLDS((R(5)+0x90ull), 16));
    x8_ = XLD(0x2103180ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x40ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(7)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1854f31ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1854d10; }
    goto L_1854f37;
L_1854f37:
    R(14) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(6) = LDS64((R(4)+0x70ull));
    goto L_1854f40;
L_1854f40:
    x_MULPS(&x9_, XLD(0x2103010ull, 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18554b3; }
    goto L_1854f51;
L_1854f51:
    R(15) = LDS64((R(4)+0x58ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(15), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_1854f62;
L_1854f62:
    x0_ = XLD((R(15)+0xffffffffffffffe0ull), 16);
    R(0) = (R(5)+0x150ull);
    x_PAND(&x0_, x12_);
    STS64((R(5)+0xa0ull), R(0));
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    R(0) = (R(5)+0x160ull);
    x_CVTDQ2PS(&x7_, x0_);
    STS32((R(5)+0x1b0ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0x1b4ull), (uint64_t)(uint32_t)R(7));
    x0_ = XLD((R(15)+0xfffffffffffffff0ull), 16);
    x_PAND(&x0_, x12_);
    x_MULPS(&x7_, x11_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    x_CVTDQ2PS(&x6_, x0_);
    x0_ = XLD((R(15)), 16);
    x_ADDPS(&x7_, x10_);
    x_PAND(&x0_, x12_);
    x_MULPS(&x6_, x11_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    x_CVTDQ2PS(&x5_, x0_);
    x0_ = XLD((R(15)+0x10ull), 16);
    x_ADDPS(&x6_, x10_);
    x_PAND(&x0_, x12_);
    XSTS((R(4)+0x30ull), x7_, 4);
    x3_ = XLDS((R(4)+0x30ull), 4);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    x_CVTDQ2PS(&x4_, x0_);
    XSTS((R(4)+0x28ull), x6_, 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    x_MULPS(&x4_, x11_);
    x_MULPS(&x5_, x11_);
    XSTS((R(5)+0x150ull), x8_, 16);
    x_ADDPS(&x4_, x10_);
    XSTS((R(5)+0x160ull), x8_, 16);
    XSTS((R(5)+0x170ull), x8_, 16);
    x_ADDPS(&x5_, x10_);
    XSTS((R(5)+0x90ull), x8_, 16);
    XSTS((R(4)+0x50ull), x4_, 4);
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    XSTS((R(4)+0x48ull), x5_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(4)+0x48ull), x1_, 4);
    x1_ = x7_;
    x_SHUFPS(&x0_, x4_, 85);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = x6_;
    x2_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(5)+0x180ull), x3_, 16);
    x_SHUFPS(&x1_, x7_, 85);
    XSTS((R(4)+0x30ull), x1_, 4);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKLPS(&x3_, x1_);
    XSTS((R(5)+0x190ull), x3_, 16);
    x_SHUFPS(&x4_, x4_, 170);
    x_SHUFPS(&x5_, x5_, 170);
    x_SHUFPS(&x6_, x6_, 170);
    x_SHUFPS(&x7_, x7_, 170);
    XSTS((R(4)+0x50ull), x4_, 4);
    x1_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0x48ull), x5_, 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x30ull), x7_, 4);
    x3_ = XLDS((R(4)+0x30ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    XSTS((R(5)+0x1a0ull), x3_, 16);
    STS64((R(5)+0xa8ull), R(0));
    R(2) = (R(5)+0x90ull);
    R(0) = (R(5)+0x170ull);
    R(1) = R(3);
    STS64((R(5)+0xb0ull), R(0));
    R(0) = (R(5)+0x180ull);
    STS64((R(5)+0xb8ull), R(0));
    R(0) = (R(5)+0x190ull);
    STS64((R(5)+0xc0ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(5)+0xc8ull), R(0));
    R(0) = (R(5)+0x1b0ull);
    STS64((R(5)+0xd0ull), R(0));
    R(0) = (R(5)+0x1b4ull);
    STS64((R(5)+0xd8ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1855165ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x9_, XLDS((R(5)+0x90ull), 16));
    x8_ = XLD(0x2103180ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x185517eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1854f62; }
    goto L_1855184;
L_1855184:
    goto L_18554b3;
L_1855189:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855510; }
    goto L_1855192;
L_1855192:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(5)+0x150ull), x8_, 16);
    R(0) = (R(5)+0x150ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = R(15), b_ = LDS64((R(4)+0x58ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(2) = (R(5)+0x90ull);
    STS64((R(5)+0xa0ull), R(0));
    R(1) = R(3);
    R(0) = (R(5)+0x160ull);
    XSTS((R(5)+0x160ull), x8_, 16);
    STS64((R(5)+0xa8ull), R(0));
    R(0) = (R(5)+0x170ull);
    x0_ = XLD((R(15)), 16);
    STS64((R(5)+0xb0ull), R(0));
    x_PAND(&x0_, x12_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(24)); x0_ = t_; }
    R(0) = (R(5)+0x180ull);
    STS64((R(5)+0xb8ull), R(0));
    R(0) = (R(5)+0x190ull);
    x_CVTDQ2PS(&x2_, x0_);
    STS64((R(5)+0xc0ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(5)+0xc8ull), R(0));
    R(0) = (R(5)+0x1b0ull);
    STS64((R(5)+0xd0ull), R(0));
    R(0) = (R(5)+0x1b4ull);
    STS32((R(5)+0x1b0ull), (uint64_t)(uint32_t)R(13));
    XSTS((R(5)+0x170ull), x8_, 16);
    x_MULPS(&x2_, x11_);
    STS32((R(5)+0x1b4ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(5)+0x90ull), x8_, 16);
    STS64((R(5)+0xd8ull), R(0));
    x_ADDPS(&x2_, x10_);
    x0_ = x2_;
    x1_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 170);
    XSTS((R(5)+0x1a0ull), x2_, 16);
    XSTS((R(5)+0x180ull), x0_, 16);
    XSTS((R(5)+0x190ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x185528bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_PSHUFD(&x0_, x0_, 0);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, XLDS((R(5)+0x90ull), 16));
    x_ADDPS(&x9_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18554ab; }
    goto L_18552ad;
L_18552ad:
    goto L_18552b0;
L_18552b0:
    x6_ = XLDS((R(5)+0x120ull), 16);
    R(0) = (R(5)+0x1c0ull);
    x2_ = XLD((R(15)), 16);
    R(2) = (R(5)+0x90ull);
    x7_ = XLDS((R(5)+0x130ull), 16);
    x0_ = x2_;
    x_PAND(&x0_, XLD(0x2101f00ull, 16));
    x_SUBPS(&x7_, x6_);
    x_CVTDQ2PS(&x3_, x0_);
    STS64((R(5)+0xa0ull), R(0));
    R(0) = (R(5)+0x1d0ull);
    STS64((R(5)+0xa8ull), R(0));
    R(0) = (R(5)+0x1e0ull);
    STS64((R(5)+0xb0ull), R(0));
    R(0) = (R(5)+0x1f0ull);
    STS64((R(5)+0xb8ull), R(0));
    R(0) = (R(5)+0x200ull);
    x_MULPS(&x7_, XLD(0x2103110ull, 16));
    x0_ = x2_;
    STS64((R(5)+0xc0ull), R(0));
    R(0) = (R(5)+0x210ull);
    x_PAND(&x0_, XLD(0x2101f70ull, 16));
    x1_ = x2_;
    x_PAND(&x1_, XLD(0x2101d90ull, 16));
    x_PAND(&x2_, x12_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(24)); x2_ = t_; }
    R(1) = R(3);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x5_, x0_);
    STS64((R(5)+0xc8ull), R(0));
    R(0) = (R(5)+0x220ull);
    STS64((R(5)+0xd0ull), R(0));
    R(0) = (R(5)+0x224ull);
    STS32((R(5)+0x220ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0x224ull), (uint64_t)(uint32_t)R(7));
    x_CVTDQ2PS(&x2_, x2_);
    STS64((R(5)+0xd8ull), R(0));
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_CVTDQ2PS(&x4_, x1_);
    x_MULPS(&x2_, x11_);
    x_ADDPS(&x2_, x10_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x2_, x2_, 170);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    XSTS((R(5)+0x200ull), x1_, 16);
    x1_ = x7_;
    x_SHUFPS(&x1_, x7_, 0);
    XSTS((R(5)+0x210ull), x2_, 16);
    x2_ = x7_;
    x_SHUFPS(&x2_, x7_, 85);
    x_MULPS(&x1_, x3_);
    x_SHUFPS(&x7_, x7_, 170);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x7_, x5_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x6_, x6_, 170);
    x0_ = XLD(0x2103180ull, 16);
    x_ADDPS(&x7_, x6_);
    XSTS((R(5)+0x1c0ull), x1_, 16);
    XSTS((R(5)+0x90ull), x0_, 16);
    XSTS((R(5)+0x1d0ull), x2_, 16);
    XSTS((R(5)+0x1e0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x1855425ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1870090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1855434ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186fc10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1855443ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1855452ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1855461ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1870650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x9_, XLDS((R(5)+0x90ull), 16));
    x10_ = XLD(0x2101f30ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x11_ = XLD(0x2101d10ull, 16);
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x12_ = XLD(0x2101f10ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x185548bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18552b0; }
    goto L_1855491;
L_1855491:
    x15_ = XLD(0x2101da0ull, 16);
    x13_ = XLD(0x2101f50ull, 16);
    x14_ = XLD(0x2101f20ull, 16);
    goto L_18554ab;
L_18554ab:
    x8_ = XLD(0x2103180ull, 16);
    goto L_18554b3;
L_18554b3:
    R(7) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18554c1; }
    goto L_18554bc;
L_18554bc:
    R(7) = (uint32_t)(0x1ull);
    goto L_18554c1;
L_18554c1:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x0_ = t_; }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LDS64((R(5)+0xfffffffffffffff0ull));
    x_PSHUFD(&x0_, x0_, 0);
    x_CVTDQ2PS(&x0_, x0_);
    x_RCPPS(&x1_, x0_);
    x_MULPS(&x9_, x1_);
    goto L_18554db;
L_18554db:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)LDS64((R(4)+0x60ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    x0_ = XLDS((R(5)+0xffffffffffffffe8ull), 8);
    XSTS((R(5)+0x70ull), x0_, 8);
    R(0) = LDS64((R(5)+0x70ull));
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0xffffffffffffff80ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855718; }
    goto L_18554fd;
L_18554fd:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18557c6; }
    goto L_1855507;
L_1855507:
    XST((R(6)), x9_, 16);
    goto L_18557be;
L_1855510:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1855513ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18554b3; }
    goto L_1855515;
L_1855515:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { uint64_t a_ = R(15), b_ = LDS64((R(4)+0x58ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    goto L_1855521;
L_1855521:
    x2_ = XLD((R(15)), 16);
    R(0) = (R(5)+0x1c0ull);
    x6_ = XLDS((R(5)+0x130ull), 16);
    R(2) = (R(5)+0x90ull);
    x0_ = x2_;
    STS64((R(5)+0xa0ull), R(0));
    x_PAND(&x0_, XLD(0x2101f00ull, 16));
    x_SUBPS(&x6_, x7_);
    x1_ = x2_;
    STS32((R(5)+0x220ull), (uint64_t)(uint32_t)R(13));
    x_PAND(&x1_, XLD(0x2101d90ull, 16));
    R(0) = (R(5)+0x1d0ull);
    x_CVTDQ2PS(&x3_, x0_);
    STS64((R(5)+0xa8ull), R(0));
    R(0) = (R(5)+0x1e0ull);
    STS64((R(5)+0xb0ull), R(0));
    R(0) = (R(5)+0x1f0ull);
    STS64((R(5)+0xb8ull), R(0));
    R(0) = (R(5)+0x200ull);
    STS64((R(5)+0xc0ull), R(0));
    R(0) = (R(5)+0x210ull);
    x0_ = x2_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PAND(&x0_, XLD(0x2101f70ull, 16));
    x_PAND(&x2_, x12_);
    x_MULPS(&x6_, XLD(0x2103110ull, 16));
    R(1) = R(3);
    STS64((R(5)+0xc8ull), R(0));
    R(0) = (R(5)+0x220ull);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(24)); x2_ = t_; }
    x_CVTDQ2PS(&x2_, x2_);
    STS64((R(5)+0xd0ull), R(0));
    R(0) = (R(5)+0x224ull);
    STS32((R(5)+0x224ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xd8ull), R(0));
    x_CVTDQ2PS(&x4_, x1_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(16)); x0_ = t_; }
    x_CVTDQ2PS(&x5_, x0_);
    x_MULPS(&x2_, x11_);
    XSTS((R(5)+0x90ull), x8_, 16);
    x_ADDPS(&x2_, x10_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x2_, x2_, 170);
    XSTS((R(5)+0x200ull), x1_, 16);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 0);
    XSTS((R(5)+0x210ull), x2_, 16);
    x2_ = x6_;
    x_SHUFPS(&x2_, x6_, 85);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x1_, x3_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x6_, x5_);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x7_, x7_, 170);
    x_ADDPS(&x6_, x7_);
    XSTS((R(5)+0x1c0ull), x1_, 16);
    XSTS((R(5)+0x1d0ull), x2_, 16);
    XSTS((R(5)+0x1e0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x1855689ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1870090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1855698ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186fc10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18556a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18556b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d320(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18556c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_186d060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x90ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18556d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1870650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x9_, XLDS((R(5)+0x90ull), 16));
    x10_ = XLD(0x2101f30ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x11_ = XLD(0x2101d10ull, 16);
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x12_ = XLD(0x2101f10ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18556feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1855491; }
    goto L_1855704;
L_1855704:
    x8_ = XLD(0x2103180ull, 16);
    x7_ = XLDS((R(5)+0x120ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1855713ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1855521;
L_1855718:
    x1_ = XLD(0x2101ea0ull, 16);
    x0_ = x9_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x4_ = x14_;
    x_MULPS(&x0_, XLD(0x2101f40ull, 16));
    x_PANDN(&x4_, x9_);
    x_PADDD(&x4_, XLD(0x2101dd0ull, 16));
    x_PAND(&x9_, x14_);
    x_PSUBD(&x4_, XLD(0x2101e40ull, 16));
    x2_ = XLD(0x2101f80ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x2_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101de0ull, 16));
    x_POR(&x4_, x1_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_PADDD(&x3_, XLD(0x2101ec0ull, 16));
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x9_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101df0ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x2101e90ull, 16));
    x_POR(&x1_, x0_);
    R(0) = x1_.q[0];
    ST64((R(6)), R(0));
    goto L_18557be;
L_18557be:
    x8_ = XLD(0x2103180ull, 16);
    goto L_18557c6;
L_18557c6:
    x2_ = XLDS((R(5)+0x20ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    x3_ = XLDS((R(5)+0x30ull), 16);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(10) = LDS64((R(5)+0xffffffffffffff98ull));
    STS64((R(5)+0xfffffffffffffff0ull), R(7));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18557ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18548f1; }
    goto L_18557e3;
L_18557e3:
    x6_ = XLDS((R(5)+0xffffffffffffffd8ull), 16);
    R(6) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(13) = LDS64((R(5)+0xffffffffffffff80ull));
    R(7) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(1) = LDS64((R(5)+0xffffffffffffff88ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x4cull)));
    goto L_18557fb;
L_18557fb:
    R(2) = LDS64((R(4)+0x68ull));
    goto L_1855800;
L_1855800:
    x2_ = XLDS((R(5)+0x40ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x4_ = XLDS((R(5)+0x50ull), 16);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(14) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = LDS64((R(5)+0xffffffffffffff98ull));
    STS64((R(4)+0x68ull), R(2));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffff88ull), R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1855828ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18544b1; }
    goto L_185582e;
L_185582e:
    x15_ = XLDS((R(4)+0x390ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x14_ = XLDS((R(4)+0x3a0ull), 16);
    x13_ = XLDS((R(4)+0x3b0ull), 16);
    x12_ = XLDS((R(4)+0x3c0ull), 16);
    x11_ = XLDS((R(4)+0x3d0ull), 16);
    x10_ = XLDS((R(4)+0x3e0ull), 16);
    x9_ = XLDS((R(4)+0x3f0ull), 16);
    x8_ = XLDS((R(4)+0x400ull), 16);
    x7_ = XLDS((R(4)+0x410ull), 16);
    x6_ = XLDS((R(4)+0x420ull), 16);
    R(1) = LDS64((R(5)+0x280ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1855897ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(4)+0x480ull));
    { uint64_t a_ = R(4), b_ = 0x430ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_18558b2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18558b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18557fb; }
    goto L_18558be;
L_18558be:
    x0_ = XLDS((R(5)+0xffffffffffffffe8ull), 8);
    R(6) = LDS64((R(4)+0x60ull));
    goto L_18558d0;
L_18558d0:
    R(1) = (uint32_t)((R(2)+R(7)));
    XSTS((R(5)+0x88ull), x0_, 8);
    R(0) = LDS64((R(5)+0x88ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(6), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855900; }
    goto L_18558ec;
L_18558ec:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18559b4; }
    goto L_18558f6;
L_18558f6:
    XST((R(1)+R(13)), x8_, 16);
    goto L_18559ac;
L_1855900:
    x0_ = XLD(0x2103230ull, 16);
    x4_ = x14_;
    x1_ = XLD(0x2101ea0ull, 16);
    x_PANDN(&x4_, x8_);
    x_PADDD(&x4_, XLD(0x2101dd0ull, 16));
    x_ANDPS(&x0_, x8_);
    x_PSUBD(&x4_, XLD(0x2101e40ull, 16));
    x_PAND(&x8_, x14_);
    x_MULPS(&x0_, XLD(0x2101f40ull, 16));
    x_PCMPGTD(&x1_, x4_);
    x2_ = XLD(0x2101f80ull, 16);
    x_PCMPGTD(&x2_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101de0ull, 16));
    x_POR(&x4_, x1_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_PADDD(&x3_, XLD(0x2101ec0ull, 16));
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x8_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101df0ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x2101e90ull, 16));
    x_POR(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe8ull), 8);
    R(0) = x1_.q[0];
    ST64((R(1)+R(13)), R(0));
    goto L_18559ac;
L_18559ac:
    x8_ = XLD(0x2103180ull, 16);
    goto L_18559b4;
L_18559b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18559b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18558d0; }
    goto L_18559bf;
L_18559bf:
    R(6) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(1) = LDS64((R(5)+0xffffffffffffff88ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18559c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18557fb;
L_18559cc:
    R(1) = LDS64((R(5)+0xffffffffffffff88ull));
    R(3) = (uint32_t)(LDS32((R(4)+0x4cull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18559d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1855800;
}

void F_18559e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18559e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(1);
    R(15) = LD64((R(1)+0x30ull));
    R(0) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD32((R(15)+0x1cull)));
    STS64((R(4)+0x20ull), R(0));
    R(5) = (uint32_t)(LD32((R(0)+0x28ull)));
    STS32((R(4)+0x168ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855a29; }
    goto L_1855a17;
L_1855a17:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855a21; }
    goto L_1855a1c;
L_1855a1c:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1855a2f;
L_1855a21:
    R(14) = (uint32_t)(0x8ull);
    goto L_1855a2f;
L_1855a29:
    R(14) = (uint32_t)(0x10ull);
    goto L_1855a2f;
L_1855a2f:
    R(0) = LD64((R(6)+0x98ull));
    { uint64_t a_ = R(15), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(13) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1855a46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x170ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856108; }
    goto L_1855a5b;
L_1855a5b:
    STS64((R(4)+0x120ull), R(3));
    STS64((R(4)+0x118ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x7_, 16);
    XSTS((R(4)+0xe0ull), x8_, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    XSTS((R(4)+0xd0ull), x9_, 16);
    x9_ = XLD(0x2101e00ull, 16);
    XSTS((R(4)+0xc0ull), x10_, 16);
    x10_ = XLD(0x2101e10ull, 16);
    XSTS((R(4)+0xb0ull), x11_, 16);
    x11_ = XLD(0x2101ef0ull, 16);
    XSTS((R(4)+0xa0ull), x12_, 16);
    x12_ = XLD(0x2101e20ull, 16);
    XSTS((R(4)+0x90ull), x13_, 16);
    x13_ = XLD(0x2101e30ull, 16);
    XSTS((R(4)+0x80ull), x14_, 16);
    x14_ = XLD(0x2103180ull, 16);
    STS32((R(4)+0x160ull), 0x3b808081ull);
    x6_ = XLDS((R(4)+0x160ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    XSTS((R(4)+0x70ull), x15_, 16);
    STS64((R(4)+0x178ull), R(7));
    XSTS((R(4)+0x60ull), x6_, 16);
    goto L_1855b30;
L_1855b30:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = x14_;
    { uint64_t a_ = LD32((R(6)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1855c36; }
    goto L_1855b3f;
L_1855b3f:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1855b50;
L_1855b50:
    R(0) = LD64((R(6)+0x8ull));
    R(7) = LD64((R(0)+R(3)*8));
    R(1) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x1855b60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD(0x2101e10ull, 16);
    x11_ = XLD(0x2101ef0ull, 16);
    x12_ = XLD(0x2101e20ull, 16);
    x13_ = XLD(0x2101e30ull, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    x9_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855bba; }
    goto L_1855ba4;
L_1855ba4:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855bb3; }
    goto L_1855baa;
L_1855baa:
    x5_ = XLD(0x2103180ull, 16);
    goto L_1855c19;
L_1855bb3:
    x5_ = XLD((R(0)+R(7)+0x20ull), 16);
    goto L_1855c19;
L_1855bba:
    x2_ = XLD((R(0)+R(7)+0x20ull), 8);
    x1_ = x12_;
    x_PUNPCKLWD(&x2_, x10_);
    x3_ = x13_;
    x4_ = x2_;
    x_PAND(&x4_, x11_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x5_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1855c19;
L_1855c19:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_ADDPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1855c21ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1855b50; }
    goto L_1855c27;
L_1855c27:
    R(7) = LDS64((R(4)+0x178ull));
    R(5) = (uint32_t)(LDS32((R(4)+0x168ull)));
    goto L_1855c36;
L_1855c36:
    R(0) = LD64((R(6)+0x50ull));
    x4_ = x13_;
    R(0) = (uint32_t)(LD32((R(0))));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_CVTDQ2PS(&x3_, x3_);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_CVTDQ2PS(&x2_, x2_);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_UNPCKLPS(&x3_, x1_);
    x1_ = x12_;
    x_UNPCKLPS(&x2_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD(0x2103100ull, 16);
    x_MULPS(&x3_, x6_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    XSTS((R(4)+0x160ull), x0_, 4);
    x0_ = XLDS((R(4)+0x160ull), 4);
    XSTS((R(4)+0x160ull), x0_, 4);
    x0_ = XLDS((R(4)+0x160ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x0_, XLD(0x2103100ull, 16));
    x_MULPS(&x3_, x3_);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    XST((R(6)+0x40ull), x2_, 16);
    { uint64_t a_ = LD64((R(6)+0x50ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x50ull), r_);
    }
    R(0) = LD64((R(6)+0x70ull));
    R(1) = LD64((R(0)));
    STS64((R(4)+0x160ull), R(1));
    x2_ = XLDS((R(4)+0x160ull), 8);
    x_PUNPCKLWD(&x2_, x10_);
    x5_ = x2_;
    x_PAND(&x5_, x11_);
    x_PCMPGTD(&x1_, x5_);
    x_PCMPGTD(&x4_, x5_);
    x0_ = x5_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x5_, x2_);
    x3_ = x0_;
    { XMM t_ = x5_; x_PSLLD(&t_, immx(16)); x5_ = t_; }
    x_PADDD(&x0_, x8_);
    x_PADDD(&x3_, x9_);
    x_PADDD(&x1_, x0_);
    x_SUBPS(&x3_, x9_);
    x_ANDPS(&x3_, x4_);
    x_ANDNPS(&x4_, x1_);
    x_ORPS(&x3_, x4_);
    x_ORPS(&x3_, x5_);
    XST((R(6)+0x60ull), x3_, 16);
    { uint64_t a_ = LD64((R(6)+0x70ull)), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x70ull), r_);
    }
    R(0) = LD64((R(6)+0x88ull));
    R(1) = (uint32_t)(LD8((R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    R(1) = LDS64((R(4)+0x170ull));
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6d940ull, 4));
    XST((R(6)+0x80ull), x0_, 4);
    { uint64_t a_ = LD64((R(6)+0x88ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(6)+0x88ull), r_);
    }
    x14_ = XLD(0x2103180ull, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    x15_ = XLD((R(6)+0x40ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855dae; }
    goto L_1855d9b;
L_1855d9b:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855da7; }
    goto L_1855da1;
L_1855da1:
    x6_ = x14_;
    goto L_1855e0d;
L_1855da7:
    x6_ = XLD((R(13)), 16);
    goto L_1855e0d;
L_1855dae:
    x2_ = XLD((R(13)), 8);
    x1_ = x12_;
    x_PUNPCKLWD(&x2_, x10_);
    x3_ = x13_;
    x4_ = x2_;
    x_PAND(&x4_, x11_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x6_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x6_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x6_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x6_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x6_, x3_);
    x_ORPS(&x6_, x4_);
    goto L_1855e0d;
L_1855e0d:
    R(0) = LD64((R(6)+0xa0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855ef0; }
    goto L_1855e1d;
L_1855e1d:
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(3) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1855e29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLD(0x2103180ull, 16);
    x10_ = XLD(0x2101e10ull, 16);
    x11_ = XLD(0x2101ef0ull, 16);
    x12_ = XLD(0x2101e20ull, 16);
    x13_ = XLD(0x2101e30ull, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    x9_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855e87; }
    goto L_1855e75;
L_1855e75:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855e81; }
    goto L_1855e7b;
L_1855e7b:
    x5_ = x14_;
    goto L_1855ee5;
L_1855e81:
    x5_ = XLD((R(0)+R(3)), 16);
    goto L_1855ee5;
L_1855e87:
    x2_ = XLD((R(0)+R(3)), 8);
    x1_ = x12_;
    x_PUNPCKLWD(&x2_, x10_);
    x3_ = x13_;
    x4_ = x2_;
    x_PAND(&x4_, x11_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x5_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1855ee5;
L_1855ee5:
    R(1) = LDS64((R(4)+0x170ull));
    x_ADDPS(&x6_, x5_);
    goto L_1855ef0;
L_1855ef0:
    x_ADDPS(&x6_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x6_, XLD((R(6)+0x20ull), 16));
    x_ADDPS(&x6_, x7_);
    x_MULPS(&x6_, x15_);
    x_ADDPS(&x6_, XLDS((R(4)+0x40ull), 16));
    x_SUBPS(&x6_, XLDS((R(4)+0x50ull), 16));
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855f22; }
    goto L_1855f10;
L_1855f10:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855f1c; }
    goto L_1855f16;
L_1855f16:
    x5_ = x14_;
    goto L_1855f80;
L_1855f1c:
    x5_ = XLD((R(15)), 16);
    goto L_1855f80;
L_1855f22:
    x2_ = XLD((R(15)), 8);
    x1_ = x12_;
    x_PUNPCKLWD(&x2_, x10_);
    x3_ = x13_;
    x4_ = x2_;
    x_PAND(&x4_, x11_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x5_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1855f80;
L_1855f80:
    x1_ = XLD(0x21030d0ull, 16);
    x_SUBPS(&x5_, x6_);
    x2_ = XLD(0x2103230ull, 16);
    x0_ = x1_;
    x_ANDPS(&x0_, XLD(0x2103070ull, 16));
    x_ANDPS(&x5_, x2_);
    x_MULPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x1_;
    x_ANDPS(&x1_, x6_);
    x_ANDNPS(&x5_, x0_);
    x_ORPS(&x5_, x1_);
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1855fda; }
    goto L_1855fc7;
L_1855fc7:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1856081; }
    goto L_1855fd1;
L_1855fd1:
    XST((R(15)), x5_, 16);
    goto L_1856079;
L_1855fda:
    x3_ = XLD(0x2101f20ull, 16);
    x_ANDPS(&x2_, x5_);
    x_MULPS(&x2_, XLD(0x2101f40ull, 16));
    x_PANDN(&x3_, x5_);
    x_PADDD(&x3_, XLD(0x2101dd0ull, 16));
    x_PSUBD(&x3_, XLD(0x2101e40ull, 16));
    x0_ = XLD(0x2101ea0ull, 16);
    x1_ = XLD(0x2101f80ull, 16);
    x_PCMPGTD(&x0_, x3_);
    x_PAND(&x5_, XLD(0x2101f20ull, 16));
    x_PCMPGTD(&x1_, x3_);
    x_CVTTPS2DQ(&x2_, x2_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(3)); x3_ = t_; }
    x_PADDD(&x2_, XLD(0x2101ec0ull, 16));
    x_PAND(&x3_, x0_);
    x_PANDN(&x0_, XLD(0x2101de0ull, 16));
    x_PAND(&x2_, x1_);
    x_POR(&x3_, x0_);
    x_PANDN(&x1_, x3_);
    x_POR(&x2_, x1_);
    x_POR(&x2_, x5_);
    x_PSHUFHW(&x1_, x2_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101df0ull, 16));
    x_PSHUFLW(&x0_, x2_, 13);
    x_PAND(&x0_, XLD(0x2101e90ull, 16));
    x_POR(&x1_, x0_);
    ST64((R(15)), x1_.q[0]);
    goto L_1856079;
L_1856079:
    x14_ = XLD(0x2103180ull, 16);
    goto L_1856081;
L_1856081:
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    STS64((R(4)+0x178ull), R(7));
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x185609dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1855b30; }
    goto L_18560a3;
L_18560a3:
    x15_ = XLDS((R(4)+0x70ull), 16);
    x14_ = XLDS((R(4)+0x80ull), 16);
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(7) = LDS64((R(4)+0x118ull));
    R(3) = LDS64((R(4)+0x120ull));
    goto L_1856108;
L_1856108:
    R(2) = LD64((R(6)+0x30ull));
    R(1) = LDS64((R(4)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x1856116ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181a930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x30ull));
    ST32((R(0)+0x18ull), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1856140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1856140:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(7) = R(1);
    R(14) = LD64((R(1)+0x30ull));
    R(0) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD32((R(14)+0x1cull)));
    STS64((R(4)+0x20ull), R(0));
    R(5) = (uint32_t)(LD32((R(0)+0x28ull)));
    STS32((R(4)+0x178ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856189; }
    goto L_1856177;
L_1856177:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856181; }
    goto L_185617c;
L_185617c:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_185618f;
L_1856181:
    R(15) = (uint32_t)(0x8ull);
    goto L_185618f;
L_1856189:
    R(15) = (uint32_t)(0x10ull);
    goto L_185618f;
L_185618f:
    R(0) = LD64((R(7)+0xb0ull));
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(13) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18561a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x180ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856925; }
    goto L_18561bb;
L_18561bb:
    STS64((R(4)+0x130ull), R(3));
    STS64((R(4)+0x128ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x110ull), x6_, 16);
    XSTS((R(4)+0x100ull), x7_, 16);
    XSTS((R(4)+0xf0ull), x8_, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    XSTS((R(4)+0xe0ull), x9_, 16);
    x9_ = XLD(0x2101e00ull, 16);
    XSTS((R(4)+0xd0ull), x10_, 16);
    XSTS((R(4)+0xc0ull), x11_, 16);
    x11_ = XLD(0x2101e10ull, 16);
    XSTS((R(4)+0xb0ull), x12_, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    XSTS((R(4)+0xa0ull), x13_, 16);
    x13_ = XLD(0x2101e20ull, 16);
    XSTS((R(4)+0x90ull), x14_, 16);
    x14_ = XLD(0x2101e30ull, 16);
    STS32((R(4)+0x170ull), 0x3b808081ull);
    x10_ = XLDS((R(4)+0x170ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    XSTS((R(4)+0x80ull), x15_, 16);
    x15_ = XLDS(0x1f6d940ull, 4);
    STS64((R(4)+0x188ull), R(6));
    XSTS((R(4)+0x70ull), x10_, 16);
    goto L_1856290;
L_1856290:
    x7_ = XLD(0x2103180ull, 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = x7_;
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1856399; }
    goto L_18562a5;
L_18562a5:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_18562b0;
L_18562b0:
    R(0) = LD64((R(7)+0x8ull));
    R(6) = LD64((R(0)+R(3)*8));
    R(1) = (uint32_t)(LD32((R(6)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x18562c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD(0x2103180ull, 16);
    x11_ = XLD(0x2101e10ull, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    x13_ = XLD(0x2101e20ull, 16);
    x14_ = XLD(0x2101e30ull, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    x9_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185631d; }
    goto L_185630b;
L_185630b:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856316; }
    goto L_1856311;
L_1856311:
    x5_ = x7_;
    goto L_185637c;
L_1856316:
    x5_ = XLD((R(0)+R(6)+0x20ull), 16);
    goto L_185637c;
L_185631d:
    x2_ = XLD((R(0)+R(6)+0x20ull), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x5_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_185637c;
L_185637c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_ADDPS(&x6_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1856384ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18562b0; }
    goto L_185638a;
L_185638a:
    R(6) = LDS64((R(4)+0x188ull));
    R(5) = (uint32_t)(LDS32((R(4)+0x178ull)));
    goto L_1856399;
L_1856399:
    XST((R(7)+0xa0ull), x7_, 16);
    x4_ = x14_;
    R(0) = LD64((R(7)+0x50ull));
    R(0) = (uint32_t)(LD32((R(0))));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_CVTDQ2PS(&x3_, x3_);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_CVTDQ2PS(&x2_, x2_);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_UNPCKLPS(&x2_, x0_);
    x_CVTDQ2PS(&x1_, x1_);
    x_UNPCKLPS(&x3_, x1_);
    x1_ = x13_;
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD(0x2103100ull, 16);
    x_MULPS(&x3_, x10_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    XSTS((R(4)+0x170ull), x0_, 4);
    x0_ = XLDS((R(4)+0x170ull), 4);
    XSTS((R(4)+0x170ull), x0_, 4);
    x0_ = XLDS((R(4)+0x170ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x0_, XLD(0x2103100ull, 16));
    x_MULPS(&x3_, x3_);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    XST((R(7)+0x40ull), x2_, 16);
    { uint64_t a_ = LD64((R(7)+0x50ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x50ull), r_);
    }
    R(0) = LD64((R(7)+0x70ull));
    R(1) = LD64((R(0)));
    STS64((R(4)+0x170ull), R(1));
    x2_ = XLDS((R(4)+0x170ull), 8);
    x_PUNPCKLWD(&x2_, x11_);
    x5_ = x2_;
    x_PAND(&x5_, x12_);
    x_PCMPGTD(&x1_, x5_);
    x_PCMPGTD(&x4_, x5_);
    x0_ = x5_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x5_, x2_);
    x3_ = x0_;
    { XMM t_ = x5_; x_PSLLD(&t_, immx(16)); x5_ = t_; }
    x_PADDD(&x0_, x8_);
    x_PADDD(&x3_, x9_);
    x_PADDD(&x1_, x0_);
    x_SUBPS(&x3_, x9_);
    x_ANDPS(&x3_, x4_);
    x_ANDNPS(&x4_, x1_);
    x_ORPS(&x3_, x4_);
    x_ORPS(&x3_, x5_);
    XST((R(7)+0x60ull), x3_, 16);
    { uint64_t a_ = LD64((R(7)+0x70ull)), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x70ull), r_);
    }
    R(0) = LD64((R(7)+0x88ull));
    R(1) = (uint32_t)(LD8((R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x15_);
    XST((R(7)+0x80ull), x0_, 4);
    { uint64_t a_ = LD64((R(7)+0x88ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(7)+0x88ull), r_);
    }
    R(1) = LD64((R(7)+0x90ull));
    R(0) = (uint32_t)(LD8((R(1))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (R(1)+0x1ull);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x15_);
    XSTS((R(4)+0x170ull), x0_, 4);
    x1_ = XLDS((R(4)+0x170ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(7)+0xa0ull), x1_, 16);
    R(1) = LDS64((R(4)+0x180ull));
    ST64((R(7)+0x90ull), R(0));
    x0_ = XLD((R(7)+0x40ull), 16);
    R(0) = LD64((R(7)+0x38ull));
    x5_ = XLD(0x2103180ull, 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x60ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(7)+0x80ull), 4);
    XSTS((R(4)+0x170ull), x0_, 4);
    x15_ = XLDS((R(4)+0x170ull), 4);
    x0_ = XLD((R(0)), 16);
    x_SHUFPS(&x15_, x15_, 0);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x60ull), x5_, 16);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185657b; }
    goto L_1856569;
L_1856569:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856574; }
    goto L_185656f;
L_185656f:
    x7_ = x5_;
    goto L_18565da;
L_1856574:
    x7_ = XLD((R(13)), 16);
    goto L_18565da;
L_185657b:
    x2_ = XLD((R(13)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x7_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x7_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x7_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x7_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x7_, x3_);
    x_ORPS(&x7_, x4_);
    goto L_18565da;
L_18565da:
    R(0) = LD64((R(7)+0xb8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18566c2; }
    goto L_18565ea;
L_18565ea:
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(3) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18565f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD(0x2103180ull, 16);
    x11_ = XLD(0x2101e10ull, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    x13_ = XLD(0x2101e20ull, 16);
    x14_ = XLD(0x2101e30ull, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    x9_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(6), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856654; }
    goto L_1856641;
L_1856641:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185664d; }
    goto L_1856647;
L_1856647:
    x10_ = x5_;
    goto L_18566b6;
L_185664d:
    x10_ = XLD((R(0)+R(3)), 16);
    goto L_18566b6;
L_1856654:
    x2_ = XLD((R(0)+R(3)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x10_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x10_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x10_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x10_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x10_, x3_);
    x_ORPS(&x10_, x4_);
    goto L_18566b6;
L_18566b6:
    R(1) = LDS64((R(4)+0x180ull));
    x_ADDPS(&x7_, x10_);
    goto L_18566c2;
L_18566c2:
    x2_ = XLD(0x21030f0ull, 16);
    x3_ = x2_;
    x0_ = x2_;
    x_SUBPS(&x0_, x15_);
    x_SUBPS(&x3_, XLD((R(7)+0xa0ull), 16));
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x1_ = x3_;
    x_MULPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x10_ = x2_;
    x_MULPS(&x10_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x10_, x0_);
    x0_ = x3_;
    x_MULPS(&x3_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x0_, x6_);
    x_MULPS(&x10_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x10_, x1_);
    x_ADDPS(&x10_, x3_);
    x_SUBPS(&x10_, XLDS((R(4)+0x60ull), 16));
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856733; }
    goto L_1856727;
L_1856727:
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1856791; }
    goto L_185672d;
L_185672d:
    x5_ = XLD((R(14)), 16);
    goto L_1856791;
L_1856733:
    x2_ = XLD((R(14)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x5_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1856791;
L_1856791:
    x1_ = XLD(0x21030d0ull, 16);
    x_SUBPS(&x5_, x10_);
    x2_ = XLD(0x2103230ull, 16);
    x0_ = x1_;
    x_ANDPS(&x0_, XLD(0x2103070ull, 16));
    x_ANDPS(&x5_, x2_);
    x_MULPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x1_;
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x5_, x0_);
    x_ORPS(&x5_, x1_);
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18567ed; }
    goto L_18567da;
L_18567da:
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_185688c; }
    goto L_18567e4;
L_18567e4:
    XST((R(14)), x5_, 16);
    goto L_185688c;
L_18567ed:
    x3_ = XLD(0x2101f20ull, 16);
    x_ANDPS(&x2_, x5_);
    x_MULPS(&x2_, XLD(0x2101f40ull, 16));
    x_PANDN(&x3_, x5_);
    x_PADDD(&x3_, XLD(0x2101dd0ull, 16));
    x_PSUBD(&x3_, XLD(0x2101e40ull, 16));
    x0_ = XLD(0x2101ea0ull, 16);
    x1_ = XLD(0x2101f80ull, 16);
    x_PCMPGTD(&x0_, x3_);
    x_PAND(&x5_, XLD(0x2101f20ull, 16));
    x_PCMPGTD(&x1_, x3_);
    x_CVTTPS2DQ(&x2_, x2_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(3)); x3_ = t_; }
    x_PADDD(&x2_, XLD(0x2101ec0ull, 16));
    x_PAND(&x3_, x0_);
    x_PANDN(&x0_, XLD(0x2101de0ull, 16));
    x_PAND(&x2_, x1_);
    x_POR(&x3_, x0_);
    x_PANDN(&x1_, x3_);
    x_POR(&x2_, x1_);
    x_POR(&x2_, x5_);
    x_PSHUFHW(&x1_, x2_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101df0ull, 16));
    x_PSHUFLW(&x0_, x2_, 13);
    x_PAND(&x0_, XLD(0x2101e90ull, 16));
    x_POR(&x1_, x0_);
    ST64((R(14)), x1_.q[0]);
    goto L_185688c;
L_185688c:
    { uint64_t a_ = LD64((R(7)+0x38ull)), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x38ull), r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x10_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    x15_ = XLDS(0x1f6d940ull, 4);
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x188ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18568b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1856290; }
    goto L_18568bd;
L_18568bd:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(6) = LDS64((R(4)+0x128ull));
    R(3) = LDS64((R(4)+0x130ull));
    goto L_1856925;
L_1856925:
    R(2) = LD64((R(7)+0x30ull));
    R(1) = LDS64((R(4)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x1856933ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181a930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x30ull));
    ST32((R(0)+0x18ull), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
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
    R(13) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1856960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1856960:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(1);
    R(15) = LD64((R(1)+0x30ull));
    R(0) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD32((R(15)+0x1cull)));
    STS64((R(4)+0x20ull), R(0));
    R(5) = (uint32_t)(LD32((R(0)+0x28ull)));
    STS32((R(4)+0x168ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18569a9; }
    goto L_1856997;
L_1856997:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18569a1; }
    goto L_185699c;
L_185699c:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18569af;
L_18569a1:
    R(14) = (uint32_t)(0x8ull);
    goto L_18569af;
L_18569a9:
    R(14) = (uint32_t)(0x10ull);
    goto L_18569af;
L_18569af:
    R(0) = LD64((R(6)+0x98ull));
    { uint64_t a_ = R(15), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(13) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18569c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x170ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185705c; }
    goto L_18569db;
L_18569db:
    x0_ = XLDS(0x1f6d940ull, 4);
    STS64((R(4)+0x120ull), R(3));
    STS64((R(4)+0x118ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x7_, 16);
    XSTS((R(4)+0xe0ull), x8_, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    XSTS((R(4)+0xd0ull), x9_, 16);
    x9_ = XLD(0x2101e00ull, 16);
    XSTS((R(4)+0xc0ull), x10_, 16);
    x10_ = XLD(0x2101e10ull, 16);
    XSTS((R(4)+0xb0ull), x11_, 16);
    x11_ = XLD(0x2101ef0ull, 16);
    XSTS((R(4)+0xa0ull), x12_, 16);
    x12_ = XLD(0x2101e20ull, 16);
    XSTS((R(4)+0x90ull), x13_, 16);
    x13_ = XLD(0x2101e30ull, 16);
    XSTS((R(4)+0x80ull), x14_, 16);
    x14_ = XLD(0x2103180ull, 16);
    XSTS((R(4)+0x160ull), x0_, 4);
    x6_ = XLDS((R(4)+0x160ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    XSTS((R(4)+0x70ull), x15_, 16);
    STS64((R(4)+0x178ull), R(7));
    XSTS((R(4)+0x60ull), x6_, 16);
    goto L_1856ab0;
L_1856ab0:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = x14_;
    { uint64_t a_ = LD32((R(6)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1856bb6; }
    goto L_1856abf;
L_1856abf:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1856ad0;
L_1856ad0:
    R(0) = LD64((R(6)+0x8ull));
    R(7) = LD64((R(0)+R(3)*8));
    R(1) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x1856ae0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD(0x2101e10ull, 16);
    x11_ = XLD(0x2101ef0ull, 16);
    x12_ = XLD(0x2101e20ull, 16);
    x13_ = XLD(0x2101e30ull, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    x9_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856b3a; }
    goto L_1856b24;
L_1856b24:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856b33; }
    goto L_1856b2a;
L_1856b2a:
    x5_ = XLD(0x2103180ull, 16);
    goto L_1856b99;
L_1856b33:
    x5_ = XLD((R(0)+R(7)+0x20ull), 16);
    goto L_1856b99;
L_1856b3a:
    x2_ = XLD((R(0)+R(7)+0x20ull), 8);
    x1_ = x12_;
    x_PUNPCKLWD(&x2_, x10_);
    x3_ = x13_;
    x4_ = x2_;
    x_PAND(&x4_, x11_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x5_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1856b99;
L_1856b99:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_ADDPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1856ba1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1856ad0; }
    goto L_1856ba7;
L_1856ba7:
    R(7) = LDS64((R(4)+0x178ull));
    R(5) = (uint32_t)(LDS32((R(4)+0x168ull)));
    goto L_1856bb6;
L_1856bb6:
    R(0) = LD64((R(6)+0x50ull));
    x4_ = x13_;
    R(0) = (uint32_t)(LD32((R(0))));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_CVTDQ2PS(&x3_, x3_);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_CVTDQ2PS(&x2_, x2_);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_UNPCKLPS(&x3_, x1_);
    x1_ = x12_;
    x_CVTDQ2PS(&x0_, x0_);
    x_UNPCKLPS(&x2_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD(0x2103100ull, 16);
    x_MULPS(&x3_, x6_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    XSTS((R(4)+0x160ull), x0_, 4);
    x0_ = XLDS((R(4)+0x160ull), 4);
    x_MULPS(&x3_, x3_);
    XSTS((R(4)+0x160ull), x0_, 4);
    x0_ = XLDS((R(4)+0x160ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x0_, XLD(0x2103100ull, 16));
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    XST((R(6)+0x40ull), x2_, 16);
    { uint64_t a_ = LD64((R(6)+0x50ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x50ull), r_);
    }
    R(0) = LD64((R(6)+0x70ull));
    R(1) = LD64((R(0)));
    STS64((R(4)+0x160ull), R(1));
    x2_ = XLDS((R(4)+0x160ull), 8);
    R(1) = LDS64((R(4)+0x170ull));
    x_PUNPCKLWD(&x2_, x10_);
    x5_ = x2_;
    x_PAND(&x5_, x11_);
    x_PCMPGTD(&x1_, x5_);
    x_PCMPGTD(&x4_, x5_);
    x0_ = x5_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x5_, x2_);
    x3_ = x0_;
    { XMM t_ = x5_; x_PSLLD(&t_, immx(16)); x5_ = t_; }
    x_PADDD(&x3_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x3_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x3_, x4_);
    x_ANDNPS(&x4_, x1_);
    x_ORPS(&x3_, x4_);
    x_ORPS(&x3_, x5_);
    XST((R(6)+0x60ull), x3_, 16);
    { uint64_t a_ = LD64((R(6)+0x70ull)), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x70ull), r_);
    }
    x14_ = XLD(0x2103180ull, 16);
    x15_ = XLD((R(6)+0x40ull), 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x40ull), x3_, 16);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856d02; }
    goto L_1856cef;
L_1856cef:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856cfb; }
    goto L_1856cf5;
L_1856cf5:
    x6_ = x14_;
    goto L_1856d61;
L_1856cfb:
    x6_ = XLD((R(13)), 16);
    goto L_1856d61;
L_1856d02:
    x2_ = XLD((R(13)), 8);
    x1_ = x12_;
    x_PUNPCKLWD(&x2_, x10_);
    x3_ = x13_;
    x4_ = x2_;
    x_PAND(&x4_, x11_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x6_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x6_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x6_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x6_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x6_, x3_);
    x_ORPS(&x6_, x4_);
    goto L_1856d61;
L_1856d61:
    R(0) = LD64((R(6)+0xa0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856e44; }
    goto L_1856d71;
L_1856d71:
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(3) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1856d7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLD(0x2103180ull, 16);
    x10_ = XLD(0x2101e10ull, 16);
    x11_ = XLD(0x2101ef0ull, 16);
    x12_ = XLD(0x2101e20ull, 16);
    x13_ = XLD(0x2101e30ull, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    x9_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856ddb; }
    goto L_1856dc9;
L_1856dc9:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856dd5; }
    goto L_1856dcf;
L_1856dcf:
    x5_ = x14_;
    goto L_1856e39;
L_1856dd5:
    x5_ = XLD((R(0)+R(3)), 16);
    goto L_1856e39;
L_1856ddb:
    x2_ = XLD((R(0)+R(3)), 8);
    x1_ = x12_;
    x_PUNPCKLWD(&x2_, x10_);
    x3_ = x13_;
    x4_ = x2_;
    x_PAND(&x4_, x11_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x5_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1856e39;
L_1856e39:
    R(1) = LDS64((R(4)+0x170ull));
    x_ADDPS(&x6_, x5_);
    goto L_1856e44;
L_1856e44:
    x_ADDPS(&x6_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x6_, XLD((R(6)+0x20ull), 16));
    x_ADDPS(&x6_, x7_);
    x_MULPS(&x6_, x15_);
    x_ADDPS(&x6_, XLDS((R(4)+0x40ull), 16));
    x_SUBPS(&x6_, XLDS((R(4)+0x50ull), 16));
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856e76; }
    goto L_1856e64;
L_1856e64:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856e70; }
    goto L_1856e6a;
L_1856e6a:
    x5_ = x14_;
    goto L_1856ed4;
L_1856e70:
    x5_ = XLD((R(15)), 16);
    goto L_1856ed4;
L_1856e76:
    x2_ = XLD((R(15)), 8);
    x1_ = x12_;
    x_PUNPCKLWD(&x2_, x10_);
    x3_ = x13_;
    x4_ = x2_;
    x_PAND(&x4_, x11_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x5_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1856ed4;
L_1856ed4:
    x1_ = XLD(0x21030d0ull, 16);
    x_SUBPS(&x5_, x6_);
    x2_ = XLD(0x2103230ull, 16);
    x0_ = x1_;
    x_ANDPS(&x0_, XLD(0x2103070ull, 16));
    x_ANDPS(&x5_, x2_);
    x_MULPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x1_;
    x_ANDPS(&x1_, x6_);
    x_ANDNPS(&x5_, x0_);
    x_ORPS(&x5_, x1_);
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1856f2e; }
    goto L_1856f1b;
L_1856f1b:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1856fd5; }
    goto L_1856f25;
L_1856f25:
    XST((R(15)), x5_, 16);
    goto L_1856fcd;
L_1856f2e:
    x3_ = XLD(0x2101f20ull, 16);
    x_ANDPS(&x2_, x5_);
    x_MULPS(&x2_, XLD(0x2101f40ull, 16));
    x_PANDN(&x3_, x5_);
    x_PADDD(&x3_, XLD(0x2101dd0ull, 16));
    x_PSUBD(&x3_, XLD(0x2101e40ull, 16));
    x0_ = XLD(0x2101ea0ull, 16);
    x1_ = XLD(0x2101f80ull, 16);
    x_PCMPGTD(&x0_, x3_);
    x_PAND(&x5_, XLD(0x2101f20ull, 16));
    x_PCMPGTD(&x1_, x3_);
    x_CVTTPS2DQ(&x2_, x2_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(3)); x3_ = t_; }
    x_PADDD(&x2_, XLD(0x2101ec0ull, 16));
    x_PAND(&x3_, x0_);
    x_PANDN(&x0_, XLD(0x2101de0ull, 16));
    x_PAND(&x2_, x1_);
    x_POR(&x3_, x0_);
    x_PANDN(&x1_, x3_);
    x_POR(&x2_, x1_);
    x_POR(&x2_, x5_);
    x_PSHUFHW(&x1_, x2_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101df0ull, 16));
    x_PSHUFLW(&x0_, x2_, 13);
    x_PAND(&x0_, XLD(0x2101e90ull, 16));
    x_POR(&x1_, x0_);
    ST64((R(15)), x1_.q[0]);
    goto L_1856fcd;
L_1856fcd:
    x14_ = XLD(0x2103180ull, 16);
    goto L_1856fd5;
L_1856fd5:
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    STS64((R(4)+0x178ull), R(7));
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1856ff1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1856ab0; }
    goto L_1856ff7;
L_1856ff7:
    x15_ = XLDS((R(4)+0x70ull), 16);
    x14_ = XLDS((R(4)+0x80ull), 16);
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(7) = LDS64((R(4)+0x118ull));
    R(3) = LDS64((R(4)+0x120ull));
    goto L_185705c;
L_185705c:
    R(2) = LD64((R(6)+0x30ull));
    R(1) = LDS64((R(4)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x185706aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181a930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x30ull));
    ST32((R(0)+0x18ull), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1857090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1857090:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(6) = R(1);
    R(14) = LD64((R(1)+0x30ull));
    R(0) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD32((R(14)+0x1cull)));
    STS64((R(4)+0x20ull), R(0));
    R(5) = (uint32_t)(LD32((R(0)+0x28ull)));
    STS32((R(4)+0x178ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18570d9; }
    goto L_18570c7;
L_18570c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18570d1; }
    goto L_18570cc;
L_18570cc:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18570df;
L_18570d1:
    R(15) = (uint32_t)(0x8ull);
    goto L_18570df;
L_18570d9:
    R(15) = (uint32_t)(0x10ull);
    goto L_18570df;
L_18570df:
    R(0) = LD64((R(6)+0xb0ull));
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(13) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18570f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x180ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857836; }
    goto L_185710b;
L_185710b:
    STS64((R(4)+0x130ull), R(3));
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x128ull), R(7));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x110ull), x6_, 16);
    XSTS((R(4)+0x100ull), x7_, 16);
    XSTS((R(4)+0xf0ull), x8_, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    XSTS((R(4)+0xe0ull), x9_, 16);
    x9_ = XLD(0x2101e00ull, 16);
    XSTS((R(4)+0xd0ull), x10_, 16);
    XSTS((R(4)+0xc0ull), x11_, 16);
    x11_ = XLD(0x2101e10ull, 16);
    XSTS((R(4)+0xb0ull), x12_, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    XSTS((R(4)+0xa0ull), x13_, 16);
    x13_ = XLD(0x2101e20ull, 16);
    STS32((R(4)+0x170ull), 0x3b808081ull);
    x10_ = XLDS((R(4)+0x170ull), 4);
    XSTS((R(4)+0x170ull), x0_, 4);
    x0_ = XLDS((R(4)+0x170ull), 4);
    XSTS((R(4)+0x90ull), x14_, 16);
    x14_ = XLD(0x2101e30ull, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x80ull), x15_, 16);
    STS64((R(4)+0x188ull), R(7));
    XSTS((R(4)+0x70ull), x10_, 16);
    goto L_18571f1;
L_18571f1:
    x7_ = XLD(0x2103180ull, 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = x7_;
    { uint64_t a_ = LD32((R(6)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18572f9; }
    goto L_1857206;
L_1857206:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_1857210;
L_1857210:
    R(0) = LD64((R(6)+0x8ull));
    R(7) = LD64((R(0)+R(3)*8));
    R(1) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x1857220ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD(0x2103180ull, 16);
    x11_ = XLD(0x2101e10ull, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    x13_ = XLD(0x2101e20ull, 16);
    x14_ = XLD(0x2101e30ull, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    x9_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185727d; }
    goto L_185726b;
L_185726b:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857276; }
    goto L_1857271;
L_1857271:
    x5_ = x7_;
    goto L_18572dc;
L_1857276:
    x5_ = XLD((R(0)+R(7)+0x20ull), 16);
    goto L_18572dc;
L_185727d:
    x2_ = XLD((R(0)+R(7)+0x20ull), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x5_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_18572dc;
L_18572dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_ADDPS(&x6_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(6)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18572e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1857210; }
    goto L_18572ea;
L_18572ea:
    R(7) = LDS64((R(4)+0x188ull));
    R(5) = (uint32_t)(LDS32((R(4)+0x178ull)));
    goto L_18572f9;
L_18572f9:
    XST((R(6)+0xa0ull), x7_, 16);
    x4_ = x14_;
    R(0) = LD64((R(6)+0x50ull));
    R(0) = (uint32_t)(LD32((R(0))));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_CVTDQ2PS(&x3_, x3_);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_CVTDQ2PS(&x2_, x2_);
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_UNPCKLPS(&x2_, x0_);
    x_CVTDQ2PS(&x1_, x1_);
    x_UNPCKLPS(&x3_, x1_);
    x1_ = x13_;
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD(0x2103100ull, 16);
    x_MULPS(&x3_, x10_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    XSTS((R(4)+0x170ull), x0_, 4);
    x0_ = XLDS((R(4)+0x170ull), 4);
    XSTS((R(4)+0x170ull), x0_, 4);
    x0_ = XLDS((R(4)+0x170ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x0_, XLD(0x2103100ull, 16));
    x_MULPS(&x3_, x3_);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    XST((R(6)+0x40ull), x2_, 16);
    { uint64_t a_ = LD64((R(6)+0x50ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x50ull), r_);
    }
    R(0) = LD64((R(6)+0x70ull));
    R(1) = LD64((R(0)));
    STS64((R(4)+0x170ull), R(1));
    x2_ = XLDS((R(4)+0x170ull), 8);
    x_PUNPCKLWD(&x2_, x11_);
    x5_ = x2_;
    x_PAND(&x5_, x12_);
    x_PCMPGTD(&x1_, x5_);
    x_PCMPGTD(&x4_, x5_);
    x0_ = x5_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x5_, x2_);
    x3_ = x0_;
    { XMM t_ = x5_; x_PSLLD(&t_, immx(16)); x5_ = t_; }
    x_PADDD(&x0_, x8_);
    x_PADDD(&x3_, x9_);
    x_PADDD(&x1_, x0_);
    x_SUBPS(&x3_, x9_);
    x_ANDPS(&x3_, x4_);
    x_ANDNPS(&x4_, x1_);
    x_ORPS(&x3_, x4_);
    x_ORPS(&x3_, x5_);
    XST((R(6)+0x60ull), x3_, 16);
    { uint64_t a_ = LD64((R(6)+0x70ull)), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x70ull), r_);
    }
    R(1) = LD64((R(6)+0x90ull));
    R(0) = (uint32_t)(LD8((R(1))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (R(1)+0x1ull);
    ST64((R(6)+0x90ull), R(0));
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6d940ull, 4));
    XSTS((R(4)+0x170ull), x0_, 4);
    x1_ = XLDS((R(4)+0x170ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(6)+0xa0ull), x1_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    x5_ = XLD(0x2103180ull, 16);
    x15_ = XLD((R(6)+0x40ull), 16);
    R(0) = LD64((R(6)+0x38ull));
    XSTS((R(4)+0x50ull), x0_, 16);
    XSTS((R(4)+0x60ull), x5_, 16);
    R(1) = LDS64((R(4)+0x180ull));
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857495; }
    goto L_1857483;
L_1857483:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185748e; }
    goto L_1857489;
L_1857489:
    x7_ = x5_;
    goto L_18574f4;
L_185748e:
    x7_ = XLD((R(13)), 16);
    goto L_18574f4;
L_1857495:
    x2_ = XLD((R(13)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x7_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x7_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x7_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x7_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x7_, x3_);
    x_ORPS(&x7_, x4_);
    goto L_18574f4;
L_18574f4:
    R(0) = LD64((R(6)+0xb8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18575dc; }
    goto L_1857504;
L_1857504:
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(3) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1857510ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD(0x2103180ull, 16);
    x11_ = XLD(0x2101e10ull, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    x13_ = XLD(0x2101e20ull, 16);
    x14_ = XLD(0x2101e30ull, 16);
    x8_ = XLD(0x2101ed0ull, 16);
    x9_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185756e; }
    goto L_185755b;
L_185755b:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857567; }
    goto L_1857561;
L_1857561:
    x10_ = x5_;
    goto L_18575d0;
L_1857567:
    x10_ = XLD((R(0)+R(3)), 16);
    goto L_18575d0;
L_185756e:
    x2_ = XLD((R(0)+R(3)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x10_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x10_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x10_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x10_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x10_, x3_);
    x_ORPS(&x10_, x4_);
    goto L_18575d0;
L_18575d0:
    R(1) = LDS64((R(4)+0x180ull));
    x_ADDPS(&x7_, x10_);
    goto L_18575dc;
L_18575dc:
    x2_ = XLD(0x21030f0ull, 16);
    x3_ = x2_;
    x0_ = x2_;
    x_SUBPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x_SUBPS(&x3_, XLD((R(6)+0xa0ull), 16));
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x1_ = x3_;
    x_MULPS(&x1_, x15_);
    x10_ = x2_;
    x_MULPS(&x10_, XLDS((R(4)+0x40ull), 16));
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x10_, x0_);
    x0_ = x3_;
    x_MULPS(&x3_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x0_, x6_);
    x_MULPS(&x10_, XLD((R(6)+0x20ull), 16));
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x10_, x1_);
    x_ADDPS(&x10_, x3_);
    x_SUBPS(&x10_, XLDS((R(4)+0x60ull), 16));
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185764d; }
    goto L_1857641;
L_1857641:
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18576ab; }
    goto L_1857647;
L_1857647:
    x5_ = XLD((R(14)), 16);
    goto L_18576ab;
L_185764d:
    x2_ = XLD((R(14)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x5_, x9_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_18576ab;
L_18576ab:
    x1_ = XLD(0x21030d0ull, 16);
    x_SUBPS(&x5_, x10_);
    x2_ = XLD(0x2103230ull, 16);
    x0_ = x1_;
    x_ANDPS(&x0_, XLD(0x2103070ull, 16));
    x_ANDPS(&x5_, x2_);
    x_MULPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x1_;
    x_ANDPS(&x1_, x10_);
    x_ANDNPS(&x5_, x0_);
    x_ORPS(&x5_, x1_);
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857707; }
    goto L_18576f4;
L_18576f4:
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18577a6; }
    goto L_18576fe;
L_18576fe:
    XST((R(14)), x5_, 16);
    goto L_18577a6;
L_1857707:
    x3_ = XLD(0x2101f20ull, 16);
    x_ANDPS(&x2_, x5_);
    x_MULPS(&x2_, XLD(0x2101f40ull, 16));
    x_PANDN(&x3_, x5_);
    x_PADDD(&x3_, XLD(0x2101dd0ull, 16));
    x_PSUBD(&x3_, XLD(0x2101e40ull, 16));
    x0_ = XLD(0x2101ea0ull, 16);
    x1_ = XLD(0x2101f80ull, 16);
    x_PCMPGTD(&x0_, x3_);
    x_PAND(&x5_, XLD(0x2101f20ull, 16));
    x_PCMPGTD(&x1_, x3_);
    x_CVTTPS2DQ(&x2_, x2_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(3)); x3_ = t_; }
    x_PADDD(&x2_, XLD(0x2101ec0ull, 16));
    x_PAND(&x3_, x0_);
    x_PANDN(&x0_, XLD(0x2101de0ull, 16));
    x_PAND(&x2_, x1_);
    x_POR(&x3_, x0_);
    x_PANDN(&x1_, x3_);
    x_POR(&x2_, x1_);
    x_POR(&x2_, x5_);
    x_PSHUFHW(&x1_, x2_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101df0ull, 16));
    x_PSHUFLW(&x0_, x2_, 13);
    x_PAND(&x0_, XLD(0x2101e90ull, 16));
    x_POR(&x1_, x0_);
    ST64((R(14)), x1_.q[0]);
    goto L_18577a6;
L_18577a6:
    { uint64_t a_ = LD64((R(6)+0x38ull)), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(6)+0x38ull), r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x10_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x188ull), R(7));
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18577c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18571f1; }
    goto L_18577ce;
L_18577ce:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(7) = LDS64((R(4)+0x128ull));
    R(3) = LDS64((R(4)+0x130ull));
    goto L_1857836;
L_1857836:
    R(2) = LD64((R(6)+0x30ull));
    R(1) = LDS64((R(4)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x1857844ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181a930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(6)+0x30ull));
    ST32((R(0)+0x18ull), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1857870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1857870:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(7) = R(1);
    R(2) = LD64((R(1)+0x30ull));
    R(0) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD32((R(2)+0x1cull)));
    STS64((R(4)+0x20ull), R(0));
    R(5) = (uint32_t)(LD32((R(0)+0x28ull)));
    STS32((R(4)+0x168ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18578b8; }
    goto L_18578a6;
L_18578a6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18578b0; }
    goto L_18578ab;
L_18578ab:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18578be;
L_18578b0:
    R(14) = (uint32_t)(0x8ull);
    goto L_18578be;
L_18578b8:
    R(14) = (uint32_t)(0x10ull);
    goto L_18578be;
L_18578be:
    R(0) = LD64((R(7)+0x88ull));
    R(15) = (R(2)+0x20ull);
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(13) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18578d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x170ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857f13; }
    goto L_18578ea;
L_18578ea:
    STS64((R(4)+0x120ull), R(3));
    STS64((R(4)+0x118ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x7_, 16);
    XSTS((R(4)+0xe0ull), x8_, 16);
    x8_ = XLD(0x2103180ull, 16);
    XSTS((R(4)+0xd0ull), x9_, 16);
    x9_ = XLD(0x2101ed0ull, 16);
    XSTS((R(4)+0xc0ull), x10_, 16);
    x10_ = XLD(0x2101e00ull, 16);
    XSTS((R(4)+0xb0ull), x11_, 16);
    x11_ = XLD(0x2101e10ull, 16);
    XSTS((R(4)+0xa0ull), x12_, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    XSTS((R(4)+0x90ull), x13_, 16);
    x13_ = XLD(0x2101e20ull, 16);
    XSTS((R(4)+0x80ull), x14_, 16);
    x14_ = XLD(0x2101e30ull, 16);
    STS32((R(4)+0x160ull), 0x3b808081ull);
    x6_ = XLDS((R(4)+0x160ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    XSTS((R(4)+0x70ull), x15_, 16);
    STS64((R(4)+0x178ull), R(6));
    XSTS((R(4)+0x60ull), x6_, 16);
    goto L_18579c0;
L_18579c0:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = x8_;
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1857ac6; }
    goto L_18579cf;
L_18579cf:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_18579e0;
L_18579e0:
    R(0) = LD64((R(7)+0x8ull));
    R(6) = LD64((R(0)+R(3)*8));
    R(1) = (uint32_t)(LD32((R(6)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x18579f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLD(0x2101e10ull, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    x13_ = XLD(0x2101e20ull, 16);
    x14_ = XLD(0x2101e30ull, 16);
    x9_ = XLD(0x2101ed0ull, 16);
    x10_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857a4a; }
    goto L_1857a34;
L_1857a34:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857a43; }
    goto L_1857a3a;
L_1857a3a:
    x5_ = XLD(0x2103180ull, 16);
    goto L_1857aa9;
L_1857a43:
    x5_ = XLD((R(0)+R(6)+0x20ull), 16);
    goto L_1857aa9;
L_1857a4a:
    x2_ = XLD((R(0)+R(6)+0x20ull), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x9_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x10_);
    x_PADDD(&x0_, x9_);
    x_SUBPS(&x5_, x10_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1857aa9;
L_1857aa9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_ADDPS(&x7_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1857ab1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18579e0; }
    goto L_1857ab7;
L_1857ab7:
    R(6) = LDS64((R(4)+0x178ull));
    R(5) = (uint32_t)(LDS32((R(4)+0x168ull)));
    goto L_1857ac6;
L_1857ac6:
    R(0) = LD64((R(7)+0x50ull));
    R(0) = (uint32_t)(LD32((R(0))));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x_CVTDQ2PS(&x3_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x_CVTDQ2PS(&x2_, x2_);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_CVTDQ2PS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x0_);
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD(0x2103100ull, 16);
    x_MULPS(&x3_, x6_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    XSTS((R(4)+0x160ull), x0_, 4);
    x0_ = XLDS((R(4)+0x160ull), 4);
    XSTS((R(4)+0x160ull), x0_, 4);
    x0_ = XLDS((R(4)+0x160ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x0_, XLD(0x2103100ull, 16));
    x_MULPS(&x3_, x3_);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    XST((R(7)+0x40ull), x2_, 16);
    { uint64_t a_ = LD64((R(7)+0x50ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x50ull), r_);
    }
    R(0) = LD64((R(7)+0x70ull));
    R(1) = (uint32_t)(LD8((R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    R(1) = LDS64((R(4)+0x170ull));
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6d940ull, 4));
    XST((R(7)+0x68ull), x0_, 4);
    { uint64_t a_ = LD64((R(7)+0x70ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(7)+0x70ull), r_);
    }
    x8_ = XLD(0x2103180ull, 16);
    x15_ = XLD((R(7)+0x40ull), 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x50ull), x8_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857bb8; }
    goto L_1857ba5;
L_1857ba5:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857bb1; }
    goto L_1857bab;
L_1857bab:
    x6_ = x8_;
    goto L_1857c17;
L_1857bb1:
    x6_ = XLD((R(13)), 16);
    goto L_1857c17;
L_1857bb8:
    x2_ = XLD((R(13)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x9_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x6_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x6_, x10_);
    x_PADDD(&x0_, x9_);
    x_SUBPS(&x6_, x10_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x6_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x6_, x3_);
    x_ORPS(&x6_, x4_);
    goto L_1857c17;
L_1857c17:
    R(0) = LD64((R(7)+0x90ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857cfb; }
    goto L_1857c27;
L_1857c27:
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(3) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1857c33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD(0x2103180ull, 16);
    x11_ = XLD(0x2101e10ull, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    x13_ = XLD(0x2101e20ull, 16);
    x14_ = XLD(0x2101e30ull, 16);
    x9_ = XLD(0x2101ed0ull, 16);
    x10_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(6);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857c92; }
    goto L_1857c80;
L_1857c80:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857c8c; }
    goto L_1857c86;
L_1857c86:
    x5_ = x8_;
    goto L_1857cf0;
L_1857c8c:
    x5_ = XLD((R(0)+R(3)), 16);
    goto L_1857cf0;
L_1857c92:
    x2_ = XLD((R(0)+R(3)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x9_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x10_);
    x_PADDD(&x0_, x9_);
    x_SUBPS(&x5_, x10_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1857cf0;
L_1857cf0:
    R(1) = LDS64((R(4)+0x170ull));
    x_ADDPS(&x6_, x5_);
    goto L_1857cfb;
L_1857cfb:
    x_ADDPS(&x6_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x6_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x6_, x7_);
    x_MULPS(&x6_, x15_);
    x_ADDPS(&x6_, XLDS((R(4)+0x40ull), 16));
    x_SUBPS(&x6_, XLDS((R(4)+0x50ull), 16));
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857d2d; }
    goto L_1857d1b;
L_1857d1b:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857d27; }
    goto L_1857d21;
L_1857d21:
    x5_ = x8_;
    goto L_1857d8b;
L_1857d27:
    x5_ = XLD((R(15)), 16);
    goto L_1857d8b;
L_1857d2d:
    x2_ = XLD((R(15)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x9_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x10_);
    x_PADDD(&x0_, x9_);
    x_SUBPS(&x5_, x10_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1857d8b;
L_1857d8b:
    x1_ = XLD(0x21030d0ull, 16);
    x_SUBPS(&x5_, x6_);
    x2_ = XLD(0x2103230ull, 16);
    x0_ = x1_;
    x_ANDPS(&x0_, XLD(0x2103070ull, 16));
    x_ANDPS(&x5_, x2_);
    x_MULPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x1_;
    x_ANDPS(&x1_, x6_);
    x_ANDNPS(&x5_, x0_);
    x_ORPS(&x5_, x1_);
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857de5; }
    goto L_1857dd2;
L_1857dd2:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1857e8c; }
    goto L_1857ddc;
L_1857ddc:
    XST((R(15)), x5_, 16);
    goto L_1857e84;
L_1857de5:
    x3_ = XLD(0x2101f20ull, 16);
    x_ANDPS(&x2_, x5_);
    x_MULPS(&x2_, XLD(0x2101f40ull, 16));
    x_PANDN(&x3_, x5_);
    x_PADDD(&x3_, XLD(0x2101dd0ull, 16));
    x_PSUBD(&x3_, XLD(0x2101e40ull, 16));
    x0_ = XLD(0x2101ea0ull, 16);
    x1_ = XLD(0x2101f80ull, 16);
    x_PCMPGTD(&x0_, x3_);
    x_PAND(&x5_, XLD(0x2101f20ull, 16));
    x_PCMPGTD(&x1_, x3_);
    x_CVTTPS2DQ(&x2_, x2_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(3)); x3_ = t_; }
    x_PADDD(&x2_, XLD(0x2101ec0ull, 16));
    x_PAND(&x3_, x0_);
    x_PANDN(&x0_, XLD(0x2101de0ull, 16));
    x_PAND(&x2_, x1_);
    x_POR(&x3_, x0_);
    x_PANDN(&x1_, x3_);
    x_POR(&x2_, x1_);
    x_POR(&x2_, x5_);
    x_PSHUFHW(&x1_, x2_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101df0ull, 16));
    x_PSHUFLW(&x0_, x2_, 13);
    x_PAND(&x0_, XLD(0x2101e90ull, 16));
    x_POR(&x1_, x0_);
    ST64((R(15)), x1_.q[0]);
    goto L_1857e84;
L_1857e84:
    x8_ = XLD(0x2103180ull, 16);
    goto L_1857e8c;
L_1857e8c:
    x6_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    STS64((R(4)+0x178ull), R(6));
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1857ea8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18579c0; }
    goto L_1857eae;
L_1857eae:
    x15_ = XLDS((R(4)+0x70ull), 16);
    x14_ = XLDS((R(4)+0x80ull), 16);
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x8_ = XLDS((R(4)+0xe0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(6) = LDS64((R(4)+0x118ull));
    R(3) = LDS64((R(4)+0x120ull));
    goto L_1857f13;
L_1857f13:
    R(2) = LD64((R(7)+0x30ull));
    R(1) = LDS64((R(4)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x1857f21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181a930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x30ull));
    ST32((R(0)+0x18ull), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1857f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1857f40:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(7) = R(1);
    R(2) = LD64((R(1)+0x30ull));
    R(0) = LD64((R(0)+0x10ull));
    R(1) = (uint32_t)(LD32((R(2)+0x1cull)));
    STS64((R(4)+0x20ull), R(0));
    R(5) = (uint32_t)(LD32((R(0)+0x28ull)));
    STS32((R(4)+0x178ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857f88; }
    goto L_1857f76;
L_1857f76:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1857f80; }
    goto L_1857f7b;
L_1857f7b:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1857f8e;
L_1857f80:
    R(14) = (uint32_t)(0x8ull);
    goto L_1857f8e;
L_1857f88:
    R(14) = (uint32_t)(0x10ull);
    goto L_1857f8e;
L_1857f8e:
    R(0) = LD64((R(7)+0xa0ull));
    R(15) = (R(2)+0x20ull);
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(13) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1857fa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x180ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185869b; }
    goto L_1857fba;
L_1857fba:
    STS64((R(4)+0x130ull), R(3));
    STS64((R(4)+0x128ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x110ull), x6_, 16);
    XSTS((R(4)+0x100ull), x7_, 16);
    XSTS((R(4)+0xf0ull), x8_, 16);
    XSTS((R(4)+0xe0ull), x9_, 16);
    x9_ = XLD(0x2101ed0ull, 16);
    XSTS((R(4)+0xd0ull), x10_, 16);
    x10_ = XLD(0x2101e00ull, 16);
    XSTS((R(4)+0xc0ull), x11_, 16);
    x11_ = XLD(0x2101e10ull, 16);
    XSTS((R(4)+0xb0ull), x12_, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    XSTS((R(4)+0xa0ull), x13_, 16);
    x13_ = XLD(0x2101e20ull, 16);
    XSTS((R(4)+0x90ull), x14_, 16);
    x14_ = XLD(0x2101e30ull, 16);
    STS32((R(4)+0x170ull), 0x3b808081ull);
    x8_ = XLDS((R(4)+0x170ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    XSTS((R(4)+0x80ull), x15_, 16);
    x15_ = XLDS(0x1f6d940ull, 4);
    STS64((R(4)+0x188ull), R(6));
    XSTS((R(4)+0x70ull), x8_, 16);
    goto L_1858090;
L_1858090:
    x7_ = XLD(0x2103180ull, 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = x7_;
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1858199; }
    goto L_18580a5;
L_18580a5:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_18580b0;
L_18580b0:
    R(0) = LD64((R(7)+0x8ull));
    R(6) = LD64((R(0)+R(3)*8));
    R(1) = (uint32_t)(LD32((R(6)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x18580c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD(0x2103180ull, 16);
    x11_ = XLD(0x2101e10ull, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    x13_ = XLD(0x2101e20ull, 16);
    x14_ = XLD(0x2101e30ull, 16);
    x9_ = XLD(0x2101ed0ull, 16);
    x10_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(5), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_185811d; }
    goto L_185810b;
L_185810b:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1858116; }
    goto L_1858111;
L_1858111:
    x5_ = x7_;
    goto L_185817c;
L_1858116:
    x5_ = XLD((R(0)+R(6)+0x20ull), 16);
    goto L_185817c;
L_185811d:
    x2_ = XLD((R(0)+R(6)+0x20ull), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x9_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x10_);
    x_PADDD(&x0_, x9_);
    x_SUBPS(&x5_, x10_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_185817c;
L_185817c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x_ADDPS(&x6_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1858184ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18580b0; }
    goto L_185818a;
L_185818a:
    R(6) = LDS64((R(4)+0x188ull));
    R(5) = (uint32_t)(LDS32((R(4)+0x178ull)));
    goto L_1858199;
L_1858199:
    XST((R(7)+0x90ull), x7_, 16);
    R(0) = LD64((R(7)+0x50ull));
    R(0) = (uint32_t)(LD32((R(0))));
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x_CVTDQ2PS(&x3_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x2_ = t_; }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x18ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x_CVTDQ2PS(&x2_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x1_ = t_; }
    x_UNPCKLPS(&x2_, x0_);
    x_CVTDQ2PS(&x1_, x1_);
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD(0x2103100ull, 16);
    x_MULPS(&x3_, x8_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    XSTS((R(4)+0x170ull), x0_, 4);
    x0_ = XLDS((R(4)+0x170ull), 4);
    XSTS((R(4)+0x170ull), x0_, 4);
    x0_ = XLDS((R(4)+0x170ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDPS(&x0_, XLD(0x2103100ull, 16));
    x_MULPS(&x3_, x3_);
    x_ANDNPS(&x2_, x3_);
    x_ORPS(&x2_, x0_);
    XST((R(7)+0x40ull), x2_, 16);
    { uint64_t a_ = LD64((R(7)+0x50ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x50ull), r_);
    }
    R(0) = LD64((R(7)+0x70ull));
    R(1) = (uint32_t)(LD8((R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x15_);
    XST((R(7)+0x68ull), x0_, 4);
    { uint64_t a_ = LD64((R(7)+0x70ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(7)+0x70ull), r_);
    }
    R(1) = LD64((R(7)+0x80ull));
    R(0) = (uint32_t)(LD8((R(1))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (R(1)+0x1ull);
    R(1) = LDS64((R(4)+0x180ull));
    ST64((R(7)+0x80ull), R(0));
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x15_);
    XSTS((R(4)+0x170ull), x0_, 4);
    x1_ = XLDS((R(4)+0x170ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(7)+0x90ull), x1_, 16);
    x0_ = XLD((R(7)+0x40ull), 16);
    x5_ = XLD(0x2103180ull, 16);
    R(0) = LD64((R(7)+0x38ull));
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(7)+0x68ull), 4);
    XSTS((R(4)+0x170ull), x0_, 4);
    x15_ = XLDS((R(4)+0x170ull), 4);
    x0_ = XLD((R(0)), 16);
    x_SHUFPS(&x15_, x15_, 0);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x5_, 16);
    XSTS((R(4)+0x60ull), x5_, 16);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18582f1; }
    goto L_18582df;
L_18582df:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18582ea; }
    goto L_18582e5;
L_18582e5:
    x7_ = x5_;
    goto L_1858350;
L_18582ea:
    x7_ = XLD((R(13)), 16);
    goto L_1858350;
L_18582f1:
    x2_ = XLD((R(13)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x9_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x7_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x7_, x10_);
    x_PADDD(&x0_, x9_);
    x_SUBPS(&x7_, x10_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x7_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x7_, x3_);
    x_ORPS(&x7_, x4_);
    goto L_1858350;
L_1858350:
    R(0) = LD64((R(7)+0xa8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1858438; }
    goto L_1858360;
L_1858360:
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(3) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x185836cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD(0x2103180ull, 16);
    x11_ = XLD(0x2101e10ull, 16);
    x12_ = XLD(0x2101ef0ull, 16);
    x13_ = XLD(0x2101e20ull, 16);
    x14_ = XLD(0x2101e30ull, 16);
    x9_ = XLD(0x2101ed0ull, 16);
    x10_ = XLD(0x2101e00ull, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(6), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18583ca; }
    goto L_18583b7;
L_18583b7:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18583c3; }
    goto L_18583bd;
L_18583bd:
    x8_ = x5_;
    goto L_185842c;
L_18583c3:
    x8_ = XLD((R(0)+R(3)), 16);
    goto L_185842c;
L_18583ca:
    x2_ = XLD((R(0)+R(3)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x9_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x8_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x8_, x10_);
    x_PADDD(&x0_, x9_);
    x_SUBPS(&x8_, x10_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x8_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x8_, x3_);
    x_ORPS(&x8_, x4_);
    goto L_185842c;
L_185842c:
    R(1) = LDS64((R(4)+0x180ull));
    x_ADDPS(&x7_, x8_);
    goto L_1858438;
L_1858438:
    x2_ = XLD(0x21030f0ull, 16);
    x3_ = x2_;
    x0_ = x2_;
    x_SUBPS(&x0_, x15_);
    x_SUBPS(&x3_, XLD((R(7)+0x90ull), 16));
    x_MULPS(&x3_, x0_);
    x_SUBPS(&x2_, x3_);
    x0_ = x3_;
    x_MULPS(&x0_, x7_);
    x1_ = x3_;
    x_MULPS(&x1_, XLDS((R(4)+0x40ull), 16));
    x8_ = x2_;
    x_MULPS(&x8_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x8_, x0_);
    x0_ = x3_;
    x_MULPS(&x3_, XLDS((R(4)+0x50ull), 16));
    x_MULPS(&x0_, x6_);
    x_MULPS(&x8_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x8_, x3_);
    x_SUBPS(&x8_, XLDS((R(4)+0x60ull), 16));
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18584a9; }
    goto L_185849d;
L_185849d:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1858507; }
    goto L_18584a3;
L_18584a3:
    x5_ = XLD((R(15)), 16);
    goto L_1858507;
L_18584a9:
    x2_ = XLD((R(15)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x11_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x12_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x9_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x10_);
    x_PADDD(&x0_, x9_);
    x_SUBPS(&x5_, x10_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1858507;
L_1858507:
    x1_ = XLD(0x21030d0ull, 16);
    x_SUBPS(&x5_, x8_);
    x2_ = XLD(0x2103230ull, 16);
    x0_ = x1_;
    x_ANDPS(&x0_, XLD(0x2103070ull, 16));
    x_ANDPS(&x5_, x2_);
    x_MULPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x1_;
    x_ANDPS(&x1_, x8_);
    x_ANDNPS(&x5_, x0_);
    x_ORPS(&x5_, x1_);
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1858563; }
    goto L_1858550;
L_1858550:
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1858602; }
    goto L_185855a;
L_185855a:
    XST((R(15)), x5_, 16);
    goto L_1858602;
L_1858563:
    x3_ = XLD(0x2101f20ull, 16);
    x_ANDPS(&x2_, x5_);
    x_MULPS(&x2_, XLD(0x2101f40ull, 16));
    x_PANDN(&x3_, x5_);
    x_PADDD(&x3_, XLD(0x2101dd0ull, 16));
    x_PSUBD(&x3_, XLD(0x2101e40ull, 16));
    x0_ = XLD(0x2101ea0ull, 16);
    x1_ = XLD(0x2101f80ull, 16);
    x_PCMPGTD(&x0_, x3_);
    x_PAND(&x5_, XLD(0x2101f20ull, 16));
    x_PCMPGTD(&x1_, x3_);
    x_CVTTPS2DQ(&x2_, x2_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(3)); x3_ = t_; }
    x_PADDD(&x2_, XLD(0x2101ec0ull, 16));
    x_PAND(&x3_, x0_);
    x_PANDN(&x0_, XLD(0x2101de0ull, 16));
    x_PAND(&x2_, x1_);
    x_POR(&x3_, x0_);
    x_PANDN(&x1_, x3_);
    x_POR(&x2_, x1_);
    x_POR(&x2_, x5_);
    x_PSHUFHW(&x1_, x2_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101df0ull, 16));
    x_PSHUFLW(&x0_, x2_, 13);
    x_PAND(&x0_, XLD(0x2101e90ull, 16));
    x_POR(&x1_, x0_);
    ST64((R(15)), x1_.q[0]);
    goto L_1858602;
L_1858602:
    { uint64_t a_ = LD64((R(7)+0x38ull)), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x38ull), r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    x8_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    x15_ = XLDS(0x1f6d940ull, 4);
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS64((R(4)+0x188ull), R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x185862dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1858090; }
    goto L_1858633;
L_1858633:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    x6_ = XLDS((R(4)+0x110ull), 16);
    R(6) = LDS64((R(4)+0x128ull));
    R(3) = LDS64((R(4)+0x130ull));
    goto L_185869b;
L_185869b:
    R(2) = LD64((R(7)+0x30ull));
    R(1) = LDS64((R(4)+0x20ull));
    R(4) -= 8; STS64(R(4), 0x18586a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181a930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(7)+0x30ull));
    ST32((R(0)+0x18ull), 0x0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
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
    R(13) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
