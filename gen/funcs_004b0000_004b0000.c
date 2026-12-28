#define LIFTED 1
#include "rt.h"
void F_4b1000(CPU* __restrict);
void F_4b1052(CPU* __restrict);
void F_4b13ae(CPU* __restrict);
void F_4b1440(CPU* __restrict);
void F_4b1501(CPU* __restrict);
void F_4b1cc0(CPU* __restrict);
void F_4b2dc0(CPU* __restrict);
void F_4b30a7(CPU* __restrict);
void F_4b33d3(CPU* __restrict);
void F_4b376d(CPU* __restrict);
void F_4b3bc6(CPU* __restrict);
void F_4b4125(CPU* __restrict);
void F_4b468b(CPU* __restrict);
void F_4b47d3(CPU* __restrict);
void F_4b4d40(CPU* __restrict);
void F_4b4dbf(CPU* __restrict);
void F_4b4e12(CPU* __restrict);
void F_4b5093(CPU* __restrict);
void F_4b513d(CPU* __restrict);
void F_4b51a7(CPU* __restrict);
void F_4b523e(CPU* __restrict);
void F_4b528c(CPU* __restrict);
void F_4b532d(CPU* __restrict);
void F_4b53be(CPU* __restrict);
void F_4b540c(CPU* __restrict);
void F_4b546c(CPU* __restrict);
void F_4b5533(CPU* __restrict);
void F_4b5642(CPU* __restrict);
void F_4b56d9(CPU* __restrict);
void F_4b57c5(CPU* __restrict);
void F_4b582e(CPU* __restrict);
void F_4b590e(CPU* __restrict);
void F_4b59de(CPU* __restrict);
void F_4b5a47(CPU* __restrict);
void F_4b5dd0(CPU* __restrict);
void F_4b603d(CPU* __restrict);
void F_4b6120(CPU* __restrict);
void F_4b61db(CPU* __restrict);
void F_4b63bc(CPU* __restrict);
void F_4b64f4(CPU* __restrict);
void F_4b65d0(CPU* __restrict);
void F_4b66da(CPU* __restrict);
void F_4b6882(CPU* __restrict);
void F_4b6951(CPU* __restrict);
void F_4b6a81(CPU* __restrict);
void F_4b6b87(CPU* __restrict);
void F_4b6d27(CPU* __restrict);
void F_4b6e0c(CPU* __restrict);
void F_4b6e67(CPU* __restrict);
void F_4b712d(CPU* __restrict);
void F_4b7d7d(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_4b1000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_4b1000:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x18ull));
    R(0) = LDS64((R(5)+0x20ull));
    c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b101eull, "MOVQ: reg NONE"); return;
}

void F_4b1052(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b1052:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = LDS64((R(5)+0x10ull));
    R(2) = LDS64((R(5)+0x18ull));
    c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; rt_trap(c, 0x4b106full, "MOVQ: reg NONE"); return;
}

void F_4b13ae(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9];
L_4b13ae:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    c->r[4] = r4_; c->r[5] = r5_; rt_trap(c, 0x4b13c2ull, "MOVD: reg NONE"); return;
}

