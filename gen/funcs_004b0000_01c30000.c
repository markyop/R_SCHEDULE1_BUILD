#define LIFTED 1
#include "rt.h"
void F_18b6480(CPU* __restrict);
void F_18f5c60(CPU* __restrict);
void F_1c20060(CPU* __restrict);
void F_1c20140(CPU* __restrict);
void F_1c21070(CPU* __restrict);
void F_1c21240(CPU* __restrict);
void F_1c21820(CPU* __restrict);
void F_1c28430(CPU* __restrict);
void F_1c28450(CPU* __restrict);
void F_1c28470(CPU* __restrict);
void F_1c2c480(CPU* __restrict);
void F_1c2dee0(CPU* __restrict);
void F_1c2e0e0(CPU* __restrict);
void F_1c30310(CPU* __restrict);
void F_1c30350(CPU* __restrict);
void F_1c30440(CPU* __restrict);
void F_1c31080(CPU* __restrict);
void F_1c31160(CPU* __restrict);
void F_1c31230(CPU* __restrict);
void F_1c314d0(CPU* __restrict);
void F_1c31770(CPU* __restrict);
void F_1c31820(CPU* __restrict);
void F_1c32300(CPU* __restrict);
void F_1c32460(CPU* __restrict);
void F_1c327f0(CPU* __restrict);
void F_1c329b0(CPU* __restrict);
void F_1c32bf0(CPU* __restrict);
void F_1c32f20(CPU* __restrict);
void F_1c33210(CPU* __restrict);
void F_1c33460(CPU* __restrict);
void F_1c33710(CPU* __restrict);
void F_1c33920(CPU* __restrict);
void F_1c33b80(CPU* __restrict);
void F_1c347c0(CPU* __restrict);
void F_1c34960(CPU* __restrict);
void F_1c34b10(CPU* __restrict);
void F_1c34c30(CPU* __restrict);
void F_1c350c0(CPU* __restrict);
void F_1c354e0(CPU* __restrict);
void F_1c35570(CPU* __restrict);
void F_1c356e0(CPU* __restrict);
void F_1c356f0(CPU* __restrict);
void F_1c35870(CPU* __restrict);
void F_1c35920(CPU* __restrict);
void F_1c35ab0(CPU* __restrict);
void F_1c35c10(CPU* __restrict);
void F_1c35e90(CPU* __restrict);
void F_1c35ee0(CPU* __restrict);
void F_1c360f0(CPU* __restrict);
void F_1c361a0(CPU* __restrict);
void F_1c36220(CPU* __restrict);
void F_1c36630(CPU* __restrict);
void F_1c36720(CPU* __restrict);
void F_1c368a0(CPU* __restrict);
void F_1c36f00(CPU* __restrict);
void F_1c37510(CPU* __restrict);
void F_1c37b20(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1ce39b0(CPU* __restrict);
void F_501e90(CPU* __restrict);
void F_b67010(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1c30310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1c30310:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(1)+0x8ull));
    R(2) = (R(0)+R(0)*4);
    R(3) = (R(2)*8);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1c30337ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c2e0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = LD64((R(7)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; TAIL F_1c2dee0(c); return;
}

void F_1c30350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x9_ = c->x[9];
L_1c30350:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD16((R(2)+0x10ull)));
    R(7) = R(2);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(3) = R(1);
    x6_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x30ull), x7_, 16);
    x0_ = x6_;
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x7_ = XLDS(0x1f6e240ull, 4);
    XSTS((R(4)+0x20ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    ST16((R(1)+0x10ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(0xffffull);
    ST32((R(1)), 0x3f800000ull);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    ST32((R(1)+0x4ull), 0x3f800000ull);
    ST32((R(1)+0x8ull), 0x3f800000ull);
    ST32((R(1)+0xcull), 0x3f800000ull);
    ST16((R(1)+0x12ull), (uint64_t)(uint16_t)R(0));
    if (CC_BE(&F)) { goto L_1c303cc; }
    goto L_1c303bd;
L_1c303bd:
    R(4) -= 8; STS64(R(4), 0x1c303c2ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; F_1ce39b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x_MULSS(&x0_, XLDS(0x1f6dbecull, 4));
    goto L_1c303cf;
L_1c303cc:
    x0_ = x7_;
    goto L_1c303cf;
L_1c303cf:
    XST((R(3)), x0_, 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_1c303ee; }
    goto L_1c303de;
L_1c303de:
    R(4) -= 8; STS64(R(4), 0x1c303e3ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; F_1ce39b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x7_ = x0_;
    x_MULSS(&x7_, XLDS(0x1f6dbecull, 4));
    goto L_1c303ee;
L_1c303ee:
    x9_ = XLDS((R(4)+0x20ull), 16);
    x1_ = x6_;
    x_DIVSS(&x1_, XLD((R(7)+0x8ull), 4));
    R(0) = R(3);
    x2_ = x6_;
    XST((R(3)+0x4ull), x7_, 4);
    x_DIVSS(&x2_, XLD((R(7)+0xcull), 4));
    x7_ = XLDS((R(4)+0x30ull), 16);
    x0_ = x6_;
    x_SUBSS(&x6_, x2_);
    x_SUBSS(&x0_, x1_);
    XST((R(3)+0xcull), x6_, 4);
    x6_ = XLDS((R(4)+0x40ull), 16);
    XST((R(3)+0x8ull), x0_, 4);
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; c->x[9] = x9_; return;
}

void F_1c30440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c30440:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe68ull);
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(5)+0x1e0ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST64((R(0)+0xffffffffffffffe0ull), R(3));
    R(11) = R(1);
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    R(3) = 0xffffffff00000000ull;
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    ST64((R(0)+0xffffffffffffffc8ull), R(13));
    ST64((R(0)+0xffffffffffffffc0ull), R(14));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    R(0) = 0x2aaaaaaaaaaaaaabull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(14));
    R(12) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(12) = r_;
    } }
    R(0) = R(12);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    ST64((R(5)+0x60ull), R(12));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c304e1; }
    goto L_1c304d8;
L_1c304d8:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST64((R(5)+0xffffffffffffff88ull), R(14));
    goto L_1c3051d;
L_1c304e1:
    R(6) = LD64((R(8)+0x10ull));
    R(0) = LD64((R(8)+0x18ull));
    { uint64_t a_ = R(6), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = LD64((R(6)+0xfffffffffffffff8ull));
    R(2) = (R(6)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(9);
    ST64((R(5)+0xffffffffffffff88ull), R(6));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(6)+R(9));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(8)+0x18ull), R(2));
    ST64((R(8)+0x10ull), R(0));
    goto L_1c3051d;
L_1c3051d:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c30527; }
    goto L_1c30522;
L_1c30522:
    R(13) = R(14);
    goto L_1c3055f;
L_1c30527:
    R(13) = LD64((R(8)+0x10ull));
    R(0) = LD64((R(8)+0x18ull));
    { uint64_t a_ = R(13), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(1) = LD64((R(13)+0xfffffffffffffff8ull));
    R(2) = (R(13)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(9);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(9)+R(13));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(8)+0x18ull), R(2));
    ST64((R(8)+0x10ull), R(0));
    goto L_1c3055f;
L_1c3055f:
    x10_ = XLD(0x20c19fcull, 4);
    R(9) = (R(10)*4);
    x_SHUFPS(&x10_, x10_, 0);
    x9_ = x10_;
    x_XORPS(&x9_, XLDS(0x1f70010ull, 16));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c30590; }
    goto L_1c30586;
L_1c30586:
    R(10) = R(14);
    STS64((R(4)+0x48ull), R(14));
    goto L_1c305cd;
L_1c30590:
    R(10) = LD64((R(8)+0x10ull));
    R(0) = LD64((R(8)+0x18ull));
    { uint64_t a_ = R(10), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = LD64((R(10)+0xfffffffffffffff8ull));
    R(2) = (R(10)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(9);
    STS64((R(4)+0x48ull), R(10));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(10)+R(9));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(8)+0x18ull), R(2));
    ST64((R(8)+0x10ull), R(0));
    goto L_1c305cd;
L_1c305cd:
    XSTS((R(4)+0x240ull), x6_, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x230ull), x7_, 16);
    XSTS((R(4)+0x220ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3070c; }
    goto L_1c305f2;
L_1c305f2:
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(14));
    R(3) = (R(11)+0x40ull);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(14));
    R(15) = R(10);
    R(14) = R(6);
    R(6) = LD64((R(5)+0x1b0ull));
    goto L_1c30610;
L_1c30610:
    x8_ = XLD((R(6)), 4);
    R(2) = (R(3)+0xffffffffffffffe0ull);
    x4_ = XLD((R(3)+0xfffffffffffffffcull), 4);
    R(8) = (R(5)+0xffffffffffffffc0ull);
    x2_ = XLD((R(3)), 4);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    x0_ = XLD((R(3)+0x4ull), 4);
    x5_ = x8_;
    x_ADDSS(&x5_, XLD((R(3)+0xcull), 4));
    x6_ = x8_;
    x_ADDSS(&x6_, XLD((R(3)+0x8ull), 4));
    x_ADDSS(&x8_, XLD((R(3)+0x10ull), 4));
    x3_ = x5_;
    x_ADDSS(&x3_, x2_);
    x_SUBSS(&x2_, x5_);
    x7_ = x6_;
    x_ADDSS(&x7_, x4_);
    x1_ = x8_;
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x4_, x6_);
    x_SUBSS(&x0_, x8_);
    XST((R(5)+0xffffffffffffffd0ull), x3_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x2_, 4);
    XST((R(5)+0xffffffffffffffccull), x7_, 4);
    XST((R(5)+0xffffffffffffffd4ull), x1_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x4_, 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1c3068dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffa0ull), 4);
    { uint64_t a_ = R(3), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x1_ = XLD((R(5)+0xffffffffffffffa4ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffa8ull), 4);
    ST32((R(15)), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x0_ = XLD((R(5)+0xffffffffffffffacull), 4);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    x2_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    XST((R(14)), x2_, 16);
    XSTS((R(4)+0x78ull), x0_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(14)+0x10ull), x1_, 16);
    { uint64_t a_ = R(14), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x_MINPS(&x10_, x2_);
    x_MAXPS(&x9_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c306faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c30610; }
    goto L_1c30700;
L_1c30700:
    R(6) = LD64((R(5)+0xffffffffffffff88ull));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(LDS32((R(4)+0x3cull)));
    goto L_1c3070c;
L_1c3070c:
    x_SUBPS(&x9_, x10_);
    x0_ = x9_;
    XSTS((R(4)+0x50ull), x9_, 16);
    x_SHUFPS(&x0_, x9_, 85);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1c30736; }
    goto L_1c30725;
L_1c30725:
    rt_ucomi(&F, x9_.f[0], (XLDS((R(4)+0x58ull), 4)).f[0]);
    R(3) = (uint32_t)(0x2ull);
    if (CC_A(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(3) = (uint32_t)R(3); }
    goto L_1c30743;
L_1c30736:
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x58ull), 4)).f[0]);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_1c30743;
L_1c30743:
    R(7) = LDS64((R(4)+0x48ull));
    R(9) = (R(5)+0x1a8ull);
    R(1) = R(7);
    STS64((R(4)+0x50ull), R(6));
    R(8) = (R(4)+0x50ull);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x20ull), 0x20ull);
    R(4) -= 8; STS64(R(4), 0x1c30775ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c314d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(5)+0x1a8ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c30f7a; }
    goto L_1c30785;
L_1c30785:
    x10_ = XLDS(0x1f70010ull, 4);
    R(1) = R(7);
    XSTS((R(4)+0x1f0ull), x11_, 16);
    XSTS((R(4)+0x1e0ull), x12_, 16);
    x12_ = XLDS(0x1f6dca8ull, 4);
    XSTS((R(4)+0x1d0ull), x13_, 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x1c0ull), x14_, 16);
    XSTS((R(4)+0x1b0ull), x15_, 16);
    ST64((R(5)+0xffffffffffffff90ull), R(14));
    STS64((R(4)+0x60ull), R(1));
    goto L_1c307d3;
L_1c307d3:
    R(0) = (uint32_t)(LD32((R(1))));
    R(1) = (R(5)+0x70ull);
    R(7) = (R(0)+R(0)*2);
    R(0) = LD64((R(5)+0x1b0ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(5)+0x1a0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x70ull), R(7));
    x0_ = XLD((R(7)+0x3cull), 16);
    R(2) = (R(7)+0x20ull);
    x15_ = XLD((R(7)+0x48ull), 16);
    x1_ = x0_;
    x_ADDPS(&x15_, XLD((R(0)), 16));
    x_SUBPS(&x1_, x15_);
    x_ADDPS(&x15_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x1c30819ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b6480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLD((R(7)+0x2cull), 4);
    x8_ = XLD((R(7)+0x20ull), 4);
    x6_ = XLD((R(7)+0x24ull), 4);
    x9_ = x8_;
    x7_ = XLD((R(7)+0x28ull), 4);
    x_XORPS(&x9_, x10_);
    x5_ = XLD((R(7)+0x30ull), 4);
    x0_ = x7_;
    x4_ = XLD((R(7)+0x34ull), 4);
    x_XORPS(&x0_, x10_);
    x3_ = XLD((R(7)+0x38ull), 4);
    x_XORPS(&x5_, x10_);
    XSTS((R(4)+0x30ull), x0_, 4);
    x_XORPS(&x4_, x10_);
    x_MULSS(&x4_, x12_);
    x_XORPS(&x3_, x10_);
    x_MULSS(&x3_, x12_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x11_ = x6_;
    x_MULSS(&x5_, x12_);
    x_XORPS(&x11_, x10_);
    x2_ = x6_;
    XST((R(5)+0xffffffffffffff84ull), x9_, 4);
    x10_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x_SUBSS(&x10_, XLDS(0x1f6da9cull, 4));
    x0_ = x8_;
    x_MULSS(&x2_, x4_);
    x_MULSS(&x0_, x5_);
    x1_ = x7_;
    x_MULSS(&x1_, x3_);
    x12_ = x10_;
    x13_ = x10_;
    x_MULSS(&x12_, x5_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x13_, x4_);
    x0_ = x7_;
    x_MULSS(&x10_, x3_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    XSTS((R(4)+0x40ull), x11_, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x12_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x12_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x8_, x4_);
    x_SUBSS(&x1_, x0_);
    x0_ = x6_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x8_, x6_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x13_, x1_);
    x_MULSS(&x8_, x14_);
    x_SUBSS(&x10_, x8_);
    x_ADDSS(&x13_, x0_);
    R(11) = LDS64((R(4)+0x60ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLDS((R(4)+0x30ull), 4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LDS64((R(4)+0x48ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULSS(&x7_, x2_);
    R(0) = (uint32_t)(LD32((R(11))));
    XST((R(5)+0x24ull), x11_, 4);
    XST((R(5)+0x20ull), x9_, 4);
    XST((R(5)+0x28ull), x3_, 4);
    x_ADDSS(&x10_, x7_);
    XST((R(5)+0x2cull), x14_, 4);
    R(1) = (R(14)+R(0)*8);
    x0_ = XLD((R(6)+R(1)*4), 4);
    x11_ = XLD((R(6)+R(1)*4+0x10ull), 4);
    XST((R(5)+0x30ull), x12_, 4);
    XST((R(5)+0x34ull), x13_, 4);
    XST((R(5)+0x38ull), x10_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1c30a03; }
    goto L_1c309aa;
L_1c309aa:
    R(2) = R(10);
    goto L_1c309b0;
L_1c309b0:
    R(0) = (uint32_t)(LD32((R(2))));
    R(1) = (R(14)+R(0)*8);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+R(1)*4+0x10ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c30a28; }
    goto L_1c309bd;
L_1c309bd:
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    R(1) = (R(14)+R(0)*8);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+R(1)*4+0x10ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c30d12; }
    goto L_1c309cf;
L_1c309cf:
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(1) = (R(14)+R(0)*8);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+R(1)*4+0x10ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c30d0a; }
    goto L_1c309e1;
L_1c309e1:
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    R(1) = (R(14)+R(0)*8);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+R(1)*4+0x10ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c30d02; }
    goto L_1c309f3;
L_1c309f3:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((R(12)+0xfffffffffffffffdull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c30a01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c309b0; }
    goto L_1c30a03;
L_1c30a03:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c30d47; }
    goto L_1c30a0c;
L_1c30a0c:
    R(2) = (R(10)+R(3)*4);
    goto L_1c30a10;
L_1c30a10:
    R(0) = (uint32_t)(LD32((R(2))));
    R(1) = (R(14)+R(0)*8);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+R(1)*4+0x10ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c30a28; }
    goto L_1c30a1d;
L_1c30a1d:
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c30a26ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c30a10; }
    goto L_1c30a28;
L_1c30a28:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c30d47; }
    goto L_1c30a31;
L_1c30a31:
    R(0) = (uint32_t)(LD32((R(5)+0x1a8ull)));
    R(15) = (R(10)+R(3)*4);
    goto L_1c30a40;
L_1c30a40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c30d24; }
    goto L_1c30a48;
L_1c30a48:
    R(1) = (uint32_t)(LD32((R(15))));
    R(0) = (R(14)+R(1)*8);
    rt_ucomi(&F, x11_.f[0], (XLD((R(6)+R(0)*4), 4)).f[0]);
    if (CC_B(&F)) { goto L_1c30d33; }
    goto L_1c30a5a;
L_1c30a5a:
    R(0) = LDS64((R(4)+0x70ull));
    R(7) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(5)+0x1a0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = LD64((R(0)+0x58ull));
    R(2) = LD64((R(7)+0x58ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(5)+0x1d8ull)); R(4) -= 8; STS64(R(4), 0x1c30a7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c30d19; }
    goto L_1c30a84;
L_1c30a84:
    x2_ = XLD((R(7)+0x40ull), 4);
    R(8) = (R(7)+0x20ull);
    x4_ = XLD((R(7)+0x3cull), 4);
    R(0) = (uint32_t)(0x1ull);
    x0_ = XLD((R(7)+0x44ull), 4);
    R(1) = (uint32_t)(LD32((R(15))));
    x9_ = XLD((R(8)+0x10ull), 4);
    x_ADDSS(&x9_, x9_);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LDS32((R(4)+0x38ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    STS32((R(4)+0x38ull), r_);
    }
    R(0) = LD64((R(5)+0x1b0ull));
    x8_ = XLD((R(0)), 4);
    x6_ = x8_;
    x5_ = x8_;
    x_ADDSS(&x6_, XLD((R(7)+0x4cull), 4));
    x_ADDSS(&x5_, XLD((R(7)+0x48ull), 4));
    x_ADDSS(&x8_, XLD((R(7)+0x50ull), 4));
    x3_ = x6_;
    x_ADDSS(&x3_, x2_);
    x7_ = x5_;
    x_ADDSS(&x7_, x4_);
    x1_ = x8_;
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x0_, x8_);
    x8_ = XLD((R(8)+0x18ull), 4);
    x_SUBSS(&x2_, x6_);
    x_SUBSS(&x4_, x5_);
    XST((R(5)), x3_, 4);
    x3_ = XLDS((R(4)+0x40ull), 4);
    x_ADDSS(&x8_, x8_);
    x5_ = XLD((R(8)+0x14ull), 4);
    x6_ = x3_;
    XST((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x_ADDSS(&x5_, x5_);
    XST((R(5)+0x4ull), x1_, 4);
    XST((R(5)+0xfffffffffffffff0ull), x4_, 4);
    x4_ = x3_;
    x3_ = XLDS((R(4)+0x30ull), 4);
    XST((R(5)+0xfffffffffffffff4ull), x2_, 4);
    x2_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x0_ = x2_;
    x_MULSS(&x4_, x8_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x3_, x9_);
    XST((R(5)+0xfffffffffffffffcull), x7_, 4);
    x7_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x7_, XLDS(0x1f6da9cull, 4));
    x_MULSS(&x6_, x5_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x1_ = x0_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x8_);
    x_SUBSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x6_, x1_);
    x1_ = x2_;
    x_MULSS(&x4_, x14_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x4_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x8_);
    x_MULSS(&x2_, x5_);
    x_SUBSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x7_, x8_);
    x_MULSS(&x3_, x14_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x1_ = x0_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    x8_ = x12_;
    x7_ = x13_;
    R(2) = (R(5)+0xffffffffffffffc0ull);
    x6_ = x10_;
    R(1) = (R(5)+0x20ull);
    x_ADDSS(&x8_, x4_);
    x_ADDSS(&x7_, x3_);
    x_ADDSS(&x6_, x2_);
    R(4) -= 8; STS64(R(4), 0x1c30c1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(5)+0xfffffffffffffff0ull);
    XST((R(5)+0x50ull), x8_, 4);
    R(2) = (R(5)+0x40ull);
    XST((R(5)+0x54ull), x7_, 4);
    R(1) = (R(5)+0x8ull);
    XST((R(5)+0x58ull), x6_, 4);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1c30c42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18f5c60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x8ull), 4);
    x3_ = x15_;
    x1_ = XLD((R(5)+0xcull), 4);
    x2_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x4_ = XLDS(0x1f70010ull, 16);
    R(9) = (uint32_t)(LDS32((R(4)+0x34ull)));
    XST((R(5)+0xffffffffffffffe4ull), x1_, 4);
    x1_ = XLD((R(5)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(5)+0x10ull), 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    x1_ = XLD((R(5)+0x1cull), 4);
    XST((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(5)+0x18ull), 4);
    XSTS((R(4)+0x58ull), x1_, 4);
    x1_ = XLD(0x20c19fcull, 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    STS32((R(4)+0x5cull), 0x0ull);
    x_MINPS(&x3_, XLDS((R(4)+0x50ull), 16));
    ST32((R(5)+0xffffffffffffffecull), 0x0ull);
    x_MAXPS(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_ANDPS(&x3_, XLD(0x213d9b0ull, 16));
    x_ANDPS(&x2_, XLD(0x213d9b0ull, 16));
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x1_, XLD(0x213d9c0ull, 16));
    x_ORPS(&x3_, x1_);
    x_XORPS(&x4_, x1_);
    x0_ = x3_;
    x_ORPS(&x4_, x2_);
    x_CMPPS(&x0_, x4_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c30d1e; }
    goto L_1c30ce6;
L_1c30ce6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+R(13)), x4_, 16);
    XST((R(0)+R(13)+0x10ull), x3_, 16);
    goto L_1c30d1e;
L_1c30d02:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c30d05ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c30a28;
L_1c30d0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c30d0dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c30a28;
L_1c30d12:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c30d14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c30a28;
L_1c30d19:
    R(9) = (uint32_t)(LDS32((R(4)+0x34ull)));
    goto L_1c30d1e;
L_1c30d1e:
    R(0) = (uint32_t)(LD32((R(5)+0x1a8ull)));
    goto L_1c30d24;
L_1c30d24:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c30d2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c30a40; }
    goto L_1c30d33;
L_1c30d33:
    R(7) = LDS64((R(4)+0x70ull));
    R(15) = (uint32_t)(LDS32((R(4)+0x3cull)));
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(11) = LDS64((R(4)+0x60ull));
    goto L_1c30d47;
L_1c30d47:
    R(3) = (uint32_t)(LD32((R(11))));
    R(1) = LD64((R(5)+0x1d0ull));
    x4_ = XLD((R(5)+0x70ull), 16);
    x5_ = XLD((R(5)+0x80ull), 16);
    x6_ = XLD((R(5)+0x90ull), 16);
    R(0) = (R(3)+R(3)*2);
    x7_ = XLD((R(5)+0xa0ull), 16);
    ST32((R(1)+R(3)*4), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(7)+0x8ull));
    R(11) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x70ull), R(1));
    R(1) = LD64((R(5)+0x1a0ull));
    x0_ = XLD((R(0)+R(1)+0x54ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_RCPPS(&x8_, x0_);
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1c30f11; }
    goto L_1c30da4;
L_1c30da4:
    R(14) = LD64((R(5)+0x1c8ull));
    R(12) = LDS64((R(4)+0x70ull));
    R(6) = LD64((R(5)+0x1c0ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1c30dc0;
L_1c30dc0:
    R(1) = LD64((R(7)+0x18ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c30dcf; }
    goto L_1c30dc9;
L_1c30dc9:
    R(2) = (uint32_t)(LD32((R(1)+R(8)*4)));
    goto L_1c30dd2;
L_1c30dcf:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1c30dd2;
L_1c30dd2:
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c30de4; }
    goto L_1c30dde;
L_1c30dde:
    R(10) = (uint32_t)(LD32((R(1)+R(8)*4)));
    goto L_1c30de7;
L_1c30de4:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1c30de7;
L_1c30de7:
    x3_ = XLD((R(2)), 16);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = R(13);
    { uint64_t a_ = R(13), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c30ef3; }
    goto L_1c30df9;
L_1c30df9:
    goto L_1c30e00;
L_1c30e00:
    x0_ = x3_;
    x_CMPPS(&x0_, XLD((R(1)), 16), 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c30e1d; }
    goto L_1c30e0e;
L_1c30e0e:
    x0_ = XLD((R(1)+0x10ull), 16);
    x_CMPPS(&x0_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c30e2b; }
    goto L_1c30e1d;
L_1c30e1d:
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c30e24ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c30e00; }
    goto L_1c30e26;
L_1c30e26:
    goto L_1c30ef3;
L_1c30e2b:
    x2_ = x3_;
    R(1) = (R(2)+0x10ull);
    x_SHUFPS(&x2_, x3_, 0);
    x0_ = x3_;
    x_MULPS(&x2_, x4_);
    x1_ = x3_;
    R(0) = R(2);
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x7_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_XORPS(&x2_, x3_);
    x_ANDPS(&x2_, XLD(0x213d9b0ull, 16));
    x_XORPS(&x2_, x3_);
    XST((R(2)), x2_, 16);
    x_SUBPS(&x3_, XLD((R(12)+R(10)*8), 16));
    x_MULPS(&x3_, x8_);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 85);
    x1_ = x3_;
    x_MULPS(&x2_, x5_);
    x_SHUFPS(&x1_, x3_, 170);
    x_MULPS(&x1_, x6_);
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x_XORPS(&x2_, x3_);
    x_ANDPS(&x2_, XLD(0x213d9b0ull, 16));
    x_XORPS(&x2_, x3_);
    XST((R(12)+R(10)*8), x2_, 16);
    x1_ = XLD((R(14)), 16);
    x2_ = XLD((R(14)+0x10ull), 16);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c30ecf; }
    goto L_1c30eb6;