void F_4b1440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_4b1440:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    R(2) = LDS64((R(5)+0x18ull));
    R(0) = LDS64((R(5)+0x10ull));
    x4_ = XLD((R(0)), 4);
    x5_ = XLD((R(2)), 4);
    XSETLANE16(x4_, 4, LD16((R(0)+0x20ull)));
    XSETLANE16(x5_, 4, LD16((R(2))));
    x_PMULLW(&x4_, x5_);
    x_PXOR(&x5_, x5_);
    ST32((R(0)), x5_.q[0]);
    ST32((R(0)+0x20ull), x5_.q[0]);
    R(0) = LDS64((R(5)+0x20ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x_PSHUFLW(&x4_, x4_, 0);
    x_PSHUFHW(&x4_, x4_, 0);
    R(1) = (R(2)+R(2)*2);
    x_PADDW(&x4_, XLDS(0x22e4060ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(3)); x4_ = t_; }
    x0_ = XLD((R(0)), 8);
    x1_ = XLD((R(0)+R(2)), 8);
    x2_ = XLD((R(0)+R(2)*2), 8);
    x3_ = XLD((R(0)+R(1)), 8);
    x_PUNPCKLBW(&x0_, x5_);
    x_PUNPCKLBW(&x1_, x5_);
    x_PUNPCKLBW(&x2_, x5_);
    x_PUNPCKLBW(&x3_, x5_);
    x_PADDW(&x0_, x4_);
    x_PADDW(&x1_, x4_);
    x_PADDW(&x2_, x4_);
    x_PADDW(&x3_, x4_);
    x_PACKUSWB(&x0_, x5_);
    x_PACKUSWB(&x1_, x5_);
    x_PACKUSWB(&x2_, x5_);
    x_PACKUSWB(&x3_, x5_);
    ST64((R(0)), x0_.q[0]);
    ST64((R(0)+R(2)), x1_.q[0]);
    R(0) = (R(0)+R(2)*2);
    ST64((R(0)), x2_.q[0]);
    ST64((R(0)+R(2)), x3_.q[0]);
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_4b1501(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b1501:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = LDS64((R(5)+0x10ull));
    R(2) = LDS64((R(5)+0x18ull));
    R(7) = LDS64((R(5)+0x20ull));
    x_PXOR(&x7_, x7_);
    x0_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    x1_ = XLD((R(0)+0x20ull), 16);
    x3_ = XLD((R(0)+0x30ull), 16);
    XST((R(0)), x7_, 16);
    XST((R(0)+0x10ull), x7_, 16);
    XST((R(0)+0x20ull), x7_, 16);
    XST((R(0)+0x30ull), x7_, 16);
    x_PMULLW(&x0_, XLD((R(2)), 16));
    x_PMULLW(&x2_, XLD((R(2)+0x10ull), 16));
    x_PMULLW(&x1_, XLD((R(2)), 16));
    x_PMULLW(&x3_, XLD((R(2)+0x10ull), 16));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x4_ = x0_;
    x_PUNPCKLDQ(&x0_, x1_);
    x_PUNPCKHDQ(&x4_, x1_);
    x_PSHUFD(&x0_, x0_, 216);
    x_PSHUFD(&x1_, x4_, 216);
    x4_ = x2_;
    x_PUNPCKLDQ(&x2_, x3_);
    x_PUNPCKHDQ(&x4_, x3_);
    x_PSHUFD(&x2_, x2_, 216);
    x_PSHUFD(&x3_, x4_, 216);
    x_PSUBW(&x0_, x2_);
    x_PADDW(&x2_, x2_);
    x5_ = x1_;
    x_PADDW(&x2_, x0_);
    x_PMULHW(&x5_, XLDS(0x22e4070ull, 16));
    R(1) = (R(2)+R(2)*2);
    x_PADDW(&x5_, x1_);
    x7_ = x3_;
    x_PMULHW(&x7_, XLDS(0x22e4080ull, 16));
    x_PADDW(&x7_, x3_);
    x_PSUBW(&x7_, x5_);
    x5_ = x1_;
    x4_ = x3_;
    x_PMULHW(&x5_, XLDS(0x22e4080ull, 16));
    x_PADDW(&x5_, x1_);
    x_PMULHW(&x3_, XLDS(0x22e4070ull, 16));
    x_PADDW(&x3_, x4_);
    x_PADDW(&x3_, x5_);
    x6_ = x2_;
    x4_ = x0_;
    x_PADDW(&x2_, x3_);
    x_PADDW(&x4_, x7_);
    x_PSUBW(&x0_, x7_);
    x_PSUBW(&x6_, x3_);
    x7_ = x2_;
    x_PUNPCKLWD(&x2_, x0_);
    x_PUNPCKHWD(&x7_, x0_);
    x5_ = x4_;
    x_PUNPCKLWD(&x4_, x6_);
    x_PUNPCKHWD(&x5_, x6_);
    x1_ = x2_;
    x_PUNPCKLDQ(&x2_, x4_);
    x_PUNPCKHDQ(&x1_, x4_);
    x6_ = x7_;
    x_PUNPCKLDQ(&x7_, x5_);
    x_PUNPCKHDQ(&x6_, x5_);
    x5_ = x2_;
    x_PUNPCKLDQ(&x2_, x7_);
    x_PUNPCKHDQ(&x5_, x7_);
    x7_ = x1_;
    x_PUNPCKLDQ(&x1_, x6_);
    x_PUNPCKHDQ(&x7_, x6_);
    x_PSHUFD(&x0_, x2_, 216);
    x_PSHUFD(&x2_, x1_, 216);
    x_PSHUFD(&x1_, x5_, 216);
    x_PSHUFD(&x3_, x7_, 216);
    x_PSUBW(&x0_, x2_);
    x_PADDW(&x2_, x2_);
    x5_ = x1_;
    x_PADDW(&x2_, x0_);
    x_PMULHW(&x5_, XLDS(0x22e4070ull, 16));
    x_PADDW(&x5_, x1_);
    x7_ = x3_;
    x_PMULHW(&x7_, XLDS(0x22e4080ull, 16));
    x_PADDW(&x7_, x3_);
    x_PSUBW(&x7_, x5_);
    x5_ = x1_;
    x4_ = x3_;
    x_PMULHW(&x5_, XLDS(0x22e4080ull, 16));
    x_PADDW(&x5_, x1_);
    x_PMULHW(&x3_, XLDS(0x22e4070ull, 16));
    x_PADDW(&x3_, x4_);
    x_PADDW(&x3_, x5_);
    x_PADDW(&x0_, XLDS(0x22e4060ull, 16));
    x_PADDW(&x2_, XLDS(0x22e4060ull, 16));
    x6_ = x2_;
    x4_ = x0_;
    x_PADDW(&x2_, x3_);
    x_PADDW(&x4_, x7_);
    x_PSUBW(&x0_, x7_);
    x_PSUBW(&x6_, x3_);
    { XMM t_ = x2_; x_PSRAW(&t_, immx(3)); x2_ = t_; }
    { XMM t_ = x0_; x_PSRAW(&t_, immx(3)); x0_ = t_; }
    { XMM t_ = x4_; x_PSRAW(&t_, immx(3)); x4_ = t_; }
    { XMM t_ = x6_; x_PSRAW(&t_, immx(3)); x6_ = t_; }
    x7_ = x2_;
    x_PUNPCKLWD(&x2_, x0_);
    x_PUNPCKHWD(&x7_, x0_);
    x5_ = x4_;
    x_PUNPCKLWD(&x4_, x6_);
    x_PUNPCKHWD(&x5_, x6_);
    x1_ = x2_;
    x_PUNPCKLDQ(&x2_, x4_);
    x_PUNPCKHDQ(&x1_, x4_);
    x6_ = x7_;
    x_PUNPCKLDQ(&x7_, x5_);
    x_PUNPCKHDQ(&x6_, x5_);
    x5_ = x2_;
    x_PUNPCKLDQ(&x2_, x7_);
    x_PUNPCKHDQ(&x5_, x7_);
    x7_ = x1_;
    x_PUNPCKLDQ(&x1_, x6_);
    x_PUNPCKHDQ(&x7_, x6_);
    x_PSHUFD(&x0_, x2_, 216);
    x_PSHUFD(&x2_, x1_, 216);
    x_PSHUFD(&x1_, x5_, 216);
    x_PSHUFD(&x3_, x7_, 216);
    x_PXOR(&x7_, x7_);
    x4_ = XLD((R(7)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x_PUNPCKLBW(&x4_, x7_);
    x_PUNPCKLBW(&x5_, x7_);
    x_PADDW(&x0_, x4_);
    x_PADDW(&x1_, x5_);
    x4_ = XLD((R(7)+R(2)*2), 8);
    x5_ = XLD((R(7)+R(1)), 8);
    x_PUNPCKLBW(&x4_, x7_);
    x_PUNPCKLBW(&x5_, x7_);
    x_PADDW(&x2_, x4_);
    x_PADDW(&x3_, x5_);
    x_PACKUSWB(&x0_, x7_);
    x_PACKUSWB(&x1_, x7_);
    x_PACKUSWB(&x2_, x7_);
    x_PACKUSWB(&x3_, x7_);
    ST64((R(7)), x0_.q[0]);
    ST64((R(7)+R(2)), x1_.q[0]);
    ST64((R(7)+R(2)*2), x2_.q[0]);
    ST64((R(7)+R(1)), x3_.q[0]);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b1cc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_4b1cc0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    R(1) = LDS64((R(5)+0x10ull));
    R(2) = LDS64((R(5)+0x18ull));
    R(0) = 0x30003ull;
    x0_ = XLD((R(1)), 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    x_PSHUFD(&x2_, x1_, 78);
    x3_ = x0_;
    x_PADDW(&x0_, x2_);
    x_PSUBW(&x3_, x2_);
    x4_ = x0_;
    x_PUNPCKLQDQ(&x0_, x3_);
    x_PUNPCKHQDQ(&x4_, x3_);
    x1_ = x4_;
    x_PADDW(&x4_, x0_);
    x_PSUBW(&x0_, x1_);
    x3_ = x4_;
    x_PUNPCKLWD(&x4_, x0_);
    x_PUNPCKHWD(&x3_, x0_);
    x1_ = x4_;
    x_PUNPCKLWD(&x4_, x3_);
    x_PUNPCKHWD(&x1_, x3_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSHUFD(&x2_, x1_, 78);
    x3_ = x4_;
    x_PSHUFD(&x0_, x0_, 0);
    x_PADDW(&x4_, x2_);
    x_PSUBW(&x3_, x2_);
    x5_ = x4_;
    x_PUNPCKLQDQ(&x4_, x3_);
    x_PUNPCKHQDQ(&x5_, x3_);
    x1_ = x5_;
    x_PADDW(&x5_, x4_);
    x_PSUBW(&x4_, x1_);
    x_PADDW(&x5_, x0_);
    x_PADDW(&x4_, x0_);
    { XMM t_ = x5_; x_PSRAW(&t_, immx(3)); x5_ = t_; }
    { XMM t_ = x4_; x_PSRAW(&t_, immx(3)); x4_ = t_; }
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    x_PSRLDQ(&x5_, x5_, 4);
    x_PSRLDQ(&x4_, x4_, 4);
    ST16((R(2)), (uint64_t)(uint16_t)R(0));
    ST16((R(2)+0x40ull), (uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST16((R(2)+0x80ull), (uint64_t)(uint16_t)R(0));
    ST16((R(2)+0xc0ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    x_PSRLDQ(&x5_, x5_, 4);
    x_PSRLDQ(&x4_, x4_, 4);
    ST16((R(2)+0x100ull), (uint64_t)(uint16_t)R(0));
    ST16((R(2)+0x140ull), (uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST16((R(2)+0x180ull), (uint64_t)(uint16_t)R(0));
    ST16((R(2)+0x1c0ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    x_PSRLDQ(&x5_, x5_, 4);
    x_PSRLDQ(&x4_, x4_, 4);
    ST16((R(2)+0x20ull), (uint64_t)(uint16_t)R(0));
    ST16((R(2)+0x60ull), (uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST16((R(2)+0xa0ull), (uint64_t)(uint16_t)R(0));
    ST16((R(2)+0xe0ull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    ST16((R(2)+0x120ull), (uint64_t)(uint16_t)R(0));
    ST16((R(2)+0x160ull), (uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST16((R(2)+0x1a0ull), (uint64_t)(uint16_t)R(0));
    ST16((R(2)+0x1e0ull), (uint64_t)(uint16_t)R(1));
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_4b2dc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b2dc0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = (R(4)+0xfffffffffffffff8ull);
    { uint64_t v_ = R(0); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x38ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(1) = R(0);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    R(2) = LDS64((R(5)+0x28ull));
    R(6) = (R(6)+R(1));
    R(7) = (R(7)+R(1));
    x2_.q[0] = LD64((R(6)+R(1)*2));
    x1_.q[0] = LD64((R(6)+R(1)));
    x4_.q[0] = LD64((R(6)));
    x5_.q[0] = LD64((R(6)+R(0)));
    x2_.q[1] = LD64((R(7)+R(1)*2));
    x1_.q[1] = LD64((R(7)+R(1)));
    x4_.q[1] = LD64((R(7)));
    x5_.q[1] = LD64((R(7)+R(0)));
    R(6) = (R(6)+R(0)*4);
    R(7) = (R(7)+R(0)*4);
    XSTS((R(4)+0x80ull), x1_, 16);
    XSTS((R(4)+0x70ull), x4_, 16);
    x7_ = XLD((R(2)), 16);
    x6_ = x1_;
    x3_ = x4_;
    x_PSUBUSB(&x1_, x2_);
    x_PSUBUSB(&x2_, x6_);
    x_PSUBUSB(&x4_, x6_);
    x_PSUBUSB(&x6_, x3_);
    x_POR(&x4_, x6_);
    x_POR(&x1_, x2_);
    x0_ = x5_;
    x_PMAXUB(&x1_, x4_);
    x_PSUBUSB(&x5_, x3_);
    x_PSUBUSB(&x3_, x0_);
    x_POR(&x5_, x3_);
    XSTS((R(4)), x5_, 16);
    x_PMAXUB(&x1_, x5_);
    x2_.q[0] = LD64((R(6)+R(0)));
    x4_.q[0] = LD64((R(6)));
    x6_.q[0] = LD64((R(6)+R(1)));
    x2_.q[1] = LD64((R(7)+R(0)));
    x4_.q[1] = LD64((R(7)));
    x6_.q[1] = LD64((R(7)+R(1)));
    XSTS((R(4)+0x30ull), x4_, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    x5_ = x4_;
    x3_ = x6_;
    x_PSUBUSB(&x4_, x2_);
    x_PSUBUSB(&x2_, x5_);
    x_PSUBUSB(&x3_, x5_);
    x_PMAXUB(&x1_, x4_);
    x_PSUBUSB(&x5_, x6_);
    x_PMAXUB(&x1_, x2_);
    x_PMAXUB(&x1_, x5_);
    x2_ = x6_;
    x_PMAXUB(&x1_, x3_);
    x4_.q[0] = LD64((R(6)+R(1)*2));
    x4_.q[1] = LD64((R(7)+R(1)*2));
    x3_ = XLDS((R(4)+0x70ull), 16);
    x5_ = x4_;
    x_PSUBUSB(&x4_, x6_);
    x_PSUBUSB(&x6_, x5_);
    x_POR(&x6_, x4_);
    R(2) = LDS64((R(5)+0x20ull));
    XSTS((R(4)+0x10ull), x6_, 16);
    x4_ = x3_;
    x_PMAXUB(&x1_, x6_);
    x_PSUBUSB(&x3_, x2_);
    x_PSUBUSB(&x2_, x4_);
    x_PSUBUSB(&x1_, x7_);
    x_POR(&x2_, x3_);
    x7_ = XLD((R(2)), 16);
    R(2) = LDS64((R(5)+0x30ull));
    x3_ = x0_;
    x_PAND(&x2_, XLDS(0x22e4130ull, 16));
    x6_ = x5_;
    { XMM t_ = x2_; x_PSRLW(&t_, immx(1)); x2_ = t_; }
    x_PSUBUSB(&x5_, x3_);
    x_PSUBUSB(&x3_, x6_);
    x_POR(&x5_, x3_);
    x_PADDUSB(&x5_, x5_);
    x4_ = XLDS((R(4)), 16);
    x3_ = XLDS((R(4)+0x10ull), 16);
    x_PADDUSB(&x5_, x2_);
    x2_ = XLD((R(2)), 16);
    x_PSUBUSB(&x5_, x7_);
    x_PSUBUSB(&x4_, x2_);
    x_PSUBUSB(&x3_, x2_);
    x_POR(&x1_, x5_);
    x_PXOR(&x7_, x7_);
    x_PADDB(&x4_, x3_);
    x_PCMPEQB(&x4_, x5_);
    x_PCMPEQB(&x3_, x3_);
    x_PCMPEQB(&x1_, x7_);
    x_PXOR(&x4_, x3_);
    x3_ = XLDS(0x22e4140ull, 16);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_PXOR(&x2_, x3_);
    x_PXOR(&x7_, x3_);
    x_PSUBSB(&x2_, x7_);
    x_PXOR(&x6_, x3_);
    x_PAND(&x2_, x4_);
    x_PXOR(&x0_, x3_);
    x3_ = x0_;
    x_PSUBSB(&x0_, x6_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PAND(&x1_, x2_);
    x2_ = x1_;
    x_PADDSB(&x1_, XLDS(0x22e4170ull, 16));
    x_PADDSB(&x2_, XLDS(0x22e4160ull, 16));
    x_PUNPCKHBW(&x5_, x2_);
    x_PUNPCKLBW(&x2_, x2_);
    x_PUNPCKLBW(&x0_, x1_);
    { XMM t_ = x5_; x_PSRAW(&t_, immx(11)); x5_ = t_; }
    x_PUNPCKHBW(&x1_, x1_);
    { XMM t_ = x2_; x_PSRAW(&t_, immx(11)); x2_ = t_; }
    x_PACKSSWB(&x2_, x5_);
    { XMM t_ = x0_; x_PSRAW(&t_, immx(11)); x0_ = t_; }
    { XMM t_ = x1_; x_PSRAW(&t_, immx(11)); x1_ = t_; }
    x5_ = x0_;
    x_PACKSSWB(&x0_, x1_);
    x_PADDSB(&x6_, x2_);
    x2_ = XLDS(0x22e4180ull, 16);
    x_PADDSW(&x5_, x2_);
    x_PADDSW(&x1_, x2_);
    { XMM t_ = x5_; x_PSRAW(&t_, immx(1)); x5_ = t_; }
    { XMM t_ = x1_; x_PSRAW(&t_, immx(1)); x1_ = t_; }
    x_PACKSSWB(&x5_, x1_);
    x2_ = XLDS(0x22e4140ull, 16);
    x1_ = XLDS((R(4)+0x40ull), 16);
    R(6) = (R(6)+R(1)*2);
    R(7) = (R(7)+R(1)*2);
    x_PANDN(&x4_, x5_);
    x_PXOR(&x6_, x2_);
    x_PXOR(&x1_, x2_);
    x_PSUBSB(&x3_, x0_);
    x_PADDSB(&x1_, x4_);
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x2_);
    x_PSUBSB(&x7_, x4_);
    x_PXOR(&x7_, x2_);
    ST64((R(6)), x6_.q[0]);
    ST64((R(7)), x6_.q[1]);
    ST64((R(6)+R(0)), x1_.q[0]);
    ST64((R(7)+R(0)), x1_.q[1]);
    ST64((R(6)+R(1)), x3_.q[0]);
    ST64((R(7)+R(1)), x3_.q[1]);
    ST64((R(6)+R(1)*2), x7_.q[0]);
    ST64((R(7)+R(1)*2), x7_.q[1]);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(4) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b30a7(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b30a7:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = (R(4)+0xfffffffffffffff8ull);
    { uint64_t v_ = R(0); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(5)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = LDS64((R(5)+0x28ull));
    R(7) = (R(6)+R(0));
    x2_ = XLD((R(7)+R(0)*2), 16);
    x1_ = XLD((R(6)+R(0)*2), 16);
    x4_ = XLD((R(6)+R(0)), 16);
    x5_ = XLD((R(6)), 16);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    x7_ = XLD((R(2)), 16);
    x6_ = x1_;
    x3_ = x4_;
    x_PSUBUSB(&x1_, x2_);
    x_PSUBUSB(&x2_, x6_);
    x_PSUBUSB(&x4_, x6_);
    x_PSUBUSB(&x6_, x3_);
    x_POR(&x4_, x6_);
    x_POR(&x1_, x2_);
    x0_ = x5_;
    x_PMAXUB(&x1_, x4_);
    x_PSUBUSB(&x5_, x3_);
    x_PSUBUSB(&x3_, x0_);
    x_POR(&x5_, x3_);
    XSTS((R(4)), x5_, 16);
    x_PMAXUB(&x1_, x5_);
    x2_ = XLD((R(6)+R(0)*4), 16);
    x4_ = XLD((R(7)+R(0)*4), 16);
    x6_ = XLD((R(6)+R(0)*2), 16);
    x5_ = x4_;
    x3_ = x6_;
    x_PSUBUSB(&x4_, x2_);
    x_PSUBUSB(&x2_, x5_);
    x_PSUBUSB(&x3_, x5_);
    x_PMAXUB(&x1_, x4_);
    x_PSUBUSB(&x5_, x6_);
    x_PMAXUB(&x1_, x2_);
    x_PMAXUB(&x1_, x5_);
    x2_ = x6_;
    x_PMAXUB(&x1_, x3_);
    x4_ = XLD((R(6)+R(0)), 16);
    x3_ = XLD((R(7)), 16);
    x5_ = x4_;
    x_PSUBUSB(&x4_, x6_);
    x_PSUBUSB(&x6_, x5_);
    x_POR(&x6_, x4_);
    R(2) = LDS64((R(5)+0x20ull));
    XSTS((R(4)+0x10ull), x6_, 16);
    x4_ = x3_;
    x_PMAXUB(&x1_, x6_);
    x_PSUBUSB(&x3_, x2_);
    x_PSUBUSB(&x2_, x4_);
    x_PSUBUSB(&x1_, x7_);
    x_POR(&x2_, x3_);
    x7_ = XLD((R(2)), 16);
    R(2) = LDS64((R(5)+0x30ull));
    x3_ = x0_;
    x_PAND(&x2_, XLDS(0x22e4130ull, 16));
    x6_ = x5_;
    { XMM t_ = x2_; x_PSRLW(&t_, immx(1)); x2_ = t_; }
    x_PSUBUSB(&x5_, x3_);
    x_PSUBUSB(&x3_, x6_);
    x_POR(&x5_, x3_);
    x_PADDUSB(&x5_, x5_);
    x4_ = XLDS((R(4)), 16);
    x3_ = XLDS((R(4)+0x10ull), 16);
    x_PADDUSB(&x5_, x2_);
    x2_ = XLD((R(2)), 16);
    x_PSUBUSB(&x5_, x7_);
    x_PSUBUSB(&x4_, x2_);
    x_PSUBUSB(&x3_, x2_);
    x_POR(&x1_, x5_);
    x_PXOR(&x7_, x7_);
    x_PADDB(&x4_, x3_);
    x_PCMPEQB(&x4_, x5_);
    x_PCMPEQB(&x3_, x3_);
    x_PCMPEQB(&x1_, x7_);
    x_PXOR(&x4_, x3_);
    x3_ = XLDS(0x22e4140ull, 16);
    x2_ = XLD((R(6)+R(0)*2), 16);
    x7_ = XLD((R(7)), 16);
    R(1) = R(0);
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x7_, x3_);
    x_PXOR(&x6_, x3_);
    x_PXOR(&x0_, x3_);
    x_PSUBSB(&x2_, x7_);
    x3_ = x0_;
    x_PSUBSB(&x0_, x6_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PAND(&x1_, x2_);
    x2_ = x1_;
    x_PAND(&x2_, x4_);
    x_PXOR(&x0_, x0_);
    x_PANDN(&x4_, x1_);
    x_PXOR(&x1_, x1_);
    x_PUNPCKLBW(&x0_, x4_);
    x_PUNPCKHBW(&x1_, x4_);
    x5_ = x2_;
    x4_ = XLDS(0x22e4190ull, 16);
    x_PADDSB(&x5_, XLDS(0x22e4160ull, 16));
    x_PADDSB(&x2_, XLDS(0x22e4170ull, 16));
    x_PMULHW(&x1_, x4_);
    x_PMULHW(&x0_, x4_);
    x_PUNPCKHBW(&x7_, x5_);
    x_PUNPCKLBW(&x5_, x5_);
    { XMM t_ = x7_; x_PSRAW(&t_, immx(11)); x7_ = t_; }
    { XMM t_ = x5_; x_PSRAW(&t_, immx(11)); x5_ = t_; }
    x_PUNPCKHBW(&x4_, x2_);
    x_PUNPCKLBW(&x2_, x2_);
    { XMM t_ = x4_; x_PSRAW(&t_, immx(11)); x4_ = t_; }
    x_PACKSSWB(&x5_, x7_);
    { XMM t_ = x2_; x_PSRAW(&t_, immx(11)); x2_ = t_; }
    x_PACKSSWB(&x2_, x4_);
    x_PADDSB(&x6_, x5_);
    x_PSUBSB(&x3_, x2_);
    x7_ = x1_;
    x4_ = XLDS(0x22e41a0ull, 16);
    x5_ = x0_;
    x2_ = x5_;
    x_PADDW(&x0_, x4_);
    x_PADDW(&x1_, x4_);
    x4_ = x7_;
    x_PADDW(&x5_, x5_);
    x_PADDW(&x7_, x7_);
    x_PADDW(&x5_, x0_);
    x_PADDW(&x7_, x1_);
    x_PADDW(&x2_, x0_);
    { XMM t_ = x0_; x_PSRAW(&t_, immx(7)); x0_ = t_; }
    x_PADDW(&x4_, x1_);
    { XMM t_ = x1_; x_PSRAW(&t_, immx(7)); x1_ = t_; }
    { XMM t_ = x2_; x_PSRAW(&t_, immx(7)); x2_ = t_; }
    x_PACKSSWB(&x0_, x1_);
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    { XMM t_ = x5_; x_PSRAW(&t_, immx(7)); x5_ = t_; }
    { XMM t_ = x7_; x_PSRAW(&t_, immx(7)); x7_ = t_; }
    x_PACKSSWB(&x5_, x7_);
    x_PACKSSWB(&x2_, x4_);
    x7_ = XLDS(0x22e4140ull, 16);
    x1_ = XLD((R(7)), 16);
    x4_ = XLD((R(6)+R(0)*2), 16);
    x_PXOR(&x1_, x7_);
    x_PXOR(&x4_, x7_);
    x_PSUBSB(&x3_, x5_);
    x_PADDSB(&x6_, x5_);
    x_PSUBSB(&x1_, x2_);
    x_PADDSB(&x4_, x2_);
    x2_ = XLD((R(7)+R(0)*4), 16);
    x5_ = XLD((R(7)+R(1)), 16);
    x_PXOR(&x1_, x7_);
    x_PXOR(&x4_, x7_);
    x_PXOR(&x2_, x7_);
    x_PXOR(&x5_, x7_);
    x_PADDSB(&x2_, x0_);
    x_PSUBSB(&x5_, x0_);
    x_PXOR(&x2_, x7_);
    x_PXOR(&x5_, x7_);
    x_PXOR(&x3_, x7_);
    x_PXOR(&x6_, x7_);
    XST((R(7)+R(1)), x5_, 16);
    XST((R(7)), x1_, 16);
    XST((R(6)), x3_, 16);
    XST((R(6)+R(0)), x6_, 16);
    XST((R(6)+R(0)*2), x4_, 16);
    XST((R(7)+R(0)*4), x2_, 16);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(4) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b33d3(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b33d3:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = (R(4)+0xfffffffffffffff8ull);
    { uint64_t v_ = R(0); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x38ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(1) = R(0);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    R(2) = LDS64((R(5)+0x28ull));
    R(6) = (R(6)+R(1));
    R(7) = (R(7)+R(1));
    x2_.q[0] = LD64((R(6)+R(1)*2));
    x1_.q[0] = LD64((R(6)+R(1)));
    x4_.q[0] = LD64((R(6)));
    x5_.q[0] = LD64((R(6)+R(0)));
    x2_.q[1] = LD64((R(7)+R(1)*2));
    x1_.q[1] = LD64((R(7)+R(1)));
    x4_.q[1] = LD64((R(7)));
    x5_.q[1] = LD64((R(7)+R(0)));
    R(6) = (R(6)+R(0)*4);
    R(7) = (R(7)+R(0)*4);
    XSTS((R(4)+0x80ull), x1_, 16);
    XSTS((R(4)+0x70ull), x4_, 16);
    x7_ = XLD((R(2)), 16);
    x6_ = x1_;
    x3_ = x4_;
    x_PSUBUSB(&x1_, x2_);
    x_PSUBUSB(&x2_, x6_);
    x_PSUBUSB(&x4_, x6_);
    x_PSUBUSB(&x6_, x3_);
    x_POR(&x4_, x6_);
    x_POR(&x1_, x2_);
    x0_ = x5_;
    x_PMAXUB(&x1_, x4_);
    x_PSUBUSB(&x5_, x3_);
    x_PSUBUSB(&x3_, x0_);
    x_POR(&x5_, x3_);
    XSTS((R(4)), x5_, 16);
    x_PMAXUB(&x1_, x5_);
    x2_.q[0] = LD64((R(6)+R(0)));
    x4_.q[0] = LD64((R(6)));
    x6_.q[0] = LD64((R(6)+R(1)));
    x2_.q[1] = LD64((R(7)+R(0)));
    x4_.q[1] = LD64((R(7)));
    x6_.q[1] = LD64((R(7)+R(1)));
    XSTS((R(4)+0x30ull), x4_, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    x5_ = x4_;
    x3_ = x6_;
    x_PSUBUSB(&x4_, x2_);
    x_PSUBUSB(&x2_, x5_);
    x_PSUBUSB(&x3_, x5_);
    x_PMAXUB(&x1_, x4_);
    x_PSUBUSB(&x5_, x6_);
    x_PMAXUB(&x1_, x2_);
    x_PMAXUB(&x1_, x5_);
    x2_ = x6_;
    x_PMAXUB(&x1_, x3_);
    x4_.q[0] = LD64((R(6)+R(1)*2));
    x4_.q[1] = LD64((R(7)+R(1)*2));
    x3_ = XLDS((R(4)+0x70ull), 16);
    x5_ = x4_;
    x_PSUBUSB(&x4_, x6_);
    x_PSUBUSB(&x6_, x5_);
    x_POR(&x6_, x4_);
    R(2) = LDS64((R(5)+0x20ull));
    XSTS((R(4)+0x10ull), x6_, 16);
    x4_ = x3_;
    x_PMAXUB(&x1_, x6_);
    x_PSUBUSB(&x3_, x2_);
    x_PSUBUSB(&x2_, x4_);
    x_PSUBUSB(&x1_, x7_);
    x_POR(&x2_, x3_);
    x7_ = XLD((R(2)), 16);
    R(2) = LDS64((R(5)+0x30ull));
    x3_ = x0_;
    x_PAND(&x2_, XLDS(0x22e4130ull, 16));
    x6_ = x5_;
    { XMM t_ = x2_; x_PSRLW(&t_, immx(1)); x2_ = t_; }
    x_PSUBUSB(&x5_, x3_);
    x_PSUBUSB(&x3_, x6_);
    x_POR(&x5_, x3_);
    x_PADDUSB(&x5_, x5_);
    x4_ = XLDS((R(4)), 16);
    x3_ = XLDS((R(4)+0x10ull), 16);
    x_PADDUSB(&x5_, x2_);
    x2_ = XLD((R(2)), 16);
    x_PSUBUSB(&x5_, x7_);
    x_PSUBUSB(&x4_, x2_);
    x_PSUBUSB(&x3_, x2_);
    x_POR(&x1_, x5_);
    x_PXOR(&x7_, x7_);
    x_PADDB(&x4_, x3_);
    x_PCMPEQB(&x4_, x5_);
    x_PCMPEQB(&x3_, x3_);
    x_PCMPEQB(&x1_, x7_);
    x_PXOR(&x4_, x3_);
    x3_ = XLDS(0x22e4140ull, 16);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_PXOR(&x2_, x3_);
    x_PXOR(&x7_, x3_);
    x_PXOR(&x6_, x3_);
    x_PXOR(&x0_, x3_);
    x_PSUBSB(&x2_, x7_);
    x3_ = x0_;
    x_PSUBSB(&x0_, x6_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PAND(&x1_, x2_);
    x2_ = x1_;
    x_PAND(&x2_, x4_);
    x_PXOR(&x0_, x0_);
    x_PANDN(&x4_, x1_);
    x_PXOR(&x1_, x1_);
    x_PUNPCKLBW(&x0_, x4_);
    x_PUNPCKHBW(&x1_, x4_);
    x5_ = x2_;
    x4_ = XLDS(0x22e4190ull, 16);
    x_PADDSB(&x5_, XLDS(0x22e4160ull, 16));
    x_PADDSB(&x2_, XLDS(0x22e4170ull, 16));
    x_PMULHW(&x1_, x4_);
    x_PMULHW(&x0_, x4_);
    x_PUNPCKHBW(&x7_, x5_);
    x_PUNPCKLBW(&x5_, x5_);
    { XMM t_ = x7_; x_PSRAW(&t_, immx(11)); x7_ = t_; }
    { XMM t_ = x5_; x_PSRAW(&t_, immx(11)); x5_ = t_; }
    x_PUNPCKHBW(&x4_, x2_);
    x_PUNPCKLBW(&x2_, x2_);
    { XMM t_ = x4_; x_PSRAW(&t_, immx(11)); x4_ = t_; }
    x_PACKSSWB(&x5_, x7_);
    { XMM t_ = x2_; x_PSRAW(&t_, immx(11)); x2_ = t_; }
    x_PACKSSWB(&x2_, x4_);
    x_PADDSB(&x6_, x5_);
    x_PSUBSB(&x3_, x2_);
    x7_ = x1_;
    x4_ = XLDS(0x22e41a0ull, 16);
    x5_ = x0_;
    x2_ = x5_;
    x_PADDW(&x0_, x4_);
    x_PADDW(&x1_, x4_);
    x4_ = x7_;
    x_PADDW(&x5_, x5_);
    x_PADDW(&x7_, x7_);
    x_PADDW(&x5_, x0_);
    x_PADDW(&x7_, x1_);
    x_PADDW(&x2_, x0_);
    { XMM t_ = x0_; x_PSRAW(&t_, immx(7)); x0_ = t_; }
    x_PADDW(&x4_, x1_);
    { XMM t_ = x1_; x_PSRAW(&t_, immx(7)); x1_ = t_; }
    { XMM t_ = x2_; x_PSRAW(&t_, immx(7)); x2_ = t_; }
    x_PACKSSWB(&x0_, x1_);
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    { XMM t_ = x5_; x_PSRAW(&t_, immx(7)); x5_ = t_; }
    { XMM t_ = x7_; x_PSRAW(&t_, immx(7)); x7_ = t_; }
    x_PACKSSWB(&x5_, x7_);
    x_PACKSSWB(&x2_, x4_);
    x7_ = XLDS(0x22e4140ull, 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x4_ = XLDS((R(4)+0x40ull), 16);
    R(6) = (R(6)+R(1)*2);
    R(7) = (R(7)+R(1)*2);
    x_PXOR(&x1_, x7_);
    x_PXOR(&x4_, x7_);
    x_PSUBSB(&x3_, x5_);
    x_PADDSB(&x6_, x5_);
    x_PSUBSB(&x1_, x2_);
    x_PADDSB(&x4_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x5_ = XLDS((R(4)+0x80ull), 16);
    x_PXOR(&x1_, x7_);
    x_PXOR(&x4_, x7_);
    x_PXOR(&x2_, x7_);
    x_PXOR(&x5_, x7_);
    x_PADDSB(&x2_, x0_);
    x_PSUBSB(&x5_, x0_);
    x_PXOR(&x2_, x7_);
    x_PXOR(&x5_, x7_);
    x_PXOR(&x3_, x7_);
    x_PXOR(&x6_, x7_);
    ST64((R(6)), x6_.q[0]);
    ST64((R(7)), x6_.q[1]);
    ST64((R(6)+R(1)), x3_.q[0]);
    ST64((R(7)+R(1)), x3_.q[1]);
    R(2) = (R(1)+R(1)*2);
    ST64((R(6)+R(1)*2), x1_.q[0]);
    ST64((R(7)+R(1)*2), x1_.q[1]);
    ST64((R(6)+R(0)), x4_.q[0]);
    ST64((R(7)+R(0)), x4_.q[1]);
    ST64((R(6)+R(0)*2), x2_.q[0]);
    ST64((R(7)+R(0)*2), x2_.q[1]);
    ST64((R(6)+R(2)), x5_.q[0]);
    ST64((R(7)+R(2)), x5_.q[1]);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(4) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b376d(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b376d:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = (R(4)+0xfffffffffffffff8ull);
    { uint64_t v_ = R(0); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(5)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(6) = (R(6)+0xfffffffffffffffcull);
    R(7) = (R(6)+R(0));
    R(1) = (R(0)+R(0)*2);
    x4_ = XLD((R(6)), 8);
    x1_ = XLD((R(7)), 8);
    x0_ = XLD((R(6)+R(0)*2), 8);
    x7_ = XLD((R(7)+R(0)*2), 8);
    x5_ = XLD((R(6)+R(0)*4), 8);
    x2_ = XLD((R(7)+R(0)*4), 8);
    x_PUNPCKLBW(&x4_, x1_);
    x1_ = XLD((R(7)+R(1)*2), 8);
    x3_ = x4_;
    x_PUNPCKLBW(&x0_, x7_);
    x7_ = XLD((R(6)+R(1)*2), 8);
    x_PUNPCKLBW(&x5_, x2_);
    R(6) = LDS64((R(5)+0x38ull));
    x6_ = x5_;
    x_PUNPCKLBW(&x7_, x1_);
    x_PUNPCKLWD(&x5_, x7_);
    x_PUNPCKHWD(&x6_, x7_);
    x_PUNPCKLWD(&x3_, x0_);
    R(7) = (R(6)+R(0)+0xfffffffffffffffcull);
    R(6) = (R(6)+0xfffffffffffffffcull);
    x2_ = x3_;
    x_PUNPCKHWD(&x4_, x0_);
    x7_ = x4_;
    x_PUNPCKHDQ(&x3_, x5_);
    x_PUNPCKHDQ(&x7_, x6_);
    x_PUNPCKLDQ(&x4_, x6_);
    x_PUNPCKLDQ(&x2_, x5_);
    XSTS((R(4)), x2_, 16);
    x2_ = XLD((R(6)), 8);
    x6_ = XLD((R(7)), 8);
    x0_ = XLD((R(6)+R(0)*2), 8);
    x5_ = XLD((R(7)+R(0)*2), 8);
    x1_ = XLD((R(6)+R(0)*4), 8);
    x_PUNPCKLBW(&x2_, x6_);
    x6_ = XLD((R(7)+R(0)*4), 8);
    x_PUNPCKLBW(&x0_, x5_);
    x5_ = XLD((R(6)+R(1)*2), 8);
    x_PUNPCKLBW(&x1_, x6_);
    x6_ = XLD((R(7)+R(1)*2), 8);
    x_PUNPCKLBW(&x5_, x6_);
    x6_ = x1_;
    x_PUNPCKHWD(&x6_, x5_);
    x_PUNPCKLWD(&x1_, x5_);
    x5_ = x2_;
    x_PUNPCKLWD(&x5_, x0_);
    x_PUNPCKHWD(&x2_, x0_);
    x0_ = x5_;
    x_PUNPCKLDQ(&x0_, x1_);
    x_PUNPCKHDQ(&x5_, x1_);
    x1_ = x2_;
    x_PUNPCKLDQ(&x1_, x6_);
    x_PUNPCKHDQ(&x2_, x6_);
    x6_ = x7_;
    x_PUNPCKLQDQ(&x6_, x2_);
    x_PUNPCKHQDQ(&x7_, x2_);
    x2_ = x3_;
    x_PUNPCKHQDQ(&x3_, x5_);
    x_PUNPCKLQDQ(&x2_, x5_);
    XSTS((R(4)+0x40ull), x2_, 16);
    x5_ = x4_;
    x_PUNPCKLQDQ(&x4_, x1_);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_PUNPCKHQDQ(&x5_, x1_);
    XSTS((R(4)+0x60ull), x4_, 16);
    XSTS((R(4)+0x70ull), x5_, 16);
    x1_ = XLDS((R(4)), 16);
    x2_ = x1_;
    x_PUNPCKHQDQ(&x1_, x0_);
    x_PUNPCKLQDQ(&x2_, x0_);
    x0_ = x6_;
    x_PSUBUSB(&x0_, x7_);
    x_PSUBUSB(&x7_, x6_);
    x4_ = x5_;
    x_POR(&x7_, x0_);
    x_PSUBUSB(&x4_, x6_);
    x0_ = x1_;
    x_PSUBUSB(&x6_, x5_);
    x_POR(&x6_, x4_);
    x_PSUBUSB(&x0_, x2_);
    x_PSUBUSB(&x2_, x1_);
    x_POR(&x0_, x2_);
    x5_ = XLDS((R(4)+0x40ull), 16);
    x_PMAXUB(&x0_, x7_);
    x2_ = x5_;
    x_PSUBUSB(&x5_, x1_);
    x_PSUBUSB(&x1_, x2_);
    x7_ = x3_;
    x_PSUBUSB(&x7_, x2_);
    x_POR(&x1_, x5_);
    x_PMAXUB(&x0_, x6_);
    x_PMAXUB(&x0_, x1_);
    x1_ = x2_;
    x_PSUBUSB(&x2_, x3_);
    x_POR(&x2_, x7_);
    x_PMAXUB(&x0_, x2_);
    x5_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(2) = LDS64((R(5)+0x28ull));
    x6_ = x5_;
    x4_ = x7_;
    x_PSUBUSB(&x5_, x7_);
    x_PSUBUSB(&x7_, x6_);
    x_POR(&x7_, x5_);
    x_PMAXUB(&x0_, x7_);
    x_PSUBUSB(&x0_, XLD((R(2)), 16));
    R(2) = LDS64((R(5)+0x20ull));
    x5_ = x4_;
    x_PSUBUSB(&x5_, x1_);
    x_PSUBUSB(&x1_, x4_);
    x_POR(&x5_, x1_);
    x1_ = x3_;
    x_PAND(&x5_, XLDS(0x22e4130ull, 16));
    x_PSUBUSB(&x1_, x6_);
    x4_ = XLD((R(2)), 16);
    R(2) = LDS64((R(5)+0x30ull));
    { XMM t_ = x5_; x_PSRLW(&t_, immx(1)); x5_ = t_; }
    x_PSUBUSB(&x6_, x3_);
    x_POR(&x1_, x6_);
    x_PADDUSB(&x1_, x1_);
    x3_ = XLD((R(2)), 16);
    x_PADDUSB(&x1_, x5_);
    x_PSUBUSB(&x2_, x3_);
    x_PSUBUSB(&x7_, x3_);
    x_PSUBUSB(&x1_, x4_);
    x_POR(&x2_, x7_);
    x_POR(&x1_, x0_);
    x_PCMPEQB(&x2_, x0_);
    x_PXOR(&x0_, x0_);
    x_PCMPEQB(&x4_, x4_);
    x_PCMPEQB(&x1_, x0_);
    x_PXOR(&x4_, x2_);
    x3_ = XLDS(0x22e4140ull, 16);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_PXOR(&x2_, x3_);
    x_PXOR(&x7_, x3_);
    x_PSUBSB(&x2_, x7_);
    x_PXOR(&x6_, x3_);
    x_PAND(&x2_, x4_);
    x_PXOR(&x0_, x3_);
    x3_ = x0_;
    x_PSUBSB(&x0_, x6_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PAND(&x1_, x2_);
    x2_ = x1_;
    x_PADDSB(&x1_, XLDS(0x22e4170ull, 16));
    x_PADDSB(&x2_, XLDS(0x22e4160ull, 16));
    x_PUNPCKHBW(&x5_, x2_);
    x_PUNPCKLBW(&x2_, x2_);
    x_PUNPCKLBW(&x0_, x1_);
    { XMM t_ = x5_; x_PSRAW(&t_, immx(11)); x5_ = t_; }
    x_PUNPCKHBW(&x1_, x1_);
    { XMM t_ = x2_; x_PSRAW(&t_, immx(11)); x2_ = t_; }
    x_PACKSSWB(&x2_, x5_);
    { XMM t_ = x0_; x_PSRAW(&t_, immx(11)); x0_ = t_; }
    { XMM t_ = x1_; x_PSRAW(&t_, immx(11)); x1_ = t_; }
    x5_ = x0_;
    x_PACKSSWB(&x0_, x1_);
    x_PADDSB(&x6_, x2_);
    x2_ = XLDS(0x22e4180ull, 16);
    x_PADDSW(&x5_, x2_);
    x_PADDSW(&x1_, x2_);
    { XMM t_ = x5_; x_PSRAW(&t_, immx(1)); x5_ = t_; }
    { XMM t_ = x1_; x_PSRAW(&t_, immx(1)); x1_ = t_; }
    x_PACKSSWB(&x5_, x1_);
    x2_ = XLDS(0x22e4140ull, 16);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x_PANDN(&x4_, x5_);
    x_PXOR(&x6_, x2_);
    x_PXOR(&x1_, x2_);
    x_PSUBSB(&x3_, x0_);
    x_PADDSB(&x1_, x4_);
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, x2_);
    x_PSUBSB(&x7_, x4_);
    x_PXOR(&x7_, x2_);
    x2_ = x1_;
    x_PUNPCKLBW(&x2_, x6_);
    x4_ = x3_;
    x_PUNPCKHBW(&x1_, x6_);
    x_PUNPCKLBW(&x4_, x7_);
    x_PUNPCKHBW(&x3_, x7_);
    x6_ = x2_;
    x_PUNPCKLWD(&x2_, x4_);
    x_PUNPCKHWD(&x6_, x4_);
    x5_ = x1_;
    x_PUNPCKLWD(&x1_, x3_);
    x_PUNPCKHWD(&x5_, x3_);
    R(7) = (R(6)+R(0));
    ST32((R(6)+0x2ull), x1_.q[0]);
    ST32((R(6)+R(0)*4+0x2ull), x5_.q[0]);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSRLDQ(&x5_, x5_, 4);
    ST32((R(7)+0x2ull), x1_.q[0]);
    ST32((R(7)+R(0)*4+0x2ull), x5_.q[0]);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSRLDQ(&x5_, x5_, 4);
    ST32((R(6)+R(0)*2+0x2ull), x1_.q[0]);
    ST32((R(6)+R(1)*2+0x2ull), x5_.q[0]);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSRLDQ(&x5_, x5_, 4);
    ST32((R(7)+R(0)*2+0x2ull), x1_.q[0]);
    ST32((R(7)+R(1)*2+0x2ull), x5_.q[0]);
    R(6) = LDS64((R(5)+0x10ull));
    R(6) = (R(6)+0xfffffffffffffffcull);
    R(7) = (R(6)+R(0));
    ST32((R(6)+0x2ull), x2_.q[0]);
    ST32((R(6)+R(0)*4+0x2ull), x6_.q[0]);
    x_PSRLDQ(&x2_, x2_, 4);
    x_PSRLDQ(&x6_, x6_, 4);
    ST32((R(7)+0x2ull), x2_.q[0]);
    ST32((R(7)+R(0)*4+0x2ull), x6_.q[0]);
    x_PSRLDQ(&x2_, x2_, 4);
    x_PSRLDQ(&x6_, x6_, 4);
    ST32((R(6)+R(0)*2+0x2ull), x2_.q[0]);
    ST32((R(6)+R(1)*2+0x2ull), x6_.q[0]);
    x_PSRLDQ(&x2_, x2_, 4);
    x_PSRLDQ(&x6_, x6_, 4);
    ST32((R(7)+R(0)*2+0x2ull), x2_.q[0]);
    ST32((R(7)+R(1)*2+0x2ull), x6_.q[0]);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(4) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b3bc6(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b3bc6:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = (R(4)+0xfffffffffffffff8ull);
    { uint64_t v_ = R(0); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(5)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(6) = (R(6)+0xfffffffffffffffcull);
    R(7) = (R(6)+R(0));
    R(1) = (R(0)+R(0)*2);
    x4_ = XLD((R(6)), 8);
    x1_ = XLD((R(7)), 8);
    x0_ = XLD((R(6)+R(0)*2), 8);
    x7_ = XLD((R(7)+R(0)*2), 8);
    x5_ = XLD((R(6)+R(0)*4), 8);
    x2_ = XLD((R(7)+R(0)*4), 8);
    x_PUNPCKLBW(&x4_, x1_);
    x1_ = XLD((R(7)+R(1)*2), 8);
    x3_ = x4_;
    x_PUNPCKLBW(&x0_, x7_);
    x7_ = XLD((R(6)+R(1)*2), 8);
    x_PUNPCKLBW(&x5_, x2_);
    R(6) = (R(6)+R(0)*8);
    R(7) = (R(7)+R(0)*8);
    x6_ = x5_;
    x_PUNPCKLBW(&x7_, x1_);
    x_PUNPCKLWD(&x5_, x7_);
    x_PUNPCKHWD(&x6_, x7_);
    x_PUNPCKLWD(&x3_, x0_);
    x2_ = x3_;
    x_PUNPCKHWD(&x4_, x0_);
    x7_ = x4_;
    x_PUNPCKHDQ(&x3_, x5_);
    x_PUNPCKHDQ(&x7_, x6_);
    x_PUNPCKLDQ(&x4_, x6_);
    x_PUNPCKLDQ(&x2_, x5_);
    XSTS((R(4)), x2_, 16);
    x2_ = XLD((R(6)), 8);
    x6_ = XLD((R(7)), 8);
    x0_ = XLD((R(6)+R(0)*2), 8);
    x5_ = XLD((R(7)+R(0)*2), 8);
    x1_ = XLD((R(6)+R(0)*4), 8);
    x_PUNPCKLBW(&x2_, x6_);
    x6_ = XLD((R(7)+R(0)*4), 8);
    x_PUNPCKLBW(&x0_, x5_);
    x5_ = XLD((R(6)+R(1)*2), 8);
    x_PUNPCKLBW(&x1_, x6_);
    x6_ = XLD((R(7)+R(1)*2), 8);
    x_PUNPCKLBW(&x5_, x6_);
    x6_ = x1_;
    x_PUNPCKHWD(&x6_, x5_);
    x_PUNPCKLWD(&x1_, x5_);
    x5_ = x2_;
    x_PUNPCKLWD(&x5_, x0_);
    x_PUNPCKHWD(&x2_, x0_);
    x0_ = x5_;
    x_PUNPCKLDQ(&x0_, x1_);
    x_PUNPCKHDQ(&x5_, x1_);
    x1_ = x2_;
    x_PUNPCKLDQ(&x1_, x6_);
    x_PUNPCKHDQ(&x2_, x6_);
    x6_ = x7_;
    x_PUNPCKLQDQ(&x6_, x2_);
    x_PUNPCKHQDQ(&x7_, x2_);
    XSTS((R(4)+0x90ull), x7_, 16);
    XSTS((R(4)+0x80ull), x6_, 16);
    x2_ = x3_;
    x_PUNPCKHQDQ(&x3_, x5_);
    x_PUNPCKLQDQ(&x2_, x5_);
    XSTS((R(4)+0x40ull), x2_, 16);
    x5_ = x4_;
    x_PUNPCKLQDQ(&x4_, x1_);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_PUNPCKHQDQ(&x5_, x1_);
    XSTS((R(4)+0x60ull), x4_, 16);
    XSTS((R(4)+0x70ull), x5_, 16);
    x1_ = XLDS((R(4)), 16);
    x2_ = x1_;
    x_PUNPCKHQDQ(&x1_, x0_);
    x_PUNPCKLQDQ(&x2_, x0_);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x2_, 16);
    x0_ = x6_;
    x_PSUBUSB(&x0_, x7_);
    x_PSUBUSB(&x7_, x6_);
    x4_ = x5_;
    x_POR(&x7_, x0_);
    x_PSUBUSB(&x4_, x6_);
    x0_ = x1_;
    x_PSUBUSB(&x6_, x5_);
    x_POR(&x6_, x4_);
    x_PSUBUSB(&x0_, x2_);
    x_PSUBUSB(&x2_, x1_);
    x_POR(&x0_, x2_);
    x5_ = XLDS((R(4)+0x40ull), 16);
    x_PMAXUB(&x0_, x7_);
    x2_ = x5_;
    x_PSUBUSB(&x5_, x1_);
    x_PSUBUSB(&x1_, x2_);
    x7_ = x3_;
    x_PSUBUSB(&x7_, x2_);
    x_POR(&x1_, x5_);
    x_PMAXUB(&x0_, x6_);
    x_PMAXUB(&x0_, x1_);
    x1_ = x2_;
    x_PSUBUSB(&x2_, x3_);
    x_POR(&x2_, x7_);
    x_PMAXUB(&x0_, x2_);
    x5_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(2) = LDS64((R(5)+0x28ull));
    x6_ = x5_;
    x4_ = x7_;
    x_PSUBUSB(&x5_, x7_);
    x_PSUBUSB(&x7_, x6_);
    x_POR(&x7_, x5_);
    x_PMAXUB(&x0_, x7_);
    x_PSUBUSB(&x0_, XLD((R(2)), 16));
    R(2) = LDS64((R(5)+0x20ull));
    x5_ = x4_;
    x_PSUBUSB(&x5_, x1_);
    x_PSUBUSB(&x1_, x4_);
    x_POR(&x5_, x1_);
    x1_ = x3_;
    x_PAND(&x5_, XLDS(0x22e4130ull, 16));
    x_PSUBUSB(&x1_, x6_);
    x4_ = XLD((R(2)), 16);
    R(2) = LDS64((R(5)+0x30ull));
    { XMM t_ = x5_; x_PSRLW(&t_, immx(1)); x5_ = t_; }
    x_PSUBUSB(&x6_, x3_);
    x_POR(&x1_, x6_);
    x_PADDUSB(&x1_, x1_);
    x3_ = XLD((R(2)), 16);
    x_PADDUSB(&x1_, x5_);
    x_PSUBUSB(&x2_, x3_);
    x_PSUBUSB(&x7_, x3_);
    x_PSUBUSB(&x1_, x4_);
    x_POR(&x2_, x7_);
    x_POR(&x1_, x0_);
    x_PCMPEQB(&x2_, x0_);
    x_PXOR(&x0_, x0_);
    x_PCMPEQB(&x4_, x4_);
    x_PCMPEQB(&x1_, x0_);
    x_PXOR(&x4_, x2_);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    x3_ = XLDS(0x22e4140ull, 16);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_PXOR(&x2_, x3_);
    x_PXOR(&x7_, x3_);
    x_PXOR(&x6_, x3_);
    x_PXOR(&x0_, x3_);
    x_PSUBSB(&x2_, x7_);
    x3_ = x0_;
    x_PSUBSB(&x0_, x6_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PAND(&x1_, x2_);
    x2_ = x1_;
    x_PAND(&x2_, x4_);
    x_PXOR(&x0_, x0_);
    x_PANDN(&x4_, x1_);
    x_PXOR(&x1_, x1_);
    x_PUNPCKLBW(&x0_, x4_);
    x_PUNPCKHBW(&x1_, x4_);
    x5_ = x2_;
    x4_ = XLDS(0x22e4190ull, 16);
    x_PADDSB(&x5_, XLDS(0x22e4160ull, 16));
    x_PADDSB(&x2_, XLDS(0x22e4170ull, 16));
    x_PMULHW(&x1_, x4_);
    x_PMULHW(&x0_, x4_);
    x_PUNPCKHBW(&x7_, x5_);
    x_PUNPCKLBW(&x5_, x5_);
    { XMM t_ = x7_; x_PSRAW(&t_, immx(11)); x7_ = t_; }
    { XMM t_ = x5_; x_PSRAW(&t_, immx(11)); x5_ = t_; }
    x_PUNPCKHBW(&x4_, x2_);
    x_PUNPCKLBW(&x2_, x2_);
    { XMM t_ = x4_; x_PSRAW(&t_, immx(11)); x4_ = t_; }
    x_PACKSSWB(&x5_, x7_);
    { XMM t_ = x2_; x_PSRAW(&t_, immx(11)); x2_ = t_; }
    x_PACKSSWB(&x2_, x4_);
    x_PADDSB(&x6_, x5_);
    x_PSUBSB(&x3_, x2_);
    x7_ = x1_;
    x4_ = XLDS(0x22e41a0ull, 16);
    x5_ = x0_;
    x2_ = x5_;
    x_PADDW(&x0_, x4_);
    x_PADDW(&x1_, x4_);
    x4_ = x7_;
    x_PADDW(&x5_, x5_);
    x_PADDW(&x7_, x7_);
    x_PADDW(&x5_, x0_);
    x_PADDW(&x7_, x1_);
    x_PADDW(&x2_, x0_);
    { XMM t_ = x0_; x_PSRAW(&t_, immx(7)); x0_ = t_; }
    x_PADDW(&x4_, x1_);
    { XMM t_ = x1_; x_PSRAW(&t_, immx(7)); x1_ = t_; }
    { XMM t_ = x2_; x_PSRAW(&t_, immx(7)); x2_ = t_; }
    x_PACKSSWB(&x0_, x1_);
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    { XMM t_ = x5_; x_PSRAW(&t_, immx(7)); x5_ = t_; }
    { XMM t_ = x7_; x_PSRAW(&t_, immx(7)); x7_ = t_; }
    x_PACKSSWB(&x5_, x7_);
    x_PACKSSWB(&x2_, x4_);
    x7_ = XLDS(0x22e4140ull, 16);
    x4_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_PXOR(&x1_, x7_);
    x_PXOR(&x4_, x7_);
    x_PSUBSB(&x3_, x5_);
    x_PADDSB(&x6_, x5_);
    x_PSUBSB(&x1_, x2_);
    x_PADDSB(&x4_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x5_ = XLDS((R(4)+0x80ull), 16);
    x_PXOR(&x1_, x7_);
    x_PXOR(&x4_, x7_);
    x_PXOR(&x2_, x7_);
    x_PXOR(&x5_, x7_);
    x_PADDSB(&x2_, x0_);
    x_PSUBSB(&x5_, x0_);
    x_PXOR(&x2_, x7_);
    x_PXOR(&x5_, x7_);
    x_PXOR(&x3_, x7_);
    x_PXOR(&x6_, x7_);
    XSTS((R(4)+0x40ull), x4_, 16);
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x60ull), x3_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(6) = (R(6)+R(0)*8);
    R(7) = (R(7)+R(0)*8);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x1_ = x0_;
    x_PUNPCKLBW(&x0_, x2_);
    x_PUNPCKHBW(&x1_, x2_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = x7_;
    x_PUNPCKLBW(&x7_, XLDS((R(4)+0x50ull), 16));
    x_PUNPCKHBW(&x6_, XLDS((R(4)+0x50ull), 16));
    x3_ = x0_;
    x_PUNPCKLWD(&x0_, x7_);
    x_PUNPCKHWD(&x3_, x7_);
    x4_ = x1_;
    x_PUNPCKLWD(&x1_, x6_);
    x_PUNPCKHWD(&x4_, x6_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_PUNPCKLBW(&x7_, XLDS((R(4)+0x70ull), 16));
    x6_ = x5_;
    x_PUNPCKLBW(&x6_, XLDS((R(4)+0x90ull), 16));
    x2_ = x7_;
    x_PUNPCKLWD(&x7_, x6_);
    x_PUNPCKHWD(&x2_, x6_);
    x6_ = x0_;
    x_PUNPCKLDQ(&x0_, x7_);
    x_PUNPCKHDQ(&x6_, x7_);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    ST64((R(6)), x0_.q[0]);
    ST64((R(7)), x0_.q[1]);
    ST64((R(6)+R(0)*2), x6_.q[0]);
    ST64((R(7)+R(0)*2), x6_.q[1]);
    x0_ = x3_;
    x_PUNPCKLDQ(&x0_, x2_);
    x_PUNPCKHDQ(&x3_, x2_);
    ST64((R(6)+R(0)*4), x0_.q[0]);
    ST64((R(7)+R(0)*4), x0_.q[1]);
    ST64((R(6)+R(1)*2), x3_.q[0]);
    ST64((R(7)+R(1)*2), x3_.q[1]);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_PUNPCKHBW(&x7_, XLDS((R(4)+0x70ull), 16));
    x_PUNPCKHBW(&x5_, XLDS((R(4)+0x90ull), 16));
    x0_ = x7_;
    x_PUNPCKLWD(&x0_, x5_);
    x_PUNPCKHWD(&x7_, x5_);
    x5_ = x1_;
    x_PUNPCKLDQ(&x1_, x0_);
    x_PUNPCKHDQ(&x5_, x0_);
    R(6) = (R(6)+R(0)*8);
    R(7) = (R(7)+R(0)*8);
    ST64((R(6)), x1_.q[0]);
    ST64((R(7)), x1_.q[1]);
    ST64((R(6)+R(0)*2), x5_.q[0]);
    ST64((R(7)+R(0)*2), x5_.q[1]);
    x1_ = x4_;
    x_PUNPCKLDQ(&x1_, x7_);
    x_PUNPCKHDQ(&x4_, x7_);
    ST64((R(6)+R(0)*4), x1_.q[0]);
    ST64((R(7)+R(0)*4), x1_.q[1]);
    ST64((R(6)+R(1)*2), x4_.q[0]);
    ST64((R(7)+R(1)*2), x4_.q[1]);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(4) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b4125(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b4125:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = (R(4)+0xfffffffffffffff8ull);
    { uint64_t v_ = R(0); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(5)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(6) = (R(6)+0xfffffffffffffffcull);
    R(7) = (R(6)+R(0));
    R(1) = (R(0)+R(0)*2);
    x4_ = XLD((R(6)), 8);
    x1_ = XLD((R(7)), 8);
    x0_ = XLD((R(6)+R(0)*2), 8);
    x7_ = XLD((R(7)+R(0)*2), 8);
    x5_ = XLD((R(6)+R(0)*4), 8);
    x2_ = XLD((R(7)+R(0)*4), 8);
    x_PUNPCKLBW(&x4_, x1_);
    x1_ = XLD((R(7)+R(1)*2), 8);
    x3_ = x4_;
    x_PUNPCKLBW(&x0_, x7_);
    x7_ = XLD((R(6)+R(1)*2), 8);
    x_PUNPCKLBW(&x5_, x2_);
    R(6) = LDS64((R(5)+0x38ull));
    x6_ = x5_;
    x_PUNPCKLBW(&x7_, x1_);
    x_PUNPCKLWD(&x5_, x7_);
    x_PUNPCKHWD(&x6_, x7_);
    x_PUNPCKLWD(&x3_, x0_);
    R(7) = (R(6)+R(0)+0xfffffffffffffffcull);
    R(6) = (R(6)+0xfffffffffffffffcull);
    x2_ = x3_;
    x_PUNPCKHWD(&x4_, x0_);
    x7_ = x4_;
    x_PUNPCKHDQ(&x3_, x5_);
    x_PUNPCKHDQ(&x7_, x6_);
    x_PUNPCKLDQ(&x4_, x6_);
    x_PUNPCKLDQ(&x2_, x5_);
    XSTS((R(4)), x2_, 16);
    x2_ = XLD((R(6)), 8);
    x6_ = XLD((R(7)), 8);
    x0_ = XLD((R(6)+R(0)*2), 8);
    x5_ = XLD((R(7)+R(0)*2), 8);
    x1_ = XLD((R(6)+R(0)*4), 8);
    x_PUNPCKLBW(&x2_, x6_);
    x6_ = XLD((R(7)+R(0)*4), 8);
    x_PUNPCKLBW(&x0_, x5_);
    x5_ = XLD((R(6)+R(1)*2), 8);
    x_PUNPCKLBW(&x1_, x6_);
    x6_ = XLD((R(7)+R(1)*2), 8);
    x_PUNPCKLBW(&x5_, x6_);
    x6_ = x1_;
    x_PUNPCKHWD(&x6_, x5_);
    x_PUNPCKLWD(&x1_, x5_);
    x5_ = x2_;
    x_PUNPCKLWD(&x5_, x0_);
    x_PUNPCKHWD(&x2_, x0_);
    x0_ = x5_;
    x_PUNPCKLDQ(&x0_, x1_);
    x_PUNPCKHDQ(&x5_, x1_);
    x1_ = x2_;
    x_PUNPCKLDQ(&x1_, x6_);
    x_PUNPCKHDQ(&x2_, x6_);
    x6_ = x7_;
    x_PUNPCKLQDQ(&x6_, x2_);
    x_PUNPCKHQDQ(&x7_, x2_);
    XSTS((R(4)+0x90ull), x7_, 16);
    XSTS((R(4)+0x80ull), x6_, 16);
    x2_ = x3_;
    x_PUNPCKHQDQ(&x3_, x5_);
    x_PUNPCKLQDQ(&x2_, x5_);
    XSTS((R(4)+0x40ull), x2_, 16);
    x5_ = x4_;
    x_PUNPCKLQDQ(&x4_, x1_);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_PUNPCKHQDQ(&x5_, x1_);
    XSTS((R(4)+0x60ull), x4_, 16);
    XSTS((R(4)+0x70ull), x5_, 16);
    x1_ = XLDS((R(4)), 16);
    x2_ = x1_;
    x_PUNPCKHQDQ(&x1_, x0_);
    x_PUNPCKLQDQ(&x2_, x0_);
    XSTS((R(4)+0x30ull), x1_, 16);
    XSTS((R(4)+0x20ull), x2_, 16);
    x0_ = x6_;
    x_PSUBUSB(&x0_, x7_);
    x_PSUBUSB(&x7_, x6_);
    x4_ = x5_;
    x_POR(&x7_, x0_);
    x_PSUBUSB(&x4_, x6_);
    x0_ = x1_;
    x_PSUBUSB(&x6_, x5_);
    x_POR(&x6_, x4_);
    x_PSUBUSB(&x0_, x2_);
    x_PSUBUSB(&x2_, x1_);
    x_POR(&x0_, x2_);
    x5_ = XLDS((R(4)+0x40ull), 16);
    x_PMAXUB(&x0_, x7_);
    x2_ = x5_;
    x_PSUBUSB(&x5_, x1_);
    x_PSUBUSB(&x1_, x2_);
    x7_ = x3_;
    x_PSUBUSB(&x7_, x2_);
    x_POR(&x1_, x5_);
    x_PMAXUB(&x0_, x6_);
    x_PMAXUB(&x0_, x1_);
    x1_ = x2_;
    x_PSUBUSB(&x2_, x3_);
    x_POR(&x2_, x7_);
    x_PMAXUB(&x0_, x2_);
    x5_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(2) = LDS64((R(5)+0x28ull));
    x6_ = x5_;
    x4_ = x7_;
    x_PSUBUSB(&x5_, x7_);
    x_PSUBUSB(&x7_, x6_);
    x_POR(&x7_, x5_);
    x_PMAXUB(&x0_, x7_);
    x_PSUBUSB(&x0_, XLD((R(2)), 16));
    R(2) = LDS64((R(5)+0x20ull));
    x5_ = x4_;
    x_PSUBUSB(&x5_, x1_);
    x_PSUBUSB(&x1_, x4_);
    x_POR(&x5_, x1_);
    x1_ = x3_;
    x_PAND(&x5_, XLDS(0x22e4130ull, 16));
    x_PSUBUSB(&x1_, x6_);
    x4_ = XLD((R(2)), 16);
    R(2) = LDS64((R(5)+0x30ull));
    { XMM t_ = x5_; x_PSRLW(&t_, immx(1)); x5_ = t_; }
    x_PSUBUSB(&x6_, x3_);
    x_POR(&x1_, x6_);
    x_PADDUSB(&x1_, x1_);
    x3_ = XLD((R(2)), 16);
    x_PADDUSB(&x1_, x5_);
    x_PSUBUSB(&x2_, x3_);
    x_PSUBUSB(&x7_, x3_);
    x_PSUBUSB(&x1_, x4_);
    x_POR(&x2_, x7_);
    x_POR(&x1_, x0_);
    x_PCMPEQB(&x2_, x0_);
    x_PXOR(&x0_, x0_);
    x_PCMPEQB(&x4_, x4_);
    x_PCMPEQB(&x1_, x0_);
    x_PXOR(&x4_, x2_);
    x3_ = XLDS(0x22e4140ull, 16);
    x2_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_PXOR(&x2_, x3_);
    x_PXOR(&x7_, x3_);
    x_PXOR(&x6_, x3_);
    x_PXOR(&x0_, x3_);
    x_PSUBSB(&x2_, x7_);
    x3_ = x0_;
    x_PSUBSB(&x0_, x6_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PAND(&x1_, x2_);
    x2_ = x1_;
    x_PAND(&x2_, x4_);
    x_PXOR(&x0_, x0_);
    x_PANDN(&x4_, x1_);
    x_PXOR(&x1_, x1_);
    x_PUNPCKLBW(&x0_, x4_);
    x_PUNPCKHBW(&x1_, x4_);
    x5_ = x2_;
    x4_ = XLDS(0x22e4190ull, 16);
    x_PADDSB(&x5_, XLDS(0x22e4160ull, 16));
    x_PADDSB(&x2_, XLDS(0x22e4170ull, 16));
    x_PMULHW(&x1_, x4_);
    x_PMULHW(&x0_, x4_);
    x_PUNPCKHBW(&x7_, x5_);
    x_PUNPCKLBW(&x5_, x5_);
    { XMM t_ = x7_; x_PSRAW(&t_, immx(11)); x7_ = t_; }
    { XMM t_ = x5_; x_PSRAW(&t_, immx(11)); x5_ = t_; }
    x_PUNPCKHBW(&x4_, x2_);
    x_PUNPCKLBW(&x2_, x2_);
    { XMM t_ = x4_; x_PSRAW(&t_, immx(11)); x4_ = t_; }
    x_PACKSSWB(&x5_, x7_);
    { XMM t_ = x2_; x_PSRAW(&t_, immx(11)); x2_ = t_; }
    x_PACKSSWB(&x2_, x4_);
    x_PADDSB(&x6_, x5_);
    x_PSUBSB(&x3_, x2_);
    x7_ = x1_;
    x4_ = XLDS(0x22e41a0ull, 16);
    x5_ = x0_;
    x2_ = x5_;
    x_PADDW(&x0_, x4_);
    x_PADDW(&x1_, x4_);
    x4_ = x7_;
    x_PADDW(&x5_, x5_);
    x_PADDW(&x7_, x7_);
    x_PADDW(&x5_, x0_);
    x_PADDW(&x7_, x1_);
    x_PADDW(&x2_, x0_);
    { XMM t_ = x0_; x_PSRAW(&t_, immx(7)); x0_ = t_; }
    x_PADDW(&x4_, x1_);
    { XMM t_ = x1_; x_PSRAW(&t_, immx(7)); x1_ = t_; }
    { XMM t_ = x2_; x_PSRAW(&t_, immx(7)); x2_ = t_; }
    x_PACKSSWB(&x0_, x1_);
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    { XMM t_ = x5_; x_PSRAW(&t_, immx(7)); x5_ = t_; }
    { XMM t_ = x7_; x_PSRAW(&t_, immx(7)); x7_ = t_; }
    x_PACKSSWB(&x5_, x7_);
    x_PACKSSWB(&x2_, x4_);
    x7_ = XLDS(0x22e4140ull, 16);
    x4_ = XLDS((R(4)+0x40ull), 16);
    x1_ = XLDS((R(4)+0x70ull), 16);
    x_PXOR(&x1_, x7_);
    x_PXOR(&x4_, x7_);
    x_PSUBSB(&x3_, x5_);
    x_PADDSB(&x6_, x5_);
    x_PSUBSB(&x1_, x2_);
    x_PADDSB(&x4_, x2_);
    x2_ = XLDS((R(4)+0x30ull), 16);
    x5_ = XLDS((R(4)+0x80ull), 16);
    x_PXOR(&x1_, x7_);
    x_PXOR(&x4_, x7_);
    x_PXOR(&x2_, x7_);
    x_PXOR(&x5_, x7_);
    x_PADDSB(&x2_, x0_);
    x_PSUBSB(&x5_, x0_);
    x_PXOR(&x2_, x7_);
    x_PXOR(&x5_, x7_);
    x_PXOR(&x3_, x7_);
    x_PXOR(&x6_, x7_);
    XSTS((R(4)+0x40ull), x4_, 16);
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x60ull), x3_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x1_ = x0_;
    x_PUNPCKLBW(&x0_, x2_);
    x_PUNPCKHBW(&x1_, x2_);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = x7_;
    x_PUNPCKLBW(&x7_, XLDS((R(4)+0x50ull), 16));
    x_PUNPCKHBW(&x6_, XLDS((R(4)+0x50ull), 16));
    x3_ = x0_;
    x_PUNPCKLWD(&x0_, x7_);
    x_PUNPCKHWD(&x3_, x7_);
    x4_ = x1_;
    x_PUNPCKLWD(&x1_, x6_);
    x_PUNPCKHWD(&x4_, x6_);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_PUNPCKLBW(&x7_, XLDS((R(4)+0x70ull), 16));
    x6_ = x5_;
    x_PUNPCKLBW(&x6_, XLDS((R(4)+0x90ull), 16));
    x2_ = x7_;
    x_PUNPCKLWD(&x7_, x6_);
    x_PUNPCKHWD(&x2_, x6_);
    x6_ = x0_;
    x_PUNPCKLDQ(&x0_, x7_);
    x_PUNPCKHDQ(&x6_, x7_);
    R(6) = LDS64((R(5)+0x10ull));
    R(6) = (R(6)+0xfffffffffffffffcull);
    R(7) = (R(6)+R(0));
    ST64((R(6)), x0_.q[0]);
    ST64((R(7)), x0_.q[1]);
    ST64((R(6)+R(0)*2), x6_.q[0]);
    ST64((R(7)+R(0)*2), x6_.q[1]);
    x0_ = x3_;
    x_PUNPCKLDQ(&x0_, x2_);
    x_PUNPCKHDQ(&x3_, x2_);
    ST64((R(6)+R(0)*4), x0_.q[0]);
    ST64((R(7)+R(0)*4), x0_.q[1]);
    ST64((R(6)+R(1)*2), x3_.q[0]);
    ST64((R(7)+R(1)*2), x3_.q[1]);
    x7_ = XLDS((R(4)+0x60ull), 16);
    x_PUNPCKHBW(&x7_, XLDS((R(4)+0x70ull), 16));
    x_PUNPCKHBW(&x5_, XLDS((R(4)+0x90ull), 16));
    x0_ = x7_;
    x_PUNPCKLWD(&x0_, x5_);
    x_PUNPCKHWD(&x7_, x5_);
    x5_ = x1_;
    x_PUNPCKLDQ(&x1_, x0_);
    x_PUNPCKHDQ(&x5_, x0_);
    R(6) = LDS64((R(5)+0x38ull));
    R(6) = (R(6)+0xfffffffffffffffcull);
    R(7) = (R(6)+R(0));
    ST64((R(6)), x1_.q[0]);
    ST64((R(7)), x1_.q[1]);
    ST64((R(6)+R(0)*2), x5_.q[0]);
    ST64((R(7)+R(0)*2), x5_.q[1]);
    x1_ = x4_;
    x_PUNPCKLDQ(&x1_, x7_);
    x_PUNPCKHDQ(&x4_, x7_);
    ST64((R(6)+R(0)*4), x1_.q[0]);
    ST64((R(7)+R(0)*4), x1_.q[1]);
    ST64((R(6)+R(1)*2), x4_.q[0]);
    ST64((R(7)+R(1)*2), x4_.q[1]);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(4) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b468b(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b468b:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    R(1) = LDS64((R(5)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    x6_ = XLDS(0x22e4130ull, 16);
    R(2) = (R(1)+R(0));
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(2)), 16);
    R(2) = LDS64((R(5)+0x20ull));
    x1_ = XLD((R(1)+R(0)*2), 16);
    x2_ = x1_;
    x3_ = x0_;
    x_PSUBUSB(&x0_, x1_);
    x_PSUBUSB(&x1_, x3_);
    x_POR(&x1_, x0_);
    x_PAND(&x1_, x6_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(1)); x1_ = t_; }
    x7_ = XLD((R(2)), 16);
    x5_ = XLD((R(1)+R(0)), 16);
    x4_ = XLD((R(1)), 16);
    x0_ = x4_;
    x6_ = x5_;
    x_PSUBUSB(&x5_, x4_);
    x_PSUBUSB(&x4_, x6_);
    x_POR(&x5_, x4_);
    x4_ = XLDS(0x22e4140ull, 16);
    x_PADDUSB(&x5_, x5_);
    x_PADDUSB(&x5_, x1_);
    x_PSUBUSB(&x5_, x7_);
    x_PXOR(&x7_, x7_);
    x_PCMPEQB(&x5_, x7_);
    x_PXOR(&x2_, x4_);
    x_PXOR(&x3_, x4_);
    x_PSUBSB(&x2_, x3_);
    x_PXOR(&x6_, x4_);
    x_PXOR(&x0_, x4_);
    x3_ = x0_;
    x_PSUBSB(&x0_, x6_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PADDSB(&x2_, x0_);
    x_PAND(&x5_, x2_);
    x0_ = x5_;
    x_PADDSB(&x5_, XLDS(0x22e4160ull, 16));
    x_PADDSB(&x0_, XLDS(0x22e4170ull, 16));
    x1_ = XLDS(0x22e41b0ull, 16);
    x2_ = XLDS(0x22e41c0ull, 16);
    x_PCMPGTB(&x7_, x0_);
    x_PAND(&x7_, x1_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(3)); x0_ = t_; }
    x_PAND(&x0_, x2_);
    x_POR(&x0_, x7_);
    x_PSUBSB(&x3_, x0_);
    x_PXOR(&x7_, x7_);
    x_PCMPGTB(&x7_, x5_);
    x_PAND(&x7_, x1_);
    { XMM t_ = x5_; x_PSRLW(&t_, immx(3)); x5_ = t_; }
    x_PAND(&x5_, x2_);
    x_POR(&x5_, x7_);
    x_PADDSB(&x6_, x5_);
    x_PXOR(&x3_, x4_);
    XST((R(1)), x3_, 16);
    x_PXOR(&x6_, x4_);
    XST((R(1)+R(0)), x6_, 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b47d3(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b47d3:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = (R(4)+0xfffffffffffffff8ull);
    { uint64_t v_ = R(0); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LDS64((R(5)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(6) = (R(6)+0xfffffffffffffffeull);
    R(7) = (R(6)+R(0));
    R(2) = (R(6)+R(0)*4);
    R(1) = (R(2)+R(0));
    x0_ = XLD((R(6)), 4);
    x1_ = XLD((R(2)), 4);
    x2_ = XLD((R(7)), 4);
    x3_ = XLD((R(1)), 4);
    x_PUNPCKLDQ(&x0_, x1_);
    x_PUNPCKLDQ(&x2_, x3_);
    x4_ = XLD((R(6)+R(0)*2), 4);
    x5_ = XLD((R(2)+R(0)*2), 4);
    x6_ = XLD((R(7)+R(0)*2), 4);
    x7_ = XLD((R(1)+R(0)*2), 4);
    x_PUNPCKLDQ(&x4_, x5_);
    x_PUNPCKLDQ(&x6_, x7_);
    x_PUNPCKLBW(&x0_, x2_);
    x_PUNPCKLBW(&x4_, x6_);
    x1_ = x0_;
    x_PUNPCKLWD(&x0_, x4_);
    x_PUNPCKHWD(&x1_, x4_);
    x2_ = x0_;
    x_PUNPCKLDQ(&x0_, x1_);
    x_PUNPCKHDQ(&x2_, x1_);
    R(6) = (R(6)+R(0)*8);
    R(7) = (R(6)+R(0));
    R(2) = (R(6)+R(0)*4);
    R(1) = (R(2)+R(0));
    x4_ = XLD((R(6)), 4);
    x1_ = XLD((R(2)), 4);
    x6_ = XLD((R(7)), 4);
    x3_ = XLD((R(1)), 4);
    x_PUNPCKLDQ(&x4_, x1_);
    x_PUNPCKLDQ(&x6_, x3_);
    x1_ = XLD((R(6)+R(0)*2), 4);
    x5_ = XLD((R(2)+R(0)*2), 4);
    x3_ = XLD((R(7)+R(0)*2), 4);
    x7_ = XLD((R(1)+R(0)*2), 4);
    x_PUNPCKLDQ(&x1_, x5_);
    x_PUNPCKLDQ(&x3_, x7_);
    x_PUNPCKLBW(&x4_, x6_);
    x_PUNPCKLBW(&x1_, x3_);
    x7_ = x4_;
    x_PUNPCKLWD(&x4_, x1_);
    x_PUNPCKHWD(&x7_, x1_);
    x6_ = x4_;
    x_PUNPCKLDQ(&x4_, x7_);
    x_PUNPCKHDQ(&x6_, x7_);
    x1_ = x0_;
    x3_ = x2_;
    x_PUNPCKLQDQ(&x0_, x4_);
    x_PUNPCKHQDQ(&x1_, x4_);
    x_PUNPCKLQDQ(&x2_, x6_);
    x_PUNPCKHQDQ(&x3_, x6_);
    R(2) = LDS64((R(5)+0x20ull));
    x6_ = x0_;
    x7_ = x3_;
    x_PSUBUSB(&x7_, x0_);
    x_PSUBUSB(&x6_, x3_);
    x_POR(&x6_, x7_);
    x_PAND(&x6_, XLDS(0x22e4130ull, 16));
    { XMM t_ = x6_; x_PSRLW(&t_, immx(1)); x6_ = t_; }
    x7_ = XLD((R(2)), 16);
    x5_ = x1_;
    x4_ = x2_;
    x_PSUBUSB(&x5_, x2_);
    x_PSUBUSB(&x4_, x1_);
    x_POR(&x5_, x4_);
    x_PADDUSB(&x5_, x5_);
    x_PADDUSB(&x5_, x6_);
    x4_ = XLDS(0x22e4140ull, 16);
    x_PSUBUSB(&x5_, x7_);
    x_PXOR(&x7_, x7_);
    x_PCMPEQB(&x5_, x7_);
    XSTS((R(4)), x0_, 16);
    XSTS((R(4)+0x10ull), x3_, 16);
    x_PXOR(&x0_, x4_);
    x_PXOR(&x3_, x4_);
    x_PSUBSB(&x0_, x3_);
    x_PXOR(&x1_, x4_);
    x_PXOR(&x2_, x4_);
    x3_ = x2_;
    x_PSUBSB(&x2_, x1_);
    x_PADDSB(&x0_, x2_);
    x_PADDSB(&x0_, x2_);
    x_PADDSB(&x0_, x2_);
    x_PAND(&x5_, x0_);
    x0_ = x5_;
    x_PADDSB(&x5_, XLDS(0x22e4160ull, 16));
    x_PADDSB(&x0_, XLDS(0x22e4170ull, 16));
    x6_ = XLDS(0x22e41b0ull, 16);
    x2_ = XLDS(0x22e41c0ull, 16);
    x_PCMPGTB(&x7_, x0_);
    x_PAND(&x7_, x6_);
    { XMM t_ = x0_; x_PSRLW(&t_, immx(3)); x0_ = t_; }
    x_PAND(&x0_, x2_);
    x_POR(&x0_, x7_);
    x_PSUBSB(&x3_, x0_);
    x_PXOR(&x7_, x7_);
    x_PCMPGTB(&x7_, x5_);
    x_PAND(&x7_, x6_);
    { XMM t_ = x5_; x_PSRLW(&t_, immx(3)); x5_ = t_; }
    x_PAND(&x5_, x2_);
    x_POR(&x5_, x7_);
    x_PADDSB(&x1_, x5_);
    x_PXOR(&x3_, x4_);
    x_PXOR(&x1_, x4_);
    x0_ = XLDS((R(4)), 16);
    x4_ = XLDS((R(4)+0x10ull), 16);
    R(2) = (R(6)+R(0)*4);
    x6_ = x0_;
    x_PUNPCKLBW(&x0_, x1_);
    x_PUNPCKHBW(&x6_, x1_);
    x5_ = x3_;
    x_PUNPCKLBW(&x3_, x4_);
    x_PUNPCKHBW(&x5_, x4_);
    x2_ = x0_;
    x_PUNPCKLWD(&x0_, x3_);
    x_PUNPCKHWD(&x2_, x3_);
    x3_ = x6_;
    x_PUNPCKLWD(&x6_, x5_);
    x_PUNPCKHWD(&x3_, x5_);
    ST32((R(6)), x6_.q[0]);
    ST32((R(2)), x3_.q[0]);
    x_PSRLDQ(&x6_, x6_, 4);
    x_PSRLDQ(&x3_, x3_, 4);
    ST32((R(7)), x6_.q[0]);
    ST32((R(1)), x3_.q[0]);
    x_PSRLDQ(&x6_, x6_, 4);
    x_PSRLDQ(&x3_, x3_, 4);
    ST32((R(6)+R(0)*2), x6_.q[0]);
    ST32((R(2)+R(0)*2), x3_.q[0]);
    x_PSRLDQ(&x6_, x6_, 4);
    x_PSRLDQ(&x3_, x3_, 4);
    ST32((R(7)+R(0)*2), x6_.q[0]);
    ST32((R(1)+R(0)*2), x3_.q[0]);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    R(6) = (R(6)+R(0)*8);
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    R(7) = (R(6)+R(0));
    R(2) = (R(6)+R(0)*4);
    R(1) = (R(2)+R(0));
    ST32((R(6)), x0_.q[0]);
    ST32((R(2)), x2_.q[0]);
    x_PSRLDQ(&x0_, x0_, 4);
    x_PSRLDQ(&x2_, x2_, 4);
    ST32((R(7)), x0_.q[0]);
    ST32((R(1)), x2_.q[0]);
    x_PSRLDQ(&x0_, x0_, 4);
    x_PSRLDQ(&x2_, x2_, 4);
    ST32((R(6)+R(0)*2), x0_.q[0]);
    ST32((R(2)+R(0)*2), x2_.q[0]);
    x_PSRLDQ(&x0_, x0_, 4);
    x_PSRLDQ(&x2_, x2_, 4);
    ST32((R(7)+R(0)*2), x0_.q[0]);
    ST32((R(1)+R(0)*2), x2_.q[0]);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(4) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b4d40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b4d40:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; rt_trap(c, 0x4b4d5aull, "MOVQ: reg NONE"); return;
}

void F_4b4dbf(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b4dbf:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; rt_trap(c, 0x4b4dd9ull, "MOVQ: reg NONE"); return;
}

void F_4b4e12(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b4e12:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(7) = LDS64((R(5)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b4e38ull, "MOVQ: reg NONE"); return;
}

void F_4b5093(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b5093:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(7) = LDS64((R(5)+0x20ull));
    R(6) = LDS64((R(5)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b50b5ull, "PXOR: non-xmm dst"); return;
}

void F_4b513d(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b513d:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x20ull));
    c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; rt_trap(c, 0x4b5157ull, "PXOR: non-xmm dst"); return;
}

void F_4b51a7(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b51a7:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(7) = (R(0)+R(0)*2);
    R(1) = (uint32_t)(LD8((R(6))));
    R(2) = (uint32_t)(LD8((R(6)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = (R(6)+R(0)*4);
    R(2) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(7))));
    R(2) = (uint32_t)(((uint32_t)R(1)+(uint32_t)R(2)+0x4ull));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b51ffull, "MOVD: ymm"); return;
}

void F_4b523e(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9];
L_4b523e:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    c->r[4] = r4_; c->r[5] = r5_; rt_trap(c, 0x4b5252ull, "MOVQ: reg NONE"); return;
}

void F_4b528c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x5_ = c->x[5];
L_4b528c:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(2) = (uint32_t)(0x4ull);
    R(6) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    x_PXOR(&x0_, x0_);
    x1_ = XLD((R(6)), 8);
    x_PUNPCKLBW(&x1_, x0_);
    x3_ = XLD((R(6)+0xffffffffffffffffull), 4);
    R(6) = LDS64((R(5)+0x28ull));
    x_PUNPCKLBW(&x3_, x0_);
    x_PSHUFLW(&x3_, x3_, 0);
    x_PUNPCKLQDQ(&x3_, x3_);
    x_PSUBW(&x1_, x3_);
    R(7) = LDS64((R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    goto L_4b52de;
L_4b52de:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x3_ = t_; }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6)+R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x5_ = t_; }
    x_PUNPCKLBW(&x3_, x0_);
    x_PUNPCKLBW(&x5_, x0_);
    x_PSHUFLW(&x3_, x3_, 0);
    x_PSHUFLW(&x5_, x5_, 0);
    x_PUNPCKLQDQ(&x3_, x3_);
    x_PUNPCKLQDQ(&x5_, x5_);
    x_PADDW(&x3_, x1_);
    x_PADDW(&x5_, x1_);
    x_PACKUSWB(&x3_, x5_);
    ST64((R(7)), x3_.q[0]);
    ST64((R(7)+R(1)), x3_.q[1]);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[5] = x5_; rt_loop_tick(c, 0x4b5323ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x5_ = c->x[5];  } goto L_4b52de; }
    goto L_4b5325;
L_4b5325:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_4b532d(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_4b532d:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(2) = (uint32_t)(0x4ull);
    R(6) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    x_PXOR(&x0_, x0_);
    x2_ = XLDS(0x22e4230ull, 16);
    x1_ = XLD((R(6)), 8);
    x_PUNPCKLBW(&x1_, x0_);
    x3_ = XLD((R(6)+0xffffffffffffffffull), 4);
    R(6) = LDS64((R(5)+0x28ull));
    x_PSHUFB(&x3_, x2_);
    x_PSUBW(&x1_, x3_);
    R(7) = LDS64((R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    goto L_4b537f;
L_4b537f:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x3_ = t_; }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6)+R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x5_ = t_; }
    x_PSHUFB(&x3_, x2_);
    x_PSHUFB(&x5_, x2_);
    x_PADDW(&x3_, x1_);
    x_PADDW(&x5_, x1_);
    x_PACKUSWB(&x3_, x5_);
    ST64((R(7)), x3_.q[0]);
    ST64((R(7)+R(1)), x3_.q[1]);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; rt_loop_tick(c, 0x4b53b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5];  } goto L_4b537f; }
    goto L_4b53b6;
L_4b53b6:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_4b53be(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9];
L_4b53be:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    R(0) = LDS64((R(5)+0x20ull));
    c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; rt_trap(c, 0x4b53d6ull, "MOVQ: reg NONE"); return;
}

void F_4b540c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b540c:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(2) = (uint32_t)(0x4ull);
    R(6) = LDS64((R(5)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(7) = LDS64((R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    goto L_4b5438;
L_4b5438:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6))));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b543aull, "MOVD: ymm"); return;
L_4b5464:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_4b546c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_4b546c:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(7) = LDS64((R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = (R(1)+R(1)*2);
    x2_ = XLDS(0x22e4240ull, 16);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6)+R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x3_ = t_; }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6)+R(0)*2)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x1_ = t_; }
    R(3) = (R(0)+R(0)*2);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6)+R(3))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x4_ = t_; }
    x_PUNPCKLBW(&x0_, x3_);
    x_PUNPCKLBW(&x1_, x4_);
    x_PSHUFB(&x0_, x2_);
    x_PSHUFB(&x1_, x2_);
    ST64((R(7)), x0_.q[0]);
    ST64((R(7)+R(1)), x0_.q[1]);
    ST64((R(7)+R(1)*2), x1_.q[0]);
    ST64((R(7)+R(2)), x1_.q[1]);
    R(6) = (R(6)+R(0)*4);
    R(7) = (R(7)+R(1)*4);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6)+R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x3_ = t_; }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6)+R(0)*2)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x1_ = t_; }
    R(3) = (R(0)+R(0)*2);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6)+R(3))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x4_ = t_; }
    x_PUNPCKLBW(&x0_, x3_);
    x_PUNPCKLBW(&x1_, x4_);
    x_PSHUFB(&x0_, x2_);
    x_PSHUFB(&x1_, x2_);
    ST64((R(7)), x0_.q[0]);
    ST64((R(7)+R(1)), x0_.q[1]);
    ST64((R(7)+R(1)*2), x1_.q[0]);
    ST64((R(7)+R(2)), x1_.q[1]);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_4b5533(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_4b5533:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(7) = LDS64((R(5)+0x20ull));
    R(6) = LDS64((R(5)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    x_PXOR(&x0_, x0_);
    x1_ = XLD((R(7)), 16);
    x_PSADBW(&x1_, x0_);
    { XMM t_ = {0}; t_.q[0] = x1_.q[0]; x2_ = t_; }
    x_PUNPCKHQDQ(&x1_, x1_);
    x_PADDW(&x1_, x2_);
    R(7) = (R(0)+R(0)*2);
    R(1) = (uint32_t)(LD8((R(6))));
    R(2) = (uint32_t)(LD8((R(6)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = (R(6)+R(0)*4);
    R(2) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = (R(6)+R(0)*4);
    R(2) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = (R(6)+R(0)*4);
    R(2) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(XLANE16(x1_, 0));
    R(2) = (uint32_t)(((uint32_t)R(2)+(uint32_t)R(1)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x1_ = t_; }
    x_PSHUFLW(&x1_, x1_, 0);
    x_PUNPCKLQDQ(&x1_, x1_);
    x_PACKUSWB(&x1_, x1_);
    R(6) = 0x2ull;
    R(7) = LDS64((R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(0) = (R(1)+R(1)*2);
    goto L_4b5608;
L_4b5608:
    XST((R(7)), x1_, 16);
    XST((R(7)+R(1)), x1_, 16);
    XST((R(7)+R(1)*2), x1_, 16);
    XST((R(7)+R(0)), x1_, 16);
    R(7) = (R(7)+R(1)*4);
    XST((R(7)), x1_, 16);
    XST((R(7)+R(1)), x1_, 16);
    XST((R(7)+R(1)*2), x1_, 16);
    XST((R(7)+R(0)), x1_, 16);
    R(7) = (R(7)+R(1)*4);
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x4b5639ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_4b5608; }
    goto L_4b563b;
L_4b563b:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_4b5642(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_4b5642:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(1) = LDS64((R(5)+0x20ull));
    x_PXOR(&x0_, x0_);
    x1_ = XLD((R(1)), 16);
    x_PSADBW(&x1_, x0_);
    x2_ = x1_;
    x_PUNPCKHQDQ(&x1_, x1_);
    x_PADDW(&x1_, x2_);
    x_PADDW(&x1_, XLDS(0x22e4220ull, 16));
    { XMM t_ = x1_; x_PSRAW(&t_, immx(4)); x1_ = t_; }
    x_PSHUFLW(&x1_, x1_, 0);
    x_PUNPCKLQDQ(&x1_, x1_);
    x_PACKUSWB(&x1_, x1_);
    R(6) = 0x2ull;
    R(2) = LDS64((R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(0) = (R(1)+R(1)*2);
    goto L_4b56a0;
L_4b56a0:
    XST((R(2)), x1_, 16);
    XST((R(2)+R(1)), x1_, 16);
    XST((R(2)+R(1)*2), x1_, 16);
    XST((R(2)+R(0)), x1_, 16);
    R(2) = (R(2)+R(1)*4);
    XST((R(2)), x1_, 16);
    XST((R(2)+R(1)), x1_, 16);
    XST((R(2)+R(1)*2), x1_, 16);
    XST((R(2)+R(0)), x1_, 16);
    R(2) = (R(2)+R(1)*4);
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x4b56d1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_4b56a0; }
    goto L_4b56d3;
L_4b56d3:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_4b56d9(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x1_ = c->x[1];
L_4b56d9:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(7) = (R(0)+R(0)*2);
    R(1) = (uint32_t)(LD8((R(6))));
    R(2) = (uint32_t)(LD8((R(6)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = (R(6)+R(0)*4);
    R(2) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = (R(6)+R(0)*4);
    R(2) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(7))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(6) = (R(6)+R(0)*4);
    R(2) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(0)*2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(6)+R(7))));
    R(2) = (uint32_t)(((uint32_t)R(1)+(uint32_t)R(2)+0x8ull));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x1_ = t_; }
    x_PSHUFLW(&x1_, x1_, 0);
    x_PUNPCKLQDQ(&x1_, x1_);
    x_PACKUSWB(&x1_, x1_);
    R(6) = 0x2ull;
    R(7) = LDS64((R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(0) = (R(1)+R(1)*2);
    goto L_4b578b;
L_4b578b:
    XST((R(7)), x1_, 16);
    XST((R(7)+R(1)), x1_, 16);
    XST((R(7)+R(1)*2), x1_, 16);
    XST((R(7)+R(0)), x1_, 16);
    R(7) = (R(7)+R(1)*4);
    XST((R(7)), x1_, 16);
    XST((R(7)+R(1)), x1_, 16);
    XST((R(7)+R(1)*2), x1_, 16);
    XST((R(7)+R(0)), x1_, 16);
    R(7) = (R(7)+R(1)*4);
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[1] = x1_; rt_loop_tick(c, 0x4b57bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1];  } goto L_4b578b; }
    goto L_4b57be;
L_4b57be:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[1] = x1_; return;
}

void F_4b57c5(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9]; XMM x1_ = c->x[1];
L_4b57c5:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(6) = 0x2ull;
    x1_ = XLDS(0x22e4200ull, 16);
    R(0) = LDS64((R(5)+0x10ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(1) = (R(2)+R(2)*2);
    goto L_4b57f5;
L_4b57f5:
    XST((R(0)), x1_, 16);
    XST((R(0)+R(2)), x1_, 16);
    XST((R(0)+R(2)*2), x1_, 16);
    XST((R(0)+R(1)), x1_, 16);
    R(0) = (R(0)+R(2)*4);
    XST((R(0)), x1_, 16);
    XST((R(0)+R(2)), x1_, 16);
    XST((R(0)+R(2)*2), x1_, 16);
    XST((R(0)+R(1)), x1_, 16);
    R(0) = (R(0)+R(2)*4);
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->x[1] = x1_; rt_loop_tick(c, 0x4b5826ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1];  } goto L_4b57f5; }
    goto L_4b5828;
L_4b5828:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->x[1] = x1_; return;
}

void F_4b582e(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b582e:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(2) = (uint32_t)(0x8ull);
    R(6) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    x_PXOR(&x0_, x0_);
    x1_ = XLD((R(6)), 16);
    x2_ = x1_;
    x_PUNPCKLBW(&x1_, x0_);
    x_PUNPCKHBW(&x2_, x0_);
    x4_ = XLD((R(6)+0xffffffffffffffffull), 4);
    R(6) = LDS64((R(5)+0x28ull));
    x_PUNPCKLBW(&x4_, x0_);
    x_PSHUFLW(&x4_, x4_, 0);
    x_PUNPCKLQDQ(&x4_, x4_);
    x_PSUBW(&x1_, x4_);
    x_PSUBW(&x2_, x4_);
    R(7) = LDS64((R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    goto L_4b589b;
L_4b589b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x4_ = t_; }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6)+R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x5_ = t_; }
    x_PUNPCKLBW(&x4_, x0_);
    x_PUNPCKLBW(&x5_, x0_);
    x_PSHUFLW(&x4_, x4_, 0);
    x_PSHUFLW(&x5_, x5_, 0);
    x_PUNPCKLQDQ(&x4_, x4_);
    x_PUNPCKLQDQ(&x5_, x5_);
    x6_ = x4_;
    x7_ = x5_;
    x_PADDW(&x4_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x7_, x2_);
    x_PACKUSWB(&x4_, x6_);
    x_PACKUSWB(&x5_, x7_);
    XST((R(7)), x4_, 16);
    XST((R(7)+R(1)), x5_, 16);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b58f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b589b; }
    goto L_4b58f7;
L_4b58f7:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b590e(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b590e:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(2) = (uint32_t)(0x8ull);
    R(6) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    x_PXOR(&x0_, x0_);
    x3_ = XLDS(0x22e4230ull, 16);
    x1_ = XLD((R(6)), 16);
    x2_ = x1_;
    x_PUNPCKLBW(&x1_, x0_);
    x_PUNPCKHBW(&x2_, x0_);
    x4_ = XLD((R(6)+0xffffffffffffffffull), 4);
    R(6) = LDS64((R(5)+0x28ull));
    x_PSHUFB(&x4_, x3_);
    x_PSUBW(&x1_, x4_);
    x_PSUBW(&x2_, x4_);
    R(7) = LDS64((R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    goto L_4b597b;
L_4b597b:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x4_ = t_; }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6)+R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x5_ = t_; }
    x_PSHUFB(&x4_, x3_);
    x_PSHUFB(&x5_, x3_);
    x6_ = x4_;
    x7_ = x5_;
    x_PADDW(&x4_, x1_);
    x_PADDW(&x6_, x2_);
    x_PADDW(&x5_, x1_);
    x_PADDW(&x7_, x2_);
    x_PACKUSWB(&x4_, x6_);
    x_PACKUSWB(&x5_, x7_);
    XST((R(7)), x4_, 16);
    XST((R(7)+R(1)), x5_, 16);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b59c5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b597b; }
    goto L_4b59c7;
L_4b59c7:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b59de(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9]; XMM x1_ = c->x[1];
L_4b59de:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(0) = LDS64((R(5)+0x20ull));
    R(6) = 0x2ull;
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    x1_ = XLD((R(0)), 16);
    R(0) = LDS64((R(5)+0x10ull));
    R(1) = (R(2)+R(2)*2);
    goto L_4b5a0e;
L_4b5a0e:
    XST((R(0)), x1_, 16);
    XST((R(0)+R(2)), x1_, 16);
    XST((R(0)+R(2)*2), x1_, 16);
    XST((R(0)+R(1)), x1_, 16);
    R(0) = (R(0)+R(2)*4);
    XST((R(0)), x1_, 16);
    XST((R(0)+R(2)), x1_, 16);
    XST((R(0)+R(2)*2), x1_, 16);
    XST((R(0)+R(1)), x1_, 16);
    R(0) = (R(0)+R(2)*4);
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->x[1] = x1_; rt_loop_tick(c, 0x4b5a3full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r8_ = c->r[8]; r9_ = c->r[9]; x1_ = c->x[1];  } goto L_4b5a0e; }
    goto L_4b5a41;
L_4b5a41:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->x[1] = x1_; return;
}

void F_4b5a47(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_4b5a47:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(2) = (uint32_t)(0x8ull);
    R(6) = LDS64((R(5)+0x28ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(7) = LDS64((R(5)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    goto L_4b5a73;
L_4b5a73:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x0_ = t_; }
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(LD8((R(6)+R(0))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x1_ = t_; }
    x_PUNPCKLBW(&x0_, x0_);
    x_PUNPCKLBW(&x1_, x1_);
    x_PSHUFLW(&x0_, x0_, 0);
    x_PSHUFLW(&x1_, x1_, 0);
    x_PUNPCKLQDQ(&x0_, x0_);
    x_PUNPCKLQDQ(&x1_, x1_);
    XST((R(7)), x0_, 16);
    XST((R(7)+R(1)), x1_, 16);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(1)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x4b5aadull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_4b5a73; }
    goto L_4b5aaf;
L_4b5aaf:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_4b5dd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_4b5dd0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    R(1) = (R(6)+R(0)*8);
    R(1) = (R(1)+R(0)*8);
    x_PXOR(&x6_, x6_);
    goto L_4b5e0b;
L_4b5e0b:
    x0_ = XLD((R(6)), 8);
    x2_ = XLD((R(6)+0x8ull), 8);
    x1_ = XLD((R(7)), 8);
    x3_ = XLD((R(7)+0x8ull), 8);
    x4_ = XLD((R(6)+R(0)), 8);
    x5_ = XLD((R(7)+R(2)), 8);
    x_PUNPCKLBW(&x0_, x2_);
    x_PUNPCKLBW(&x1_, x3_);
    x_PSADBW(&x0_, x1_);
    x2_ = XLD((R(6)+R(0)+0x8ull), 8);
    x3_ = XLD((R(7)+R(2)+0x8ull), 8);
    R(6) = (R(6)+R(0)*2);
    R(7) = (R(7)+R(2)*2);
    x_PUNPCKLBW(&x4_, x2_);
    x_PUNPCKLBW(&x5_, x3_);
    x_PSADBW(&x4_, x5_);
    x_PADDW(&x6_, x0_);
    x_PADDW(&x6_, x4_);
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x4b5e5eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_4b5e0b; }
    goto L_4b5e60;
L_4b5e60:
    { XMM t_ = {0}; t_.q[0] = x6_.q[0]; x0_ = t_; }
    x_PSRLDQ(&x6_, x6_, 8);
    x_PADDW(&x0_, x6_);
    R(0) = x0_.q[0];
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_4b603d(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b603d:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    goto L_4b6076;
L_4b6076:
    x0_ = XLD((R(6)), 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    x2_ = XLD((R(6)+R(0)), 16);
    x3_ = XLD((R(6)+R(0)+0x10ull), 16);
    R(6) = (R(6)+R(0)*2);
    x4_ = XLD((R(6)), 16);
    x5_ = XLD((R(6)+0x10ull), 16);
    x6_ = XLD((R(6)+R(0)), 16);
    x7_ = XLD((R(6)+R(0)+0x10ull), 16);
    R(6) = (R(6)+R(0)*2);
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x1_, 16);
    XST((R(7)+R(2)), x2_, 16);
    XST((R(7)+R(2)+0x10ull), x3_, 16);
    R(7) = (R(7)+R(2)*2);
    XST((R(7)), x4_, 16);
    XST((R(7)+0x10ull), x5_, 16);
    XST((R(7)+R(2)), x6_, 16);
    XST((R(7)+R(2)+0x10ull), x7_, 16);
    R(7) = (R(7)+R(2)*2);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b60deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b6076; }
    goto L_4b60e0;
L_4b60e0:
    { uint64_t a_ = R(1), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4b6106; }
    goto L_4b60e6;
L_4b60e6:
    x0_ = XLD((R(6)), 16);
    x1_ = XLD((R(6)+0x10ull), 16);
    R(6) = (R(6)+R(0));
    XST((R(7)), x0_, 16);
    XST((R(7)+0x10ull), x1_, 16);
    R(7) = (R(7)+R(2));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b6104ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b60e6; }
    goto L_4b6106;
L_4b6106:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b6120(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b6120:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(2) = LDS64((R(5)+0x40ull));
    c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b613aull, "MOVQ: reg NONE"); return;
L_4b615d:
    c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b615dull, "MOVQ: reg NONE"); return;
L_4b61d4:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_4b61db(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b61db:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b61f1ull, "MOVQ: reg NONE"); return;
L_4b622a:
    c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b622aull, "MOVQ: reg NONE"); return;
L_4b627c:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_4b63bc(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b63bc:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x20ull)));
    R(7) = LDS64((R(5)+0x30ull));
    R(1) = 0x1f56c80ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = LDS64((R(5)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x38ull)));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b63f0ull, "MOVQ: reg NONE"); return;
L_4b6457:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b6457ull, "MOVQ: reg NONE"); return;
L_4b64ed:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_4b64f4(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_4b64f4:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x20ull)));
    R(7) = LDS64((R(5)+0x30ull));
    R(1) = 0x1f56c80ull;
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = LDS64((R(5)+0x10ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x38ull)));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b6528ull, "MOVQ: reg NONE"); return;
L_4b656f:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_trap(c, 0x4b656full, "MOVD: reg NONE"); return;
L_4b65c6:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; return;
}

void F_4b65d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b65d0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(2) = LDS64((R(5)+0x40ull));
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x18ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x20ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x38ull)));
    x_PXOR(&x0_, x0_);
    goto L_4b6611;
L_4b6611:
    x3_ = XLD((R(6)+0xfffffffffffffffeull), 8);
    x1_ = XLD((R(6)+0x6ull), 8);
    x_PSLLDQ(&x1_, x1_, 8);
    x_POR(&x1_, x3_);
    x4_ = x1_;
    x5_ = x1_;
    x6_ = x1_;
    x7_ = x1_;
    x_PUNPCKLBW(&x3_, x0_);
    x_PSRLDQ(&x4_, x4_, 1);
    x_PMULLW(&x3_, XLD((R(2)), 16));
    x_PUNPCKLBW(&x4_, x0_);
    x_PSRLDQ(&x5_, x5_, 2);
    x_PMULLW(&x4_, XLD((R(2)+0x10ull), 16));
    x_PUNPCKLBW(&x5_, x0_);
    x_PSRLDQ(&x6_, x6_, 3);
    x_PMULLW(&x5_, XLD((R(2)+0x20ull), 16));
    x_PUNPCKLBW(&x6_, x0_);
    x_PSRLDQ(&x7_, x7_, 4);
    x_PMULLW(&x6_, XLD((R(2)+0x30ull), 16));
    x_PUNPCKLBW(&x7_, x0_);
    x_PSRLDQ(&x1_, x1_, 5);
    x_PMULLW(&x7_, XLD((R(2)+0x40ull), 16));
    x_PUNPCKLBW(&x1_, x0_);
    x_PMULLW(&x1_, XLD((R(2)+0x50ull), 16));
    x_PADDSW(&x4_, x7_);
    x_PADDSW(&x4_, x5_);
    x_PADDSW(&x4_, x3_);
    x_PADDSW(&x4_, x6_);
    x_PADDSW(&x4_, x1_);
    x_PADDSW(&x4_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    x_PACKUSWB(&x4_, x0_);
    x_PUNPCKLBW(&x4_, x0_);
    XST((R(7)), x4_, 16);
    R(6) = (R(6)+R(0));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b66beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b6611; }
    goto L_4b66c4;
L_4b66c4:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b66da(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b66da:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(2) = LDS64((R(5)+0x40ull));
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x18ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x20ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x38ull)));
    x_PXOR(&x0_, x0_);
    goto L_4b671b;
L_4b671b:
    x3_ = XLD((R(6)+0xfffffffffffffffeull), 8);
    x1_ = XLD((R(6)+0x6ull), 8);
    x2_ = XLD((R(6)+0xeull), 8);
    x_PSLLDQ(&x2_, x2_, 8);
    x_POR(&x2_, x1_);
    x_PSLLDQ(&x1_, x1_, 8);
    x_POR(&x1_, x3_);
    x4_ = x1_;
    x5_ = x1_;
    x6_ = x1_;
    x7_ = x1_;
    x_PUNPCKLBW(&x3_, x0_);
    x_PSRLDQ(&x4_, x4_, 1);
    x_PMULLW(&x3_, XLD((R(2)), 16));
    x_PUNPCKLBW(&x4_, x0_);
    x_PSRLDQ(&x5_, x5_, 2);
    x_PMULLW(&x4_, XLD((R(2)+0x10ull), 16));
    x_PUNPCKLBW(&x5_, x0_);
    x_PSRLDQ(&x6_, x6_, 3);
    x_PMULLW(&x5_, XLD((R(2)+0x20ull), 16));
    x_PUNPCKLBW(&x6_, x0_);
    x_PSRLDQ(&x7_, x7_, 4);
    x_PMULLW(&x6_, XLD((R(2)+0x30ull), 16));
    x_PUNPCKLBW(&x7_, x0_);
    x_PSRLDQ(&x1_, x1_, 5);
    x_PMULLW(&x7_, XLD((R(2)+0x40ull), 16));
    x_PUNPCKLBW(&x1_, x0_);
    x_PMULLW(&x1_, XLD((R(2)+0x50ull), 16));
    x_PADDSW(&x4_, x7_);
    x_PADDSW(&x4_, x5_);
    x_PADDSW(&x4_, x3_);
    x_PADDSW(&x4_, x6_);
    x_PADDSW(&x4_, x1_);
    x_PADDSW(&x4_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    x_PACKUSWB(&x4_, x0_);
    x_PUNPCKLBW(&x4_, x0_);
    XST((R(7)), x4_, 16);
    x3_ = x2_;
    x4_ = x2_;
    x5_ = x2_;
    x6_ = x2_;
    x7_ = x2_;
    x_PUNPCKLBW(&x3_, x0_);
    x_PSRLDQ(&x4_, x4_, 1);
    x_PMULLW(&x3_, XLD((R(2)), 16));
    x_PUNPCKLBW(&x4_, x0_);
    x_PSRLDQ(&x5_, x5_, 2);
    x_PMULLW(&x4_, XLD((R(2)+0x10ull), 16));
    x_PUNPCKLBW(&x5_, x0_);
    x_PSRLDQ(&x6_, x6_, 3);
    x_PMULLW(&x5_, XLD((R(2)+0x20ull), 16));
    x_PUNPCKLBW(&x6_, x0_);
    x_PSRLDQ(&x7_, x7_, 4);
    x_PMULLW(&x6_, XLD((R(2)+0x30ull), 16));
    x_PUNPCKLBW(&x7_, x0_);
    x_PSRLDQ(&x2_, x2_, 5);
    x_PMULLW(&x7_, XLD((R(2)+0x40ull), 16));
    x_PUNPCKLBW(&x2_, x0_);
    x_PMULLW(&x2_, XLD((R(2)+0x50ull), 16));
    x_PADDSW(&x4_, x7_);
    x_PADDSW(&x4_, x5_);
    x_PADDSW(&x4_, x3_);
    x_PADDSW(&x4_, x6_);
    x_PADDSW(&x4_, x2_);
    x_PADDSW(&x4_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    x_PACKUSWB(&x4_, x0_);
    x_PUNPCKLBW(&x4_, x0_);
    XST((R(7)+0x10ull), x4_, 16);
    R(6) = (R(6)+R(0));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b6866ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b671b; }
    goto L_4b686c;
L_4b686c:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b6882(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b6882:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = LDS64((R(5)+0x48ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    R(7) = LDS64((R(5)+0x18ull));
    R(6) = LDS64((R(5)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x38ull)));
    x_PXOR(&x0_, x0_);
    x7_ = XLDS(0x22e4560ull, 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x20ull)));
    goto L_4b68d1;
L_4b68d1:
    x1_ = XLD((R(6)), 16);
    x_PMULLW(&x1_, XLD((R(0)), 16));
    x2_ = XLD((R(6)+R(2)), 16);
    x_PMULLW(&x2_, XLD((R(0)+0x10ull), 16));
    x3_ = XLD((R(6)+R(2)*2), 16);
    x_PMULLW(&x3_, XLD((R(0)+0x20ull), 16));
    x5_ = XLD((R(6)+R(2)*4), 16);
    x_PMULLW(&x5_, XLD((R(0)+0x40ull), 16));
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x4_ = XLD((R(6)+R(2)*2), 16);
    x_PMULLW(&x4_, XLD((R(0)+0x30ull), 16));
    x6_ = XLD((R(6)+R(2)*4), 16);
    x_PMULLW(&x6_, XLD((R(0)+0x50ull), 16));
    x_PADDSW(&x2_, x5_);
    x_PADDSW(&x2_, x3_);
    x_PADDSW(&x2_, x1_);
    x_PADDSW(&x2_, x4_);
    x_PADDSW(&x2_, x6_);
    x_PADDSW(&x2_, x7_);
    { XMM t_ = x2_; x_PSRAW(&t_, immx(7)); x2_ = t_; }
    x_PACKUSWB(&x2_, x0_);
    ST64((R(7)), x2_.q[0]);
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b6939ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b68d1; }
    goto L_4b693b;
L_4b693b:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b6951(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b6951:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = LDS64((R(5)+0x48ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    R(7) = LDS64((R(5)+0x18ull));
    R(6) = LDS64((R(5)+0x10ull));
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x38ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x20ull)));
    goto L_4b6994;
L_4b6994:
    x1_ = XLD((R(6)+R(2)), 16);
    x2_ = XLD((R(6)+R(2)+0x10ull), 16);
    x_PMULLW(&x1_, XLD((R(0)+0x10ull), 16));
    x_PMULLW(&x2_, XLD((R(0)+0x10ull), 16));
    x3_ = XLD((R(6)+R(2)*4), 16);
    x4_ = XLD((R(6)+R(2)*4+0x10ull), 16);
    x_PMULLW(&x3_, XLD((R(0)+0x40ull), 16));
    x_PMULLW(&x4_, XLD((R(0)+0x40ull), 16));
    x5_ = XLD((R(6)+R(2)*2), 16);
    x6_ = XLD((R(6)+R(2)*2+0x10ull), 16);
    x_PMULLW(&x5_, XLD((R(0)+0x20ull), 16));
    x_PMULLW(&x6_, XLD((R(0)+0x20ull), 16));
    x7_ = XLD((R(6)), 16);
    x0_ = XLD((R(6)+0x10ull), 16);
    x_PMULLW(&x7_, XLD((R(0)), 16));
    x_PMULLW(&x0_, XLD((R(0)), 16));
    x_PADDSW(&x1_, x3_);
    x_PADDSW(&x2_, x4_);
    x_PADDSW(&x1_, x5_);
    x_PADDSW(&x2_, x6_);
    x_PADDSW(&x1_, x7_);
    x_PADDSW(&x2_, x0_);
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x3_ = XLD((R(6)+R(2)*2), 16);
    x4_ = XLD((R(6)+R(2)*2+0x10ull), 16);
    x_PMULLW(&x3_, XLD((R(0)+0x30ull), 16));
    x_PMULLW(&x4_, XLD((R(0)+0x30ull), 16));
    x5_ = XLD((R(6)+R(2)*4), 16);
    x6_ = XLD((R(6)+R(2)*4+0x10ull), 16);
    x_PMULLW(&x5_, XLD((R(0)+0x50ull), 16));
    x_PMULLW(&x6_, XLD((R(0)+0x50ull), 16));
    x7_ = XLDS(0x22e4560ull, 16);
    x_PXOR(&x0_, x0_);
    x_PADDSW(&x1_, x3_);
    x_PADDSW(&x2_, x4_);
    x_PADDSW(&x1_, x5_);
    x_PADDSW(&x2_, x6_);
    x_PADDSW(&x1_, x7_);
    x_PADDSW(&x2_, x7_);
    { XMM t_ = x1_; x_PSRAW(&t_, immx(7)); x1_ = t_; }
    { XMM t_ = x2_; x_PSRAW(&t_, immx(7)); x2_ = t_; }
    x_PACKUSWB(&x1_, x2_);
    XST((R(7)), x1_, 16);
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b6a65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b6994; }
    goto L_4b6a6b;
L_4b6a6b:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b6a81(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b6a81:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(2) = LDS64((R(5)+0x38ull));
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x_PXOR(&x0_, x0_);
    goto L_4b6ac2;
L_4b6ac2:
    x3_ = XLD((R(6)+0xfffffffffffffffeull), 8);
    x1_ = XLD((R(6)+0x6ull), 8);
    x_PSLLDQ(&x1_, x1_, 8);
    x_POR(&x1_, x3_);
    x4_ = x1_;
    x5_ = x1_;
    x6_ = x1_;
    x7_ = x1_;
    x_PUNPCKLBW(&x3_, x0_);
    x_PSRLDQ(&x4_, x4_, 1);
    x_PMULLW(&x3_, XLD((R(2)), 16));
    x_PUNPCKLBW(&x4_, x0_);
    x_PSRLDQ(&x5_, x5_, 2);
    x_PMULLW(&x4_, XLD((R(2)+0x10ull), 16));
    x_PUNPCKLBW(&x5_, x0_);
    x_PSRLDQ(&x6_, x6_, 3);
    x_PMULLW(&x5_, XLD((R(2)+0x20ull), 16));
    x_PUNPCKLBW(&x6_, x0_);
    x_PSRLDQ(&x7_, x7_, 4);
    x_PMULLW(&x6_, XLD((R(2)+0x30ull), 16));
    x_PUNPCKLBW(&x7_, x0_);
    x_PSRLDQ(&x1_, x1_, 5);
    x_PMULLW(&x7_, XLD((R(2)+0x40ull), 16));
    x_PUNPCKLBW(&x1_, x0_);
    x_PMULLW(&x1_, XLD((R(2)+0x50ull), 16));
    x_PADDSW(&x4_, x7_);
    x_PADDSW(&x4_, x5_);
    x_PADDSW(&x4_, x3_);
    x_PADDSW(&x4_, x6_);
    x_PADDSW(&x4_, x1_);
    x_PADDSW(&x4_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    x_PACKUSWB(&x4_, x0_);
    ST64((R(7)), x4_.q[0]);
    R(6) = (R(6)+R(0));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b6b6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b6ac2; }
    goto L_4b6b71;
L_4b6b71:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b6b87(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b6b87:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(2) = LDS64((R(5)+0x38ull));
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x_PXOR(&x0_, x0_);
    goto L_4b6bc8;
L_4b6bc8:
    x3_ = XLD((R(6)+0xfffffffffffffffeull), 8);
    x1_ = XLD((R(6)+0x6ull), 8);
    x2_ = XLD((R(6)+0xeull), 8);
    x_PSLLDQ(&x2_, x2_, 8);
    x_POR(&x2_, x1_);
    x_PSLLDQ(&x1_, x1_, 8);
    x_POR(&x1_, x3_);
    x4_ = x1_;
    x5_ = x1_;
    x6_ = x1_;
    x7_ = x1_;
    x_PUNPCKLBW(&x3_, x0_);
    x_PSRLDQ(&x4_, x4_, 1);
    x_PMULLW(&x3_, XLD((R(2)), 16));
    x_PUNPCKLBW(&x4_, x0_);
    x_PSRLDQ(&x5_, x5_, 2);
    x_PMULLW(&x4_, XLD((R(2)+0x10ull), 16));
    x_PUNPCKLBW(&x5_, x0_);
    x_PSRLDQ(&x6_, x6_, 3);
    x_PMULLW(&x5_, XLD((R(2)+0x20ull), 16));
    x_PUNPCKLBW(&x6_, x0_);
    x_PSRLDQ(&x7_, x7_, 4);
    x_PMULLW(&x6_, XLD((R(2)+0x30ull), 16));
    x_PUNPCKLBW(&x7_, x0_);
    x_PSRLDQ(&x1_, x1_, 5);
    x_PMULLW(&x7_, XLD((R(2)+0x40ull), 16));
    x_PUNPCKLBW(&x1_, x0_);
    x_PMULLW(&x1_, XLD((R(2)+0x50ull), 16));
    x_PADDSW(&x4_, x7_);
    x_PADDSW(&x4_, x5_);
    x_PADDSW(&x4_, x3_);
    x_PADDSW(&x4_, x6_);
    x_PADDSW(&x4_, x1_);
    x_PADDSW(&x4_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    x_PACKUSWB(&x4_, x0_);
    ST64((R(7)), x4_.q[0]);
    x3_ = x2_;
    x4_ = x2_;
    x5_ = x2_;
    x6_ = x2_;
    x7_ = x2_;
    x_PUNPCKLBW(&x3_, x0_);
    x_PSRLDQ(&x4_, x4_, 1);
    x_PMULLW(&x3_, XLD((R(2)), 16));
    x_PUNPCKLBW(&x4_, x0_);
    x_PSRLDQ(&x5_, x5_, 2);
    x_PMULLW(&x4_, XLD((R(2)+0x10ull), 16));
    x_PUNPCKLBW(&x5_, x0_);
    x_PSRLDQ(&x6_, x6_, 3);
    x_PMULLW(&x5_, XLD((R(2)+0x20ull), 16));
    x_PUNPCKLBW(&x6_, x0_);
    x_PSRLDQ(&x7_, x7_, 4);
    x_PMULLW(&x6_, XLD((R(2)+0x30ull), 16));
    x_PUNPCKLBW(&x7_, x0_);
    x_PSRLDQ(&x2_, x2_, 5);
    x_PMULLW(&x7_, XLD((R(2)+0x40ull), 16));
    x_PUNPCKLBW(&x2_, x0_);
    x_PMULLW(&x2_, XLD((R(2)+0x50ull), 16));
    x_PADDSW(&x4_, x7_);
    x_PADDSW(&x4_, x5_);
    x_PADDSW(&x4_, x3_);
    x_PADDSW(&x4_, x6_);
    x_PADDSW(&x4_, x2_);
    x_PADDSW(&x4_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    x_PACKUSWB(&x4_, x0_);
    ST64((R(7)+0x8ull), x4_.q[0]);
    R(6) = (R(6)+R(0));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b6d0bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b6bc8; }
    goto L_4b6d11;
L_4b6d11:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b6d27(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b6d27:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(0) = LDS64((R(5)+0x38ull));
    x_PXOR(&x0_, x0_);
    x7_ = XLDS(0x22e4560ull, 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    goto L_4b6d70;
L_4b6d70:
    x1_ = XLD((R(6)), 8);
    x2_ = XLD((R(6)+R(2)), 8);
    x3_ = XLD((R(6)+R(2)*2), 8);
    x5_ = XLD((R(6)+R(2)*4), 8);
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x4_ = XLD((R(6)+R(2)*2), 8);
    x6_ = XLD((R(6)+R(2)*4), 8);
    x_PUNPCKLBW(&x1_, x0_);
    x_PMULLW(&x1_, XLD((R(0)), 16));
    x_PUNPCKLBW(&x2_, x0_);
    x_PMULLW(&x2_, XLD((R(0)+0x10ull), 16));
    x_PUNPCKLBW(&x3_, x0_);
    x_PMULLW(&x3_, XLD((R(0)+0x20ull), 16));
    x_PUNPCKLBW(&x5_, x0_);
    x_PMULLW(&x5_, XLD((R(0)+0x40ull), 16));
    x_PUNPCKLBW(&x4_, x0_);
    x_PMULLW(&x4_, XLD((R(0)+0x30ull), 16));
    x_PUNPCKLBW(&x6_, x0_);
    x_PMULLW(&x6_, XLD((R(0)+0x50ull), 16));
    x_PADDSW(&x2_, x5_);
    x_PADDSW(&x2_, x3_);
    x_PADDSW(&x2_, x1_);
    x_PADDSW(&x2_, x4_);
    x_PADDSW(&x2_, x6_);
    x_PADDSW(&x2_, x7_);
    { XMM t_ = x2_; x_PSRAW(&t_, immx(7)); x2_ = t_; }
    x_PACKUSWB(&x2_, x0_);
    ST64((R(7)), x2_.q[0]);
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b6df0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b6d70; }
    goto L_4b6df6;
L_4b6df6:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b6e0c(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3];
L_4b6e0c:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x18ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x20ull)));
    x_PXOR(&x0_, x0_);
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    goto L_4b6e3a;
L_4b6e3a:
    x1_ = XLD((R(6)), 8);
    x3_ = XLD((R(6)+0x8ull), 8);
    x_PUNPCKLBW(&x3_, x0_);
    x_PUNPCKLBW(&x1_, x0_);
    XST((R(7)), x1_, 16);
    XST((R(7)+0x10ull), x3_, 16);
    R(6) = (R(6)+R(0));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; rt_loop_tick(c, 0x4b6e5eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3];  } goto L_4b6e3a; }
    goto L_4b6e60;
L_4b6e60:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; return;
}

void F_4b6e67(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b6e67:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(1) = 0x1f56c80ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x20ull)));
    { uint64_t a_ = R(0), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4b6fff; }
    goto L_4b6ea1;
L_4b6ea1:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = LDS64((R(5)+0x30ull));
    R(6) = LDS64((R(5)+0x10ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x38ull)));
    x1_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    { uint64_t a_ = R(0), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4b70a1; }
    goto L_4b6ecb;
L_4b6ecb:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(7)+R(2)*8);
    R(1) = (R(1)+R(2)*8);
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    x_PXOR(&x0_, x0_);
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x38ull)));
    x3_ = XLD((R(6)), 16);
    x4_ = x3_;
    x_PUNPCKLBW(&x3_, x0_);
    x_PUNPCKHBW(&x4_, x0_);
    x_PMULLW(&x3_, x1_);
    x_PMULLW(&x4_, x1_);
    x5_ = XLD((R(6)+0x1ull), 16);
    x6_ = x5_;
    x_PUNPCKLBW(&x5_, x0_);
    x_PUNPCKHBW(&x6_, x0_);
    x_PMULLW(&x5_, x2_);
    x_PMULLW(&x6_, x2_);
    x_PADDW(&x3_, x5_);
    x_PADDW(&x4_, x6_);
    x_PADDW(&x3_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x3_; x_PSRAW(&t_, immx(7)); x3_ = t_; }
    x_PADDW(&x4_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    x7_ = x3_;
    x_PACKUSWB(&x7_, x4_);
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_4b6f44;
L_4b6f44:
    x3_ = XLD((R(6)), 16);
    x4_ = x3_;
    x_PUNPCKLBW(&x3_, x0_);
    x_PUNPCKHBW(&x4_, x0_);
    x_PMULLW(&x3_, x1_);
    x_PMULLW(&x4_, x1_);
    x5_ = XLD((R(6)+0x1ull), 16);
    x6_ = x5_;
    x_PUNPCKLBW(&x5_, x0_);
    x_PUNPCKHBW(&x6_, x0_);
    x_PMULLW(&x5_, x2_);
    x_PMULLW(&x6_, x2_);
    x_PADDW(&x3_, x5_);
    x_PADDW(&x4_, x6_);
    x5_ = x7_;
    x6_ = x7_;
    x_PUNPCKLBW(&x5_, x0_);
    x_PUNPCKHBW(&x6_, x0_);
    x_PMULLW(&x5_, XLD((R(0)), 16));
    x_PMULLW(&x6_, XLD((R(0)), 16));
    x_PADDW(&x3_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x3_; x_PSRAW(&t_, immx(7)); x3_ = t_; }
    x_PADDW(&x4_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    x7_ = x3_;
    x_PACKUSWB(&x7_, x4_);
    x_PMULLW(&x3_, XLD((R(0)+0x10ull), 16));
    x_PMULLW(&x4_, XLD((R(0)+0x10ull), 16));
    x_PADDW(&x3_, x5_);
    x_PADDW(&x4_, x6_);
    x_PADDW(&x3_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x3_; x_PSRAW(&t_, immx(7)); x3_ = t_; }
    x_PADDW(&x4_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    x_PACKUSWB(&x3_, x4_);
    XST((R(7)), x3_, 16);
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b6ff4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b6f44; }
    goto L_4b6ffa;
L_4b6ffa:
    goto L_4b7117;
L_4b6fff:
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = LDS64((R(5)+0x30ull));
    R(6) = LDS64((R(5)+0x10ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x38ull)));
    x1_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    R(1) = (R(7)+R(2)*8);
    R(1) = (R(1)+R(2)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    x_PXOR(&x0_, x0_);
    x7_ = XLD((R(6)), 16);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_4b7036;
L_4b7036:
    x3_ = XLD((R(6)), 16);
    x5_ = x7_;
    x6_ = x7_;
    x4_ = x3_;
    x7_ = x3_;
    x_PUNPCKLBW(&x5_, x0_);
    x_PUNPCKHBW(&x6_, x0_);
    x_PUNPCKLBW(&x3_, x0_);
    x_PUNPCKHBW(&x4_, x0_);
    x_PMULLW(&x5_, x1_);
    x_PMULLW(&x6_, x1_);
    x_PMULLW(&x3_, x2_);
    x_PMULLW(&x4_, x2_);
    x_PADDW(&x3_, x5_);
    x_PADDW(&x4_, x6_);
    x_PADDW(&x3_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x3_; x_PSRAW(&t_, immx(7)); x3_ = t_; }
    x_PADDW(&x4_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    x_PACKUSWB(&x3_, x4_);
    XST((R(7)), x3_, 16);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b709dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b7036; }
    goto L_4b709f;
L_4b709f:
    goto L_4b7117;
L_4b70a1:
    R(1) = (R(7)+R(2)*8);
    R(1) = (R(1)+R(2)*8);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    x_PXOR(&x0_, x0_);
    goto L_4b70b1;
L_4b70b1:
    x3_ = XLD((R(6)), 16);
    x4_ = x3_;
    x_PUNPCKLBW(&x3_, x0_);
    x_PUNPCKHBW(&x4_, x0_);
    x_PMULLW(&x3_, x1_);
    x_PMULLW(&x4_, x1_);
    x5_ = XLD((R(6)+0x1ull), 16);
    x6_ = x5_;
    x_PUNPCKLBW(&x5_, x0_);
    x_PUNPCKHBW(&x6_, x0_);
    x_PMULLW(&x5_, x2_);
    x_PMULLW(&x6_, x2_);
    x_PADDW(&x3_, x5_);
    x_PADDW(&x4_, x6_);
    x_PADDW(&x3_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x3_; x_PSRAW(&t_, immx(7)); x3_ = t_; }
    x_PADDW(&x4_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x4_; x_PSRAW(&t_, immx(7)); x4_ = t_; }
    x_PACKUSWB(&x3_, x4_);
    XST((R(7)), x3_, 16);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b7115ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b70b1; }
    goto L_4b7117;
L_4b7117:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b712d(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b712d:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = (R(4)+0xfffffffffffffff8ull);
    { uint64_t v_ = R(0); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = 0x1f56c80ull;
    R(6) = LDS64((R(5)+0x10ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    x0_ = XLD((R(6)), 16);
    R(0) = (R(2)+R(2)*2);
    x1_ = XLD((R(6)+R(2)), 16);
    x2_ = XLD((R(6)+R(2)*2), 16);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x3_ = XLD((R(6)), 16);
    x4_ = XLD((R(6)+R(2)), 16);
    x5_ = XLD((R(6)+R(2)*2), 16);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x6_ = XLD((R(6)), 16);
    x7_ = XLD((R(6)+R(2)), 16);
    XSTS((R(4)), x0_, 16);
    x0_ = XLD((R(6)+R(2)*2), 16);
    XSTS((R(4)+0x10ull), x1_, 16);
    XSTS((R(4)+0x20ull), x2_, 16);
    XSTS((R(4)+0x30ull), x3_, 16);
    XSTS((R(4)+0x40ull), x4_, 16);
    XSTS((R(4)+0x50ull), x5_, 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(7) = LDS64((R(5)+0x30ull));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x38ull)));
    x1_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(7)+R(2)*8);
    x5_ = XLD((R(0)), 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    x_PXOR(&x0_, x0_);
    x3_ = XLDS((R(4)), 16);
    x4_ = x3_;
    x_PSRLDQ(&x4_, x4_, 1);
    x_PUNPCKLBW(&x3_, x0_);
    x_PUNPCKLBW(&x4_, x0_);
    x_PMULLW(&x3_, x1_);
    x_PMULLW(&x4_, x2_);
    x_PADDW(&x3_, x4_);
    x_PADDW(&x3_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x3_; x_PSRAW(&t_, immx(7)); x3_ = t_; }
    x7_ = x3_;
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    goto L_4b7250;
L_4b7250:
    x3_ = XLDS((R(4)), 16);
    x4_ = x3_;
    x_PSRLDQ(&x4_, x4_, 1);
    x_PUNPCKLBW(&x3_, x0_);
    x_PUNPCKLBW(&x4_, x0_);
    x_PMULLW(&x3_, x1_);
    x_PMULLW(&x4_, x2_);
    x_PADDW(&x3_, x4_);
    x_PMULLW(&x7_, x5_);
    x_PADDW(&x3_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x3_; x_PSRAW(&t_, immx(7)); x3_ = t_; }
    x4_ = x3_;
    x_PMULLW(&x3_, x6_);
    x_PADDW(&x3_, x7_);
    x7_ = x4_;
    x_PADDW(&x3_, XLDS(0x22e4560ull, 16));
    { XMM t_ = x3_; x_PSRAW(&t_, immx(7)); x3_ = t_; }
    x_PACKUSWB(&x3_, x0_);
    ST64((R(7)), x3_.q[0]);
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b72b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b7250; }
    goto L_4b72b4;
L_4b72b4:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(4) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    x7_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) = R(5);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_4b7d7d(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_4b7d7d:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS64((R(5)+0x10ull), R(1));
    STS64((R(5)+0x18ull), R(2));
    STS64((R(5)+0x20ull), R(8));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    x_PXOR(&x6_, x6_);
    x_PXOR(&x7_, x7_);
    R(6) = 0x22e4580ull;
    x4_ = XLD((R(6)), 16);
    R(1) = 0x22e4590ull;
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x38ull)));
    { uint64_t a_ = R(0), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4b7ea0; }
    goto L_4b7dcb;