L_1c30eb6:
    goto L_1c30ec0;
L_1c30ec0:
    x_MINPS(&x1_, XLD((R(0)), 16));
    x_MAXPS(&x2_, XLD((R(0)), 16));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c30ecdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c30ec0; }
    goto L_1c30ecf;
L_1c30ecf:
    R(1) = LD64((R(5)+0x1b8ull));
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(14)), x1_, 16);
    XST((R(14)+0x10ull), x2_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST16((R(1)+R(0)*2), (uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(2));
    goto L_1c30ef3;
L_1c30ef3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(7)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c30efaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c30dc0; }
    goto L_1c30f00;
L_1c30f00:
    R(6) = LD64((R(5)+0xffffffffffffff88ull));
    R(14) = LD64((R(5)+0xffffffffffffff90ull));
    R(12) = LD64((R(5)+0x60ull));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(15));
    goto L_1c30f11;
L_1c30f11:
    R(0) = (uint32_t)(LD32((R(5)+0x1a8ull)));
    R(1) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x10_ = XLDS(0x1f70010ull, 4);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x12_ = XLDS(0x1f6dca8ull, 4);
    ST32((R(5)+0x1a8ull), (uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x60ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c30f42ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c307d3; }
    goto L_1c30f48;
L_1c30f48:
    R(7) = LDS64((R(4)+0x48ull));
    x15_ = XLDS((R(4)+0x1b0ull), 16);
    x14_ = XLDS((R(4)+0x1c0ull), 16);
    x13_ = XLDS((R(4)+0x1d0ull), 16);
    x12_ = XLDS((R(4)+0x1e0ull), 16);
    x11_ = XLDS((R(4)+0x1f0ull), 16);
    goto L_1c30f7a;
L_1c30f7a:
    x10_ = XLDS((R(4)+0x200ull), 16);
    R(9) = (uint32_t)(0x80000000ull);
    x9_ = XLDS((R(4)+0x210ull), 16);
    x8_ = XLDS((R(4)+0x220ull), 16);
    x7_ = XLDS((R(4)+0x230ull), 16);
    x6_ = XLDS((R(4)+0x240ull), 16);
    R(14) = LDS64((R(4)+0x258ull));
    R(12) = LDS64((R(4)+0x268ull));
    R(3) = LDS64((R(4)+0x278ull));
    R(8) = LD64((R(5)+0x1e0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c30ffc; }
    goto L_1c30fcf;
L_1c30fcf:
    { uint64_t a_ = LD64((R(7)+0xfffffffffffffff8ull)), b_ = R(9), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(7)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c30ffc; }
    goto L_1c30fda;
L_1c30fda:
    goto L_1c30fe0;
L_1c30fe0:
    R(1) = LD64((R(8)+0x18ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c30ffc; }
    goto L_1c30fec;
L_1c30fec:
    ST64((R(8)+0x10ull), R(1));
    R(1) = LD64((R(1)));
    ST64((R(8)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c30ffaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c30fe0; }
    goto L_1c30ffc;
L_1c30ffc:
    R(7) = LDS64((R(4)+0x270ull));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31030; }
    goto L_1c31009;
L_1c31009:
    { uint64_t a_ = LD64((R(13)+0xfffffffffffffff8ull)), b_ = R(9), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(13)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31030; }
    goto L_1c31014;
L_1c31014:
    R(1) = LD64((R(8)+0x18ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31030; }
    goto L_1c31020;
L_1c31020:
    ST64((R(8)+0x10ull), R(1));
    R(1) = LD64((R(1)));
    ST64((R(8)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c3102eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c31014; }
    goto L_1c31030;
L_1c31030:
    R(13) = LDS64((R(4)+0x260ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3106c; }
    goto L_1c3103d;
L_1c3103d:
    { uint64_t a_ = LD64((R(6)+0xfffffffffffffff8ull)), b_ = R(9), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(6)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = LD64((R(8)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3106c; }
    goto L_1c31048;
L_1c31048:
    goto L_1c31050;
L_1c31050:
    R(0) = LD64((R(8)+0x18ull));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3106c; }
    goto L_1c3105c;
L_1c3105c:
    ST64((R(8)+0x10ull), R(0));
    R(2) = LD64((R(0)));
    ST64((R(8)+0x18ull), R(2));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c3106aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c31050; }
    goto L_1c3106c;
L_1c3106c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c31080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_1c31080:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(10) = (uint32_t)(LD32((R(9)+0xcull)));
    R(7) = R(1);
    R(11) = LD64((R(9)));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)((R(3)+R(5)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+R(6)*4)));
    R(2) = (R(10)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(1)+R(3)*4)));
    R(1) = (R(10)+R(0)*8);
    x0_ = XLD((R(11)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(11)+R(2)*4), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c310d8; }
    goto L_1c310cc;
L_1c310cc:
    R(1) = (uint32_t)(LD32((R(7)+R(3)*4)));
    R(0) = (uint32_t)(LD32((R(7)+R(6)*4)));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+R(6)*4), (uint64_t)(uint32_t)R(1));
    goto L_1c310d8;
L_1c310d8:
    R(1) = (uint32_t)(LD32((R(9)+0xcull)));
    R(0) = (uint32_t)(LD32((R(7)+R(5)*4)));
    R(8) = LD64((R(9)));
    R(2) = (R(1)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(7)+R(3)*4)));
    R(1) = (R(1)+R(0)*8);
    x0_ = XLD((R(8)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+R(2)*4), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c31106; }
    goto L_1c310fa;
L_1c310fa:
    R(1) = (uint32_t)(LD32((R(7)+R(3)*4)));
    R(0) = (uint32_t)(LD32((R(7)+R(5)*4)));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+R(5)*4), (uint64_t)(uint32_t)R(1));
    goto L_1c31106;
L_1c31106:
    R(1) = (uint32_t)(LD32((R(9)+0xcull)));
    R(0) = (uint32_t)(LD32((R(7)+R(5)*4)));
    R(8) = LD64((R(9)));
    R(2) = (R(1)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(7)+R(6)*4)));
    R(1) = (R(1)+R(0)*8);
    x0_ = XLD((R(8)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(8)+R(2)*4), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c31134; }
    goto L_1c31128;
L_1c31128:
    R(1) = (uint32_t)(LD32((R(7)+R(6)*4)));
    R(0) = (uint32_t)(LD32((R(7)+R(5)*4)));
    ST32((R(7)+R(6)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+R(5)*4), (uint64_t)(uint32_t)R(1));
    goto L_1c31134;
L_1c31134:
    R(1) = (uint32_t)(LD32((R(7)+R(6)*4)));
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    R(3) = LDS64((R(4)+0x10ull));
    R(5) = LDS64((R(4)+0x18ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+R(2)*4)));
    ST32((R(7)+R(6)*4), (uint64_t)(uint32_t)R(0));
    R(6) = LDS64((R(4)+0x20ull));
    ST32((R(7)+R(2)*4), (uint64_t)(uint32_t)R(1));
    R(7) = LDS64((R(4)+0x28ull));
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_1c31160(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_1c31160:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(14) = R(9);
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1c3118bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; F_1c31080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(11) = R(3);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = R(6);
    R(8) = R(3);
    goto L_1c311a0;
L_1c311a0:
    R(9) = (uint32_t)(LD32((R(14)+0xcull)));
    R(0) = (uint32_t)(LD32((R(7)+R(11)*4+0xfffffffffffffffcull)));
    R(10) = LD64((R(14)));
    R(1) = (R(9)+R(0)*8);
    x0_ = XLD((R(10)+R(1)*4), 4);
    goto L_1c311c0;
L_1c311c0:
    R(0) = (uint32_t)(LD32((R(7)+R(2)*4+0x4ull)));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(1) = (R(9)+R(0)*8);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+R(1)*4), 4)).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x1c311d2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_1c311c0; }
    goto L_1c311d4;
L_1c311d4:
    R(0) = (uint32_t)(LD32((R(7)+R(8)*4+0xfffffffffffffffcull)));
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(1) = (R(9)+R(0)*8);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+R(1)*4), 4)).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x1c311e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_1c311d4; }
    goto L_1c311e7;
L_1c311e7:
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1c311fc; }
    goto L_1c311ec;
L_1c311ec:
    R(1) = (uint32_t)(LD32((R(7)+R(2)*4)));
    R(0) = (uint32_t)(LD32((R(7)+R(8)*4)));
    ST32((R(7)+R(2)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(7)+R(8)*4), (uint64_t)(uint32_t)R(1));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; rt_loop_tick(c, 0x1c311faull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0];  } goto L_1c311a0;
L_1c311fc:
    R(1) = (uint32_t)(LD32((R(7)+R(3)*4)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x38ull));
    R(2) = (uint32_t)(LD32((R(7)+R(8)*4)));
    ST32((R(7)+R(8)*4), (uint64_t)(uint32_t)R(1));
    ST32((R(7)+R(3)*4), (uint64_t)(uint32_t)R(2));
    R(3) = LDS64((R(4)+0x30ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_1c31230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1c31230:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1c314c7; }
    goto L_1c31239;
L_1c31239:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    ST32((R(0)+0x18ull), (uint64_t)(uint32_t)R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(5));
    R(10) = R(9);
    ST64((R(0)+0xfffffffffffffff0ull), R(6));
    R(5) = (uint32_t)((R(2)+0x1ull));
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    R(3) = R(1);
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(0) = R(1);
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x18ull), R(13));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(5));
    STS64((R(4)+0x10ull), R(12));
    R(15) = (R(1)+R(13)*4);
    STS64((R(4)+0x8ull), R(0));
    STS64((R(4)+0x20ull), R(15));
    STS64((R(4)+0x28ull), R(12));
    goto L_1c312b0;
L_1c312b0:
    R(8) = (R(13)+0x1ull);
    R(11) = R(13);
    STS64((R(4)+0x30ull), R(8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1c3146c; }
    goto L_1c312c7;
L_1c312c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_1c313f5; }
    goto L_1c312d1;
L_1c312d1:
    R(7) = LD64((R(10)));
    R(9) = (R(15)+0xcull);
    R(6) = (uint32_t)(LD32((R(10)+0xcull)));
    R(14) = 0xfffffffffffffffcull;
    R(10) = (R(0)+R(15));
    R(12) = (uint32_t)(0x4ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(15) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(13) = 0xfffffffffffffff8ull;
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t b_ = R(15), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(5) = (uint32_t)((R(0)+0xfffffffffffffffdull));
    R(0) = (uint32_t)(LDS32((R(4)+0x88ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)+R(5)*4));
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    goto L_1c31330;
L_1c31330:
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffff8ull)));
    R(2) = (R(6)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(10)+R(3))));
    R(1) = (R(6)+R(0)*8);
    x0_ = XLD((R(7)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(2)*4), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c31352; }
    goto L_1c3134b;
L_1c3134b:
    R(11) = R(8);
    R(10) = (R(9)+R(13));
    goto L_1c31352;
L_1c31352:
    R(0) = (uint32_t)(LD32((R(9)+0xfffffffffffffffcull)));
    R(2) = (R(6)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(10)+R(3))));
    R(1) = (R(6)+R(0)*8);
    x0_ = XLD((R(7)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(2)*4), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c31375; }
    goto L_1c3136d;
L_1c3136d:
    R(11) = (R(8)+0x1ull);
    R(10) = (R(14)+R(9));
    goto L_1c31375;
L_1c31375:
    R(0) = (uint32_t)(LD32((R(9))));
    R(2) = (R(6)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(10)+R(3))));
    R(1) = (R(6)+R(0)*8);
    x0_ = XLD((R(7)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(2)*4), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c31397; }
    goto L_1c3138f;
L_1c3138f:
    R(11) = (R(8)+0x2ull);
    R(10) = (R(9)+R(15));
    goto L_1c31397;
L_1c31397:
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    R(2) = (R(6)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(10)+R(3))));
    R(1) = (R(6)+R(0)*8);
    x0_ = XLD((R(7)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(2)*4), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c313ba; }
    goto L_1c313b2;
L_1c313b2:
    R(11) = (R(8)+0x3ull);
    R(10) = (R(12)+R(9));
    goto L_1c313ba;
L_1c313ba:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c313c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c31330; }
    goto L_1c313cc;
L_1c313cc:
    R(1) = (uint32_t)(LDS32((R(4))));
    R(5) = (uint32_t)(LDS32((R(4)+0x88ull)));
    R(15) = LDS64((R(4)+0x20ull));
    R(13) = LDS64((R(4)+0x18ull));
    R(9) = (uint32_t)(LDS32((R(4)+0x90ull)));
    R(12) = LDS64((R(4)+0x10ull));
    R(10) = LDS64((R(4)+0x98ull));
    goto L_1c313f5;
L_1c313f5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_1c3144c; }
    goto L_1c313fa;
L_1c313fa:
    R(6) = LD64((R(10)));
    R(7) = (R(11)*4);
    R(14) = (uint32_t)(LD32((R(10)+0xcull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    goto L_1c31413;
L_1c31413:
    R(9) = (R(8)*4);
    R(0) = (uint32_t)(LD32((R(9)+R(3))));
    R(2) = (R(14)+R(0)*8);
    R(0) = (uint32_t)(LD32((R(7)+R(3))));
    R(1) = (R(14)+R(0)*8);
    x0_ = XLD((R(6)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+R(2)*4), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c3143b; }
    goto L_1c31435;
L_1c31435:
    R(11) = R(8);
    R(7) = R(9);
    goto L_1c3143b;
L_1c3143b:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c31442ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c31413; }
    goto L_1c31444;
L_1c31444:
    R(9) = (uint32_t)(LDS32((R(4)+0x90ull)));
    goto L_1c3144c;
L_1c3144c:
    R(10) = LDS64((R(4)+0x98ull));
    { uint64_t a_ = R(11), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31467; }
    goto L_1c31459;
L_1c31459:
    R(1) = (uint32_t)(LD32((R(3)+R(11)*4)));
    R(0) = (uint32_t)(LD32((R(15))));
    ST32((R(3)+R(11)*4), (uint64_t)(uint32_t)R(0));
    ST32((R(15)), (uint64_t)(uint32_t)R(1));
    goto L_1c31467;
L_1c31467:
    R(0) = LDS64((R(4)+0x8ull));
    goto L_1c3146c;
L_1c3146c:
    R(13) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(4)+0x10ull), R(12));
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(4)+0x28ull), r_);
    }
    STS64((R(4)+0x18ull), R(13));
    STS64((R(4)+0x20ull), R(15));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c31496ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c312b0; }
    goto L_1c3149c;
L_1c3149c:
    R(15) = LDS64((R(4)+0x40ull));
    R(14) = LDS64((R(4)+0x48ull));
    R(13) = LDS64((R(4)+0x50ull));
    R(12) = LDS64((R(4)+0x58ull));
    R(7) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    goto L_1c314c7;
L_1c314c7:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1c314d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1c314d0:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(14) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x68ull), R(3));
    R(13) = R(1);
    R(3) = (uint32_t)((R(14)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(5)+0x58ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31544; }
    goto L_1c31514;
L_1c31514:
    R(4) -= 8; STS64(R(4), 0x1c31519ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c2c480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = 0x1d635c8ull;
    R(8) = 0x1d63600ull;
    STS32((R(4)+0x20ull), 0x46ull);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c3153bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(8) = LDS64((R(5)+0x60ull));
    R(3) = R(0);
    goto L_1c3156d;
L_1c31544:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(3)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1c31559; }
    goto L_1c3154f;
L_1c3154f:
    R(1) = 0xffffffffffffff0ull;
    goto L_1c31559;
L_1c31559:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x1c31565ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (R(4)+0x30ull);
    goto L_1c3156d;
L_1c3156d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)), R(3));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0x70ull), (uint64_t)(uint8_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    R(6) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1c31742; }
    goto L_1c31589;
L_1c31589:
    goto L_1c31590;
L_1c31590:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1c31708; }
    goto L_1c31599;
L_1c31599:
    goto L_1c315a0;
L_1c315a0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(9) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = R(13);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1c31703; }
    goto L_1c315bb;
L_1c315bb:
    R(4) -= 8; STS64(R(4), 0x1c315c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c31160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1c31664; }
    goto L_1c315d5;
L_1c315d5:
    R(1) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1c3164e; }
    goto L_1c315dd;
L_1c315dd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31617; }
    goto L_1c315ec;
L_1c315ec:
    R(4) -= 8; STS64(R(4), 0x1c315f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c2c480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d63608ull;
    STS32((R(4)+0x20ull), 0x9eull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c31614ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = R(0);
    goto L_1c31617;
L_1c31617:
    R(8) = (uint32_t)((R(7)*4));
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c3162aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31647; }
    goto L_1c31630;
L_1c31630:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31647; }
    goto L_1c31635;
L_1c31635:
    R(4) -= 8; STS64(R(4), 0x1c3163aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c2c480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c31647ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1c31647;
L_1c31647:
    STS8((R(5)+0x70ull), 0x1ull);
    R(6) = R(3);
    goto L_1c3164e;
L_1c3164e:
    ST32((R(6)+R(7)*4), (uint64_t)(uint32_t)R(12));
    R(1) = (uint32_t)((R(13)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)((R(13)+0x1ull));
    ST32((R(6)+R(7)*4), (uint64_t)(uint32_t)R(1));
    goto L_1c316ee;
L_1c31664:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1c316dd; }
    goto L_1c3166c;
L_1c3166c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c316a6; }
    goto L_1c3167b;
L_1c3167b:
    R(4) -= 8; STS64(R(4), 0x1c31680ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c2c480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(9) = 0x1d63608ull;
    STS32((R(4)+0x20ull), 0x9eull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c316a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(3) = R(0);
    goto L_1c316a6;
L_1c316a6:
    R(8) = (uint32_t)((R(7)*4));
    R(2) = R(6);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c316b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c316d6; }
    goto L_1c316bf;
L_1c316bf:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c316d6; }
    goto L_1c316c4;
L_1c316c4:
    R(4) -= 8; STS64(R(4), 0x1c316c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c2c480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c316d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1c316d6;
L_1c316d6:
    STS8((R(5)+0x70ull), 0x1ull);
    R(6) = R(3);
    goto L_1c316dd;
L_1c316dd:
    R(1) = (uint32_t)((R(13)+0x1ull));
    ST32((R(6)+R(7)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(6)+R(7)*4), (uint64_t)(uint32_t)R(15));
    R(15) = (uint32_t)((R(13)+0xffffffffffffffffull));
    goto L_1c316ee;
L_1c316ee:
    R(8) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(13) = LDS64((R(5)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1c316fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1c315a0; }
    goto L_1c31701;
L_1c31701:
    goto L_1c31708;
L_1c31703:
    R(4) -= 8; STS64(R(4), 0x1c31708ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c31230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_1c31708;
L_1c31708:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31721; }
    goto L_1c3170c;
L_1c3170c:
    R(8) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LD32((R(6)+R(7)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(12) = (uint32_t)(LD32((R(6)+R(7)*4)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1c3171cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1c31590;
L_1c31721:
    { uint64_t a_ = LDS8((R(5)+0x70ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3173e; }
    goto L_1c31727;
L_1c31727:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3173e; }
    goto L_1c3172c;
L_1c3172c:
    R(4) -= 8; STS64(R(4), 0x1c31731ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c2c480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c3173eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1c3173e;
L_1c3173e:
    R(3) = LDS64((R(5)));
    goto L_1c31742;
L_1c31742:
    { uint64_t a_ = LDS8((R(5)+0x58ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3175a; }
    goto L_1c31748;
L_1c31748:
    R(4) -= 8; STS64(R(4), 0x1c3174dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1c2c480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c3175aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_1c3175a;
L_1c3175a:
    R(3) = LDS64((R(5)+0x68ull));
    R(4) = (R(5)+0x10ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1c31770(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3];
L_1c31770:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x50ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x98ull), R(0));
    x_XORPS(&x0_, x0_);
    R(0) = LDS64((R(4)+0x58ull));
    XSTS((R(4)+0xcull), x0_, 4);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XSTS((R(4)), x3_, 4);
    XSTS((R(4)+0x4ull), x3_, 4);
    XSTS((R(4)+0x8ull), x3_, 4);
    x1_ = XLDS((R(4)), 16);
    XST((R(1)+0x20ull), x1_, 16);
    x_MULPS(&x1_, x1_);
    ST64((R(1)+0xa0ull), R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_SHUFPS(&x0_, x0_, 0);
    ST64((R(1)+0x60ull), R(2));
    XST((R(1)+0x30ull), x1_, 16);
    ST32((R(1)+0x68ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x70ull), R(9));
    ST64((R(1)+0x78ull), R(9));
    ST32((R(1)+0x80ull), (uint64_t)(uint32_t)R(9));
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(9));
    XST((R(1)+0x40ull), x0_, 16);
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31814; }
    goto L_1c317f0;
L_1c317f0:
    R(0) = (R(2)+0x10ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_1c31800;
L_1c31800:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (R(0)+0x60ull);
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x1c31812ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  } goto L_1c31800; }
    goto L_1c31814;
L_1c31814:
    R(0) = R(1);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1c31820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c31820:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(LD32((R(1)+0x90ull)));
    R(11) = 0xffffffff00000000ull;
    R(10) = LD64((R(1)+0xa0ull));
    ST64((R(0)+0xfffffffffffffff0ull), R(3));
    R(3) = R(1);
    ST64((R(0)+0xffffffffffffffe8ull), R(6));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0xffffffffffffffd0ull), R(13));
    ST64((R(1)+0xa8ull), R(6));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { goto L_1c31870; }
    goto L_1c3186b;
L_1c3186b:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_1c318a8;
L_1c31870:
    R(8) = LD64((R(10)+0x10ull));
    R(0) = LD64((R(10)+0x18ull));
    { uint64_t a_ = R(8), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    R(2) = (R(8)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(9);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(8)+R(9));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(10)+0x18ull), R(2));
    ST64((R(10)+0x10ull), R(0));
    goto L_1c318a8;
L_1c318a8:
    R(9) = (uint32_t)(LD32((R(3)+0x90ull)));
    R(10) = LD64((R(3)+0xa0ull));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    ST64((R(3)+0x70ull), R(8));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c318c8; }
    goto L_1c318c3;
L_1c318c3:
    R(8) = R(6);
    goto L_1c31900;
L_1c318c8:
    R(8) = LD64((R(10)+0x10ull));
    R(0) = LD64((R(10)+0x18ull));
    { uint64_t a_ = R(8), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    R(2) = (R(8)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(9);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(8)+R(9));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(10)+0x18ull), R(2));
    ST64((R(10)+0x10ull), R(0));
    goto L_1c31900;
L_1c31900:
    R(9) = (uint32_t)(LD32((R(3)+0x68ull)));
    R(10) = LD64((R(3)+0xa0ull));
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    ST64((R(3)+0x78ull), R(8));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c3191d; }
    goto L_1c31918;
L_1c31918:
    R(8) = R(6);
    goto L_1c31955;
L_1c3191d:
    R(8) = LD64((R(10)+0x10ull));
    R(0) = LD64((R(10)+0x18ull));
    { uint64_t a_ = R(8), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LD64((R(8)+0xfffffffffffffff8ull));
    R(2) = (R(8)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(9);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(8)+R(9));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(10)+0x18ull), R(2));
    ST64((R(10)+0x10ull), R(0));
    goto L_1c31955;
L_1c31955:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST64((R(3)+0x88ull), R(8));
    R(8) = (uint32_t)(0x80000000ull);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(3)+0x5cull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1c3221a; }
    goto L_1c31972;
L_1c31972:
    R(0) = LDS64((R(4)+0x68ull));
    STS64((R(4)+0x1f8ull), R(7));
    STS64((R(4)+0x1f0ull), R(12));
    R(12) = (uint32_t)(LDS8((R(4)+0x70ull)));
    STS64((R(4)+0x1e0ull), R(14));
    R(14) = (R(3)+0x20ull);
    STS64((R(4)+0x1d8ull), R(15));
    R(15) = LDS64((R(4)+0x78ull));
    XSTS((R(4)+0x1c0ull), x6_, 16);
    XSTS((R(4)+0x1b0ull), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 16);
    XSTS((R(4)+0x1a0ull), x8_, 16);
    XSTS((R(4)+0x190ull), x9_, 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = LDS64((R(4)+0x78ull));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x70ull)));
    XSTS((R(4)+0x180ull), x10_, 16);
    ST8((R(5)+0x128ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0x68ull));
    XSTS((R(4)+0x170ull), x11_, 16);
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    R(0) = LDS64((R(4)+0x78ull));
    XSTS((R(4)+0x160ull), x12_, 16);
    ST64((R(5)+0xffffffffffffffb0ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x70ull)));
    XSTS((R(4)+0x150ull), x13_, 16);
    ST8((R(5)+0x130ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0x68ull));
    XSTS((R(4)+0x140ull), x14_, 16);
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    XSTS((R(4)+0x130ull), x15_, 16);
    ST64((R(5)+0xffffffffffffffc0ull), R(15));
    ST8((R(5)+0x138ull), (uint64_t)(uint8_t)R(12));
    goto L_1c31a60;
L_1c31a60:
    x1_ = XLD(0x20c19fcull, 4);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x1_;
    XSTS((R(4)+0x60ull), x1_, 16);
    x_XORPS(&x0_, x7_);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1c31a81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31abd; }
    goto L_1c31a89;
L_1c31a89:
    R(10) = LD64((R(7)));
    R(1) = 0x1d63648ull;
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    R(2) = R(1);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = R(7);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(5)+0x138ull), (uint64_t)(uint8_t)R(12));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c31abaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(6) = R(0);
    goto L_1c31abd;
L_1c31abd:
    R(8) = LD64((R(3)+0xa0ull));
    R(0) = (R(4)+0x60ull);
    R(1) = (uint32_t)(LD32((R(3)+0x68ull)));
    R(9) = LD64((R(3)+0x70ull));
    STS64((R(4)+0x40ull), R(8));
    R(8) = LD64((R(3)+0x98ull));
    STS64((R(4)+0x38ull), R(8));
    R(2) = (R(1)+R(1)*2);
    R(8) = LD64((R(3)+0x88ull));
    R(1) = LD64((R(3)+0x60ull));
    STS64((R(4)+0x30ull), R(8));
    R(8) = R(14);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(3)+0x78ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(3)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1c31b13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c30440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(3)+0x80ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31b37; }
    goto L_1c31b1e;
L_1c31b1e:
    R(0) = LD64((R(7)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(8) = LD64((R(5)+0xffffffffffffff90ull));
    R(2) = R(6);
    R(1) = R(7);
    STS64((R(4)+0x20ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c31b37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1c31b37;
L_1c31b37:
    { uint64_t a_ = LD32((R(3)+0x80ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31e9a; }
    goto L_1c31b44;
L_1c31b44:
    R(4) -= 8; STS64(R(4), 0x1c31b49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = R(0);
    ST64((R(5)+0xffffffffffffffa8ull), R(11));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31b88; }
    goto L_1c31b58;
L_1c31b58:
    R(10) = LD64((R(15)));
    R(0) = 0x1d63670ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(5)+0x128ull), (uint64_t)(uint8_t)R(11));
    R(2) = R(0);
    ST64((R(5)+0xffffffffffffff98ull), R(11));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c31b81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    ST64((R(5)+0xffffffffffffffa8ull), R(0));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1c31b88;
L_1c31b88:
    x3_ = XLDS((R(4)+0x60ull), 16);
    x2_ = XLDS((R(4)+0x70ull), 16);
    x0_ = XLD(0x20c1a50ull, 4);
    x_SUBPS(&x2_, x3_);
    x_SHUFPS(&x0_, x0_, 0);
    x_MAXPS(&x2_, x0_);
    x1_ = x2_;
    XSTS((R(4)+0x60ull), x2_, 16);
    x_SHUFPS(&x1_, x2_, 85);
    x0_ = x2_;
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    x_SHUFPS(&x0_, x2_, 170);
    if (CC_BE(&F)) { goto L_1c31bca; }
    goto L_1c31bbc;
L_1c31bbc:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(1) = (uint32_t)(0x2ull);
    if (CC_A(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(1) = (uint32_t)R(1); }
    goto L_1c31bd5;
L_1c31bca:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_1c31bd5;
L_1c31bd5:
    x1_ = XLDS(0x1d632a0ull, 16);
    R(10) = (uint32_t)((R(1)+0x1ull));
    x0_ = XLD((R(14)), 16);
    R(13) = (uint32_t)((R(1)+0x2ull));
    x4_ = XLDS(0x1f6f970ull, 16);
    R(0) = (uint32_t)(0xaaaaaaabull);
    R(8) = LD64((R(3)+0xa0ull));
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(10); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    x_MULPS(&x1_, x2_);
    x2_ = XLDS(0x1f6fb00ull, 16);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_MAXPS(&x0_, x1_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(4)+R(1)*4+0x60ull), 4);
    R(0) = (uint32_t)(0xaaaaaaabull);
    x_MULSS(&x0_, XLDS(0x1d63284ull, 4));
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(13); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    XST((R(5)+R(1)*4+0xffffffffffffffe0ull), x0_, 4);
    x_RCPPS(&x6_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    x0_ = XLDS(0x1d632b0ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    x1_ = x6_;
    XSTS((R(4)+0x60ull), x0_, 16);
    x_MULPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    ST32((R(4)+R(1)*4+0x60ull), 0x477ffe00ull);
    R(1) = (uint32_t)(LD32((R(3)+0x80ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x_SUBPS(&x2_, x1_);
    R(0) = (uint32_t)((R(1)+0x1000ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MULPS(&x6_, x2_);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    x2_ = x7_;
    x_XORPS(&x2_, x3_);
    R(9) = (uint32_t)((R(1)+R(0)));
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1c31c91; }
    goto L_1c31c8c;
L_1c31c8c:
    R(7) = R(11);
    goto L_1c31cd3;
L_1c31c91:
    R(7) = LD64((R(8)+0x10ull));
    R(0) = LD64((R(8)+0x18ull));
    { uint64_t a_ = R(7), b_ = 0x1full, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = LD64((R(7)+0xfffffffffffffff8ull));
    R(2) = (R(7)+0xfffffffffffffff0ull);
    ST64((R(2)), R(0));
    R(0) = 0xffffffff00000000ull;
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(9);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(7)+R(9));
    ST64((R(2)+0x8ull), R(1));
    ST64((R(8)+0x18ull), R(2));
    ST64((R(8)+0x10ull), R(0));
    goto L_1c31cd3;
L_1c31cd3:
    R(8) = (uint32_t)(LD32((R(3)+0x80ull)));
    R(2) = (R(8)*4);
    R(0) = (uint32_t)((R(8)+R(8)));
    ST64((R(5)+0xffffffffffffffe0ull), R(2));
    R(14) = (R(2)+R(7));
    R(6) = (R(2)+R(14));
    R(0) = (R(0)+0x400ull);
    R(0) = (R(7)+R(0)*4);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = R(0);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31d9b; }
    goto L_1c31d0d;
L_1c31d0d:
    R(11) = LD64((R(3)+0x60ull));
    R(2) = R(6);
    R(9) = LD64((R(3)+0x70ull));
    x3_ = XLDS((R(4)+0x60ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = LD64((R(3)+0x78ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_1c31d30;
L_1c31d30:
    R(0) = (uint32_t)(LD16((R(9))));
    x1_ = x4_;
    R(1) = (uint32_t)(LD32((R(10)+R(2))));
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = LD64((R(0)+R(11)));
    x0_ = XLD((R(0)+R(1)*8), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x2_);
    x_MINPS(&x0_, x3_);
    x_MAXPS(&x1_, x0_);
    x_CVTTPS2DQ(&x0_, x1_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(31)); x1_ = t_; }
    x_PSUBD(&x0_, x1_);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(5)+R(13)*4+0xffffffffffffffd0ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+R(3)*4+0xffffffffffffffd0ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(5)+R(12)*4+0xffffffffffffffd0ull)), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c31d8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c31d30; }
    goto L_1c31d90;
L_1c31d90:
    R(3) = LD64((R(5)+0x120ull));
    R(2) = LD64((R(5)+0xffffffffffffffe0ull));
    goto L_1c31d9b;
L_1c31d9b:
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1c31da9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c329b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD32((R(3)+0x80ull)));
    R(0) = (uint32_t)((R(2)*2+0x301ull));
    R(10) = (uint32_t)(LD32((R(7)+R(0)*4)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31de9; }
    goto L_1c31dc3;
L_1c31dc3:
    goto L_1c31dd0;
L_1c31dd0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7)+R(2)*4)));
    R(1) = (uint32_t)(LD32((R(6)+R(0)*4)));
    ST32((R(14)+R(2)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(3)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c31de7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c31dd0; }
    goto L_1c31de9;
L_1c31de9:
    R(0) = (uint32_t)(LD32((R(3)+0x80ull)));
    R(9) = R(7);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = R(14);
    R(1) = R(3);
    ST32((R(14)+R(0)*4), 0xffffffffull);
    x_MULPS(&x6_, XLD((R(3)+0x20ull), 16));
    x_CVTTPS2DQ(&x0_, x6_);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(31)); x6_ = t_; }
    x_PSUBD(&x0_, x6_);
    XSTS((R(4)+0x60ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(4)+R(12)*4+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x80ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1c31e35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c32460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(3)+0xa0ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31e6e; }
    goto L_1c31e41;
L_1c31e41:
    R(8) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = LD64((R(7)+0xfffffffffffffff8ull)), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(7)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31e6e; }
    goto L_1c31e52;
L_1c31e52:
    R(1) = LD64((R(2)+0x18ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31e6e; }
    goto L_1c31e5e;
L_1c31e5e:
    ST64((R(2)+0x10ull), R(1));
    R(1) = LD64((R(1)));
    ST64((R(2)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c31e6cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c31e52; }
    goto L_1c31e6e;
L_1c31e6e:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31e95; }
    goto L_1c31e73;
L_1c31e73:
    R(1) = LD64((R(5)+0xffffffffffffff98ull));
    R(0) = LD64((R(15)));
    R(9) = (uint32_t)(LD8((R(5)+0x128ull)));
    R(8) = LD64((R(5)+0xffffffffffffffa0ull));
    R(2) = LD64((R(5)+0xffffffffffffffa8ull));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c31e95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1c31e95;
L_1c31e95:
    R(13) = (uint32_t)(LDS32((R(4)+0x50ull)));
    goto L_1c31e9a;
L_1c31e9a:
    R(4) -= 8; STS64(R(4), 0x1c31e9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = R(0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c31ed8; }
    goto L_1c31eac;
L_1c31eac:
    R(10) = LD64((R(15)));
    R(0) = 0x1d63698ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST8((R(5)+0x130ull), (uint64_t)(uint8_t)R(6));
    R(2) = R(0);
    ST64((R(5)+0xffffffffffffffb0ull), R(6));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c31ed5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(12) = R(0);
    goto L_1c31ed8;
L_1c31ed8:
    R(8) = (uint32_t)(0xffffull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = LD32((R(3)+0x80ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1c32154; }
    goto L_1c31eed;
L_1c31eed:
    x8_ = XLD((R(5)+0x20ull), 16);
    x5_ = XLD((R(5)+0x10ull), 16);
    x6_ = XLD((R(5)), 16);
    x7_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    goto L_1c31f00;
L_1c31f00:
    R(0) = LD64((R(3)+0x70ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD16((R(0)+R(6)*2)));
    R(7) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(3)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c320a3; }
    goto L_1c31f21;
L_1c31f21:
    x0_ = XLDS(0x1f70010ull, 4);
    R(2) = (R(4)+0x60ull);
    x12_ = XLD((R(7)+0x2cull), 4);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    x10_ = XLD((R(7)+0x20ull), 4);
    x6_ = x12_;
    x9_ = XLD((R(7)+0x24ull), 4);
    x15_ = x10_;
    x11_ = XLD((R(7)+0x28ull), 4);
    x_XORPS(&x15_, x0_);
    x5_ = XLD((R(7)+0x38ull), 4);
    x14_ = x9_;
    x7_ = XLD((R(7)+0x30ull), 4);
    x_XORPS(&x5_, x0_);
    x8_ = XLD((R(7)+0x34ull), 4);
    x_XORPS(&x7_, x0_);
    x_XORPS(&x8_, x0_);
    x_MULSS(&x6_, x12_);
    x_XORPS(&x14_, x0_);
    XSTS((R(4)+0x60ull), x15_, 4);
    x13_ = x11_;
    XSTS((R(4)+0x64ull), x14_, 4);
    x_SUBSS(&x6_, XLDS(0x1f6da9cull, 4));
    x_XORPS(&x13_, x0_);
    XSTS((R(4)+0x6cull), x12_, 4);
    x0_ = XLDS(0x1f6dca8ull, 4);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x7_, x0_);
    x3_ = x6_;
    x_MULSS(&x5_, x0_);
    x2_ = x6_;
    x4_ = x8_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x4_, x9_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    x1_ = x5_;
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x3_, x7_);
    x0_ = x8_;
    x_MULSS(&x6_, x5_);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x4_, x1_);
    x_MULSS(&x8_, x10_);
    x1_ = x5_;
    XSTS((R(4)+0x68ull), x13_, 4);
    x_MULSS(&x1_, x9_);
    x_SUBSS(&x1_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x3_, x1_);
    x1_ = x7_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x10_);
    x_SUBSS(&x8_, x7_);
    x_SUBSS(&x1_, x0_);
    XSTS((R(4)+0x70ull), x3_, 4);
    x0_ = x4_;
    x_MULSS(&x4_, x11_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x12_);
    x_MULSS(&x8_, x12_);
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x6_, x8_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x6_, x4_);
    XSTS((R(4)+0x74ull), x2_, 4);
    XSTS((R(4)+0x78ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1c3207eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18b6480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(7)+0x54ull), 4);
    x7_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(0) = LD64((R(3)+0x70ull));
    x6_ = XLD((R(5)), 16);
    x5_ = XLD((R(5)+0x10ull), 16);
    x8_ = XLD((R(5)+0x20ull), 16);
    x_SHUFPS(&x9_, x9_, 0);
    R(8) = (uint32_t)(LD16((R(0)+R(6)*2)));
    goto L_1c320a3;
L_1c320a3:
    R(0) = LD64((R(3)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(1) = LD64((R(7)+0x8ull));
    R(2) = (uint32_t)(LD32((R(0)+R(6)*4)));
    R(0) = LD64((R(7)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(0)+R(2)*8), 16);
    x4_ = x0_;
    x1_ = x0_;
    x_SHUFPS(&x4_, x0_, 0);
    x_MULPS(&x4_, x7_);
    x_SHUFPS(&x0_, x0_, 85);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x4_, x8_);
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x1_);
    x_XORPS(&x4_, XLD((R(0)+R(2)*8), 16));
    x_ANDPS(&x4_, XLD(0x213d9b0ull, 16));
    x_XORPS(&x4_, XLD((R(0)+R(2)*8), 16));
    XST((R(0)+R(2)*8), x4_, 16);
    x3_ = XLD((R(1)+R(2)*8), 16);
    x_MULPS(&x3_, x9_);
    x2_ = x3_;
    x0_ = x3_;
    x_SHUFPS(&x2_, x3_, 0);
    x1_ = x3_;
    x_MULPS(&x2_, x7_);
    x_SHUFPS(&x0_, x3_, 85);
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x1_, x3_, 170);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD(0x20c1a60ull, 16);
    x_ADDPS(&x2_, x1_);
    x_XORPS(&x2_, x3_);
    x_ANDPS(&x2_, XLD(0x213d9b0ull, 16));
    x_XORPS(&x2_, x3_);
    x_SUBPS(&x4_, x2_);
    x_MAXPS(&x0_, x4_);
    XST((R(1)+R(2)*8), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(3)+0x80ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c32144ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c31f00; }
    goto L_1c3214a;
L_1c3214a:
    x7_ = XLDS(0x1f70010ull, 16);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1c32154;
L_1c32154:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3217a; }
    goto L_1c32159;
L_1c32159:
    R(1) = LD64((R(5)+0xffffffffffffffb0ull));
    R(2) = R(12);
    R(0) = LD64((R(15)));
    R(9) = (uint32_t)(LD8((R(5)+0x130ull)));
    R(8) = LD64((R(5)+0xffffffffffffffb8ull));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c3217aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1c3217a;
L_1c3217a:
    R(15) = LD64((R(5)+0xffffffffffffffc0ull));
    R(14) = (R(3)+0x20ull);
    R(12) = (uint32_t)(LD8((R(5)+0x138ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(3)+0x5cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c32196ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c31a60; }
    goto L_1c3219c;
L_1c3219c:
    x15_ = XLDS((R(4)+0x130ull), 16);
    R(8) = (uint32_t)(0x80000000ull);
    x14_ = XLDS((R(4)+0x140ull), 16);
    x13_ = XLDS((R(4)+0x150ull), 16);
    x12_ = XLDS((R(4)+0x160ull), 16);
    x11_ = XLDS((R(4)+0x170ull), 16);
    x10_ = XLDS((R(4)+0x180ull), 16);
    x9_ = XLDS((R(4)+0x190ull), 16);
    x8_ = XLDS((R(4)+0x1a0ull), 16);
    x7_ = XLDS((R(4)+0x1b0ull), 16);
    x6_ = XLDS((R(4)+0x1c0ull), 16);
    R(15) = LDS64((R(4)+0x1d8ull));
    R(14) = LDS64((R(4)+0x1e0ull));
    R(12) = LDS64((R(4)+0x1f0ull));
    R(7) = LDS64((R(4)+0x1f8ull));
    goto L_1c3221a;
L_1c3221a:
    R(0) = LD64((R(3)+0x88ull));
    R(2) = LD64((R(3)+0xa0ull));
    R(13) = LDS64((R(4)+0x1e8ull));
    R(6) = LDS64((R(4)+0x200ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3226c; }
    goto L_1c3223d;
L_1c3223d:
    { uint64_t a_ = LD64((R(0)+0xfffffffffffffff8ull)), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(0)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3226c; }
    goto L_1c32248;
L_1c32248:
    goto L_1c32250;
L_1c32250:
    R(1) = LD64((R(2)+0x18ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3226c; }
    goto L_1c3225c;
L_1c3225c:
    ST64((R(2)+0x10ull), R(1));
    R(1) = LD64((R(1)));
    ST64((R(2)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c3226aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c32250; }
    goto L_1c3226c;
L_1c3226c:
    R(0) = LD64((R(3)+0x78ull));
    R(2) = LD64((R(3)+0xa0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c322ac; }
    goto L_1c3227c;
L_1c3227c:
    { uint64_t a_ = LD64((R(0)+0xfffffffffffffff8ull)), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(0)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c322ac; }
    goto L_1c32287;
L_1c32287:
    goto L_1c32290;
L_1c32290:
    R(1) = LD64((R(2)+0x18ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c322ac; }
    goto L_1c3229c;
L_1c3229c:
    ST64((R(2)+0x10ull), R(1));
    R(1) = LD64((R(1)));
    ST64((R(2)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c322aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c32290; }
    goto L_1c322ac;
L_1c322ac:
    R(0) = LD64((R(3)+0x70ull));
    R(2) = LD64((R(3)+0xa0ull));
    R(3) = LDS64((R(4)+0x208ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c322ec; }
    goto L_1c322c4;
L_1c322c4:
    { uint64_t a_ = LD64((R(0)+0xfffffffffffffff8ull)), b_ = R(8), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    ST64((R(0)+0xfffffffffffffff8ull), r_);
    }
    { uint64_t a_ = LD64((R(2)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c322ec; }
    goto L_1c322cf;
L_1c322cf:
    goto L_1c322d0;
L_1c322d0:
    R(1) = LD64((R(2)+0x18ull));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c322ec; }
    goto L_1c322dc;
L_1c322dc:
    ST64((R(2)+0x10ull), R(1));
    R(1) = LD64((R(1)));
    ST64((R(2)+0x18ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c322eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c322d0; }
    goto L_1c322ec;
L_1c322ec:
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c32300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1c32300:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x70ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)(LD16((R(0)+R(8)*2)));
    R(0) = (uint32_t)(LD32((R(1)+0x54ull)));
    R(0) = (uint32_t)((~(uint64_t)(uint32_t)R(0)) & 0xFFFFFFFFull);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_B(&F)) { goto L_1c3244f; }
    goto L_1c32322;
L_1c32322:
    XSTS((R(4)+0x20ull), x6_, 16);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(9));
    XSTS((R(4)+0x10ull), x7_, 16);
    XSTS((R(4)), x8_, 16);
    x8_ = XLD((R(1)), 16);
    R(2) = (R(0)+R(0)*2);
    R(0) = LD64((R(1)+0x78ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(1)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)(LD32((R(0)+R(8)*4)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = LD64((R(2)));
    x7_ = XLD((R(9)+R(8)*8), 16);
    x6_ = x7_;
    x_SUBPS(&x6_, x8_);
    x1_ = x6_;
    x_MULPS(&x1_, x6_);
    x3_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x3_, x1_, 85);
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = XLD((R(1)+0x30ull), 16);
    x_ADDPS(&x3_, x1_);
    x_CMPPS(&x0_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c32440; }
    goto L_1c32391;
L_1c32391:
    x1_ = XLDS(0x1f6f6c0ull, 16);
    x5_ = x8_;
    x4_ = XLD((R(1)+0x20ull), 16);
    x2_ = XLDS(0x1d636c0ull, 16);
    x_MULPS(&x1_, x3_);
    x_RSQRTPS(&x3_, x3_);
    x_SHUFPS(&x5_, x8_, 255);
    x0_ = x3_;
    x_SHUFPS(&x7_, x7_, 255);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x3_, x2_);
    x2_ = XLD(0x20c1a50ull, 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x2_, x5_);
    x_MULPS(&x4_, x3_);
    x_ADDPS(&x2_, x7_);
    x_MULPS(&x4_, x6_);
    x_RCPPS(&x3_, x2_);
    x_SUBPS(&x6_, x4_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x40ull), 16);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x6_, x0_);
    x_ANDPS(&x6_, XLD(0x213d9b0ull, 16));
    x1_ = x6_;
    x_MULPS(&x6_, x7_);
    x_MULPS(&x1_, x5_);
    x0_ = x1_;
    x_ADDPS(&x0_, x8_);
    XST((R(1)), x0_, 16);
    x0_ = XLD((R(9)+R(8)*8), 16);
    x_SUBPS(&x0_, x6_);
    XST((R(9)+R(8)*8), x0_, 16);
    R(0) = LD64((R(2)+0x8ull));
    x_ADDPS(&x1_, XLD((R(1)+0x10ull), 16));
    XST((R(1)+0x10ull), x1_, 16);
    x0_ = XLD((R(0)+R(8)*8), 16);
    x_SUBPS(&x0_, x6_);
    XST((R(0)+R(8)*8), x0_, 16);
    goto L_1c32440;
L_1c32440:
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)), 16);
    goto L_1c3244f;
L_1c3244f:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1c32460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_1c32460:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)(LD32((R(2))));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(LDS32((R(4)+0x108ull)));
    R(14) = R(9);
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(11));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(12));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x2cull), 0x10000ull);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x30ull), 0xff0000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    STS32((R(4)+0x34ull), 0x1000000ull);
    R(9) = (uint32_t)((R(11)+R(15)));
    STS32((R(4)+0x38ull), 0x1010000ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x50ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(5) = R(1);
    R(3) = R(2);
    if (CC_B(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c324f9; }
    goto L_1c324ea;
L_1c324ea:
    goto L_1c324f0;
L_1c324f0:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c324f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c324f0; }
    goto L_1c324f9;
L_1c324f9:
    STS64((R(4)+0x78ull), R(3));
    R(8) = (R(4)+0x2cull);
    R(1) = R(12);
    R(10) = (uint32_t)(0x4ull);
    goto L_1c32510;
L_1c32510:
    R(2) = (uint32_t)(LD32((R(8))));
    R(0) = (uint32_t)((R(2)+R(6)));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c32528; }
    goto L_1c3251a;
L_1c3251a:
    goto L_1c32520;
L_1c32520:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c32526ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c32520; }
    goto L_1c32528;
L_1c32528:
    R(0) = (uint32_t)((R(2)+R(9)));
    ST64((R(4)+R(1)+0x58ull), R(3));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c3253d; }
    goto L_1c32535;
L_1c32535:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c3253bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c32535; }
    goto L_1c3253d;
L_1c3253d:
    R(11) = LDS64((R(4)+0xe8ull));
    ST64((R(4)+R(1)+0x80ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c32557; }
    goto L_1c32551;
L_1c32551:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(3) = (R(11)+R(0)*4);
    goto L_1c32557;
L_1c32557:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c32566ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c32510; }
    goto L_1c32568;
L_1c32568:
    R(0) = (uint32_t)(LDS32((R(4)+0x100ull)));
    R(0) = (R(14)+R(0)*4);
    STS64((R(4)+0x48ull), R(0));
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c327d9; }
    goto L_1c32581;
L_1c32581:
    R(9) = LDS64((R(4)+0x50ull));
    R(10) = (R(14)+0x4ull);
    STS64((R(4)+0x20ull), R(10));
    STS64((R(4)+0xe0ull), R(13));
    goto L_1c325a0;