L_4b7dcb:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(0) = (R(0)+R(1));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x40ull)));
    { uint64_t a_ = R(2), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4b7f6f; }
    goto L_4b7de1;
L_4b7de1:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(2) = (R(2)+R(1));
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    x_PXOR(&x0_, x0_);
    x1_ = XLD((R(6)), 8);
    x3_ = XLD((R(6)+0x1ull), 8);
    x_PUNPCKLBW(&x1_, x0_);
    x_PMULLW(&x1_, XLD((R(0)), 16));
    x_PUNPCKLBW(&x3_, x0_);
    x_PMULLW(&x3_, XLD((R(0)+0x10ull), 16));
    x_PADDW(&x1_, x3_);
    x_PADDW(&x1_, x4_);
    { XMM t_ = x1_; x_PSRAW(&t_, immx(7)); x1_ = t_; }
    x5_ = x1_;
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(6) = (R(6)+R(3));
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    goto L_4b7e30;
L_4b7e30:
    x1_ = XLD((R(6)), 8);
    x3_ = XLD((R(6)+0x1ull), 8);
    x_PUNPCKLBW(&x1_, x0_);
    x_PMULLW(&x1_, XLD((R(0)), 16));
    x_PUNPCKLBW(&x3_, x0_);
    x_PMULLW(&x3_, XLD((R(0)+0x10ull), 16));
    x_PADDW(&x1_, x3_);
    x_PADDW(&x1_, x4_);
    { XMM t_ = x1_; x_PSRAW(&t_, immx(7)); x1_ = t_; }
    x3_ = x5_;
    x5_ = x1_;
    x_PMULLW(&x3_, XLD((R(2)), 16));
    x_PMULLW(&x1_, XLD((R(2)+0x10ull), 16));
    x_PADDW(&x1_, x3_);
    x_PADDW(&x1_, x4_);
    { XMM t_ = x1_; x_PSRAW(&t_, immx(7)); x1_ = t_; }
    x3_ = XLD((R(7)), 8);
    x_PUNPCKLBW(&x3_, x0_);
    x_PSUBW(&x1_, x3_);
    x_PADDW(&x6_, x1_);
    x_PMADDWD(&x1_, x1_);
    x_PADDD(&x7_, x1_);
    R(6) = (R(6)+R(3));
    R(7) = (R(7)+R(9));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b7e99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b7e30; }
    goto L_4b7e9b;