L_1c325a0:
    R(8) = (uint32_t)(LD32((R(10)+0xfffffffffffffffcull)));
    R(0) = LD64((R(5)+0x70ull));
    R(2) = (uint32_t)(LD16((R(0)+R(8)*2)));
    R(0) = LD64((R(5)+0x88ull));
    ST16((R(5)+0x50ull), (uint64_t)(uint16_t)R(2));
    R(3) = (R(2)+R(2)*2);
    R(1) = (uint32_t)(LD32((R(0)+R(2)*4)));
    R(0) = LD64((R(5)+0x78ull));
    ST32((R(5)+0x54ull), (uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(5)+0x60ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = (uint32_t)(LD32((R(0)+R(8)*4)));
    ST32((R(5)+0x58ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x40ull), R(3));
    R(0) = LD64((R(3)));
    x0_ = XLD((R(0)+R(1)*8), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(5)), x0_, 16);
    R(0) = LD64((R(3)+0x8ull));
    x0_ = XLD((R(0)+R(1)*8), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XST((R(5)+0x10ull), x0_, 16);
    R(2) = (uint32_t)(LD32((R(9))));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(13) = (uint32_t)((R(2)+R(15)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x100ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(13) = (uint32_t)R(13); }
    R(0) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c32642; }
    goto L_1c32634;
L_1c32634:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c3263bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c32634; }
    goto L_1c3263d;
L_1c3263d:
    STS64((R(4)+0x78ull), R(0));
    goto L_1c32642;
L_1c32642:
    R(8) = LDS64((R(4)+0xf8ull));
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = R(12);
    R(7) = R(10);
    R(0) = (R(8)+R(0)*4);
    R(6) = R(0);
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(6) = R(12);
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c326a3; }
    goto L_1c32675;
L_1c32675:
    R(2) = (uint32_t)(LD32((R(7))));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1c3267full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c32300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(7) = (R(7)+0x4ull);
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c32689ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c32675; }
    goto L_1c3268b;
L_1c3268b:
    R(11) = LDS64((R(4)+0xe8ull));
    R(8) = LDS64((R(4)+0xf8ull));
    R(9) = (uint32_t)(LDS32((R(4)+0x100ull)));
    goto L_1c326a3;
L_1c326a3:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (R(4)+0x2cull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(12) = (uint32_t)((R(10)+0x4ull));
    goto L_1c326c0;
L_1c326c0:
    R(1) = (uint32_t)(LD32((R(15))));
    R(2) = LD64((R(4)+R(14)+0x58ull));
    R(0) = (uint32_t)((R(1)+R(9)));
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c326dd; }
    goto L_1c326d0;
L_1c326d0:
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD32((R(2))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c326d6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c326d0; }
    goto L_1c326d8;
L_1c326d8:
    ST64((R(4)+R(14)+0x58ull), R(2));
    goto L_1c326dd;
L_1c326dd:
    R(0) = LD64((R(4)+R(14)+0x80ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c32700; }
    goto L_1c326ec;
L_1c326ec:
    goto L_1c326f0;
L_1c326f0:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(0))), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c326f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c326f0; }
    goto L_1c326f8;
L_1c326f8:
    ST64((R(4)+R(14)+0x80ull), R(0));
    goto L_1c32700;
L_1c32700:
    { uint64_t a_ = R(0), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(7) = R(10);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (R(8)+R(0)*4);
    R(3) = (R(8)+R(2)*4);
    R(6) = R(1);
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(6) = R(10);
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c32764; }
    goto L_1c32733;
L_1c32733:
    R(2) = (uint32_t)(LD32((R(3))));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1c3273dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c32300(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(3) = (R(3)+0x4ull);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c32747ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c32733; }
    goto L_1c32749;
L_1c32749:
    R(11) = LDS64((R(4)+0xe8ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(4)+0xf8ull));
    R(9) = (uint32_t)(LDS32((R(4)+0x100ull)));
    goto L_1c32764;
L_1c32764:
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c32770ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c326c0; }
    goto L_1c32776;
L_1c32776:
    R(1) = (uint32_t)(LD32((R(5)+0x58ull)));
    x0_ = XLD((R(5)), 16);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LDS64((R(4)+0x40ull));
    R(10) = LDS64((R(4)+0x20ull));
    R(9) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(15) = (uint32_t)(LDS32((R(4)+0x108ull)));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = LD64((R(2)));
    STS64((R(4)+0x20ull), R(10));
    STS64((R(4)+0x50ull), R(9));
    XST((R(0)+R(1)*8), x0_, 16);
    R(1) = (uint32_t)(LD32((R(5)+0x58ull)));
    R(0) = LD64((R(2)+0x8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(5)+0x10ull), 16);
    XST((R(0)+R(1)*8), x0_, 16);
    R(0) = (R(10)+0xfffffffffffffffcull);
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x1c327cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_1c325a0; }
    goto L_1c327d1;
L_1c327d1:
    R(13) = LDS64((R(4)+0xe0ull));
    goto L_1c327d9;
L_1c327d9:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_1c327f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1c327f0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = R(1);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1c3291f; }
    goto L_1c32812;
L_1c32812:
    STS64((R(4)+0x10ull), R(5));
    x_XORPS(&x5_, x5_);
    STS64((R(4)+0x18ull), R(14));
    x4_ = x5_;
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfffffff8ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_1c32830;
L_1c32830:
    R(0) = (uint32_t)((R(5)+0x1ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (R(0)+R(0)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(8) = (R(0)+R(0)*2);
    x1_ = XLD((R(9)+R(1)+0x10ull), 4);
    R(0) = (uint32_t)((R(5)+0xffffffffffffffffull));
    R(2) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (R(10)+R(10)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(8)+R(1)+0x10ull), 4);
    x2_ = XLD((R(2)+R(1)+0x10ull), 4);
    x3_ = XLD((R(0)+R(1)+0x10ull), 4);
    R(0) = (uint32_t)((R(5)+0x5ull));
    x_PUNPCKLDQ(&x3_, x0_);
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((R(5)+0x4ull));
    x_PUNPCKLDQ(&x2_, x1_);
    x_PUNPCKLDQ(&x3_, x2_);
    R(8) = (R(0)+R(0)*2);
    x_PADDD(&x3_, x5_);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(0) = (uint32_t)((R(5)+0x3ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(0)+R(0)*2);
    x5_ = x3_;
    R(0) = (uint32_t)((R(5)+0x2ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x1_ = XLD((R(9)+R(1)+0x10ull), 4);
    R(0) = (R(0)+R(0)*2);
    x0_ = XLD((R(8)+R(1)+0x10ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x2_ = XLD((R(2)+R(1)+0x10ull), 4);
    x_PUNPCKLDQ(&x2_, x1_);
    x3_ = XLD((R(0)+R(1)+0x10ull), 4);
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLDQ(&x3_, x2_);
    x_PADDD(&x3_, x4_);
    x4_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1c328ecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1c32830; }
    goto L_1c328f2;
L_1c328f2:
    R(14) = LDS64((R(4)+0x18ull));
    x_PADDD(&x4_, x5_);
    R(5) = LDS64((R(4)+0x10ull));
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PADDD(&x4_, x0_);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PADDD(&x4_, x0_);
    R(9) = (uint32_t)((uint32_t)x4_.q[0]);
    goto L_1c3291f;
L_1c3291f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c3297e; }
    goto L_1c32926;
L_1c32926:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1c32964; }
    goto L_1c3292f;
L_1c3292f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(6)+0x70ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(3) = (uint32_t)((R(3)+R(1)*2));
    goto L_1c32951;
L_1c32951:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(0)+0xffffffffffffffa0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0))), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (R(0)+0xc0ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1c32962ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1c32951; }
    goto L_1c32964;
L_1c32964:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c32977; }
    goto L_1c32968;
L_1c32968:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(1)+R(6)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1c32977;
L_1c32977:
    R(0) = (uint32_t)((R(2)+R(11)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    goto L_1c3297e;
L_1c3297e:
    R(3) = LDS64((R(4)+0x20ull));
    R(1) = (uint32_t)((R(9)*4));
    R(6) = LDS64((R(4)+0x28ull));
    R(0) = (uint32_t)((R(1)+0x1000ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(7)+R(7)*2));
    R(2) = (uint32_t)((R(9)+R(1)*4));
    R(1) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1c329b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_1c329b0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(8));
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
    R(7) = R(2);
    R(6) = R(2);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = R(1);
    R(3) = R(7);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    STS64((R(4)+0x70ull), R(3));
    R(0) = (uint32_t)((R(3)+R(3)));
    R(13) = (R(8)+R(0)*4);
    R(8) = (uint32_t)(0x1000ull);
    R(1) = R(13);
    R(5) = (R(13)+0x400ull);
    R(4) -= 8; STS64(R(4), 0x1c329ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(7)+0x3ull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(7) = (R(13)+0x800ull);
    { uint64_t a_ = R(14), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(14);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (CC_A(&F)) {
    R(10) = R(9);
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c32a5e; }
    goto L_1c32a23;
L_1c32a23:
    R(1) = (uint32_t)(LD32((R(2))));
    R(2) = (R(2)+0x4ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = LD32((R(13)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+R(0)*4), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x8ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(5)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+R(0)*4), r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x18ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD32((R(7)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+R(0)*4), r_);
    }
    { uint64_t a_ = LD32((R(13)+R(1)*4+0xc00ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+R(1)*4+0xc00ull), r_);
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1c32a5cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1c32a23; }
    goto L_1c32a5e;
L_1c32a5e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (R(13)+0xc00ull);
    R(10) = R(7);
    STS64((R(4)+0x20ull), R(0));
    R(15) = (uint32_t)(LDS32((R(4)+0x24ull)));
    R(8) = R(13);
    { uint64_t a_ = R(8), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x28ull), R(0));
    R(12) = (uint32_t)(LDS32((R(4)+0x2cull)));
    { uint64_t a_ = R(10), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(2) = R(5);
    R(6) = (uint32_t)(0x100ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1c32aa0;
L_1c32aa0:
    R(1) = (uint32_t)(LD32((R(8)+R(2))));
    ST32((R(8)+R(2)), (uint64_t)(uint32_t)R(7));
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(10)+R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(10)+R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(3));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(11)+R(2)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(11)+R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1c32adfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1c32aa0; }
    goto L_1c32ae1;
L_1c32ae1:
    R(3) = LDS64((R(4)+0x70ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(15) = LDS64((R(4)+0x80ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(11) = (R(15)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c32b25; }
    goto L_1c32afb;
L_1c32afb:
    goto L_1c32b00;
L_1c32b00:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (R(14)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(14)+R(0)*4)));
    R(1) = (uint32_t)(LD32((R(13)+R(0)*4)));
    ST32((R(11)+R(1)*4), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = LD32((R(13)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+R(0)*4), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1c32b23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1c32b00; }
    goto L_1c32b25;
L_1c32b25:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c32b59; }
    goto L_1c32b2c;
L_1c32b2c:
    goto L_1c32b30;
L_1c32b30:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(11)+R(0)*4)));
    R(0) = (uint32_t)(LD8((R(14)+R(8)*4+0x1ull)));
    R(2) = (R(14)+R(8)*4);
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4)));
    ST32((R(15)+R(1)*4), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    { uint64_t a_ = LD32((R(5)+R(0)*4)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+R(0)*4), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1c32b57ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1c32b30; }
    goto L_1c32b59;
L_1c32b59:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c32bd1; }
    goto L_1c32b60;
L_1c32b60:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(15)+R(0)*4)));
    R(0) = (uint32_t)(LD8((R(14)+R(8)*4+0x2ull)));
    R(2) = (R(14)+R(8)*4);
    R(1) = (uint32_t)(LD32((R(13)+R(0)*4+0x800ull)));
    ST32((R(11)+R(1)*4), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD8((R(2)+0x2ull)));
    { uint64_t a_ = LD32((R(13)+R(0)*4+0x800ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+R(0)*4+0x800ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1c32b8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1c32b60; }
    goto L_1c32b91;
L_1c32b91:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c32bd1; }
    goto L_1c32b95;
L_1c32b95:
    goto L_1c32ba0;
L_1c32ba0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(11)+R(0)*4)));
    R(0) = (uint32_t)(LD8((R(14)+R(8)*4+0x3ull)));
    R(2) = (R(14)+R(8)*4);
    R(1) = (uint32_t)(LD32((R(13)+R(0)*4+0xc00ull)));
    ST32((R(15)+R(1)*4), (uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD8((R(2)+0x3ull)));
    { uint64_t a_ = LD32((R(13)+R(0)*4+0xc00ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+R(0)*4+0xc00ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1c32bcfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1c32ba0; }
    goto L_1c32bd1;
L_1c32bd1:
    R(3) = LDS64((R(4)+0x78ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1c32bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c32bf0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(4)+0x108ull), 4);
    R(11) = R(9);
    x1_ = XLDS(0x1f6f5c0ull, 16);
    R(10) = R(8);
    XSTS((R(4)+0x40ull), x13_, 16);
    R(7) = R(2);
    x13_ = XLDS((R(4)+0xf0ull), 4);
    R(3) = R(1);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLDS((R(4)+0xf8ull), 4);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLDS((R(4)+0x100ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    XSTS((R(4)+0x10ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c32ef8; }
    goto L_1c32c6c;
L_1c32c6c:
    x0_ = XLD(0x20c19f8ull, 4);
    R(1) = LDS64((R(4)+0x118ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0x110ull));
    XSTS((R(4)), x0_, 16);
    goto L_1c32cb0;
L_1c32cb0:
    R(8) = (uint32_t)(LD16((R(10)+0x2ull)));
    R(2) = (uint32_t)(LD16((R(10))));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (uint32_t)(LD16((R(10)+0x4ull)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x11_ = XLD((R(3)+R(8)*8), 16);
    x10_ = XLD((R(3)+R(2)*8), 16);
    x2_ = x11_;
    x12_ = XLD((R(3)+R(9)*8), 16);
    x_ADDPS(&x2_, x10_);
    x0_ = XLD((R(7)+R(8)*8), 16);
    x6_ = x11_;
    x_ADDPS(&x0_, XLD((R(7)+R(2)*8), 16));
    x_SUBPS(&x6_, x10_);
    x_ADDPS(&x2_, x12_);
    x_ADDPS(&x0_, XLD((R(7)+R(9)*8), 16));
    x_MULPS(&x2_, x1_);
    x_MULPS(&x0_, x1_);
    x1_ = x2_;
    x_SUBPS(&x1_, x0_);
    x_ADDPS(&x1_, XLD((R(0)), 16));
    x_SUBPS(&x1_, x2_);
    x9_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    x_MULPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_SHUFPS(&x9_, x1_, 0);
    x_MULPS(&x9_, XLD((R(1)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x20ull), 16));
    x_ADDPS(&x9_, x2_);
    x_ADDPS(&x9_, x0_);
    x_ADDPS(&x9_, x1_);
    x1_ = x12_;
    x_SUBPS(&x1_, x10_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 201);
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x6_, x6_, 201);
    x_MULPS(&x6_, x1_);
    x_SUBPS(&x6_, x0_);
    x_SHUFPS(&x6_, x6_, 201);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_SQRTPS(&x7_, x1_);
    x1_ = x9_;
    x_MULPS(&x1_, x9_);
    x_DIVPS(&x6_, x7_);
    x8_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x8_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x9_);
    x_RSQRTPS(&x3_, x8_);
    x4_ = x1_;
    x_SQRTPS(&x5_, x8_);
    x_SHUFPS(&x4_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_ADDPS(&x4_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x4_, x3_);
    x_MULPS(&x3_, x9_);
    x_CMPPS(&x8_, XLDS((R(4)), 16), 1);
    x_MULPS(&x0_, x6_);
    { uint64_t a_ = R(10), b_ = 0x6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x1_, x1_, 201);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 201);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x3_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_SHUFPS(&x3_, x3_, 201);
    x_SUBPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, x1_);
    x1_ = x4_;
    x_SQRTPS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_MULPS(&x1_, x15_);
    x_ANDNPS(&x0_, x4_);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x2_, x1_);
    x1_ = XLD(0x213da00ull, 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x2_, x5_);
    x_DIVPS(&x0_, x13_);
    x_DIVPS(&x2_, x13_);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 255);
    x_MULPS(&x2_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x2_, x7_);
    x_ANDNPS(&x8_, x2_);
    x_MULPS(&x0_, x8_);
    x_ANDPS(&x0_, x1_);
    x_SUBPS(&x10_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 255);
    x_MULPS(&x0_, x8_);
    XST((R(3)+R(2)*8), x10_, 16);
    x_ANDPS(&x0_, x1_);
    x_SUBPS(&x11_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 255);
    x_MULPS(&x0_, x8_);
    XST((R(3)+R(8)*8), x11_, 16);
    x_ANDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6f5c0ull, 16);
    x_SUBPS(&x12_, x0_);
    XST((R(3)+R(9)*8), x12_, 16);
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c32ebeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c32cb0; }
    goto L_1c32ec4;
L_1c32ec4:
    x12_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    goto L_1c32ef8;
L_1c32ef8:
    R(3) = LDS64((R(4)+0xd0ull));
    x13_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c32f20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c32f20:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS((R(4)+0x108ull), 4);
    R(10) = R(8);
    x1_ = XLDS(0x1f6f5c0ull, 16);
    R(3) = R(2);
    XSTS((R(4)+0x40ull), x13_, 16);
    R(11) = R(1);
    x13_ = XLDS((R(4)+0xf0ull), 4);
    XSTS((R(4)+0x30ull), x14_, 16);
    x14_ = XLDS((R(4)+0xf8ull), 4);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLDS((R(4)+0x100ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    XSTS((R(4)+0x10ull), x0_, 16);
    x_SHUFPS(&x13_, x13_, 0);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c331e8; }
    goto L_1c32f95;
L_1c32f95:
    x0_ = XLD(0x20c19f8ull, 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = LDS64((R(4)+0x110ull));
    XSTS((R(4)), x0_, 16);
    goto L_1c32fd0;
L_1c32fd0:
    R(2) = (uint32_t)(LD16((R(10)+0x2ull)));
    R(1) = (uint32_t)(LD16((R(10))));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)(LD16((R(10)+0x4ull)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x11_ = XLD((R(11)+R(2)*8), 16);
    x10_ = XLD((R(11)+R(1)*8), 16);
    x9_ = x11_;
    x12_ = XLD((R(11)+R(8)*8), 16);
    x_ADDPS(&x9_, x10_);
    x0_ = XLD((R(3)+R(2)*8), 16);
    x6_ = x11_;
    x_ADDPS(&x0_, XLD((R(3)+R(1)*8), 16));
    x_SUBPS(&x6_, x10_);
    x_ADDPS(&x9_, x12_);
    x_ADDPS(&x0_, XLD((R(3)+R(8)*8), 16));
    x_MULPS(&x9_, x1_);
    x_MULPS(&x0_, x1_);
    x1_ = x12_;
    x_SUBPS(&x1_, x10_);
    x_SUBPS(&x9_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 201);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x9_, XLD((R(0)), 16));
    x_SHUFPS(&x6_, x6_, 201);
    x_MULPS(&x6_, x1_);
    x_SUBPS(&x6_, x0_);
    x_SHUFPS(&x6_, x6_, 201);
    x2_ = x6_;
    x_MULPS(&x2_, x6_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    x_SQRTPS(&x7_, x1_);
    x1_ = x9_;
    x_MULPS(&x1_, x9_);
    x_DIVPS(&x6_, x7_);
    x8_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x8_, x1_, 85);
    x_ADDPS(&x8_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x8_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x9_);
    x_RSQRTPS(&x3_, x8_);
    x4_ = x1_;
    x_SQRTPS(&x5_, x8_);
    x_CMPPS(&x8_, XLDS((R(4)), 16), 1);
    x_SHUFPS(&x4_, x1_, 85);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_ADDPS(&x4_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 201);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x4_, x1_);
    x1_ = x6_;
    x_SHUFPS(&x1_, x6_, 201);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x4_, x3_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x3_, x9_);
    x_SHUFPS(&x1_, x1_, 201);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 201);
    x_MULPS(&x0_, x3_);
    x_SHUFPS(&x3_, x3_, 201);
    x_MULPS(&x3_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 201);
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(10), b_ = 0x6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_MAXPS(&x0_, x1_);
    x1_ = x4_;
    x_SQRTPS(&x2_, x0_);
    x0_ = XLDS(0x1f70010ull, 16);
    x_MULPS(&x1_, x15_);
    x_ANDNPS(&x0_, x4_);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x2_, x1_);
    x1_ = XLD(0x213da00ull, 16);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x2_, x5_);
    x_DIVPS(&x0_, x13_);
    x_DIVPS(&x2_, x13_);
    x_ADDPS(&x2_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 255);
    x_MULPS(&x2_, XLDS((R(4)+0x10ull), 16));
    x_MULPS(&x2_, x7_);
    x_ANDNPS(&x8_, x2_);
    x_MULPS(&x0_, x8_);
    x_ANDPS(&x0_, x1_);
    x_SUBPS(&x10_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 255);
    x_MULPS(&x0_, x8_);
    XST((R(11)+R(1)*8), x10_, 16);
    x_ANDPS(&x0_, x1_);
    x_SUBPS(&x11_, x0_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 255);
    x_MULPS(&x0_, x8_);
    XST((R(11)+R(2)*8), x11_, 16);
    x_ANDPS(&x0_, x1_);
    x1_ = XLDS(0x1f6f5c0ull, 16);
    x_SUBPS(&x12_, x0_);
    XST((R(11)+R(8)*8), x12_, 16);
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c331aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c32fd0; }
    goto L_1c331b4;
L_1c331b4:
    x12_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    goto L_1c331e8;
L_1c331e8:
    x13_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x30ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c33210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c33210:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c3345c; }
    goto L_1c33219;
L_1c33219:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(9)), 16);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(9) = LD64((R(8)));
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = x5_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x5_;
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD(0x213da00ull, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD(0x20c19f8ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD(0x20c1a90ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x_SHUFPS(&x10_, x5_, 0);
    x_SHUFPS(&x11_, x5_, 85);
    XSTS((R(4)), x15_, 16);
    x_SHUFPS(&x5_, x5_, 255);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_1c332a0;
L_1c332a0:
    x12_ = XLD((R(9)), 16);
    x0_ = x7_;
    x_ANDPS(&x0_, XLD((R(1)+0xffffffffffffffe0ull), 16));
    x13_ = XLD((R(9)+0x10ull), 16);
    x_SUBPS(&x12_, x0_);
    x14_ = XLD((R(9)+0x20ull), 16);
    x0_ = x7_;
    x_ANDPS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 16));
    x15_ = XLD((R(9)+0x30ull), 16);
    x_SUBPS(&x13_, x0_);
    x0_ = x7_;
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_ANDPS(&x0_, XLD((R(1)), 16));
    x4_ = x12_;
    x_SUBPS(&x14_, x0_);
    x2_ = x12_;
    x0_ = x7_;
    x_ANDPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_SUBPS(&x15_, x0_);
    x_SHUFPS(&x2_, x13_, 238);
    x_SHUFPS(&x4_, x13_, 68);
    x3_ = x4_;
    x0_ = x14_;
    x1_ = x14_;
    x_SHUFPS(&x0_, x15_, 68);
    x_SHUFPS(&x3_, x0_, 136);
    x_SHUFPS(&x4_, x0_, 221);
    x0_ = x2_;
    x_MULPS(&x3_, x3_);
    x_SHUFPS(&x1_, x15_, 238);
    x_SHUFPS(&x0_, x1_, 136);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x3_, x8_);
    x_MULPS(&x4_, x4_);
    x_SHUFPS(&x2_, x1_, 221);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x2_, x11_);
    x_ADDPS(&x3_, x0_);
    x_MAXPS(&x6_, x2_);
    x_RSQRTPS(&x0_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x0_, x6_);
    x_SUBPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_CMPPS(&x0_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c33402; }
    goto L_1c3335c;
L_1c3335c:
    x_MULPS(&x3_, x5_);
    x2_ = x9_;
    x_ANDPS(&x3_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x1_ = x3_;
    x_CMPPS(&x2_, x0_, 1);
    x_ANDPS(&x2_, XLD((R(1)+0xffffffffffffffe0ull), 16));
    x0_ = x7_;
    x_SHUFPS(&x1_, x3_, 0);
    x_ANDPS(&x0_, x12_);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    XST((R(1)+0xffffffffffffffe0ull), x2_, 16);
    x2_ = x9_;
    x_CMPPS(&x2_, x0_, 1);
    x_ANDPS(&x2_, XLD((R(1)+0xfffffffffffffff0ull), 16));
    x0_ = x7_;
    x_ANDPS(&x0_, x13_);
    x_MULPS(&x1_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 170);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    XST((R(1)+0xfffffffffffffff0ull), x2_, 16);
    x2_ = x9_;
    x_CMPPS(&x2_, x0_, 1);
    x_ANDPS(&x2_, XLD((R(1)), 16));
    x0_ = x7_;
    x_ANDPS(&x0_, x14_);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x0_, x15_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x9_;
    x_CMPPS(&x1_, x6_, 1);
    x_ANDPS(&x1_, XLD((R(1)+0x10ull), 16));
    x_ADDPS(&x3_, x1_);
    XST((R(1)), x2_, 16);
    XST((R(1)+0x10ull), x3_, 16);
    goto L_1c33402;
L_1c33402:
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x6_, x6_);
    R(0) = (R(1)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c33410ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c332a0; }
    goto L_1c33416;
L_1c33416:
    x15_ = XLDS((R(4)), 16);
    x14_ = XLDS((R(4)+0x10ull), 16);
    x13_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    goto L_1c3345c;
L_1c3345c:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c33460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c33460:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(8)), 16);
    x0_ = XLD((R(8)+0x10ull), 16);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(9)), 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x14_ = x6_;
    XSTS((R(4)+0x30ull), x15_, 16);
    x15_ = x6_;
    x_SHUFPS(&x14_, x6_, 0);
    x_SHUFPS(&x15_, x6_, 85);
    x_SHUFPS(&x6_, x6_, 255);
    XSTS((R(4)), x1_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c336e9; }
    goto L_1c334af;
L_1c334af:
    R(8) = LDS64((R(4)+0x28ull));
    x_XORPS(&x5_, x5_);
    R(9) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD(0x213da00ull, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD(0x20c1a90ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD(0x20c19f8ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1c33500;
L_1c33500:
    x10_ = XLD((R(8)), 16);
    x0_ = x7_;
    x_ANDPS(&x0_, XLD((R(1)+0xffffffffffffffe0ull), 16));
    x_SUBPS(&x10_, XLD((R(9)), 16));
    x11_ = XLD((R(8)+0x10ull), 16);
    x_SUBPS(&x11_, XLD((R(9)+0x10ull), 16));
    x12_ = XLD((R(8)+0x20ull), 16);
    x_SUBPS(&x12_, XLD((R(9)+0x20ull), 16));
    x13_ = XLD((R(8)+0x30ull), 16);
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SUBPS(&x13_, XLD((R(9)+0x30ull), 16));
    x_MULPS(&x10_, x1_);
    x_MULPS(&x11_, x1_);
    x_MULPS(&x12_, x1_);
    x_ADDPS(&x10_, XLD((R(9)), 16));
    x_ADDPS(&x11_, XLD((R(9)+0x10ull), 16));
    x_MULPS(&x13_, x1_);
    x_ADDPS(&x12_, XLD((R(9)+0x20ull), 16));
    x_SUBPS(&x10_, x0_);
    x0_ = x7_;
    x_ANDPS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x13_, XLD((R(9)+0x30ull), 16));
    x_SUBPS(&x11_, x0_);
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x0_ = x7_;
    x_ANDPS(&x0_, XLD((R(1)), 16));
    x4_ = x10_;
    x_SUBPS(&x12_, x0_);
    x2_ = x10_;
    x0_ = x7_;
    x_ANDPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_SUBPS(&x13_, x0_);
    x_SHUFPS(&x2_, x11_, 238);
    x_SHUFPS(&x4_, x11_, 68);
    x3_ = x4_;
    x0_ = x12_;
    x1_ = x12_;
    x_SHUFPS(&x0_, x13_, 68);
    x_SHUFPS(&x3_, x0_, 136);
    x_SHUFPS(&x4_, x0_, 221);
    x0_ = x2_;
    x_MULPS(&x3_, x3_);
    x_SHUFPS(&x1_, x13_, 238);
    x_SHUFPS(&x0_, x1_, 136);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x3_, x9_);
    x_MULPS(&x4_, x4_);
    x_SHUFPS(&x2_, x1_, 221);
    x_MULPS(&x2_, x14_);
    x_ADDPS(&x3_, x4_);
    x_ADDPS(&x2_, x15_);
    x_ADDPS(&x3_, x0_);
    x_MAXPS(&x5_, x2_);
    x_RSQRTPS(&x0_, x3_);
    x3_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x0_, x5_);
    x_SUBPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_CMPPS(&x0_, x3_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3369c; }
    goto L_1c335f6;
L_1c335f6:
    x_MULPS(&x3_, x6_);
    x2_ = x8_;
    x_ANDPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x1_ = x3_;
    x_CMPPS(&x2_, x0_, 1);
    x_ANDPS(&x2_, XLD((R(1)+0xffffffffffffffe0ull), 16));
    x0_ = x7_;
    x_SHUFPS(&x1_, x3_, 0);
    x_ANDPS(&x0_, x10_);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 85);
    XST((R(1)+0xffffffffffffffe0ull), x2_, 16);
    x2_ = x8_;
    x_CMPPS(&x2_, x0_, 1);
    x_ANDPS(&x2_, XLD((R(1)+0xfffffffffffffff0ull), 16));
    x0_ = x7_;
    x_ANDPS(&x0_, x11_);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 170);
    x_ADDPS(&x2_, x1_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x3_, x3_, 255);
    XST((R(1)+0xfffffffffffffff0ull), x2_, 16);
    x2_ = x8_;
    x_CMPPS(&x2_, x0_, 1);
    x_ANDPS(&x2_, XLD((R(1)), 16));
    x0_ = x7_;
    x_ANDPS(&x0_, x12_);
    x_MULPS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x0_, x13_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x8_;
    x_CMPPS(&x1_, x5_, 1);
    x_ANDPS(&x1_, XLD((R(1)+0x10ull), 16));
    x_ADDPS(&x3_, x1_);
    XST((R(1)), x2_, 16);
    XST((R(1)+0x10ull), x3_, 16);
    goto L_1c3369c;
L_1c3369c:
    x1_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x5_, x5_);
    R(0) = (R(1)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c336aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c33500; }
    goto L_1c336b4;
L_1c336b4:
    x13_ = XLDS((R(4)+0x50ull), 16);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    goto L_1c336e9;
L_1c336e9:
    x6_ = XLDS((R(4)+0xc0ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x15_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c33710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c33710:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(8)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c3390f; }
    goto L_1c33726;
L_1c33726:
    x5_ = XLD(0x213da00ull, 16);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD(0x20c19f8ull, 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLDS(0x1f6f6c0ull, 16);
    x_SHUFPS(&x6_, x6_, 0);
    goto L_1c33780;
L_1c33780:
    x7_ = XLD((R(9)), 16);
    x0_ = x5_;
    x8_ = XLD((R(9)+0x10ull), 16);
    x9_ = XLD((R(9)+0x20ull), 16);
    x10_ = XLD((R(9)+0x30ull), 16);
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x11_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    x12_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    x_ANDPS(&x0_, x11_);
    x13_ = XLD((R(1)), 16);
    x_SUBPS(&x7_, x0_);
    x14_ = XLD((R(1)+0x10ull), 16);
    x0_ = x5_;
    x_ANDPS(&x0_, x12_);
    x_SUBPS(&x8_, x0_);
    x0_ = x5_;
    x_ANDPS(&x0_, x13_);
    x_SUBPS(&x9_, x0_);
    x3_ = x7_;
    x0_ = x5_;
    x4_ = x7_;
    x_ANDPS(&x0_, x14_);
    x_SUBPS(&x10_, x0_);
    x_SHUFPS(&x3_, x8_, 68);
    x2_ = x3_;
    x_SHUFPS(&x4_, x8_, 238);
    x0_ = x9_;
    x1_ = x9_;
    x_SHUFPS(&x0_, x10_, 68);
    x_SHUFPS(&x2_, x0_, 136);
    x_SHUFPS(&x3_, x0_, 221);
    x0_ = x4_;
    x_MULPS(&x2_, x2_);
    x_SHUFPS(&x1_, x10_, 238);
    x_SHUFPS(&x0_, x1_, 136);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x3_, x3_);
    x_SHUFPS(&x4_, x1_, 221);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, x2_);
    x_RSQRTPS(&x2_, x2_);
    x1_ = x2_;
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1d636c0ull, 16);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x0_, x2_);
    x3_ = x0_;
    x_CMPPS(&x3_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c338bf; }
    goto L_1c3385d;
L_1c3385d:
    x_ANDPS(&x3_, x0_);
    x0_ = x5_;
    x_ANDPS(&x0_, x7_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x2_ = x3_;
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ANDPS(&x0_, x8_);
    x_MULPS(&x2_, x0_);
    x0_ = x5_;
    x_ADDPS(&x1_, x11_);
    x_ANDPS(&x0_, x9_);
    x_ADDPS(&x2_, x12_);
    XST((R(1)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x3_, x3_, 255);
    x_ANDPS(&x0_, x10_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x1_, x13_);
    XST((R(1)+0xfffffffffffffff0ull), x2_, 16);
    x_ADDPS(&x3_, x14_);
    XST((R(1)), x1_, 16);
    XST((R(1)+0x10ull), x3_, 16);
    goto L_1c338bf;
L_1c338bf:
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c338caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c33780; }
    goto L_1c338d0;
L_1c338d0:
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
    goto L_1c3390f;
L_1c3390f:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c33920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c33920:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c33b77; }
    goto L_1c33929;
L_1c33929:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(8)+0x10ull), 16);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x5_ = XLD(0x213da00ull, 16);
    XSTS((R(4)+0x20ull), x15_, 16);
    x15_ = XLD((R(8)), 16);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD(0x20c19f8ull, 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XSTS((R(4)+0x10ull), x0_, 16);
    R(8) = LDS64((R(4)+0x18ull));
    R(9) = LDS64((R(4)+0x10ull));
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    x_SHUFPS(&x10_, x10_, 0);
    goto L_1c339a0;
L_1c339a0:
    x6_ = XLD((R(8)), 16);
    x0_ = x5_;
    x_SUBPS(&x6_, XLD((R(9)), 16));
    x7_ = XLD((R(8)+0x10ull), 16);
    x_SUBPS(&x7_, XLD((R(9)+0x10ull), 16));
    x8_ = XLD((R(8)+0x20ull), 16);
    x_SUBPS(&x8_, XLD((R(9)+0x20ull), 16));
    x9_ = XLD((R(8)+0x30ull), 16);
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SUBPS(&x9_, XLD((R(9)+0x30ull), 16));
    x11_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    x12_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    x_ANDPS(&x0_, x11_);
    x13_ = XLD((R(1)), 16);
    x14_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x6_, x15_);
    x_MULPS(&x7_, x15_);
    x_MULPS(&x8_, x15_);
    x_ADDPS(&x6_, XLD((R(9)), 16));
    x_ADDPS(&x7_, XLD((R(9)+0x10ull), 16));
    x_MULPS(&x9_, x15_);
    x_ADDPS(&x8_, XLD((R(9)+0x20ull), 16));
    x_SUBPS(&x6_, x0_);
    x0_ = x5_;
    x_ANDPS(&x0_, x12_);
    x_ADDPS(&x9_, XLD((R(9)+0x30ull), 16));
    x_SUBPS(&x7_, x0_);
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x0_ = x5_;
    x_ANDPS(&x0_, x13_);
    x3_ = x6_;
    x_SUBPS(&x8_, x0_);
    x4_ = x6_;
    x0_ = x5_;
    x_ANDPS(&x0_, x14_);
    x_SHUFPS(&x3_, x7_, 68);
    x_SUBPS(&x9_, x0_);
    x_SHUFPS(&x4_, x7_, 238);
    x2_ = x3_;
    x0_ = x8_;
    x1_ = x8_;
    x_SHUFPS(&x0_, x9_, 68);
    x_SHUFPS(&x2_, x0_, 136);
    x_SHUFPS(&x3_, x0_, 221);
    x0_ = x4_;
    x_MULPS(&x2_, x2_);
    x_SHUFPS(&x1_, x9_, 238);
    x_SHUFPS(&x0_, x1_, 136);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x2_, x10_);
    x_MULPS(&x3_, x3_);
    x_SHUFPS(&x4_, x1_, 221);
    x_ADDPS(&x2_, x3_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MULPS(&x0_, x2_);
    x_RSQRTPS(&x2_, x2_);
    x1_ = x2_;
    x_MULPS(&x1_, x0_);
    x0_ = XLDS(0x1d636c0ull, 16);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x2_, x4_);
    x_SUBPS(&x0_, x2_);
    x3_ = x0_;
    x_CMPPS(&x3_, x1_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c33b19; }
    goto L_1c33ab8;
L_1c33ab8:
    x_ANDPS(&x3_, x0_);
    x0_ = x5_;
    x_ANDPS(&x0_, x6_);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 0);
    x2_ = x3_;
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x2_, x3_, 85);
    x_ANDPS(&x0_, x7_);
    x_MULPS(&x2_, x0_);
    x0_ = x5_;
    x_ADDPS(&x1_, x11_);
    x_ANDPS(&x0_, x8_);
    x_ADDPS(&x2_, x12_);
    XST((R(1)+0xffffffffffffffe0ull), x1_, 16);
    x1_ = x3_;
    x_SHUFPS(&x1_, x3_, 170);
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x3_, x3_, 255);
    x_ANDPS(&x0_, x9_);
    x_MULPS(&x3_, x0_);
    x_ADDPS(&x1_, x13_);
    XST((R(1)+0xfffffffffffffff0ull), x2_, 16);
    x_ADDPS(&x3_, x14_);
    XST((R(1)), x1_, 16);
    XST((R(1)+0x10ull), x3_, 16);
    goto L_1c33b19;
L_1c33b19:
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c33b24ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c339a0; }
    goto L_1c33b2a;
L_1c33b2a:
    x14_ = XLDS((R(4)+0x30ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x12_ = XLDS((R(4)+0x50ull), 16);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    x15_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0xc8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    goto L_1c33b77;
L_1c33b77:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c33b80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c33b80:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0x8ull), 4);
    R(14) = R(8);
    x2_ = XLDS(0x1d63860ull, 16);
    R(3) = R(2);
    x5_ = XLD((R(8)+0xb4ull), 16);
    R(6) = R(1);
    XST((R(2)+0xd8ull), x0_, 4);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    x6_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(8)+0x78ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x10_ = x11_;
    x12_ = x0_;
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x0_ = XLD((R(1)+0x10ull), 4);
    x13_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x0_, x0_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1d63880ull, 16);
    x7_ = x0_;
    x0_ = XLD((R(8)+0x20ull), 16);
    R(0) = (uint32_t)(LD32((R(1))));
    x14_ = XLDS(0x1f70010ull, 16);
    x_SHUFPS(&x12_, x12_, 0);
    x3_ = x14_;
    x_XORPS(&x3_, x15_);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x8_, x12_);
    x9_ = x12_;
    ST32((R(2)+0xd0ull), (uint64_t)(uint32_t)R(0));
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, x0_);
    x0_ = XLD((R(8)+0x2cull), 16);
    x_SHUFPS(&x13_, x13_, 0);
    x_MULPS(&x0_, x8_);
    XST((R(2)+0xd4ull), x6_, 4);
    XST((R(5)+0x10ull), x12_, 16);
    XST((R(5)+0x20ull), x8_, 16);
    x_MAXPS(&x3_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x3_, x15_);
    x_MULPS(&x9_, x5_);
    x_ADDPS(&x0_, x3_);
    x_CVTTPS2DQ(&x4_, x0_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSUBD(&x4_, x0_);
    x_CVTDQ2PS(&x0_, x4_);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS(0x1d63890ull, 16);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x2_, XLDS(0x1d63870ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x0_, XLDS(0x1d638b0ull, 16));
    x_ADDPS(&x2_, XLDS(0x1d638a0ull, 16));
    x_MULPS(&x2_, x3_);
    x_SUBPS(&x0_, x2_);
    x_RCPPS(&x1_, x0_);
    x0_ = XLDS(0x1f6f100ull, 16);
    x_PADDD(&x0_, x4_);
    x_MULPS(&x1_, x2_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(23)); x0_ = t_; }
    x_ADDPS(&x10_, x1_);
    x_ADDPS(&x10_, x1_);
    x_MULPS(&x10_, x0_);
    x0_ = XLD((R(8)+0x38ull), 16);
    x_MULPS(&x13_, x10_);
    XST((R(5)+0x40ull), x10_, 16);
    x_MULPS(&x0_, x8_);
    XST((R(5)+0x50ull), x13_, 16);
    XST((R(5)+0x30ull), x13_, 16);
    x3_ = XLDS(0x1d63860ull, 16);
    R(2) = (R(4)+0x20ull);
    x8_ = XLD((R(8)+0x50ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = x14_;
    x_XORPS(&x2_, x15_);
    x_MULPS(&x8_, x12_);
    x_MAXPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, x15_);
    x_ADDPS(&x0_, x2_);
    x_CVTTPS2DQ(&x4_, x0_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSUBD(&x4_, x0_);
    x_CVTDQ2PS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1d63890ull, 16);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x3_, XLDS(0x1d63870ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x0_, XLDS(0x1d638b0ull, 16));
    x1_ = XLDS(0x1f6f100ull, 16);
    x_PADDD(&x1_, x4_);
    x_ADDPS(&x3_, XLDS(0x1d638a0ull, 16));
    { XMM t_ = x1_; x_PSLLD(&t_, immx(23)); x1_ = t_; }
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x0_, x3_);
    x_RCPPS(&x2_, x0_);
    x0_ = x11_;
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x0_, x2_);
    x2_ = XLDS(0x1f70010ull, 4);
    x_MULPS(&x0_, x1_);
    x1_ = x11_;
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x24ull), 16);
    x_SUBPS(&x0_, x5_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x8_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x15_, x0_);
    x0_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x15_, XLDS(0x1f6da9cull, 4));
    x_XORPS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(4)+0x30ull), x1_, 16);
    x_XORPS(&x0_, x2_);
    x1_ = XLD((R(1)+0x1cull), 4);
    x_MULSS(&x15_, x6_);
    x_XORPS(&x1_, x2_);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLD((R(1)+0x20ull), 4);
    R(1) = (R(4)+0x40ull);
    x_SHUFPS(&x15_, x15_, 0);
    x_MULPS(&x15_, x8_);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1c33e41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c35570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0x3ull);
    R(1) = (R(4)+0x40ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = R(3);
    goto L_1c33e50;
L_1c33e50:
    R(0) = (R(0)+0x10ull);
    x0_ = XLD((R(1)), 16);
    R(1) = (R(1)+0x10ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c33e63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c33e50; }
    goto L_1c33e65;
L_1c33e65:
    x_SUBPS(&x7_, XLDS((R(4)+0x30ull), 16));
    x6_ = XLDS(0x1f6e9e0ull, 16);
    x_SUBPS(&x8_, x15_);
    x2_ = XLD((R(6)+0x34ull), 4);
    x4_ = XLD((R(6)+0x30ull), 4);
    x5_ = XLD((R(14)+0xc0ull), 4);
    x3_ = XLD((R(6)+0x38ull), 4);
    x_ADDPS(&x7_, x15_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x4_, x4_);
    x1_ = x7_;
    x_MULSS(&x2_, x2_);
    x_SHUFPS(&x1_, x7_, 0);
    x0_ = x7_;
    x_MULPS(&x1_, XLD((R(3)), 16));
    x_SHUFPS(&x0_, x7_, 85);
    x_ADDSS(&x4_, x2_);
    x_MULPS(&x0_, XLD((R(3)+0x10ull), 16));
    x_SHUFPS(&x7_, x7_, 170);
    x_MULPS(&x7_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_MULSS(&x3_, x3_);
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    x_ADDSS(&x4_, x3_);
    x_ADDPS(&x1_, x7_);
    x_ANDPS(&x1_, x6_);
    XST((R(3)+0x30ull), x1_, 16);
    x1_ = x8_;
    x_MULPS(&x0_, XLD((R(3)+0x10ull), 16));
    x_SHUFPS(&x1_, x8_, 0);
    x_MULPS(&x1_, XLD((R(3)), 16));
    x_SHUFPS(&x8_, x8_, 170);
    x_MULPS(&x8_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(14)+0xf0ull), 16);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x1_, x8_);
    x_SUBPS(&x9_, x0_);
    x_ANDPS(&x1_, x6_);
    XST((R(3)+0x40ull), x1_, 16);
    x1_ = x9_;
    x0_ = x9_;
    x_SHUFPS(&x1_, x9_, 85);
    x_MULPS(&x1_, XLD((R(3)+0x10ull), 16));
    x_SHUFPS(&x0_, x9_, 0);
    x_MULPS(&x0_, XLD((R(3)), 16));
    x_SHUFPS(&x9_, x9_, 170);
    x_MULPS(&x9_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(14)+0xc4ull), 4);
    x_MULSS(&x0_, x0_);
    x_ADDPS(&x1_, x9_);
    x_ADDSS(&x5_, x0_);
    x_XORPS(&x0_, x0_);
    x_ANDPS(&x1_, x6_);
    XST((R(3)+0x50ull), x1_, 16);
    x1_ = XLD((R(14)+0xc8ull), 4);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x5_, x1_);
    x_ADDSS(&x5_, x4_);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    ST8((R(3)+0xdcull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c34739; }
    goto L_1c33f83;
L_1c33f83:
    x0_ = XLD((R(14)+0xc4ull), 4);
    x6_ = XLD((R(14)+0xc0ull), 4);
    x9_ = XLD((R(14)+0xc8ull), 4);
    x5_ = XLDS((R(4)+0x50ull), 4);
    x7_ = x9_;
    x_MULSS(&x7_, XLDS((R(4)+0x64ull), 4));
    x8_ = x9_;
    x_MULSS(&x8_, XLDS((R(4)+0x60ull), 4));
    x4_ = XLDS((R(4)+0x54ull), 4);
    x3_ = XLDS((R(4)+0x58ull), 4);
    x14_ = XLDS((R(4)+0x44ull), 4);
    x13_ = XLDS((R(4)+0x48ull), 4);
    x1_ = x14_;
    x15_ = XLDS((R(4)+0x40ull), 4);
    x_MULSS(&x9_, XLDS((R(4)+0x68ull), 4));
    x2_ = x15_;
    x12_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x12_, XLD((R(5)+0x10ull), 16));
    x11_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x11_, XLD((R(5)+0x10ull), 16));
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x3_, x0_);
    x0_ = x13_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x2_, x6_);
    x6_ = XLDS((R(4)+0x54ull), 4);
    x_ADDSS(&x1_, x4_);
    x4_ = XLD((R(6)+0x38ull), 4);
    x_ADDSS(&x2_, x5_);
    x3_ = x4_;
    x5_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSS(&x9_, x0_);
    x0_ = XLD((R(6)+0x34ull), 4);
    x_MULSS(&x3_, XLDS((R(4)+0x60ull), 4));
    x_ADDSS(&x7_, x1_);
    x1_ = XLD((R(6)+0x30ull), 4);
    x_ADDSS(&x8_, x2_);
    x_MULSS(&x6_, x0_);
    x2_ = x4_;
    x_MULSS(&x2_, XLDS((R(4)+0x64ull), 4));
    x_MULSS(&x4_, XLDS((R(4)+0x68ull), 4));
    x_MULSS(&x5_, x0_);
    x_MULSS(&x14_, x1_);
    XST((R(5)+0xffffffffffffff84ull), x7_, 4);
    x7_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x14_, x6_);
    x_MULSS(&x15_, x1_);
    x_XORPS(&x6_, x6_);
    x_MULSS(&x13_, x1_);
    XST((R(5)+0xffffffffffffff80ull), x8_, 4);
    x_ADDSS(&x2_, x14_);
    x_ADDSS(&x15_, x7_);
    XST((R(5)+0xffffffffffffff88ull), x9_, 4);
    x9_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x13_, x5_);
    XSTS((R(4)+0x34ull), x2_, 4);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_ADDSS(&x3_, x15_);
    x_MULPS(&x12_, x2_);
    x_ADDSS(&x4_, x13_);
    XSTS((R(4)+0x30ull), x3_, 4);
    XSTS((R(4)+0x38ull), x4_, 4);
    x7_ = x12_;
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_SHUFPS(&x7_, x12_, 85);
    x8_ = x12_;
    x_MULPS(&x11_, x0_);
    x1_ = x7_;
    x0_ = x12_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x12_);
    x_SHUFPS(&x8_, x12_, 170);
    x_ADDSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x1_, x0_);
    x_SQRTSS(&x6_, x1_);
    rt_ucomi(&F, x6_.f[0], (XLDS(0x1f6d894ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_1c34140; }
    goto L_1c3412d;
L_1c3412d:
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x1c34135ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = x0_;
    x_DIVSS(&x10_, x6_);
    goto L_1c34144;
L_1c34140:
    x10_ = x9_;
    goto L_1c34144;
L_1c34144:
    x13_ = x10_;
    x14_ = x10_;
    x_MULSS(&x13_, x12_);
    x0_ = x6_;
    x_MULSS(&x14_, x7_);
    x_MULSS(&x10_, x8_);
    XSTS((R(4)+0x20ull), x13_, 4);
    XSTS((R(4)+0x24ull), x14_, 4);
    XSTS((R(4)+0x28ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x1c34178ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XSTS((R(4)+0x2cull), x0_, 4);
    x6_ = x11_;
    x_SHUFPS(&x6_, x11_, 85);
    x1_ = x11_;
    x2_ = x6_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x2_, x6_);
    x15_ = x11_;
    x_SHUFPS(&x15_, x11_, 170);
    x_XORPS(&x7_, x7_);
    x0_ = x15_;
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x2_, x0_);
    x_SQRTSS(&x7_, x2_);
    rt_ucomi(&F, x7_.f[0], (XLDS(0x1f6d894ull, 4)).f[0]);
    XST((R(5)+0x120ull), x7_, 4);
    if (CC_BE(&F)) { goto L_1c341da; }
    goto L_1c341c9;
L_1c341c9:
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x1c341d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = x0_;
    x_DIVSS(&x9_, x7_);
    goto L_1c341da;
L_1c341da:
    x0_ = XLD((R(5)+0x120ull), 4);
    x7_ = x9_;
    x8_ = x9_;
    x_MULSS(&x7_, x11_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x9_, x15_);
    R(4) -= 8; STS64(R(4), 0x1c341feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x20ull);
    x6_ = x0_;
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x1c3420full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c35570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x2cull), 4);
    R(2) = (R(4)+0x20ull);
    x1_ = x6_;
    R(1) = (R(5)+0xffffffffffffffd0ull);
    x_MULSS(&x1_, x13_);
    x0_ = x6_;
    x_MULSS(&x0_, x14_);
    x3_ = x7_;
    x_MULSS(&x3_, x4_);
    x2_ = x8_;
    x_MULSS(&x2_, x10_);
    x_ADDSS(&x3_, x1_);
    x1_ = x9_;
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x3_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x3_, x1_);
    x1_ = x9_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x13_);
    x0_ = x7_;
    x_MULSS(&x0_, x10_);
    XSTS((R(4)+0x20ull), x3_, 4);
    x_ADDSS(&x2_, x1_);
    x3_ = x9_;
    x1_ = x7_;
    x_MULSS(&x3_, x4_);
    x_MULSS(&x1_, x14_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x13_);
    x0_ = x6_;
    x_MULSS(&x9_, x10_);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x3_, x0_);
    XSTS((R(4)+0x24ull), x2_, 4);
    x0_ = x8_;
    x_MULSS(&x8_, x14_);
    x_SUBSS(&x6_, x7_);
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x3_, x1_);
    x_SUBSS(&x6_, x8_);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x6_, x9_);
    XSTS((R(4)+0x28ull), x3_, 4);
    XSTS((R(4)+0x2cull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x1c342e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c35570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = R(3);
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(2) = R(7);
    goto L_1c342f0;
L_1c342f0:
    R(0) = (R(0)+0x10ull);
    x0_ = XLD((R(1)), 16);
    R(1) = (R(1)+0x10ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c34303ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c342f0; }
    goto L_1c34305;
L_1c34305:
    x0_ = XLD((R(14)+0x44ull), 16);
    x1_ = XLDS(0x1d63880ull, 16);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x_MULPS(&x0_, XLD((R(5)+0x20ull), 16));
    x4_ = XLDS(0x1d63860ull, 16);
    x7_ = XLDS(0x1d63850ull, 16);
    x_MAXPS(&x1_, x0_);
    x_MINPS(&x1_, XLDS(0x1d63880ull, 16));
    x0_ = x1_;
    x_ADDPS(&x0_, XLDS(0x1f6f6c0ull, 16));
    x_CVTTPS2DQ(&x3_, x0_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSUBD(&x3_, x0_);
    x_CVTDQ2PS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, XLDS(0x1d63870ull, 16));
    x_MULPS(&x4_, x0_);
    x_ADDPS(&x4_, XLDS(0x1d638a0ull, 16));
    x_MULPS(&x4_, x1_);
    x1_ = XLDS(0x1d63890ull, 16);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x1_, XLDS(0x1d638b0ull, 16));
    x_SUBPS(&x1_, x4_);
    x_RCPPS(&x2_, x1_);
    x_MULPS(&x2_, x4_);
    x4_ = XLDS(0x1f6f100ull, 16);
    x_PADDD(&x4_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(23)); x4_ = t_; }
    x1_ = x3_;
    x6_ = x3_;
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x6_, x0_);
    x8_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x8_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS(0x1f6f970ull, 16);
    x0_ = x1_;
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x8_, x7_);
    x_ADDPS(&x0_, x2_);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x3_);
    x_MULPS(&x1_, x1_);
    x4_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x4_, x1_, 85);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(14)+0x68ull), 16);
    x_MULPS(&x1_, x3_);
    x3_ = x6_;
    x_ADDPS(&x4_, x7_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x1_, x1_);
    x5_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x5_, x1_, 85);
    x_SHUFPS(&x0_, x1_, 0);
    x_SHUFPS(&x1_, x1_, 170);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x5_, x1_);
    x1_ = XLD((R(14)+0x5cull), 16);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x5_, x7_);
    x_MULPS(&x1_, x1_);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    R(0) = (uint32_t)(LD32((R(6))));
    x_ADDPS(&x11_, x12_);
    x_SHUFPS(&x0_, x1_, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_ADDPS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x0_ = x4_;
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    x_MULPS(&x0_, x8_);
    R(0) = (uint32_t)((R(0)*2+0xffffffffffffffffull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(2));
    x_MULPS(&x11_, XLDS(0x1f6f6c0ull, 16));
    R(9) = R(7);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(2));
    R(2) = (R(4)+0x44ull);
    x_ADDPS(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x13_ = t_; }
    x_RSQRTPS(&x6_, x0_);
    x1_ = x3_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x1_, x3_, 85);
    x_ADDPS(&x2_, x7_);
    x0_ = x3_;
    XSTS((R(4)+0x30ull), x11_, 16);
    x15_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x0_, x3_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x3_, x3_, 170);
    x0_ = x5_;
    x_MULPS(&x6_, x4_);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x1_, x3_);
    x_CVTDQ2PS(&x13_, x13_);
    x_ADDPS(&x1_, x7_);
    x14_ = x6_;
    x_MULSS(&x13_, XLD((R(6)+0x4ull), 4));
    x7_ = XLDS(0x1f70010ull, 4);
    x_MULPS(&x1_, x2_);
    x_RSQRTPS(&x10_, x1_);
    x_RSQRTPS(&x1_, x0_);
    x_MULPS(&x10_, x2_);
    x_MULPS(&x1_, x5_);
    x_MULSS(&x10_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x13_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, x11_);
    x_ADDSS(&x14_, x10_);
    x_SUBSS(&x13_, x10_);
    x12_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x12_, x1_, 85);
    x_SHUFPS(&x0_, x1_, 0);
    x5_ = x13_;
    x_ADDPS(&x12_, x0_);
    x_SHUFPS(&x1_, x1_, 170);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x12_, x1_);
    x3_ = x5_;
    XSTS((R(4)+0x54ull), x5_, 4);
    x_SHUFPS(&x3_, x5_, 170);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x4_ = x5_;
    x_MULSS(&x12_, x13_);
    x1_ = x3_;
    x0_ = x2_;
    XSTS((R(4)+0x44ull), x3_, 4);
    x_XORPS(&x4_, x7_);
    XSTS((R(4)+0x58ull), x2_, 4);
    x11_ = x12_;
    XSTS((R(4)+0x5cull), x4_, 4);
    x_SUBSS(&x11_, x10_);
    x_XORPS(&x1_, x7_);
    x_XORPS(&x0_, x7_);
    XSTS((R(4)+0x4cull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_SUBSS(&x11_, x6_);
    goto L_1c34590;
L_1c34590:
    x3_ = XLD((R(5)+R(0)+0xffffffffffffff90ull), 4);
    x9_ = x10_;
    x4_ = XLD((R(5)+R(8)+0x30ull), 4);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(5)+R(0)+0xffffffffffffffd0ull), 4));
    x_SUBSS(&x9_, x4_);
    x6_ = XLDS((R(4)+0x30ull), 4);
    x8_ = x13_;
    x_MULSS(&x8_, XLD((R(4)+R(8)+0x30ull), 4));
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x5_ = XLDS((R(4)+0x34ull), 4);
    x2_ = x9_;
    x_MULSS(&x2_, x3_);
    x_XORPS(&x8_, x7_);
    x7_ = x14_;
    x_ADDSS(&x7_, x4_);
    x_MULSS(&x6_, x8_);
    x_MULSS(&x5_, x8_);
    x4_ = x15_;
    x0_ = x6_;
    x_MULSS(&x4_, x8_);
    x_SUBSS(&x0_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x6_, XLD((R(2)+0xfffffffffffffffcull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x3_);
    x3_ = XLD((R(5)+R(0)+0xffffffffffffff94ull), 4);
    x_SUBSS(&x2_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(5)+R(0)+0xffffffffffffffd4ull), 4));
    x_ADDSS(&x0_, x6_);
    XST((R(5)+R(0)+0xffffffffffffffd0ull), x2_, 4);
    x2_ = x9_;
    XST((R(5)+R(0)+0xffffffffffffff90ull), x0_, 4);
    x0_ = x5_;
    x_SUBSS(&x0_, XLD((R(2)), 4));
    x_ADDSS(&x5_, XLD((R(2)), 4));
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x2_, x1_);
    x1_ = x10_;
    x_MULSS(&x1_, XLD((R(5)+R(0)+0xffffffffffffffd8ull), 4));
    x_ADDSS(&x0_, x5_);
    XST((R(5)+R(0)+0xffffffffffffffd4ull), x2_, 4);
    x2_ = XLD((R(5)+R(0)+0xffffffffffffff98ull), 4);
    XST((R(5)+R(0)+0xffffffffffffff94ull), x0_, 4);
    x0_ = x4_;
    x_SUBSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x4ull), 4));
    x_MULSS(&x9_, x2_);
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x7_, x2_);
    x_ADDSS(&x9_, x0_);
    x0_ = x11_;
    x_ADDSS(&x7_, x4_);
    x_SUBSS(&x9_, x1_);
    x1_ = x12_;
    XST((R(5)+R(0)+0xffffffffffffff98ull), x7_, 4);
    x_ADDSS(&x0_, XLD((R(5)+R(1)+0xffffffffffffff90ull), 4));
    x7_ = XLDS(0x1f70010ull, 4);
    XST((R(5)+R(0)+0xffffffffffffffd8ull), x9_, 4);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x1_, XLD((R(5)+R(1)+0xffffffffffffffd0ull), 4));
    XST((R(5)+R(1)+0xffffffffffffff90ull), x0_, 4);
    XST((R(5)+R(1)+0xffffffffffffffd0ull), x1_, 4);
    { uint64_t a_ = R(1), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c346d9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c34590; }
    goto L_1c346df;