L_4b7e9b:
    goto L_4b7fd6;
L_4b7ea0:
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x40ull)));
    { uint64_t a_ = R(2), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_4b7f27; }
    goto L_4b7eaa;
L_4b7eaa:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(2) = (R(2)+R(1));
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    x_PXOR(&x0_, x0_);
    x1_ = XLD((R(6)), 8);
    x_PUNPCKLBW(&x1_, x0_);
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    R(6) = (R(6)+R(0));
    goto L_4b7ed6;
L_4b7ed6:
    x3_ = XLD((R(6)), 8);
    x_PUNPCKLBW(&x3_, x0_);
    x5_ = x3_;
    x_PMULLW(&x1_, XLD((R(2)), 16));
    x_PMULLW(&x3_, XLD((R(2)+0x10ull), 16));
    x_PADDW(&x1_, x3_);
    x_PADDW(&x1_, x4_);
    { XMM t_ = x1_; x_PSRAW(&t_, immx(7)); x1_ = t_; }
    x3_ = XLD((R(7)), 8);
    x_PUNPCKLBW(&x3_, x0_);
    x_PSUBW(&x1_, x3_);
    x_PADDW(&x6_, x1_);
    x_PMADDWD(&x1_, x1_);
    x_PADDD(&x7_, x1_);
    x1_ = x5_;
    R(6) = (R(6)+R(0));
    R(7) = (R(7)+R(3));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b7f20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b7ed6; }
    goto L_4b7f22;