L_1c346df:
    R(0) = (R(3)+0x60ull);
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    goto L_1c346f0;
L_1c346f0:
    R(0) = (R(0)+0x10ull);
    x0_ = XLD((R(1)), 16);
    R(1) = (R(1)+0x10ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c34703ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c346f0; }
    goto L_1c34705;
L_1c34705:
    R(0) = (R(3)+0x90ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    goto L_1c34710;
L_1c34710:
    R(0) = (R(0)+0x10ull);
    x0_ = XLD((R(1)), 16);
    R(1) = (R(1)+0x10ull);
    XST((R(0)+0xfffffffffffffff0ull), x0_, 16);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c34723ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c34710; }
    goto L_1c34725;
L_1c34725:
    x10_ = XLD((R(5)+0x40ull), 16);
    x6_ = XLDS(0x1f6e9e0ull, 16);
    x13_ = XLD((R(5)+0x50ull), 16);
    goto L_1c34754;
L_1c34739:
    x_XORPS(&x11_, x14_);
    x0_ = x11_;
    XST((R(3)), x11_, 16);
    x_XORPS(&x0_, x13_);
    x_ANDPS(&x0_, x6_);
    x_XORPS(&x0_, x11_);
    XST((R(3)+0x60ull), x0_, 16);
    goto L_1c34754;
L_1c34754:
    R(11) = (R(4)+0x200ull);
    R(0) = R(3);
    R(6) = LD64((R(11)+0x30ull));
    x_SUBPS(&x10_, x13_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_ANDPS(&x10_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    XST((R(3)+0xc0ull), x10_, 16);
    R(3) = LD64((R(11)+0x28ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c347c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c347c0:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c34953; }
    goto L_1c347c9;
L_1c347c9:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xd8ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD((R(9)), 16);
    x6_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0xd0ull));
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(9)+0x10ull), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)+0x20ull), 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(0)), 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(0)+0x10ull), 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(0)+0x20ull), 16);
    R(0) = LDS64((R(4)+0xe0ull));
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLD(0x20c1a90ull, 16);
    x13_ = XLD((R(0)), 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLD(0x20c1a80ull, 16);
    goto L_1c34860;
L_1c34860:
    x5_ = XLD((R(8)+R(1)), 16);
    x4_ = x14_;
    x_CMPPS(&x4_, XLD((R(1)), 16), 1);
    x0_ = x5_;
    x2_ = x5_;
    x_XORPS(&x0_, XLD((R(1)), 16));
    x1_ = x5_;
    x_ANDPS(&x4_, x0_);
    x_SHUFPS(&x2_, x5_, 0);
    x_XORPS(&x4_, x5_);
    x_MULPS(&x2_, x7_);
    x_SHUFPS(&x1_, x5_, 170);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 255);
    x3_ = x15_;
    x_CMPPS(&x3_, x0_, 1);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x1_, x9_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x_XORPS(&x5_, x4_);
    x_ANDPS(&x5_, XLD(0x213da10ull, 16));
    x_MULPS(&x0_, x8_);
    x_XORPS(&x5_, x4_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 170);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = x13_;
    x_ANDPS(&x0_, x3_);
    x_ADDPS(&x5_, x0_);
    x_ANDPS(&x2_, x3_);
    x_ADDPS(&x2_, x4_);
    XST((R(8)+R(1)), x5_, 16);
    XST((R(1)), x2_, 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c34907ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c34860; }
    goto L_1c3490d;
L_1c3490d:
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
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    goto L_1c34953;
L_1c34953:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c34960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c34960:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c34b0e; }
    goto L_1c34969;
L_1c34969:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x108ull));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    x6_ = XLD((R(0)), 16);
    x7_ = XLD((R(0)+0x10ull), 16);
    R(0) = LDS64((R(4)+0x100ull));
    x8_ = XLD((R(9)), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(9)+0x10ull), 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(9)+0x20ull), 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(0)), 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD((R(0)+0x10ull), 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    x13_ = XLD((R(0)+0x20ull), 16);
    R(0) = LDS64((R(4)+0x110ull));
    XSTS((R(4)+0x40ull), x14_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    x14_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x20ull));
    x15_ = XLD(0x20c1a90ull, 16);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1c34a03;
L_1c34a03:
    x5_ = XLD((R(8)+R(1)), 16);
    x4_ = x15_;
    x_CMPPS(&x4_, XLD((R(1)), 16), 1);
    x2_ = XLD((R(0)+R(1)), 16);
    x0_ = x5_;
    x_XORPS(&x0_, XLD((R(1)), 16));
    x1_ = x5_;
    x3_ = XLD(0x20c1a80ull, 16);
    x_ANDPS(&x4_, x0_);
    x_SHUFPS(&x1_, x5_, 85);
    x_XORPS(&x4_, x5_);
    x_MULPS(&x2_, x6_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 255);
    x_CMPPS(&x3_, x0_, 1);
    x_MULPS(&x1_, x9_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    x_ADDPS(&x2_, x7_);
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 170);
    x_XORPS(&x5_, x4_);
    x_ANDPS(&x5_, XLD(0x213da10ull, 16));
    x_MULPS(&x0_, x10_);
    x_XORPS(&x5_, x4_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 0);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x2_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x2_, x0_);
    x0_ = x14_;
    x_ANDPS(&x0_, x3_);
    x_ADDPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(8)+R(1)), x5_, 16);
    x_ANDPS(&x2_, x3_);
    x_ADDPS(&x2_, x4_);
    XST((R(1)), x2_, 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c34ab8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c34a03; }
    goto L_1c34abe;
L_1c34abe:
    x15_ = XLDS((R(4)+0x30ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x13_ = XLDS((R(4)+0x50ull), 16);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    goto L_1c34b0e;
L_1c34b0e:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c34b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_1c34b10:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c34c25; }
    goto L_1c34b19;
L_1c34b19:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xc0ull));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    x7_ = XLD((R(9)), 16);
    x0_ = XLD((R(0)+0x20ull), 16);
    x5_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    R(0) = LDS64((R(4)+0xc8ull));
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD(0x20c1a90ull, 16);
    x8_ = XLD((R(0)), 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD(0x20c1a80ull, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(0) = LD64((R(11)+0xffffffffffffff88ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD(0x213da10ull, 16);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1c34b90;
L_1c34b90:
    x4_ = XLD((R(8)+R(1)), 16);
    x3_ = x9_;
    x_CMPPS(&x3_, XLD((R(1)), 16), 1);
    x1_ = XLD((R(0)+R(1)), 16);
    x0_ = x4_;
    x_XORPS(&x0_, XLD((R(1)), 16));
    x2_ = x10_;
    x_ANDPS(&x3_, x0_);
    x_MULPS(&x1_, x5_);
    x_XORPS(&x3_, x4_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 255);
    x_CMPPS(&x2_, x0_, 1);
    x_ADDPS(&x1_, x6_);
    x0_ = x3_;
    x_SUBPS(&x0_, x4_);
    x_XORPS(&x4_, x3_);
    x_ANDPS(&x4_, x11_);
    x_XORPS(&x4_, x3_);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_ANDPS(&x0_, x2_);
    x_ADDPS(&x4_, x0_);
    x_ANDPS(&x1_, x2_);
    x_ADDPS(&x1_, x3_);
    XST((R(8)+R(1)), x4_, 16);
    XST((R(1)), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x1c34bf7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_1c34b90; }
    goto L_1c34bf9;
L_1c34bf9:
    x11_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    goto L_1c34c25;
L_1c34c25:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_1c34c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c34c30:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(9));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x1a8ull));
    R(12) = R(8);
    XST((R(11)+0xffffffffffffff58ull), x13_, 16);
    R(14) = R(2);
    x13_ = XLDS(0x1f6f970ull, 16);
    XST((R(11)+0xffffffffffffff48ull), x14_, 16);
    x5_ = XLD((R(0)), 16);
    XST((R(11)+0xffffffffffffff38ull), x15_, 16);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 85);
    x14_ = x5_;
    x_SHUFPS(&x14_, x5_, 255);
    x15_ = x5_;
    x_SHUFPS(&x15_, x5_, 170);
    XSTS((R(4)+0x30ull), x0_, 16);
    x_SHUFPS(&x5_, x5_, 0);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3508e; }
    goto L_1c34c9e;
L_1c34c9e:
    R(0) = LDS64((R(4)+0x1a0ull));
    ST64((R(11)+0x8ull), R(3));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0xffffffffffffffe8ull), R(7));
    ST64((R(11)+0xffffffffffffffe0ull), R(13));
    R(13) = LDS64((R(4)+0x1b0ull));
    ST64((R(11)+0xffffffffffffffd8ull), R(15));
    R(15) = R(8);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    XST((R(11)+0xffffffffffffff78ull), x11_, 16);
    XST((R(11)+0xffffffffffffff68ull), x12_, 16);
    goto L_1c34d00;
L_1c34d00:
    x0_ = XLD(0x20c1a70ull, 16);
    R(3) = (uint32_t)(LD16((R(0)+0x4ull)));
    x7_ = x0_;
    R(8) = (uint32_t)(LD16((R(0)+0xfffffffffffffffcull)));
    x8_ = x0_;
    R(10) = (uint32_t)(LD16((R(0))));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)(LD16((R(0)+0x8ull)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (uint32_t)(LD16((R(0)+0xfffffffffffffffeull)));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (uint32_t)(LD16((R(0)+0x2ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x9_ = XLD((R(1)+R(3)*8), 16);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(7) = (uint32_t)(LD16((R(0)+0x6ull)));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x6_ = XLD((R(1)+R(10)*8), 16);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x10_ = XLD((R(1)+R(6)*8), 16);
    x1_ = XLD((R(1)+R(9)*8), 16);
    x2_ = XLD((R(1)+R(11)*8), 16);
    x3_ = XLD((R(1)+R(7)*8), 16);
    x_MULPS(&x7_, XLD((R(1)+R(8)*8), 16));
    R(5) = (uint32_t)(LD16((R(0)+0xaull)));
    x12_ = XLD(0x20c19f8ull, 4);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x_MULPS(&x8_, x6_);
    XSTS((R(4)+0x50ull), x6_, 16);
    x_ADDPS(&x7_, x1_);
    x4_ = XLD((R(1)+R(5)*8), 16);
    XSTS((R(4)+0x80ull), x3_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x_ADDPS(&x8_, x2_);
    XSTS((R(4)+0x60ull), x2_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    x11_ = x7_;
    x_MULPS(&x9_, x0_);
    XSTS((R(4)+0x90ull), x10_, 16);
    x1_ = x8_;
    x_MULPS(&x10_, x0_);
    x0_ = x8_;
    x_SHUFPS(&x12_, x12_, 0);
    x_ADDPS(&x9_, x3_);
    XSTS((R(4)+0xa0ull), x4_, 16);
    x3_ = x7_;
    x_ADDPS(&x10_, x4_);
    x_UNPCKLPS(&x3_, x9_);
    x_UNPCKHPS(&x11_, x9_);
    x2_ = x3_;
    x6_ = x11_;
    x_UNPCKHPS(&x1_, x10_);
    x_UNPCKLPS(&x6_, x1_);
    x_MULPS(&x6_, x6_);
    x_UNPCKLPS(&x0_, x10_);
    x_UNPCKHPS(&x3_, x0_);
    x_MULPS(&x3_, x3_);
    x_UNPCKLPS(&x2_, x0_);
    x_MULPS(&x2_, x2_);
    x_UNPCKHPS(&x11_, x1_);
    x_ADDPS(&x6_, x3_);
    x1_ = XLD((R(14)), 16);
    XSTS((R(4)+0x10ull), x1_, 16);
    x_ADDPS(&x6_, x2_);
    x_ADDPS(&x6_, x12_);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c34ed2; }
    goto L_1c34e1e;
L_1c34e1e:
    x0_ = XLD((R(15)), 16);
    R(2) = (R(4));
    x_MULPS(&x0_, XLD((R(13)), 16));
    x2_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x2_, XLDS(0x1d63880ull, 16));
    x3_ = XLDS(0x1d63860ull, 16);
    x_MAXPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1d63880ull, 16));
    x_ADDPS(&x0_, x2_);
    x_CVTTPS2DQ(&x4_, x0_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSUBD(&x4_, x0_);
    x_CVTDQ2PS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1d63890ull, 16);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x3_, XLDS(0x1d63870ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x1_ = x13_;
    x_ADDPS(&x0_, XLDS(0x1d638b0ull, 16));
    x_ADDPS(&x3_, XLDS(0x1d638a0ull, 16));
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x0_, x3_);
    x_RCPPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f100ull, 16);
    x_PADDD(&x0_, x4_);
    x_MULPS(&x2_, x3_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(23)); x0_ = t_; }
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x1_, x0_);
    x0_ = x13_;
    x_SUBPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x10ull), 16);
    XSTS((R(4)), x0_, 16);
    goto L_1c34edc;
L_1c34ed2:
    XSTS((R(4)+0x20ull), x5_, 16);
    R(2) = (R(4)+0x20ull);
    goto L_1c34edc;