L_4b7f22:
    goto L_4b7fd6;
L_4b7f27:
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    x_PXOR(&x0_, x0_);
    goto L_4b7f3f;
L_4b7f3f:
    x1_ = XLD((R(6)), 8);
    x_PUNPCKLBW(&x1_, x0_);
    x2_ = XLD((R(7)), 8);
    x_PUNPCKLBW(&x2_, x0_);
    x_PSUBW(&x1_, x2_);
    x_PADDW(&x6_, x1_);
    x_PMADDWD(&x1_, x1_);
    x_PADDD(&x7_, x1_);
    R(6) = (R(6)+R(0));
    R(7) = (R(7)+R(3));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b7f6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b7f3f; }
    goto L_4b7f6d;
L_4b7f6d:
    goto L_4b7fd6;
L_4b7f6f:
    R(6) = LDS64((R(5)+0x10ull));
    R(7) = LDS64((R(5)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x30ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x18ull)));
    x_PXOR(&x0_, x0_);
    R(3) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0x28ull)));
    goto L_4b7f87;
L_4b7f87:
    x1_ = XLD((R(6)), 8);
    x3_ = XLD((R(6)+0x1ull), 8);
    x_PUNPCKLBW(&x1_, x0_);
    x_PMULLW(&x1_, XLD((R(0)), 16));
    x_PUNPCKLBW(&x3_, x0_);
    x_PMULLW(&x3_, XLD((R(0)+0x10ull), 16));
    x_PADDW(&x1_, x3_);
    x_PADDW(&x1_, x4_);
    { XMM t_ = x1_; x_PSRAW(&t_, immx(7)); x1_ = t_; }
    x3_ = XLD((R(7)), 8);
    x_PUNPCKLBW(&x3_, x0_);
    x_PSUBW(&x1_, x3_);
    x_PADDW(&x6_, x1_);
    x_PMADDWD(&x1_, x1_);
    x_PADDD(&x7_, x1_);
    R(6) = (R(6)+R(2));
    R(7) = (R(7)+R(3));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x4b7fd2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_4b7f87; }
    goto L_4b7fd4;
L_4b7fd4:
    goto L_4b7fd6;
L_4b7fd6:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_trap(c, 0x4b7fd6ull, "MOVDQ2Q: no handler"); return;
}