L_1c34edc:
    x4_ = XLD(0x213d9d0ull, 16);
    x_ADDPS(&x11_, x12_);
    x_RSQRTPS(&x0_, x6_);
    x2_ = x13_;
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x6_ = XLD((R(1)+R(8)*8), 16);
    x_MULPS(&x0_, x1_);
    x_CMPPS(&x1_, x12_, 6);
    x_SUBPS(&x2_, x0_);
    x_ANDPS(&x2_, x1_);
    x1_ = x15_;
    x0_ = x2_;
    x_MINPS(&x0_, x14_);
    x_MAXPS(&x1_, x0_);
    x_RCPPS(&x0_, x11_);
    x_MULPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x0_, XLD((R(2)), 16));
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 255);
    x3_ = x2_;
    x_ANDPS(&x3_, x4_);
    x_ANDNPS(&x4_, x2_);
    x1_ = x3_;
    x2_ = x4_;
    x_SHUFPS(&x1_, x3_, 192);
    x_MULPS(&x1_, x7_);
    x_SHUFPS(&x2_, x4_, 42);
    x_SHUFPS(&x3_, x3_, 213);
    x_MULPS(&x3_, x8_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x4_, x4_, 63);
    x_ADDPS(&x0_, x6_);
    x_MULPS(&x4_, x10_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+R(8)*8), x0_, 16);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 255);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_SUBPS(&x6_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    x_MULPS(&x0_, x3_);
    XST((R(1)+R(9)*8), x6_, 16);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x60ull), 16);
    XST((R(1)+R(10)*8), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    XST((R(1)+R(11)*8), x1_, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x80ull), 16);
    XST((R(1)+R(3)*8), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    XST((R(1)+R(7)*8), x1_, 16);
    x1_ = XLDS((R(4)+0x90ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0xa0ull), 16);
    XST((R(1)+R(6)*8), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    XST((R(1)+R(5)*8), x1_, 16);
    { uint64_t a_ = R(14), b_ = LDS64((R(4)+0x198ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c3501bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c34d00; }
    goto L_1c35021;
L_1c35021:
    x12_ = XLDS((R(4)+0xe0ull), 16);
    x11_ = XLDS((R(4)+0xf0ull), 16);
    x10_ = XLDS((R(4)+0x100ull), 16);
    x9_ = XLDS((R(4)+0x110ull), 16);
    x8_ = XLDS((R(4)+0x120ull), 16);
    x7_ = XLDS((R(4)+0x130ull), 16);
    x6_ = XLDS((R(4)+0x140ull), 16);
    R(15) = LDS64((R(4)+0x150ull));
    R(13) = LDS64((R(4)+0x158ull));
    R(7) = LDS64((R(4)+0x160ull));
    R(6) = LDS64((R(4)+0x190ull));
    R(5) = LDS64((R(4)+0x188ull));
    R(3) = LDS64((R(4)+0x180ull));
    goto L_1c3508e;
L_1c3508e:
    x13_ = XLDS((R(4)+0xd0ull), 16);
    x14_ = XLDS((R(4)+0xc0ull), 16);
    x15_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x168ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c350c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c350c0:
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c354da; }
    goto L_1c350c9;
L_1c350c9:
    R(11) = R(4);
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x178ull));
    R(13) = R(9);
    XST((R(11)+0xffffffffffffffc8ull), x6_, 16);
    R(12) = R(8);
    XST((R(11)+0xffffffffffffff58ull), x13_, 16);
    R(14) = R(2);
    x13_ = XLDS(0x1f6f970ull, 16);
    x6_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x170ull));
    ST64((R(11)+0x8ull), R(3));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0xffffffffffffffe0ull), R(7));
    ST64((R(11)+0xffffffffffffffd8ull), R(15));
    R(15) = R(8);
    XST((R(11)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    XST((R(11)+0xffffffffffffff88ull), x10_, 16);
    XST((R(11)+0xffffffffffffff78ull), x11_, 16);
    XST((R(11)+0xffffffffffffff68ull), x12_, 16);
    XST((R(11)+0xffffffffffffff48ull), x14_, 16);
    XST((R(11)+0xffffffffffffff38ull), x15_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    goto L_1c35160;
L_1c35160:
    x0_ = XLD(0x20c1a70ull, 16);
    R(3) = (uint32_t)(LD16((R(0)+0x4ull)));
    x7_ = x0_;
    R(8) = (uint32_t)(LD16((R(0)+0xfffffffffffffffcull)));
    x8_ = x0_;
    R(10) = (uint32_t)(LD16((R(0))));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = (uint32_t)(LD16((R(0)+0x8ull)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (uint32_t)(LD16((R(0)+0xfffffffffffffffeull)));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (uint32_t)(LD16((R(0)+0x2ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x9_ = XLD((R(1)+R(3)*8), 16);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(7) = (uint32_t)(LD16((R(0)+0x6ull)));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x4_ = XLD((R(1)+R(10)*8), 16);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x10_ = XLD((R(1)+R(6)*8), 16);
    x_MULPS(&x7_, XLD((R(1)+R(8)*8), 16));
    R(5) = (uint32_t)(LD16((R(0)+0xaull)));
    x1_ = XLD((R(1)+R(7)*8), 16);
    { uint64_t a_ = R(5), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    x14_ = XLD((R(1)+R(9)*8), 16);
    x15_ = XLD((R(1)+R(11)*8), 16);
    x12_ = XLD(0x20c19f8ull, 4);
    x_ADDPS(&x7_, x14_);
    x2_ = XLD((R(1)+R(5)*8), 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    XSTS((R(4)+0x40ull), x9_, 16);
    x_MULPS(&x9_, x0_);
    x_MULPS(&x8_, x4_);
    x11_ = x7_;
    XSTS((R(4)+0x60ull), x10_, 16);
    x3_ = x7_;
    x_MULPS(&x10_, x0_);
    x_ADDPS(&x9_, x1_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x_ADDPS(&x8_, x15_);
    XSTS((R(4)+0x30ull), x4_, 16);
    x4_ = XLD((R(14)), 16);
    x_UNPCKLPS(&x3_, x9_);
    x_ADDPS(&x10_, x2_);
    x_UNPCKHPS(&x11_, x9_);
    x2_ = x3_;
    x_SHUFPS(&x12_, x12_, 0);
    x5_ = x11_;
    XSTS((R(4)+0x10ull), x4_, 16);
    x0_ = x8_;
    x1_ = x8_;
    x_UNPCKLPS(&x0_, x10_);
    x_UNPCKHPS(&x1_, x10_);
    x_UNPCKLPS(&x5_, x1_);
    x_MULPS(&x5_, x5_);
    x_UNPCKHPS(&x3_, x0_);
    x_MULPS(&x3_, x3_);
    x_UNPCKLPS(&x2_, x0_);
    x_MULPS(&x2_, x2_);
    x_UNPCKHPS(&x11_, x1_);
    x_ADDPS(&x5_, x3_);
    x_ADDPS(&x5_, x2_);
    x_ADDPS(&x5_, x12_);
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35326; }
    goto L_1c3526c;
L_1c3526c:
    R(2) = LDS64((R(4)+0x180ull));
    x0_ = XLD((R(15)), 16);
    x2_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x2_, XLDS(0x1d63880ull, 16));
    x_MULPS(&x0_, XLD((R(2)), 16));
    R(2) = (R(4));
    x3_ = XLDS(0x1d63860ull, 16);
    x_MAXPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f6c0ull, 16);
    x_MINPS(&x2_, XLDS(0x1d63880ull, 16));
    x_ADDPS(&x0_, x2_);
    x_CVTTPS2DQ(&x4_, x0_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSUBD(&x4_, x0_);
    x_CVTDQ2PS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS(0x1d63890ull, 16);
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x3_, XLDS(0x1d63870ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x1_ = x13_;
    x_ADDPS(&x0_, XLDS(0x1d638b0ull, 16));
    x_ADDPS(&x3_, XLDS(0x1d638a0ull, 16));
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x0_, x3_);
    x_RCPPS(&x2_, x0_);
    x0_ = XLDS(0x1f6f100ull, 16);
    x_PADDD(&x0_, x4_);
    x_MULPS(&x2_, x3_);
    x4_ = XLDS((R(4)+0x10ull), 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(23)); x0_ = t_; }
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, x2_);
    x_MULPS(&x1_, x0_);
    x0_ = x13_;
    x_SUBPS(&x0_, x1_);
    XSTS((R(4)), x0_, 16);
    goto L_1c35330;
L_1c35326:
    XSTS((R(4)+0x20ull), x6_, 16);
    R(2) = (R(4)+0x20ull);
    goto L_1c35330;
L_1c35330:
    x_RSQRTPS(&x0_, x5_);
    x_ADDPS(&x11_, x12_);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x5_ = XLD((R(1)+R(8)*8), 16);
    x1_ = x13_;
    x_MULPS(&x0_, x4_);
    x_CMPPS(&x4_, x12_, 6);
    x_SUBPS(&x1_, x0_);
    x_RCPPS(&x0_, x11_);
    x_ANDPS(&x1_, x4_);
    x4_ = XLD(0x213d9d0ull, 16);
    x_MULPS(&x0_, XLD((R(2)), 16));
    x_MULPS(&x1_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 255);
    x3_ = x1_;
    x_ANDPS(&x3_, x4_);
    x_ANDNPS(&x4_, x1_);
    x1_ = x3_;
    x2_ = x4_;
    x_SHUFPS(&x1_, x3_, 192);
    x_MULPS(&x1_, x7_);
    x_SHUFPS(&x2_, x4_, 42);
    x_MULPS(&x2_, x9_);
    x_SHUFPS(&x3_, x3_, 213);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x3_, x8_);
    x_SHUFPS(&x4_, x4_, 63);
    x_MULPS(&x4_, x10_);
    x_ADDPS(&x0_, x5_);
    XST((R(1)+R(8)*8), x0_, 16);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 255);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x_SUBPS(&x14_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    x_MULPS(&x0_, x3_);
    XST((R(1)+R(9)*8), x14_, 16);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x40ull), 16);
    XST((R(1)+R(10)*8), x0_, 16);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 255);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x15_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    x_MULPS(&x0_, x2_);
    XST((R(1)+R(11)*8), x15_, 16);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(1)+R(3)*8), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x1_, x0_);
    XST((R(1)+R(7)*8), x1_, 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x70ull), 16);
    XST((R(1)+R(6)*8), x0_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 255);
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    XST((R(1)+R(5)*8), x1_, 16);
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c35447ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c35160; }
    goto L_1c3544d;
L_1c3544d:
    x15_ = XLDS((R(4)+0x80ull), 16);
    x14_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    x9_ = XLDS((R(4)+0xe0ull), 16);
    x8_ = XLDS((R(4)+0xf0ull), 16);
    x7_ = XLDS((R(4)+0x100ull), 16);
    R(15) = LDS64((R(4)+0x120ull));
    R(7) = LDS64((R(4)+0x128ull));
    R(6) = LDS64((R(4)+0x160ull));
    R(5) = LDS64((R(4)+0x158ull));
    R(3) = LDS64((R(4)+0x150ull));
    x6_ = XLDS((R(4)+0x110ull), 16);
    x13_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    goto L_1c354da;
L_1c354da:
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c354e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_1c354e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(8);
    ST64((R(1)), R(2));
    ST64((R(1)+0x8ull), R(8));
    R(3) = R(9);
    ST64((R(1)+0x10ull), R(3));
    R(6) = R(2);
    R(14) = R(1);
    R(8) = R(9);
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1c3551bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1c20060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(14)+0x200ull);
    R(8) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0x1c3552dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1c20140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LDS64((R(4)+0x50ull));
    R(2) = (R(14)+0x250ull);
    R(8) = R(6);
    R(4) -= 8; STS64(R(4), 0x1c35541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1c33b80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = LD64((R(14)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x1c3554aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(14);
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_1c35570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_1c35570:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)+0x8ull), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(2)+0x4ull), 4);
    x3_ = x1_;
    x2_ = XLD((R(2)+0xcull), 4);
    x_ADDSS(&x3_, x1_);
    x5_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x4_ = x3_;
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(2)), 4);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x9_ = x11_;
    XSTS((R(4)), x13_, 16);
    x_ADDSS(&x9_, x11_);
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    x13_ = x0_;
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x3_, x2_);
    x_MULSS(&x4_, x1_);
    x7_ = x9_;
    x_MULSS(&x11_, x9_);
    x_MULSS(&x7_, x1_);
    x10_ = x13_;
    x_MULSS(&x10_, x1_);
    x12_ = x13_;
    x_MULSS(&x12_, x0_);
    x6_ = x9_;
    x_MULSS(&x6_, x0_);
    x8_ = x9_;
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x0_ = x7_;
    x_MULSS(&x13_, x2_);
    x1_ = x3_;
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x1_, x6_);
    x2_ = x5_;
    x_SUBSS(&x6_, x3_);
    x_SUBSS(&x0_, x13_);
    x_SUBSS(&x5_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    XST((R(1)+0x4ull), x1_, 4);
    x_ADDSS(&x13_, x7_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_SUBSS(&x2_, x12_);
    XST((R(1)+0x8ull), x0_, 4);
    x0_ = x10_;
    x_SUBSS(&x10_, x8_);
    x1_ = x5_;
    x_ADDSS(&x0_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_SUBSS(&x5_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x1_, x4_);
    XST((R(1)), x2_, 4);
    XST((R(1)+0x10ull), x6_, 4);
    x6_ = XLDS((R(4)+0x70ull), 16);
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x18ull), x0_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    XST((R(1)+0x20ull), x13_, 4);
    x13_ = XLDS((R(4)), 16);
    XST((R(1)+0x24ull), x10_, 4);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    ST64((R(1)+0x2cull), R(0));
    XST((R(1)+0x28ull), x5_, 4);
    ST64((R(1)+0x34ull), R(0));
    R(0) = R(1);
    ST32((R(1)+0x3cull), 0x3f800000ull);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_1c356e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_1c356e0:
    TAIL F_1c361a0(c); return;
}

void F_1c356f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_1c356f0:
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    x_XORPS(&x0_, x0_);
    R(7) = R(1);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0xccull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1c35719; }
    goto L_1c3570c;
L_1c3570c:
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0xd0ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1c35863; }
    goto L_1c35719;
L_1c35719:
    STS64((R(4)+0xb0ull), R(3));
    STS64((R(4)+0xb8ull), R(5));
    STS64((R(4)+0xc0ull), R(6));
    STS64((R(4)+0x98ull), R(14));
    STS64((R(4)+0x90ull), R(15));
    R(4) -= 8; STS64(R(4), 0x1c35746ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35775; }
    goto L_1c35750;
L_1c35750:
    R(10) = LD64((R(0)));
    R(6) = 0x1d63750ull;
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = R(0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c35770ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(5) = R(0);
    goto L_1c35785;
L_1c35775:
    R(15) = LDS64((R(4)+0x78ull));
    R(14) = (uint32_t)(LDS8((R(4)+0x70ull)));
    R(6) = LDS64((R(4)+0x68ull));
    goto L_1c35785;
L_1c35785:
    { uint64_t a_ = LD8((R(7)+0x32cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(8) = LD64((R(7)+0x8ull));
    x0_ = XLD((R(7)+0x2a0ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(8)+0xc8ull)));
    x0_ = XLD((R(8)+0xd4ull), 4);
    x1_ = XLD((R(8)+0xd0ull), 4);
    R(10) = LD64((R(8)+0xc0ull));
    R(11) = LD64((R(8)+0x8ull));
    R(1) = (uint32_t)((R(0)+R(0)*2));
    R(2) = LD64((R(8)+0x10ull));
    R(0) = (R(7)+0x250ull);
    STS64((R(4)+0x48ull), R(0));
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x40ull), R(0));
    R(9) = (R(10)+R(1)*2);
    XSTS((R(4)+0x38ull), x0_, 4);
    R(1) = R(11);
    x0_ = XLD((R(8)+0xccull), 4);
    R(8) = R(10);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLD((R(7)+0x328ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    if (CC_E(&F)) { goto L_1c35819; }
    goto L_1c35812;
L_1c35812:
    R(4) -= 8; STS64(R(4), 0x1c35817ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c32bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1c3581e;
L_1c35819:
    R(4) -= 8; STS64(R(4), 0x1c3581eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c32f20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_1c3581e;
L_1c3581e:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3583b; }
    goto L_1c35823;
L_1c35823:
    R(0) = LD64((R(3)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(8) = R(6);
    STS64((R(4)+0x20ull), R(15));
    R(2) = R(5);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c3583bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_1c3583b;
L_1c3583b:
    R(14) = LDS64((R(4)+0x98ull));
    R(6) = LDS64((R(4)+0xc0ull));
    R(5) = LDS64((R(4)+0xb8ull));
    R(3) = LDS64((R(4)+0xb0ull));
    R(15) = LDS64((R(4)+0x90ull));
    goto L_1c35863;
L_1c35863:
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_1c35870(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_1c35870:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x80ull), R(7));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1c35893ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c358c2; }
    goto L_1c3589d;
L_1c3589d:
    R(10) = LD64((R(0)));
    R(6) = 0x1d637d0ull;
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = R(0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c358bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(5) = R(0);
    goto L_1c358d2;
L_1c358c2:
    R(15) = LDS64((R(4)+0x48ull));
    R(14) = (uint32_t)(LDS8((R(4)+0x40ull)));
    R(6) = LDS64((R(4)+0x38ull));
    goto L_1c358d2;
L_1c358d2:
    R(2) = (R(7)+0x250ull);
    R(1) = (R(7)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1c358e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1c21070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(7) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35907; }
    goto L_1c358ef;
L_1c358ef:
    R(0) = LD64((R(3)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(14));
    R(8) = R(6);
    STS64((R(4)+0x20ull), R(15));
    R(2) = R(5);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c35907ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1c35907;
L_1c35907:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1c35920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1c35920:
    R(11) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(7) = R(1);
    { uint64_t a_ = LD64((R(0)+0xd8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35aa7; }
    goto L_1c35940;
L_1c35940:
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0x20ull), R(5));
    ST64((R(11)+0xfffffffffffffff0ull), R(6));
    ST64((R(11)+0xffffffffffffffe8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1c35955ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35985; }
    goto L_1c35960;
L_1c35960:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(6) = 0x1d63778ull;
    R(10) = LD64((R(0)));
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c35980ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(10) = R(0);
    goto L_1c35994;
L_1c35985:
    R(14) = LDS64((R(4)+0x58ull));
    R(5) = (uint32_t)(LDS8((R(4)+0x50ull)));
    R(6) = LDS64((R(4)+0x48ull));
    goto L_1c35994;
L_1c35994:
    R(0) = LD64((R(7)+0x8ull));
    R(8) = LD64((R(0)+0xe0ull));
    R(1) = LD64((R(0)+0x8ull));
    R(2) = (uint32_t)(LD32((R(0))));
    R(9) = LD64((R(0)+0xd8ull));
    x1_ = XLD((R(0)+0xe8ull), 4);
    R(0) = LD64((R(7)));
    x_SHUFPS(&x1_, x1_, 0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x90ull), R(9));
    STS64((R(4)+0x98ull), R(8));
    x0_ = XLD((R(0)+0x190ull), 16);
    x_XORPS(&x0_, x1_);
    x_ANDPS(&x0_, XLD(0x213da00ull, 16));
    x_XORPS(&x0_, x1_);
    XSTS((R(4)+0x30ull), x0_, 16);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c35a04; }
    goto L_1c359f0;
L_1c359f0:
    R(8) = (R(4)+0x90ull);
    R(9) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1c35a02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c33210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1c35a70;
L_1c35a04:
    { uint64_t a_ = LD32((R(7)+0x320ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c35a21; }
    goto L_1c35a0d;
L_1c35a0d:
    R(8) = (R(4)+0x98ull);
    R(9) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1c35a1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c33210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1c35a70;
L_1c35a21:
    x2_ = XLD((R(7)+0x324ull), 4);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x320ull)));
    STS64((R(4)+0x50ull), R(9));
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x58ull), R(8));
    R(8) = (R(4)+0x40ull);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1c35a70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c33460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1c35a70;
L_1c35a70:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35a8d; }
    goto L_1c35a75;
L_1c35a75:
    R(0) = LD64((R(3)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(8) = R(6);
    STS64((R(4)+0x20ull), R(14));
    R(2) = R(10);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c35a8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_1c35a8d;
L_1c35a8d:
    R(6) = LDS64((R(4)+0x78ull));
    R(5) = LDS64((R(4)+0xa8ull));
    R(3) = LDS64((R(4)+0xa0ull));
    R(14) = LDS64((R(4)+0x70ull));
    goto L_1c35aa7;
L_1c35aa7:
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1c35ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1c35ab0:
    R(11) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(7) = R(1);
    { uint64_t a_ = LD64((R(0)+0xf0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35bfd; }
    goto L_1c35acd;
L_1c35acd:
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0x20ull), R(5));
    ST64((R(11)+0xfffffffffffffff0ull), R(6));
    ST64((R(11)+0xffffffffffffffe8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1c35ae2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35b12; }
    goto L_1c35aed;
L_1c35aed:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(6) = 0x1d637a0ull;
    R(10) = LD64((R(0)));
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c35b0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    R(10) = R(0);
    goto L_1c35b21;
L_1c35b12:
    R(14) = LDS64((R(4)+0x48ull));
    R(5) = (uint32_t)(LDS8((R(4)+0x40ull)));
    R(6) = LDS64((R(4)+0x38ull));
    goto L_1c35b21;
L_1c35b21:
    R(0) = LD64((R(7)+0x8ull));
    R(8) = LD64((R(0)+0xf8ull));
    R(2) = (uint32_t)(LD32((R(0))));
    R(1) = LD64((R(0)+0x8ull));
    R(9) = LD64((R(0)+0xf0ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x80ull), R(9));
    STS64((R(4)+0x88ull), R(8));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c35b64; }
    goto L_1c35b55;
L_1c35b55:
    R(8) = (R(4)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x1c35b62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c33710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1c35bc6;
L_1c35b64:
    { uint64_t a_ = LD32((R(7)+0x320ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c35b7c; }
    goto L_1c35b6d;
L_1c35b6d:
    R(8) = (R(4)+0x88ull);
    R(4) -= 8; STS64(R(4), 0x1c35b7aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c33710(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1c35bc6;
L_1c35b7c:
    x2_ = XLD((R(7)+0x324ull), 4);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (uint32_t)(LD32((R(7)+0x320ull)));
    STS64((R(4)+0x48ull), R(8));
    R(8) = (R(4)+0x30ull);
    STS64((R(4)+0x40ull), R(9));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ADDSS(&x1_, x2_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1c35bc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_1c33920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_1c35bc6;
L_1c35bc6:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35be3; }
    goto L_1c35bcb;
L_1c35bcb:
    R(0) = LD64((R(3)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(8) = R(6);
    STS64((R(4)+0x20ull), R(14));
    R(2) = R(10);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c35be3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  }
    goto L_1c35be3;
L_1c35be3:
    R(6) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x98ull));
    R(3) = LDS64((R(4)+0x90ull));
    R(14) = LDS64((R(4)+0x60ull));
    goto L_1c35bfd;
L_1c35bfd:
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1c35c10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_1c35c10:
    R(11) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    x_XORPS(&x0_, x0_);
    R(7) = R(1);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)+0xb4ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_1c35e83; }
    goto L_1c35c32;
L_1c35c32:
    { uint64_t a_ = LD32((R(0)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35e83; }
    goto L_1c35c3f;
L_1c35c3f:
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0xfffffffffffffff0ull), R(12));
    ST64((R(11)+0xffffffffffffffe8ull), R(13));
    ST64((R(11)+0xffffffffffffffe0ull), R(14));
    ST64((R(11)+0xffffffffffffffd8ull), R(15));
    XST((R(11)+0xffffffffffffff98ull), x9_, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    R(4) -= 8; STS64(R(4), 0x1c35c6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35c9b; }
    goto L_1c35c76;
L_1c35c76:
    R(10) = LD64((R(0)));
    R(14) = 0x1d63700ull;
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(14);
    R(1) = R(0);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c35c96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(15) = R(0);
    goto L_1c35cab;
L_1c35c9b:
    R(13) = LDS64((R(4)+0x48ull));
    R(12) = (uint32_t)(LDS8((R(4)+0x40ull)));
    R(14) = LDS64((R(4)+0x38ull));
    goto L_1c35cab;
L_1c35cab:
    R(8) = LD64((R(7)+0x8ull));
    x_XORPS(&x1_, x1_);
    x_XORPS(&x0_, x0_);
    R(7) = (uint32_t)(LD32((R(8))));
    R(2) = (uint32_t)(LD32((R(8)+0xb0ull)));
    R(10) = LD64((R(8)+0x8ull));
    R(1) = LD64((R(8)+0xa8ull));
    R(5) = R(10);
    x11_ = XLD((R(8)+0xb8ull), 4);
    R(0) = (uint32_t)((R(7)*4));
    x1_.f[0] = (float)((int64_t)(int64_t)R(7));
    R(6) = (R(10)+R(0)*4);
    R(11) = (R(1)+R(2)*8);
    x_SHUFPS(&x11_, x11_, 0);
    x0_.f[0] = (float)((int64_t)(int64_t)R(2));
    x_MULSS(&x1_, XLD((R(8)+0xb4ull), 4));
    x_DIVSS(&x1_, x0_);
    x9_ = x1_;
    x_SHUFPS(&x9_, x9_, 0);
    x_ANDPS(&x9_, XLD(0x213da00ull, 16));
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35e1f; }
    goto L_1c35d1b;
L_1c35d1b:
    XSTS((R(4)+0xc0ull), x6_, 16);
    XSTS((R(4)+0xb0ull), x7_, 16);
    XSTS((R(4)+0xa0ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XSTS((R(4)+0x80ull), x10_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    x12_ = XLD(0x20c19f8ull, 4);
    goto L_1c35d50;
L_1c35d50:
    x7_ = XLD((R(10)), 16);
    x5_ = x8_;
    R(8) = R(1);
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c35ddb; }
    goto L_1c35d64;
L_1c35d64:
    x10_ = XLDS(0x1f6f970ull, 16);
    x6_ = x12_;
    R(2) = R(7);
    x_SHUFPS(&x6_, x6_, 0);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    goto L_1c35d80;
L_1c35d80:
    R(0) = (uint32_t)(LD16((R(8))));
    x3_ = XLD((R(8)+0x4ull), 16);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x11_);
    x4_ = XLD((R(0)+R(5)), 16);
    x_SUBPS(&x4_, x7_);
    x2_ = x4_;
    x_MULPS(&x2_, x4_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, x6_);
    x_RSQRTPS(&x1_, x1_);
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x0_, x1_);
    x_MAXPS(&x0_, x8_);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x5_, x0_);
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1c35dd9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1c35d80; }
    goto L_1c35ddb;
L_1c35ddb:
    x_MULPS(&x5_, x9_);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDPS(&x5_, x7_);
    XST((R(10)), x5_, 16);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x1c35df1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_1c35d50; }
    goto L_1c35df7;
L_1c35df7:
    x12_ = XLDS((R(4)+0x60ull), 16);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    goto L_1c35e1f;
L_1c35e1f:
    x11_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    R(6) = LDS64((R(4)+0x110ull));
    R(5) = LDS64((R(4)+0x108ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35e5b; }
    goto L_1c35e43;
L_1c35e43:
    R(0) = LD64((R(3)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(12));
    R(8) = R(14);
    STS64((R(4)+0x20ull), R(13));
    R(2) = R(15);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c35e5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1c35e5b;
L_1c35e5b:
    R(14) = LDS64((R(4)+0xd8ull));
    R(13) = LDS64((R(4)+0xe0ull));
    R(12) = LDS64((R(4)+0xe8ull));
    R(3) = LDS64((R(4)+0x100ull));
    R(15) = LDS64((R(4)+0xd0ull));
    goto L_1c35e83;
L_1c35e83:
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_1c35e90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7];
L_1c35e90:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1c35ea7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1c28450(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(7);
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x1c35eb2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1c28470(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(7);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1c35ebdull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; F_1c28430(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = R(3);
    }
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = 0x400ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_1c35ee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1c35ee0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(3));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x1c35f04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c35f34; }
    goto L_1c35f0f;
L_1c35f0f:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(6) = 0x1d636d0ull;
    R(10) = LD64((R(0)));
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c35f2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    R(10) = R(0);
    goto L_1c35f43;
L_1c35f34:
    R(14) = LDS64((R(4)+0x68ull));
    R(5) = (uint32_t)(LDS8((R(4)+0x60ull)));
    R(6) = LDS64((R(4)+0x58ull));
    goto L_1c35f43;
L_1c35f43:
    R(0) = LD64((R(3)+0x8ull));
    R(11) = (R(3)+0x290ull);
    x0_ = XLD((R(3)+0x328ull), 4);
    x_MULSS(&x0_, x0_);
    R(2) = (uint32_t)(LD32((R(0))));
    R(1) = LD64((R(0)+0x100ull));
    R(8) = LD64((R(0)+0x10ull));
    x1_ = x0_;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x1_, XLD(0x213da00ull, 16));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1c3604a; }
    goto L_1c35f82;
L_1c35f82:
    R(1) = LD64((R(0)+0x8ull));
    x4_ = XLD((R(3)+0x280ull), 16);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x32cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x40ull), x4_, 16);
    if (CC_NE(&F)) { goto L_1c36021; }
    goto L_1c35fa2;
L_1c35fa2:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c360ad; }
    goto L_1c35fab;
L_1c35fab:
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_1c35fb0;
L_1c35fb0:
    x3_ = XLD((R(8)+R(1)), 16);
    x0_ = XLD(0x20c1a90ull, 16);
    x2_ = x3_;
    x_CMPPS(&x0_, XLD((R(1)), 16), 1);
    x_XORPS(&x2_, XLD((R(1)), 16));
    x1_ = XLD(0x20c1a80ull, 16);
    x_ANDPS(&x2_, x0_);
    x_XORPS(&x2_, x3_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 255);
    x_CMPPS(&x1_, x0_, 1);
    x0_ = x2_;
    x_SUBPS(&x0_, x3_);
    x_XORPS(&x3_, x2_);
    x_MULPS(&x0_, XLD((R(3)+0x2b0ull), 16));
    x_ADDPS(&x0_, x4_);
    x_ANDPS(&x0_, x1_);
    x_ADDPS(&x0_, x2_);
    XST((R(1)), x0_, 16);
    x_ANDPS(&x3_, XLD(0x213da10ull, 16));
    x0_ = XLD((R(11)), 16);
    x_XORPS(&x3_, x2_);
    x_ANDPS(&x0_, x1_);
    x_ADDPS(&x3_, x0_);
    XST((R(8)+R(1)), x3_, 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1c3601aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1c35fb0; }
    goto L_1c3601c;
L_1c3601c:
    goto L_1c360ad;
L_1c36021:
    STS64((R(4)+0x30ull), R(11));
    R(0) = (R(3)+0x2e0ull);
    R(11) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(11));
    R(9) = (R(3)+0x2b0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1c36048ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1c347c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1c360ad;
L_1c3604a:
    x0_ = XLD((R(3)+0x280ull), 16);
    R(9) = (R(3)+0x2b0ull);
    STS64((R(4)+0x70ull), R(1));
    R(1) = LD64((R(0)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x50ull), x1_, 16);
    { uint64_t a_ = LD8((R(3)+0x32cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(4)+0x60ull), x0_, 16);
    if (CC_NE(&F)) { goto L_1c3608d; }
    goto L_1c36077;
L_1c36077:
    R(0) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1c3608bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1c34b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1c360ad;
L_1c3608d:
    STS64((R(4)+0x30ull), R(11));
    R(0) = (R(3)+0x2e0ull);
    R(11) = (R(4)+0x50ull);
    STS64((R(4)+0x28ull), R(11));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1c360adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1c34960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_1c360ad;
L_1c360ad:
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c360d2; }
    goto L_1c360ba;
L_1c360ba:
    R(0) = LD64((R(7)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(8) = R(6);
    STS64((R(4)+0x20ull), R(14));
    R(2) = R(10);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c360d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  }
    goto L_1c360d2;
L_1c360d2:
    R(11) = (R(4)+0x80ull);
    R(5) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(7) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1c360f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15];
L_1c360f0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x80ull), R(15));
    R(15) = R(1);
    R(4) -= 8; STS64(R(4), 0x1c36112ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c36141; }
    goto L_1c3611c;
L_1c3611c:
    R(10) = LD64((R(0)));
    R(7) = 0x1d637f8ull;
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(7);
    R(1) = R(0);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c3613cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(6) = R(0);
    goto L_1c36150;
L_1c36141:
    R(14) = LDS64((R(4)+0x48ull));
    R(5) = (uint32_t)(LDS8((R(4)+0x40ull)));
    R(7) = LDS64((R(4)+0x38ull));
    goto L_1c36150;
L_1c36150:
    R(1) = (R(15)+0x200ull);
    R(4) -= 8; STS64(R(4), 0x1c3615cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; F_1c21240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(15) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c36181; }
    goto L_1c36169;
L_1c36169:
    R(0) = LD64((R(3)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(8) = R(7);
    STS64((R(4)+0x20ull), R(14));
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c36181ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_1c36181;
L_1c36181:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1c361a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_1c361a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1)+0x320ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = R(1);
    if (CC_E(&F)) { goto L_1c36219; }
    goto L_1c361b2;
L_1c361b2:
    STS64((R(4)+0x30ull), R(7));
    goto L_1c361b7;
L_1c361b7:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c361bfull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c35ee0(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c361c7ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c356f0(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c361cfull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c35920(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c361d7ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c35c10(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c361dfull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c36220(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c361e7ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c35ab0(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c361efull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c35870(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c361f7ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c360f0(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1c361ffull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c36720(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x250ull);
    R(4) -= 8; STS64(R(4), 0x1c3620bull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c36630(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = LD32((R(3)+0x320ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; rt_loop_tick(c, 0x1c36212ull); r1_ = c->r[1]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7];  } goto L_1c361b7; }
    goto L_1c36214;
L_1c36214:
    R(7) = LDS64((R(4)+0x30ull));
    goto L_1c36219;
L_1c36219:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_1c36220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1c36220:
    R(0) = R(4);
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xfffffffffffffff0ull), R(3));
    ST64((R(0)+0xffffffffffffffe8ull), R(5));
    ST64((R(0)+0xffffffffffffffe0ull), R(6));
    ST64((R(0)+0xffffffffffffffd8ull), R(7));
    ST64((R(0)+0xffffffffffffffd0ull), R(12));
    R(12) = R(1);
    ST64((R(0)+0xffffffffffffffc8ull), R(13));
    ST64((R(0)+0xffffffffffffffc0ull), R(14));
    R(4) -= 8; STS64(R(4), 0x1c36250ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x58ull), R(0));
    R(15) = R(0);
    STS64((R(4)+0x1a8ull), 0x0ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c362a9; }
    goto L_1c36269;
L_1c36269:
    R(10) = LD64((R(15)));
    R(0) = 0x1d63728ull;
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x1a0ull), R(0));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(4)+0x190ull), 0x0ull);
    R(2) = R(0);
    STS64((R(4)+0x198ull), 0x0ull);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c3629full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS64((R(4)+0x1a8ull), R(0));
    goto L_1c362d5;
L_1c362a9:
    R(0) = LDS64((R(4)+0x88ull));
    STS64((R(4)+0x198ull), R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x80ull)));
    STS8((R(4)+0x190ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0x78ull));
    STS64((R(4)+0x1a0ull), R(0));
    goto L_1c362d5;
L_1c362d5:
    R(0) = LD64((R(12)+0x8ull));
    R(7) = LD64((R(0)+0x50ull));
    R(13) = LD64((R(0)+0x58ull));
    R(11) = LD64((R(0)+0x98ull));
    R(3) = LD64((R(0)+0x8ull));
    R(1) = LD64((R(0)+0x60ull));
    R(14) = LD64((R(0)+0x80ull));
    R(6) = LD64((R(0)+0x90ull));
    R(5) = LD64((R(0)+0x70ull));
    R(0) = LD64((R(12)));
    STS64((R(4)+0x50ull), R(11));
    x0_ = XLD((R(0)+0x78ull), 4);
    x_MULSS(&x0_, XLD((R(12)+0x328ull), 4));
    R(12) = LDS64((R(4)+0x158ull));
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x60ull), x1_, 16);
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c365c1; }
    goto L_1c36338;
L_1c36338:
    XSTS((R(4)+0x130ull), x6_, 16);
    R(15) = R(1);
    x6_ = XLDS(0x1f70010ull, 16);
    XSTS((R(4)+0x120ull), x7_, 16);
    x7_ = XLDS(0x1d63880ull, 16);
    XSTS((R(4)+0x110ull), x8_, 16);
    x_XORPS(&x6_, x7_);
    x8_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x100ull), x9_, 16);
    x9_ = XLDS(0x1f6f6c0ull, 16);
    XSTS((R(4)+0xf0ull), x10_, 16);
    x10_ = XLDS(0x1d63860ull, 16);
    XSTS((R(4)+0xe0ull), x11_, 16);
    x11_ = XLDS(0x1d63870ull, 16);
    XSTS((R(4)+0xd0ull), x12_, 16);
    x12_ = XLDS(0x1d638a0ull, 16);
    XSTS((R(4)+0xc0ull), x13_, 16);
    x13_ = XLDS(0x1d63890ull, 16);
    XSTS((R(4)+0xb0ull), x14_, 16);
    x14_ = XLDS(0x1d638b0ull, 16);
    XSTS((R(4)+0xa0ull), x15_, 16);
    x15_ = XLDS(0x1f6f100ull, 16);
    goto L_1c363f0;
L_1c363f0:
    R(0) = (uint32_t)(LD16((R(7)+0x10ull)));
    R(1) = (uint32_t)(LD32((R(15)+R(0)*4)));
    R(10) = (uint32_t)(LD32((R(5)+R(1)*4)));
    R(0) = (uint32_t)(LD32((R(5)+R(1)*4+0x4ull)));
    R(2) = (R(14)+R(10)*4);
    R(9) = (R(14)+R(0)*4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c36414; }
    goto L_1c3640e;
L_1c3640e:
    R(8) = (R(6)+R(10)*4);
    goto L_1c36417;
L_1c36414:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1c36417;
L_1c36417:
    x5_ = XLD((R(7)), 16);
    R(0) = (uint32_t)((R(10)+R(10)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x6_;
    R(10) = (R(11)+R(0)*2);
    x0_ = x5_;
    x3_ = x10_;
    x_MULPS(&x0_, x1_);
    x_MAXPS(&x2_, x0_);
    x0_ = x9_;
    x_MINPS(&x2_, x7_);
    x_ADDPS(&x0_, x2_);
    x_CVTTPS2DQ(&x4_, x0_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_PSUBD(&x4_, x0_);
    x_CVTDQ2PS(&x0_, x4_);
    x_SUBPS(&x2_, x0_);
    x0_ = x13_;
    x1_ = x2_;
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x3_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x3_, x11_);
    x_ADDPS(&x0_, x14_);
    x_MULPS(&x3_, x1_);
    x1_ = x15_;
    x_PADDD(&x1_, x4_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(23)); x1_ = t_; }
    x_ADDPS(&x3_, x12_);
    x_MULPS(&x3_, x2_);
    x_SUBPS(&x0_, x3_);
    x_RCPPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x0_, x2_);
    x_ADDPS(&x0_, x2_);
    x2_ = x8_;
    x_MULPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLD(0x213d9e0ull, 16);
    x_XORPS(&x2_, x5_);
    x_ANDPS(&x2_, XLD(0x213d9d0ull, 16));
    x_XORPS(&x2_, x5_);
    x_ANDPS(&x0_, x2_);
    XSTS((R(4)+0x40ull), x2_, 16);
    x_CMPPS(&x0_, x1_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD32(0x213d9f0ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1c36520; }
    goto L_1c364d8;
L_1c364d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(4)+0x60ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    if (CC_E(&F)) { goto L_1c3650b; }
    goto L_1c364f6;
L_1c364f6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = R(3);
    if (CC_E(&F)) { goto L_1c36504; }
    goto L_1c364fd;
L_1c364fd:
    R(4) -= 8; STS64(R(4), 0x1c36502ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c350c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1c3654c;
L_1c36504:
    R(4) -= 8; STS64(R(4), 0x1c36509ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c34c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1c3654c;
L_1c3650b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(1) = R(3);
    if (CC_E(&F)) { goto L_1c36519; }
    goto L_1c36512;
L_1c36512:
    R(4) -= 8; STS64(R(4), 0x1c36517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c37b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1c3654c;
L_1c36519:
    R(4) -= 8; STS64(R(4), 0x1c3651eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c36f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1c3654c;
L_1c36520:
    R(0) = (R(4)+0x60ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(3);
    R(0) = (R(4)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(10));
    if (CC_E(&F)) { goto L_1c36547; }
    goto L_1c36540;
L_1c36540:
    R(4) -= 8; STS64(R(4), 0x1c36545ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c37510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1c3654c;
L_1c36547:
    R(4) -= 8; STS64(R(4), 0x1c3654cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c368a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1c3654c;
L_1c3654c:
    { uint64_t a_ = R(7), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c36564; }
    goto L_1c36555;
L_1c36555:
    x1_ = XLDS((R(4)+0x60ull), 16);
    R(11) = LDS64((R(4)+0x50ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1c3655full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1c363f0;
L_1c36564:
    R(15) = LDS64((R(4)+0x58ull));
    x15_ = XLDS((R(4)+0xa0ull), 16);
    x14_ = XLDS((R(4)+0xb0ull), 16);
    x13_ = XLDS((R(4)+0xc0ull), 16);
    x12_ = XLDS((R(4)+0xd0ull), 16);
    x11_ = XLDS((R(4)+0xe0ull), 16);
    x10_ = XLDS((R(4)+0xf0ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x110ull), 16);
    x7_ = XLDS((R(4)+0x120ull), 16);
    x6_ = XLDS((R(4)+0x130ull), 16);
    goto L_1c365c1;
L_1c365c1:
    R(14) = LDS64((R(4)+0x148ull));
    R(13) = LDS64((R(4)+0x150ull));
    R(7) = LDS64((R(4)+0x160ull));
    R(6) = LDS64((R(4)+0x168ull));
    R(5) = LDS64((R(4)+0x170ull));
    R(3) = LDS64((R(4)+0x178ull));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c36625; }
    goto L_1c365f6;
L_1c365f6:
    R(1) = LDS64((R(4)+0x198ull));
    R(0) = LD64((R(15)));
    R(9) = (uint32_t)(LDS8((R(4)+0x190ull)));
    R(8) = LDS64((R(4)+0x1a0ull));
    R(2) = LDS64((R(4)+0x1a8ull));
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c36625ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_1c36625;
L_1c36625:
    { uint64_t a_ = R(4), b_ = 0x180ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1c36630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_1c36630:
    { uint64_t a_ = LD8((R(1)+0xdcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c366be; }
    goto L_1c3663d;
L_1c3663d:
    x2_ = XLD((R(1)+0x30ull), 16);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_MULPS(&x1_, XLD((R(1)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(1)), 16));
    x_SHUFPS(&x2_, x2_, 170);
    x_MULPS(&x2_, XLD((R(1)+0x20ull), 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x2_);
    XST((R(1)+0x30ull), x1_, 16);
    x1_ = XLD((R(1)+0x40ull), 16);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(1)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(1)+0x40ull), x2_, 16);
    x1_ = XLD((R(1)+0x50ull), 16);
    x2_ = x1_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_MULPS(&x2_, XLD((R(1)+0x10ull), 16));
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(1)), 16));
    x_SHUFPS(&x1_, x1_, 170);
    x_MULPS(&x1_, XLD((R(1)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(1)+0x50ull), x2_, 16);
    goto L_1c366be;
L_1c366be:
    R(0) = (R(1)+0x90ull);
    R(2) = (uint32_t)(0x3ull);
    goto L_1c366d0;
L_1c366d0:
    x2_ = XLD((R(0)+0xffffffffffffff70ull), 16);
    x0_ = XLD((R(0)+0xffffffffffffffd0ull), 16);
    x1_ = x2_;
    x_MULPS(&x1_, XLD((R(1)+0xc0ull), 16));
    x_SUBPS(&x0_, x1_);
    XST((R(0)+0xffffffffffffffd0ull), x0_, 16);
    x_MULPS(&x2_, XLD((R(1)+0xc0ull), 16));
    x_ADDPS(&x2_, XLD((R(0)), 16));
    XST((R(0)), x2_, 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x1c36701ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_1c366d0; }
    goto L_1c36703;
L_1c36703:
    { uint64_t a_ = LD32((R(1)+0xd0ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(1)+0xd0ull), r_);
    }
    x_XORPS(&x0_, x0_);
    XST((R(1)+0xc0ull), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_1c36720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_1c36720:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x70ull), R(7));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x1c36742ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c21820(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c36772; }
    goto L_1c3674d;
L_1c3674d:
    R(10) = LD64((R(0)));
    R(6) = 0x1d63828ull;
    R(5) = (R(5) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x1c3676dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(10) = R(0);
    goto L_1c36781;
L_1c36772:
    R(14) = LDS64((R(4)+0x48ull));
    R(5) = (uint32_t)(LDS8((R(4)+0x40ull)));
    R(6) = LDS64((R(4)+0x38ull));
    goto L_1c36781;
L_1c36781:
    x0_ = XLD((R(7)+0x328ull), 4);
    R(0) = (uint32_t)(0x1ull);
    R(1) = LD64((R(7)+0x8ull));
    x_MULSS(&x0_, XLDS(0x1f6e018ull, 4));
    R(2) = CVTT64((double)(x0_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD32((R(1)+0x1bcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)+0x1bcull), r_);
    }
    R(0) = LD64((R(7)));
    R(8) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x108ull)));
    { uint64_t a_ = LD32((R(8)+0x1bcull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1c36860; }
    goto L_1c367c4;
L_1c367c4:
    R(0) = LD64((R(8)+0x8ull));
    x_XORPS(&x3_, x3_);
    R(1) = (uint32_t)(LD32((R(8))));
    R(2) = LD64((R(8)+0x10ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1c36809; }
    goto L_1c367de;
L_1c367de:
    x2_ = XLDS(0x1f70010ull, 16);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1c367f0;
L_1c367f0:
    x1_ = XLD((R(0)), 16);
    x0_ = x2_;
    x_SUBPS(&x1_, XLD((R(2)+R(0)), 16));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ANDNPS(&x0_, x1_);
    x_MAXPS(&x3_, x0_);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x1c36807ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_1c367f0; }
    goto L_1c36809;
L_1c36809:
    x2_ = XLD(0x213da00ull, 16);
    { uint64_t a_ = LD32((R(8)+0x1b8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(8)+0x1b8ull), r_);
    }
    x_ANDPS(&x2_, x3_);
    R(0) = LD64((R(7)));
    x0_ = XLD((R(0)+0x110ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x328ull), 4));
    x1_ = x0_;
    x_SHUFPS(&x1_, x1_, 0);
    x_CMPPS(&x1_, x2_, 2);
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c3684d; }
    goto L_1c3683f;
L_1c3683f:
    R(0) = LD64((R(7)+0x8ull));
    ST32((R(0)+0x1b8ull), 0x0ull);
    goto L_1c3684d;
L_1c3684d:
    R(0) = LD64((R(7)));
    R(2) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD32((R(0)+0x108ull)));
    { uint64_t a_ = LD32((R(2)+0x1bcull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(2)+0x1bcull), r_);
    }
    goto L_1c36860;
L_1c36860:
    R(7) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1c36882; }
    goto L_1c3686a;
L_1c3686a:
    R(0) = LD64((R(3)));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(8) = R(6);
    STS64((R(4)+0x20ull), R(14));
    R(2) = R(10);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x1c36882ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_1c36882;
L_1c36882:
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x18ull));
    R(5) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1c368a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1c368a0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x360ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(5) = (R(4)+0x20ull);
    { uint64_t a_ = R(5), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(0) = LDS64((R(4)+0x3b8ull));
    R(11) = R(8);
    R(10) = R(1);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_trap(c, 0x1c368ebull, "VBROADCASTF128: no handler"); return;
L_1c36931:
    R(1) = LDS64((R(4)+0x3b0ull));
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1c36940;
L_1c36940:
    R(7) = (uint32_t)(LD16((R(1)+0xfffffffffffffffeull)));
    R(6) = (uint32_t)(LD16((R(1)+0xeull)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = (uint32_t)(LD16((R(1))));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = (uint32_t)(LD16((R(1)+0x10ull)));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(12) = (uint32_t)(LD16((R(1)+0x2ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x0_ = XLD((R(10)+R(7)*8), 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_trap(c, 0x1c36968ull, "VINSERTF128: no handler"); return;
L_1c36b78:
    c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_trap(c, 0x1c36b78ull, "VBROADCASTF128: no handler"); return;
L_1c36c61:
    c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_trap(c, 0x1c36c61ull, "VMOVUPS: reg NONE"); return;
L_1c36c80:
    c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_trap(c, 0x1c36c80ull, "VMOVUPS: reg NONE"); return;
L_1c36ec1:
    R(11) = (R(4)+0x360ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1c36f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1c36f00:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x350ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(5) = (R(4)+0x20ull);
    { uint64_t a_ = R(5), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(0) = LDS64((R(4)+0x3a8ull));
    R(3) = R(8);
    R(10) = R(2);
    R(11) = R(1);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_trap(c, 0x1c36f49ull, "VBROADCASTF128: no handler"); return;
L_1c36f8f:
    R(1) = LDS64((R(4)+0x3a0ull));
    R(2) = R(3);
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1c36fa0;
L_1c36fa0:
    R(7) = (uint32_t)(LD16((R(1)+0xfffffffffffffffeull)));
    R(6) = (uint32_t)(LD16((R(1)+0xeull)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = (uint32_t)(LD16((R(1))));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = (uint32_t)(LD16((R(1)+0x10ull)));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(12) = (uint32_t)(LD16((R(1)+0x2ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x0_ = XLD((R(11)+R(7)*8), 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_trap(c, 0x1c36fc8ull, "VINSERTF128: no handler"); return;
L_1c371da:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_trap(c, 0x1c371daull, "VBROADCASTF128: no handler"); return;
L_1c37288:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_trap(c, 0x1c37288ull, "VMOVUPS: reg NONE"); return;
L_1c3729f:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_trap(c, 0x1c3729full, "VMOVUPS: reg NONE"); return;
L_1c374de:
    R(11) = (R(4)+0x350ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_1c37510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_1c37510:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x300ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    R(5) = (R(4)+0x20ull);
    { uint64_t a_ = R(5), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(0) = LDS64((R(4)+0x358ull));
    R(11) = R(9);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_trap(c, 0x1c37558ull, "VBROADCASTSS: no handler"); return;
L_1c3756e:
    R(10) = LDS64((R(4)+0x350ull));
    R(9) = R(8);
    { uint64_t a_ = R(10), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_1c37580;
L_1c37580:
    R(7) = (uint32_t)(LD16((R(10)+0xfffffffffffffffeull)));
    R(6) = (uint32_t)(LD16((R(10)+0xeull)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = (uint32_t)(LD16((R(10))));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = (uint32_t)(LD16((R(10)+0x10ull)));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(12) = (uint32_t)(LD16((R(10)+0x2ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x0_ = XLD((R(1)+R(7)*8), 16);
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_trap(c, 0x1c375a9ull, "VINSERTF128: no handler"); return;
L_1c377c3:
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_trap(c, 0x1c377c3ull, "VBROADCASTF128: no handler"); return;
L_1c378ac:
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_trap(c, 0x1c378acull, "VMOVUPS: reg NONE"); return;
L_1c378cb:
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_trap(c, 0x1c378cbull, "VRSQRTPS: non-xmm dst"); return;
L_1c37aea:
    R(11) = (R(4)+0x300ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_1c37b20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_1c37b20:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    R(5) = (R(4)+0x20ull);
    { uint64_t a_ = R(5), b_ = 0xffffffffffffffe0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(0) = LDS64((R(4)+0x348ull));
    R(11) = R(9);
    R(3) = R(8);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_trap(c, 0x1c37b66ull, "VBROADCASTSS: no handler"); return;
L_1c37b7c:
    R(10) = LDS64((R(4)+0x340ull));
    R(9) = R(3);
    { uint64_t a_ = R(10), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_1c37b90;
L_1c37b90:
    R(7) = (uint32_t)(LD16((R(10)+0xfffffffffffffffeull)));
    R(6) = (uint32_t)(LD16((R(10)+0xeull)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = (uint32_t)(LD16((R(10))));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(15) = (uint32_t)(LD16((R(10)+0x10ull)));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(12) = (uint32_t)(LD16((R(10)+0x2ull)));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x0_ = XLD((R(1)+R(7)*8), 16);
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_trap(c, 0x1c37bb9ull, "VINSERTF128: no handler"); return;
L_1c37dd2:
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_trap(c, 0x1c37dd2ull, "VBROADCASTF128: no handler"); return;
L_1c37e81:
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_trap(c, 0x1c37e81ull, "VMOVUPS: reg NONE"); return;
L_1c37e98:
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_trap(c, 0x1c37e98ull, "VMOVUPS: reg NONE"); return;
L_1c380b4:
    R(11) = (R(4)+0x2f0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}
