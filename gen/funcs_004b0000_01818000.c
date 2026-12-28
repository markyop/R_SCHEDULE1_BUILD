#define LIFTED 1
#include "rt.h"
void F_18145d0(CPU* __restrict);
void F_1814ac0(CPU* __restrict);
void F_1814fa0(CPU* __restrict);
void F_1815050(CPU* __restrict);
void F_1815470(CPU* __restrict);
void F_1815680(CPU* __restrict);
void F_1815770(CPU* __restrict);
void F_1817410(CPU* __restrict);
void F_1819080(CPU* __restrict);
void F_18190c0(CPU* __restrict);
void F_18192b0(CPU* __restrict);
void F_1819320(CPU* __restrict);
void F_18193b0(CPU* __restrict);
void F_1819430(CPU* __restrict);
void F_18194c0(CPU* __restrict);
void F_18194d0(CPU* __restrict);
void F_18194e0(CPU* __restrict);
void F_18194f0(CPU* __restrict);
void F_1819570(CPU* __restrict);
void F_1819650(CPU* __restrict);
void F_18196e0(CPU* __restrict);
void F_18197c0(CPU* __restrict);
void F_18197d0(CPU* __restrict);
void F_18197e0(CPU* __restrict);
void F_1819830(CPU* __restrict);
void F_1819840(CPU* __restrict);
void F_18198f0(CPU* __restrict);
void F_1819910(CPU* __restrict);
void F_18199a0(CPU* __restrict);
void F_1819a60(CPU* __restrict);
void F_1819b00(CPU* __restrict);
void F_1819b10(CPU* __restrict);
void F_1819ba0(CPU* __restrict);
void F_1819c50(CPU* __restrict);
void F_1819c60(CPU* __restrict);
void F_1819c70(CPU* __restrict);
void F_1819c80(CPU* __restrict);
void F_1819c90(CPU* __restrict);
void F_1819da0(CPU* __restrict);
void F_1819f50(CPU* __restrict);
void F_1819fc0(CPU* __restrict);
void F_181a000(CPU* __restrict);
void F_181a050(CPU* __restrict);
void F_181a0b0(CPU* __restrict);
void F_181a100(CPU* __restrict);
void F_181a180(CPU* __restrict);
void F_181a340(CPU* __restrict);
void F_181a350(CPU* __restrict);
void F_181a450(CPU* __restrict);
void F_181a490(CPU* __restrict);
void F_181a4a0(CPU* __restrict);
void F_181a570(CPU* __restrict);
void F_181a6c0(CPU* __restrict);
void F_181a6d0(CPU* __restrict);
void F_181a7c0(CPU* __restrict);
void F_181a8b0(CPU* __restrict);
void F_181a8d0(CPU* __restrict);
void F_181a8f0(CPU* __restrict);
void F_181a910(CPU* __restrict);
void F_181a930(CPU* __restrict);
void F_181ad50(CPU* __restrict);
void F_181b220(CPU* __restrict);
void F_181b6d0(CPU* __restrict);
void F_181b840(CPU* __restrict);
void F_181b930(CPU* __restrict);
void F_181ba30(CPU* __restrict);
void F_181bbd0(CPU* __restrict);
void F_181bcd0(CPU* __restrict);
void F_181bf50(CPU* __restrict);
void F_181bfa0(CPU* __restrict);
void F_181c010(CPU* __restrict);
void F_181c090(CPU* __restrict);
void F_181c110(CPU* __restrict);
void F_181c1d0(CPU* __restrict);
void F_181c290(CPU* __restrict);
void F_181c2c0(CPU* __restrict);
void F_181c2f0(CPU* __restrict);
void F_181c350(CPU* __restrict);
void F_181c5a0(CPU* __restrict);
void F_181c710(CPU* __restrict);
void F_181c7d0(CPU* __restrict);
void F_181c950(CPU* __restrict);
void F_181c9f0(CPU* __restrict);
void F_181cab0(CPU* __restrict);
void F_181ccb0(CPU* __restrict);
void F_181cdb0(CPU* __restrict);
void F_181ce30(CPU* __restrict);
void F_181d100(CPU* __restrict);
void F_181d2f0(CPU* __restrict);
void F_181d470(CPU* __restrict);
void F_181d570(CPU* __restrict);
void F_181d670(CPU* __restrict);
void F_181d820(CPU* __restrict);
void F_181e490(CPU* __restrict);
void F_181e740(CPU* __restrict);
void F_181e910(CPU* __restrict);
void F_181f7a0(CPU* __restrict);
void F_181fc70(CPU* __restrict);
void F_181fe30(CPU* __restrict);
void F_18211e0(CPU* __restrict);
void F_18212f0(CPU* __restrict);
void F_1824760(CPU* __restrict);
void F_1847e40(CPU* __restrict);
void F_18493a0(CPU* __restrict);
void F_18494c0(CPU* __restrict);
void F_184a1c0(CPU* __restrict);
void F_184e330(CPU* __restrict);
void F_187a0f0(CPU* __restrict);
void F_187a130(CPU* __restrict);
void F_187a570(CPU* __restrict);
void F_187aa70(CPU* __restrict);
void F_187aa90(CPU* __restrict);
void F_187b060(CPU* __restrict);
void F_187b0e0(CPU* __restrict);
void F_187b160(CPU* __restrict);
void F_187b1e0(CPU* __restrict);
void F_1c97210(CPU* __restrict);
void F_1c97270(CPU* __restrict);
void F_1c97ce0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
#ifdef _MSC_VER
extern __declspec(thread) uint64_t rt_xfl;
#else
extern _Thread_local uint64_t rt_xfl;
#endif

void F_1819080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1819080:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x34ull), 0x4ull);
    ST64((R(1)), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x18ull), R(0));
    ST64((R(1)+0x20ull), R(0));
    ST64((R(1)+0x28ull), R(0));
    ST32((R(1)+0x30ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x38ull), R(0));
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    ST32((R(1)+0x44ull), 0xbf800000ull);
    ST64((R(1)+0x48ull), 0x38d1b717ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18190c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18190c0:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)+0x14ull), R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(9));
    R(10) = R(1);
    XST((R(1)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18190f7; }
    goto L_18190e6;
L_18190e6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18190f0; }
    goto L_18190ec;
L_18190ec:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18190fc;
L_18190f0:
    R(1) = (uint32_t)(0x8ull);
    goto L_18190fc;
L_18190f7:
    R(1) = (uint32_t)(0x10ull);
    goto L_18190fc;
L_18190fc:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(10)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819297; }
    goto L_181910c;
L_181910c:
    XSTS((R(4)+0x90ull), x6_, 16);
    x6_ = XLD(0x20fe270ull, 16);
    XSTS((R(4)+0x80ull), x7_, 16);
    x7_ = XLD(0x20fe1e0ull, 16);
    XSTS((R(4)+0x70ull), x8_, 16);
    x8_ = XLD(0x20fe140ull, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    x9_ = XLD(0x20fe120ull, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    x10_ = XLD(0x20fe190ull, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    x11_ = XLD(0x20fe1f0ull, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    x12_ = XLD(0x20fe2d0ull, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLD(0x20fe290ull, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLD(0x20fe210ull, 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLD(0x20fe130ull, 16);
    goto L_18191a2;
L_18191a2:
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18191c1; }
    goto L_18191a8;
L_18191a8:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819249; }
    goto L_18191b2;
L_18191b2:
    x0_ = XLD(0x2103180ull, 16);
    XST((R(2)), x0_, 16);
    goto L_1819249;
L_18191c1:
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
    ST64((R(2)), x1_.q[0]);
    goto L_1819249;
L_1819249:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1819252ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18191a2; }
    goto L_1819258;
L_1819258:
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
    goto L_1819297;
L_1819297:
    R(0) = R(10);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18192b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_18192b0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), 0x3c8efcdaull);
    ST64((R(1)), R(0));
    R(0) = R(1);
    ST32((R(1)+0xcull), 0x3d17d10dull);
    ST32((R(1)+0x10ull), 0x3d72a035ull);
    ST32((R(1)+0x14ull), 0x3dad2871ull);
    ST32((R(1)+0x18ull), 0x3de8d5f5ull);
    ST32((R(1)+0x1cull), 0x3e172b6eull);
    ST32((R(1)+0x20ull), 0x3e402a9full);
    ST32((R(1)+0x24ull), 0x3e711b20ull);
    ST32((R(1)+0x28ull), 0x3e9662c9ull);
    ST32((R(1)+0x2cull), 0x3ebb6083ull);
    ST32((R(1)+0x30ull), 0x3eeaeb79ull);
    ST32((R(1)+0x34ull), 0x3f14bd54ull);
    ST32((R(1)+0x38ull), 0x3f401287ull);
    ST32((R(1)+0x3cull), 0x3f800000ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1819320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_1819320:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD(0x20b3000ull, 16);
    R(3) = R(1);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(1)), x0_, 16);
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+R(2)*2));
    R(2) = (uint32_t)((R(0)*8+0xfffffffffffffffaull));
    R(0) = (uint32_t)(0x55555556ull);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819373; }
    goto L_1819362;
L_1819362:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181936c; }
    goto L_1819368;
L_1819368:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1819378;
L_181936c:
    R(0) = (uint32_t)(0x8ull);
    goto L_1819378;
L_1819373:
    R(0) = (uint32_t)(0x10ull);
    goto L_1819378;
L_1819378:
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x18ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x181939full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_18193b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_18193b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(2)), 16);
    R(3) = R(1);
    XST((R(1)), x0_, 16);
    R(0) = LD64((R(2)+0x10ull));
    R(9) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(1)+0x10ull), (uint64_t)(uint32_t)R(9));
    R(0) = LD64((R(2)+0x10ull));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x40ull)));
    R(2) = (uint32_t)(LD32((R(9)+R(0)+0xcull)));
    R(9) = (uint32_t)(LD32((R(9)+R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18193f9; }
    goto L_18193e8;
L_18193e8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18193f2; }
    goto L_18193ee;
L_18193ee:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18193fe;
L_18193f2:
    R(0) = (uint32_t)(0x8ull);
    goto L_18193fe;
L_18193f9:
    R(0) = (uint32_t)(0x10ull);
    goto L_18193fe;
L_18193fe:
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(8));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x18ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1819425ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_1819430(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1819430:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x38ull));
    R(3) = R(1);
    R(1) = LD64((R(1)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819453; }
    goto L_1819446;
L_1819446:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x181944dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1819446; }
    goto L_181944f;
L_181944f:
    ST64((R(3)+0x38ull), R(0));
    goto L_1819453;
L_1819453:
    R(9) = 0x1d1da0cull;
    R(8) = (uint32_t)(0x105ull);
    R(2) = 0x1d1da20ull;
    R(4) -= 8; STS64(R(4), 0x181946cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)+0x28ull), 0x0ull);
    R(0) = LD64((R(3)+0x20ull));
    R(1) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181948e; }
    goto L_1819481;
L_1819481:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x1819488ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_1819481; }
    goto L_181948a;
L_181948a:
    ST64((R(3)+0x20ull), R(0));
    goto L_181948e;
L_181948e:
    R(9) = 0x1d1da0cull;
    R(8) = (uint32_t)(0x105ull);
    R(2) = 0x1d1da20ull;
    R(4) -= 8; STS64(R(4), 0x18194a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = 0x1d1bfc8ull;
    ST64((R(3)+0x10ull), 0x0ull);
    ST64((R(3)), R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18194c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_18194c0:
    TAIL F_18145d0(c); return;
}

void F_18194d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64;
L_18194d0:
    TAIL F_1814ac0(c); return;
}

void F_18194e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_18194e0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x14ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(2)), R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18194f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_18194f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    R(2) = (uint32_t)(0x4ull);
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(3) = R(1);
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(1)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1819523ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_187b1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = (R(3)+0x10ull);
    R(2) = (uint32_t)(0x4ull);
    R(4) -= 8; STS64(R(4), 0x1819531ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_187b1e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x34ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x38ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x3cull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x44ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1819570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7];
L_1819570:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (R(1)+0x10ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(5) = R(1);
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181960f; }
    goto L_1819594;
L_1819594:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819604; }
    goto L_1819598;
L_1819598:
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18195d3; }
    goto L_18195a0;
L_18195a0:
    R(0) = (uint32_t)(LD16((R(3))));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    unsigned k_ = n_ % 16; r_ = ROR16(a_, k_);
    rt_rotflags(&F, r_, 16, 0);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(3)+0x2ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    unsigned k_ = n_ % 16; r_ = ROR16(a_, k_);
    rt_rotflags(&F, r_, 16, 0);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST16((R(3)+0x2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(3)+0x4ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    unsigned k_ = n_ % 16; r_ = ROR16(a_, k_);
    rt_rotflags(&F, r_, 16, 0);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST16((R(3)+0x4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18195d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_18196e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_1819604;
L_18195d3:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x18195daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_18196e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(LD16((R(3))));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    unsigned k_ = n_ % 16; r_ = ROR16(a_, k_);
    rt_rotflags(&F, r_, 16, 0);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST16((R(3)), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(3)+0x2ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    unsigned k_ = n_ % 16; r_ = ROR16(a_, k_);
    rt_rotflags(&F, r_, 16, 0);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST16((R(3)+0x2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD16((R(3)+0x4ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_;
    unsigned k_ = n_ % 16; r_ = ROR16(a_, k_);
    rt_rotflags(&F, r_, 16, 0);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    } }
    ST16((R(3)+0x4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_1819604;
L_1819604:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(5)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; rt_loop_tick(c, 0x181960dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7];  } goto L_1819594; }
    goto L_181960f;
L_181960f:
    R(2) = (uint32_t)(LD32((R(5)+0xcull)));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x181961cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; F_187b160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xcull)));
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; TAIL F_187b0e0(c); return;
}

void F_1819650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1819650:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x34ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(1)+0x3cull)));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (R(1)+R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18196ad; }
    goto L_181967c;
L_181967c:
    goto L_1819680;
L_1819680:
    R(2) = (uint32_t)(LD32((R(9)+R(1)*4)));
    R(8) = (R(9)+R(1)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(2)));
    ST32((R(8)), (uint64_t)(uint32_t)R(2));
    R(2) = (R(9)+R(1)*4);
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(2) = (R(9)+R(1)*4);
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x18196abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_1819680; }
    goto L_18196ad;
L_18196ad:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18196bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_1824760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL F_187b0e0(c); return;
}

void F_18196e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_18196e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(LD16((R(1)+0x2ull)));
    R(6) = (R(1)+0x3ull);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x8ull)));
    R(14) = R(1);
    R(8) = (R(2)+R(2));
    R(0) = (R(9)+R(8));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = (uint32_t)(LD16((R(1)+0x4ull)));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = (R(6)+R(0)*2);
    R(7) = (R(6)+R(2)*4);
    R(4) -= 8; STS64(R(4), 0x181972aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_187b060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)(LD16((R(14)+0x2ull)));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1819737ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_187b0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)(LD16((R(14)+0x4ull)));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1819744ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_187b060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = (uint32_t)(LD16((R(14)+0x4ull)));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1819751ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_187b060(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (uint32_t)(LD16((R(14)+0x2ull)));
    R(2) = (uint32_t)(LD16((R(14))));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(9)+0x1ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = (R(9)*2+0x3ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD16((R(14)+0x4ull)));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (R(8)+R(0)*4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(0), b_ = 0x11ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    R(7) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; TAIL F_187b0e0(c); return;
}

void F_18197c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r8_ = c->r[8];
L_18197c0:
    R(8) = 0x1d1ccf0ull;
    c->r[8] = r8_; TAIL F_1814fa0(c); return;
}

void F_18197d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4];
L_18197d0:
    R(0) = (uint32_t)(0x3050ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18197e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18197e0:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((R(1)+R(1)*2));
    R(1) = (uint32_t)((R(0)*8+0xfffffffffffffffaull));
    R(0) = (uint32_t)(0x55555556ull);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819823; }
    goto L_1819806;
L_1819806:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819816; }
    goto L_181980c;
L_181980c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1819816:
    R(0) = (uint32_t)(0x8ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1819823:
    R(0) = (uint32_t)(0x10ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1819830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r8_ = c->r[8];
L_1819830:
    R(8) = 0x1d1ccb0ull;
    c->r[8] = r8_; TAIL F_1814fa0(c); return;
}

void F_1819840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1819840:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819855; }
    goto L_181984c;
L_181984c:
    R(2) = 0x1d1c688ull;
    goto L_1819887;
L_1819855:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819867; }
    goto L_181985e;
L_181985e:
    R(2) = 0x1d1c6b0ull;
    goto L_1819887;
L_1819867:
    { uint64_t a_ = LD16((R(0)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819877; }
    goto L_181986e;
L_181986e:
    R(2) = 0x1d1c6f0ull;
    goto L_1819887;
L_1819877:
    { uint64_t a_ = LD32((R(1)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18198a0; }
    goto L_1819880;
L_1819880:
    R(2) = 0x1d1c740ull;
    goto L_1819887;
L_1819887:
    R(8) = 0x1d1d700ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1819898ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_18198a0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x40ull)));
    R(8) = (uint32_t)(LD32((R(0)+R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+R(1)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18198db; }
    goto L_18198b5;
L_18198b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18198c9; }
    goto L_18198ba;
L_18198ba:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_18198c9:
    R(0) = (uint32_t)(0x8ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_18198db:
    R(0) = (uint32_t)(0x10ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_18198f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_18198f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819902; }
    goto L_18198f4;
L_18198f4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18198fc; }
    goto L_18198f9;
L_18198f9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_18198fc:
    R(0) = (uint32_t)(0x8ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_1819902:
    R(0) = (uint32_t)(0x10ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1819910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1819910:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819922; }
    goto L_1819919;
L_1819919:
    R(2) = 0x1d1c688ull;
    goto L_1819954;
L_1819922:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819934; }
    goto L_181992b;
L_181992b:
    R(2) = 0x1d1c6b0ull;
    goto L_1819954;
L_1819934:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819944; }
    goto L_181993b;
L_181993b:
    R(2) = 0x1d1c6f0ull;
    goto L_1819954;
L_1819944:
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181996d; }
    goto L_181994d;
L_181994d:
    R(2) = 0x1d1c740ull;
    goto L_1819954;
L_1819954:
    R(8) = 0x1d1d748ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1819965ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_181996d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819991; }
    goto L_1819972;
L_1819972:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181997d; }
    goto L_1819976;
L_1819976:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_181997d:
    R(0) = (uint32_t)(LD32((R(0)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1819991:
    R(0) = (uint32_t)(LD32((R(0)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffe0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_18199a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18199a0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18199ba; }
    goto L_18199a8;
L_18199a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1819a28; }
    goto L_18199ad;
L_18199ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18199c1; }
    goto L_18199b2;
L_18199b2:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1819a28; }
    goto L_18199ba;
L_18199ba:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_18199c1:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18199cf; }
    goto L_18199c6;
L_18199c6:
    R(2) = 0x1d1c688ull;
    goto L_1819a01;
L_18199cf:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18199e1; }
    goto L_18199d8;
L_18199d8:
    R(2) = 0x1d1c6b0ull;
    goto L_1819a01;
L_18199e1:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18199f1; }
    goto L_18199e8;
L_18199e8:
    R(2) = 0x1d1c6f0ull;
    goto L_1819a01;
L_18199f1:
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819a1a; }
    goto L_18199fa;
L_18199fa:
    R(2) = 0x1d1c740ull;
    goto L_1819a01;
L_1819a01:
    R(8) = 0x1d1d748ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1819a12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1819a1a:
    R(0) = (uint32_t)(LD32((R(0)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffe0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1819a28:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x1819a2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_18199c6; }
    goto L_1819a2d;
L_1819a2d:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x1819a34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_18199d8; }
    goto L_1819a36;
L_1819a36:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x1819a3bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_18199e8; }
    goto L_1819a3d;
L_1819a3d:
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; rt_loop_tick(c, 0x1819a44ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  } goto L_18199fa; }
    goto L_1819a46;
L_1819a46:
    R(0) = (uint32_t)(LD32((R(0)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_1819a60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_1819a60:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819a72; }
    goto L_1819a69;
L_1819a69:
    R(2) = 0x1d1c688ull;
    goto L_1819ad2;
L_1819a72:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819a84; }
    goto L_1819a7b;
L_1819a7b:
    R(2) = 0x1d1c6b0ull;
    goto L_1819ad2;
L_1819a84:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819a94; }
    goto L_1819a8b;
L_1819a8b:
    R(2) = 0x1d1c6f0ull;
    goto L_1819ad2;
L_1819a94:
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819aa6; }
    goto L_1819a9d;
L_1819a9d:
    R(2) = 0x1d1c740ull;
    goto L_1819ad2;
L_1819aa6:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819ab4; }
    goto L_1819aab;
L_1819aab:
    R(2) = 0x1d1ca80ull;
    goto L_1819ad2;
L_1819ab4:
    { uint64_t a_ = LD32((R(2))), b_ = 0x53564547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819ac5; }
    goto L_1819abc;
L_1819abc:
    R(2) = 0x1d1cab0ull;
    goto L_1819ad2;
L_1819ac5:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819aeb; }
    goto L_1819acb;
L_1819acb:
    R(2) = 0x1d1cae8ull;
    goto L_1819ad2;
L_1819ad2:
    R(8) = 0x1d1d790ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1819ae3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_1819aeb:
    R(1) = R(0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; TAIL F_18493a0(c); return;
}

void F_1819b00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r8_ = c->r[8];
L_1819b00:
    R(8) = (uint32_t)(0x1ull);
    c->r[8] = r8_; TAIL F_1819b10(c); return;
}

void F_1819b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_1819b10:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819b25; }
    goto L_1819b1c;
L_1819b1c:
    R(2) = 0x1d1c688ull;
    goto L_1819b57;
L_1819b25:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819b37; }
    goto L_1819b2e;
L_1819b2e:
    R(2) = 0x1d1c6b0ull;
    goto L_1819b57;
L_1819b37:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819b47; }
    goto L_1819b3e;
L_1819b3e:
    R(2) = 0x1d1c6f0ull;
    goto L_1819b57;
L_1819b47:
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819b70; }
    goto L_1819b50;
L_1819b50:
    R(2) = 0x1d1c740ull;
    goto L_1819b57;
L_1819b57:
    R(8) = 0x1d1d9d0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1819b68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_1819b70:
    R(2) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+R(0)*2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_1819ba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_1819ba0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819bb8; }
    goto L_1819baf;
L_1819baf:
    R(2) = 0x1d1c688ull;
    goto L_1819beb;
L_1819bb8:
    R(9) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819bca; }
    goto L_1819bc1;
L_1819bc1:
    R(2) = 0x1d1c6b0ull;
    goto L_1819beb;
L_1819bca:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819bda; }
    goto L_1819bd1;
L_1819bd1:
    R(2) = 0x1d1c6f0ull;
    goto L_1819beb;
L_1819bda:
    { uint64_t a_ = LD32((R(9)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819c04; }
    goto L_1819be4;
L_1819be4:
    R(2) = 0x1d1c740ull;
    goto L_1819beb;
L_1819beb:
    R(8) = 0x1d1d950ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1819bfcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_1819c04:
    R(8) = (uint32_t)(LD32((R(9)+0x28ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x24ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(2)+0x20ull);
    R(0) = (R(1)+R(0)*2);
    R(1) = (uint32_t)((R(8)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_1819c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r8_ = c->r[8], r9_ = c->r[9];
L_1819c50:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(0x1ull);
    c->r[8] = r8_; c->r[9] = r9_; TAIL F_1819ba0(c); return;
}

void F_1819c60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1819c60:
    R(0) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(0) = (uint32_t)((R(1)*4+0x20ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_1819c70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1819c70:
    R(0) = LD64((R(1)+0x10ull));
    R(0) = (uint32_t)(LD32((R(0)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1819c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1819c80:
    R(0) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(0) = (uint32_t)((R(1)*8+0x20ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; return;
}

void F_1819c90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_1819c90:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x14ull)));
    R(9) = R(1);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    R(0) = (R(8)+R(1));
    R(8) = (R(8)+R(2)*4);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819d99; }
    goto L_1819caf;
L_1819caf:
    x0_ = XLDS(0x1f6dfd4ull, 4);
    XSTS((R(4)+0x8ull), x0_, 4);
    x4_ = XLDS((R(4)+0x8ull), 4);
    x_SHUFPS(&x4_, x4_, 0);
    goto L_1819cd0;
L_1819cd0:
    x2_ = XLD(0x2103180ull, 16);
    x1_ = XLD(0x2103100ull, 16);
    x_MAXPS(&x2_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 255);
    XSTS((R(4)+0x10ull), x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 4);
    XSTS((R(4)+0x10ull), x0_, 4);
    x3_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x3_, x3_, 0);
    x_ANDPS(&x3_, x1_);
    x_SQRTPS(&x0_, x2_);
    x_ANDNPS(&x1_, x0_);
    x_ORPS(&x3_, x1_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x3_, XLD(0x21030c0ull, 16));
    x_MINPS(&x3_, XLD(0x21030a0ull, 16));
    XSTS((R(4)+0x10ull), x3_, 4);
    x0_ = x3_;
    R(1) = CVTT64((double)(XLDS((R(4)+0x10ull), 4)).f[0]);
    x_SHUFPS(&x0_, x3_, 85);
    STS8((R(4)+0x8ull), (uint64_t)(uint8_t)R(1));
    XSTS((R(4)+0x10ull), x0_, 4);
    x0_ = x3_;
    R(1) = CVTT64((double)(XLDS((R(4)+0x10ull), 4)).f[0]);
    x_SHUFPS(&x0_, x3_, 170);
    STS8((R(4)+0x9ull), (uint64_t)(uint8_t)R(1));
    XSTS((R(4)+0x10ull), x0_, 4);
    R(1) = CVTT64((double)(XLDS((R(4)+0x10ull), 4)).f[0]);
    x_SHUFPS(&x3_, x3_, 255);
    STS8((R(4)+0xaull), (uint64_t)(uint8_t)R(1));
    XSTS((R(4)+0x10ull), x3_, 4);
    R(1) = CVTT64((double)(XLDS((R(4)+0x10ull), 4)).f[0]);
    STS8((R(4)+0xbull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x8ull)));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x14ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x10ull)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(2)+R(8)*4);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x1819d93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_1819cd0; }
    goto L_1819d99;
L_1819d99:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_1819da0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1819da0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x14ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    R(0) = (R(8)+R(1));
    R(8) = (R(8)+R(2)*8);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819f42; }
    goto L_1819dc6;
L_1819dc6:
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD(0x20fe270ull, 16);
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    x7_ = XLD(0x20fe1e0ull, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD(0x20fe140ull, 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD(0x20fe120ull, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD(0x20fe190ull, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD(0x20fe1f0ull, 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLD(0x20fe2d0ull, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    x13_ = XLD(0x20fe290ull, 16);
    XSTS((R(4)+0x10ull), x14_, 16);
    x14_ = XLD(0x20fe210ull, 16);
    XSTS((R(4)), x15_, 16);
    x15_ = XLD(0x20fe130ull, 16);
    goto L_1819e51;
L_1819e51:
    x5_ = XLD(0x2103180ull, 16);
    x4_ = x6_;
    x_MINPS(&x5_, XLD(0x21013e0ull, 16));
    x1_ = x11_;
    x2_ = x12_;
    x_MAXPS(&x5_, XLD(0x2103180ull, 16));
    x_PANDN(&x4_, x5_);
    x0_ = x5_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PADDD(&x4_, x9_);
    x_PSUBD(&x4_, x10_);
    x_MULPS(&x0_, x13_);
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
    ST64((R(0)), x1_.q[0]);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x14ull)));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (R(8)+R(9)*8);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1819efdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1819e51; }
    goto L_1819f03;
L_1819f03:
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
    goto L_1819f42;
L_1819f42:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1819f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1819f50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819fb1; }
    goto L_1819f54;
L_1819f54:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819f89; }
    goto L_1819f61;
L_1819f61:
    R(0) = (uint32_t)(LD32((R(1))));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; TAIL F_1819570(c); return;
L_1819f89:
    R(4) -= 8; STS64(R(4), 0x1819f8eull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; F_1819570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(LD32((R(3))));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    goto L_1819fb1;
L_1819fb1:
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_1819fc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1819fc0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1819ffa; }
    goto L_1819fc4;
L_1819fc4:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1819fe8; }
    goto L_1819fd1;
L_1819fd1:
    R(4) -= 8; STS64(R(4), 0x1819fd6ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_18194f0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(2) = (uint32_t)(0x2ull);
    R(1) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; TAIL F_1819650(c); return;
L_1819fe8:
    R(4) -= 8; STS64(R(4), 0x1819fedull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_1819650(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1819ff5ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_18194f0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    goto L_1819ffa;
L_1819ffa:
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_181a000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_181a000:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a03e; }
    goto L_181a00e;
L_181a00e:
    R(0) = LD64((R(1)+0x10ull));
    x0_ = XLD((R(1)), 16);
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(2);
    XST((R(2)), x0_, 16);
    ST64((R(2)+0x14ull), 0x20ull);
    ST32((R(2)+0x1cull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x181a035ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_1819c90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
L_181a03e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_181a050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_181a050:
    R(8) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a0ad; }
    goto L_181a058;
L_181a058:
    R(0) = LD64((R(1)+0x10ull));
    x0_ = XLD((R(1)), 16);
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST64((R(2)+0x14ull), 0x20ull);
    XST((R(2)), x0_, 16);
    ST32((R(2)+0x1cull), 0x0ull);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x14ull)));
    R(0) = (R(1)+R(2));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x10ull)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a0a9; }
    goto L_181a08e;
L_181a08e:
    goto L_181a090;
L_181a090:
    ST8((R(0)), 0x0ull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x14ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; rt_loop_tick(c, 0x181a0a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  } goto L_181a090; }
    goto L_181a0a9;
L_181a0a9:
    R(0) = R(8);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
L_181a0ad:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_181a0b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0];
L_181a0b0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a0ee; }
    goto L_181a0be;
L_181a0be:
    R(0) = LD64((R(1)+0x10ull));
    x0_ = XLD((R(1)), 16);
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(1));
    R(1) = R(2);
    XST((R(2)), x0_, 16);
    ST64((R(2)+0x14ull), 0x20ull);
    ST32((R(2)+0x1cull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x181a0e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; F_1819da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
L_181a0ee:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; return;
}

void F_181a100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_181a100:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x10ull));
    R(3) = R(9);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(11) = R(1);
    x0_ = XLD((R(1)), 16);
    R(9) = (uint32_t)(LD32((R(0)+0x28ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a14c; }
    goto L_181a11f;
L_181a11f:
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(10); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(2));
    R(2) = (R(3)+0x30ull);
    XST((R(3)), x0_, 16);
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST64((R(3)+0x20ull), R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(0)+R(0)*2);
    R(0) = (R(2)+R(1)*4);
    ST64((R(3)+0x28ull), R(0));
    goto L_181a14c;
L_181a14c:
    R(1) = (uint32_t)((R(10)+R(10)*2));
    R(2) = (uint32_t)((R(1)*4+0x1ull));
    R(1) = LD64((R(11)+0x10ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(1)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (R(3)+0x30ull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x181a16eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_181a180(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x2_ = c->x[2];
L_181a180:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x10ull));
    R(3) = R(9);
    x0_ = XLD((R(1)), 16);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(6) = R(1);
    R(9) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(10) = (uint32_t)(0x8ull);
    R(0) = (uint32_t)(LD32((R(0)+0x24ull)));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((R(2)+R(0)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(5) = (uint32_t)(r_);
    } else R(5) = (uint32_t)R(5); }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a23f; }
    goto L_181a1c9;
L_181a1c9:
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(9));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(8));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(9));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(14));
    ST32((R(3)+0x30ull), 0x0ull);
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(11));
    XST((R(3)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a1fb; }
    goto L_181a1ec;
L_181a1ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a1f6; }
    goto L_181a1f2;
L_181a1f2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181a200;
L_181a1f6:
    R(0) = R(10);
    goto L_181a200;
L_181a1fb:
    R(0) = (uint32_t)(0x10ull);
    goto L_181a200;
L_181a200:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((R(0)+0x40ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(0)+R(0)*2));
    R(1) = (uint32_t)((R(2)+R(0)*4));
    R(0) = (uint32_t)((R(9)+R(1)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)((R(5)+0xfull));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(1));
    goto L_181a23f;
L_181a23f:
    R(2) = LD64((R(6)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a253; }
    goto L_181a248;
L_181a248:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a259; }
    goto L_181a24e;
L_181a24e:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181a259;
L_181a253:
    R(10) = (uint32_t)(0x10ull);
    goto L_181a259;
L_181a259:
    R(8) = (uint32_t)(LD32((R(2)+0x28ull)));
    R(0) = (uint32_t)((R(14)+R(14)*2));
    R(1) = (uint32_t)((R(0)*4+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x30ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x24ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(11); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(2)+0x28ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (R(3)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x181a292ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    x_XORPS(&x2_, x2_);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x181a2a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; F_181e490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    x_XORPS(&x2_, x2_);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x181a2b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; F_181e740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x2_ = c->x[2]; 
    R(9) = (uint32_t)(LD32((R(3)+0x34ull)));
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_E(&F)) { goto L_181a319; }
    goto L_181a2ba;
L_181a2ba:
    R(0) = LD64((R(6)+0x10ull));
    x0_ = XLD((R(6)), 16);
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    ST32((R(9)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST64((R(9)+0x14ull), 0x20ull);
    XST((R(9)), x0_, 16);
    ST32((R(9)+0x1cull), 0x0ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x14ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x10ull)));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+R(9));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a319; }
    goto L_181a2f3;
L_181a2f3:
    goto L_181a300;
L_181a300:
    ST8((R(1)), 0x0ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x10ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x14ull)));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; rt_loop_tick(c, 0x181a317ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x2_ = c->x[2];  } goto L_181a300; }
    goto L_181a319;
L_181a319:
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_181a340(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r9_ = c->r[9];
L_181a340:
    R(9) = 0x1d1cd08ull;
    c->r[9] = r9_; TAIL F_1815050(c); return;
}

void F_181a350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_181a350:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x60ull), R(0));
    R(3) = LDS64((R(4)+0xa0ull));
    R(7) = R(9);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a380; }
    goto L_181a379;
L_181a379:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181a432;
L_181a380:
    x4_ = XLD((R(1)), 16);
    x_XORPS(&x1_, x1_);
    x2_ = XLD((R(8)), 16);
    R(1) = (R(4)+0x20ull);
    x3_ = x4_;
    x0_ = x2_;
    x_SHUFPS(&x3_, XLD((R(2)), 16), 68);
    x_SHUFPS(&x4_, XLD((R(2)), 16), 238);
    x_SHUFPS(&x0_, x1_, 68);
    x_SHUFPS(&x2_, x1_, 238);
    x1_ = x3_;
    x_SHUFPS(&x1_, x0_, 136);
    x_SHUFPS(&x3_, x0_, 221);
    x0_ = x4_;
    x_SHUFPS(&x0_, x2_, 136);
    x_SHUFPS(&x4_, x2_, 221);
    XSTS((R(4)+0x40ull), x0_, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x30ull), x3_, 16);
    XSTS((R(4)+0x50ull), x4_, 16);
    R(4) -= 8; STS64(R(4), 0x181a3d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_181c350(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a42d; }
    goto L_181a3d8;
L_181a3d8:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a42d; }
    goto L_181a3dd;
L_181a3dd:
    R(2) = (uint32_t)(0x9ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x181a3eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_18211e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a42d; }
    goto L_181a3ee;
L_181a3ee:
    x0_ = XLDS((R(4)+0x20ull), 16);
    R(1) = (R(3)+0x40ull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(8) = (uint32_t)(0x9ull);
    XST((R(3)), x0_, 16);
    R(2) = R(7);
    x0_ = XLDS((R(4)+0x40ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x50ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    XST((R(3)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x181a423ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x181a42bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_181b6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_181a42f;
L_181a42d:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181a42f;
L_181a42f:
    R(0) = R(3);
    goto L_181a432;
L_181a432:
    R(1) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x181a43full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(3) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_181a450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_181a450:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a47f; }
    goto L_181a459;
L_181a459:
    R(9) = 0x1d1d73cull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1d898ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181a478ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a47f:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1819320(c); return;
}

void F_181a490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r9_ = c->r[9];
L_181a490:
    R(9) = 0x1d1ccd0ull;
    c->r[9] = r9_; TAIL F_1815050(c); return;
}

void F_181a4a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_181a4a0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a4c8; }
    goto L_181a4a9;
L_181a4a9:
    R(8) = 0x1d1d720ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c688ull;
    R(4) -= 8; STS64(R(4), 0x181a4c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a4c8:
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a4ee; }
    goto L_181a4d1;
L_181a4d1:
    R(8) = 0x1d1d720ull;
    R(2) = 0x1d1c6b0ull;
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181a4e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a4ee:
    { uint64_t a_ = LD16((R(2)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a514; }
    goto L_181a4f5;
L_181a4f5:
    R(8) = 0x1d1d720ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6f0ull;
    R(4) -= 8; STS64(R(4), 0x181a50dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a514:
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a53c; }
    goto L_181a51d;
L_181a51d:
    R(8) = 0x1d1d720ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c740ull;
    R(4) -= 8; STS64(R(4), 0x181a535ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a53c:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a567; }
    goto L_181a541;
L_181a541:
    R(9) = 0x1d1d73cull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1d720ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181a560ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a567:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_18193b0(c); return;
}

void F_181a570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_181a570:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a598; }
    goto L_181a579;
L_181a579:
    R(8) = 0x1d1d7b8ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c688ull;
    R(4) -= 8; STS64(R(4), 0x181a591ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a598:
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a5be; }
    goto L_181a5a1;
L_181a5a1:
    R(8) = 0x1d1d7b8ull;
    R(2) = 0x1d1c6b0ull;
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181a5b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a5be:
    { uint64_t a_ = LD16((R(2)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a5e4; }
    goto L_181a5c5;
L_181a5c5:
    R(8) = 0x1d1d7b8ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6f0ull;
    R(4) -= 8; STS64(R(4), 0x181a5ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a5e4:
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a60c; }
    goto L_181a5ed;
L_181a5ed:
    R(8) = 0x1d1d7b8ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c740ull;
    R(4) -= 8; STS64(R(4), 0x181a605ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a60c:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a630; }
    goto L_181a611;
L_181a611:
    R(8) = 0x1d1d7b8ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1ca80ull;
    R(4) -= 8; STS64(R(4), 0x181a629ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a630:
    { uint64_t a_ = LD32((R(8))), b_ = 0x53564547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a658; }
    goto L_181a639;
L_181a639:
    R(8) = 0x1d1d7b8ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1cab0ull;
    R(4) -= 8; STS64(R(4), 0x181a651ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a658:
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a67e; }
    goto L_181a65f;
L_181a65f:
    R(8) = 0x1d1d7b8ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1cae8ull;
    R(4) -= 8; STS64(R(4), 0x181a677ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a67e:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a6a9; }
    goto L_181a683;
L_181a683:
    R(9) = 0x1d1d73cull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1d7b8ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181a6a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181a6a9:
    R(2) = R(0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; TAIL F_1847e40(c); return;
}

void F_181a6c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = rt_xfl; F.fsz = 64; uint64_t r9_ = c->r[9];
L_181a6c0:
    R(9) = (uint32_t)(0x1ull);
    c->r[9] = r9_; TAIL F_181a6d0(c); return;
}

void F_181a6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_181a6d0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = R(1);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a702; }
    goto L_181a6e5;
L_181a6e5:
    R(8) = 0x1d1d9f0ull;
    R(2) = 0x1d1c688ull;
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181a6fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_181a702:
    R(1) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a72a; }
    goto L_181a70b;
L_181a70b:
    R(8) = 0x1d1d9f0ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6b0ull;
    R(4) -= 8; STS64(R(4), 0x181a723ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_181a72a:
    { uint64_t a_ = LD16((R(2)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a750; }
    goto L_181a731;
L_181a731:
    R(8) = 0x1d1d9f0ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6f0ull;
    R(4) -= 8; STS64(R(4), 0x181a749ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_181a750:
    { uint64_t a_ = LD32((R(1)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a778; }
    goto L_181a759;
L_181a759:
    R(8) = 0x1d1d9f0ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c740ull;
    R(4) -= 8; STS64(R(4), 0x181a771ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_181a778:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a7a3; }
    goto L_181a77d;
L_181a77d:
    R(9) = 0x1d1d73cull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1d9f0ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181a79cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_181a7a3:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = R(0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL F_181a100(c); return;
}

void F_181a7c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_181a7c0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(9) = R(1);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a7f2; }
    goto L_181a7d5;
L_181a7d5:
    R(8) = 0x1d1d970ull;
    R(2) = 0x1d1c688ull;
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181a7ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_181a7f2:
    R(1) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a81a; }
    goto L_181a7fb;
L_181a7fb:
    R(8) = 0x1d1d970ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6b0ull;
    R(4) -= 8; STS64(R(4), 0x181a813ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_181a81a:
    { uint64_t a_ = LD16((R(2)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a840; }
    goto L_181a821;
L_181a821:
    R(8) = 0x1d1d970ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6f0ull;
    R(4) -= 8; STS64(R(4), 0x181a839ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_181a840:
    { uint64_t a_ = LD32((R(1)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a868; }
    goto L_181a849;
L_181a849:
    R(8) = 0x1d1d970ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c740ull;
    R(4) -= 8; STS64(R(4), 0x181a861ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_181a868:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181a893; }
    goto L_181a86d;
L_181a86d:
    R(9) = 0x1d1d73cull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1d970ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181a88cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_181a893:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x60ull), 0x0ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = R(0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; TAIL F_181a180(c); return;
}

void F_181a8b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r9_ = c->r[9];
L_181a8b0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(9));
    R(9) = (uint32_t)(0x1ull);
    R(4) -= 8; STS64(R(4), 0x181a8c4ull); c->r[4] = r4_; c->r[9] = r9_; F_181a7c0(c); r4_ = c->r[4]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_181a8d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_181a8d0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x14ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+R(8)*4);
    ST64((R(2)), R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_181a8f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_181a8f0:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x14ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(2);
    ST64((R(2)), R(8));
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_181a910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_181a910:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x14ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+R(8)*8);
    ST64((R(2)), R(0));
    R(0) = R(2);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_181a930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_181a930:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6d940ull, 4);
    R(11) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    ST64((R(0)+0x10ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0xfffffffffffffff8ull), R(14));
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x40ull)));
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XSTS((R(4)+0xe0ull), x0_, 4);
    R(8) = (uint32_t)((R(3)+0x8ull));
    x10_ = XLDS((R(4)+0xe0ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x8ull)));
    R(5) = (R(14)+0x10ull);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0xcull)));
    R(10) = (R(14)+0x10ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(1) = (uint32_t)(LD32((R(2)+0x1cull)));
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a9ad; }
    goto L_181a9a3;
L_181a9a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181a9b3; }
    goto L_181a9a8;
L_181a9a8:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_181a9b3;
L_181a9ad:
    R(8) = (uint32_t)(0x10ull);
    goto L_181a9b3;
L_181a9b3:
    R(2) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(9) = (R(11)+0x20ull);
    x7_ = XLD(0x20fe1e0ull, 16);
    x4_ = XLD(0x20fe270ull, 16);
    x0_ = XLD(0x20fe120ull, 16);
    x2_ = XLD(0x20fe190ull, 16);
    x5_ = XLD(0x20fe1f0ull, 16);
    x6_ = XLD(0x20fe2d0ull, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x10ull), R(8));
    x1_ = XLDS((R(4)+0x10ull), 8);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XSTS((R(4)+0x28ull), x1_, 8);
    R(11) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = LD32((R(14)+0xcull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181abe6; }
    goto L_181aa12;
L_181aa12:
    XSTS((R(4)+0xa0ull), x8_, 16);
    x8_ = XLD(0x20fe220ull, 16);
    XSTS((R(4)+0x90ull), x9_, 16);
    x9_ = XLD(0x20fe150ull, 16);
    XSTS((R(4)+0x70ull), x11_, 16);
    x11_ = XLD(0x20fe160ull, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    x12_ = XLD(0x20fe240ull, 16);
    XSTS((R(4)+0x50ull), x13_, 16);
    x13_ = XLD(0x20fe170ull, 16);
    XSTS((R(4)+0x40ull), x14_, 16);
    x14_ = XLD(0x20fe180ull, 16);
    XSTS((R(4)+0x30ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    goto L_181aa80;
L_181aa80:
    R(0) = (uint32_t)(LD8((R(5))));
    R(5) = (R(5)+0x1ull);
    x7_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181ab78; }
    goto L_181aa94;
L_181aa94:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_181aaa0;
L_181aaa0:
    R(0) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x6_ = XLDS((R(4)+0xe0ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181aadf; }
    goto L_181aaca;
L_181aaca:
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181aad9; }
    goto L_181aad0;
L_181aad0:
    x5_ = XLD(0x2103180ull, 16);
    goto L_181ab3d;
L_181aad9:
    x5_ = XLD((R(9)), 16);
    goto L_181ab3d;
L_181aadf:
    x2_ = XLD((R(9)), 8);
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
    goto L_181ab3d;
L_181ab3d:
    x_MULPS(&x5_, x6_);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_ADDPS(&x7_, x5_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181ab4aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181aaa0; }
    goto L_181ab50;
L_181ab50:
    x5_ = XLD(0x20fe1f0ull, 16);
    x6_ = XLD(0x20fe2d0ull, 16);
    x4_ = XLD(0x20fe270ull, 16);
    x0_ = XLD(0x20fe120ull, 16);
    x2_ = XLD(0x20fe190ull, 16);
    goto L_181ab78;
L_181ab78:
    x_MULPS(&x7_, x10_);
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ac26; }
    goto L_181ab86;
L_181ab86:
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181ab8f; }
    goto L_181ab8c;
L_181ab8c:
    XST((R(2)), x7_, 16);
    goto L_181ab8f;
L_181ab8f:
    x7_ = XLD(0x20fe1e0ull, 16);
    goto L_181ab97;
L_181ab97:
    x0_ = XLD(0x20fe120ull, 16);
    { uint64_t a_ = R(2), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x2_ = XLD(0x20fe190ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(14)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181abb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181aa80; }
    goto L_181abb6;
L_181abb6:
    x15_ = XLDS((R(4)+0x30ull), 16);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x13_ = XLDS((R(4)+0x50ull), 16);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    goto L_181abe6;
L_181abe6:
    x10_ = XLDS((R(4)+0x80ull), 16);
    x_XORPS(&x3_, x3_);
    R(14) = LDS64((R(4)+0xd0ull));
    R(5) = LDS64((R(4)+0xf0ull));
    R(3) = LDS64((R(4)+0xe8ull));
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181acc0; }
    goto L_181ac14;
L_181ac14:
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181ad2b; }
    goto L_181ac1e;
L_181ac1e:
    XST((R(2)), x3_, 16);
    goto L_181ad2b;
L_181ac26:
    x_PANDN(&x4_, x7_);
    x1_ = x5_;
    x_PADDD(&x4_, x0_);
    x0_ = x7_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PSUBD(&x4_, x2_);
    x_MULPS(&x0_, XLD(0x20fe290ull, 16));
    x_PCMPGTD(&x1_, x4_);
    x2_ = x6_;
    x_PCMPGTD(&x2_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x20fe130ull, 16));
    x_POR(&x4_, x1_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_PADDD(&x3_, XLD(0x20fe210ull, 16));
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x4_ = XLD(0x20fe270ull, 16);
    x_POR(&x3_, x2_);
    x_PAND(&x7_, x4_);
    x_POR(&x3_, x7_);
    x7_ = XLD(0x20fe1e0ull, 16);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x20fe140ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, x7_);
    x_POR(&x1_, x0_);
    ST64((R(2)), x1_.q[0]);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181acbbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181ab97;
L_181acc0:
    x1_ = x4_;
    x_PANDN(&x1_, x3_);
    x_PAND(&x3_, x4_);
    x_PADDD(&x1_, x0_);
    x_PSUBD(&x1_, x2_);
    x2_ = XLD(0x20fe210ull, 16);
    x_PCMPGTD(&x6_, x1_);
    x_PCMPGTD(&x5_, x1_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(3)); x1_ = t_; }
    x_PAND(&x2_, x6_);
    x_PAND(&x1_, x5_);
    x_PANDN(&x5_, XLD(0x20fe130ull, 16));
    x_POR(&x1_, x5_);
    x_PANDN(&x6_, x1_);
    x_POR(&x2_, x6_);
    x_POR(&x2_, x3_);
    x_PSHUFHW(&x1_, x2_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x20fe140ull, 16));
    x_PSHUFLW(&x0_, x2_, 13);
    x_PAND(&x0_, x7_);
    x_POR(&x1_, x0_);
    ST64((R(2)), x1_.q[0]);
    goto L_181ad2b;
L_181ad2b:
    x6_ = XLDS((R(4)+0xc0ull), 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xd8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_181ad50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_181ad50:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb1ull);
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xffffffffffffffc7ull), R(0));
    R(0) = R(8);
    R(7) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181ae0e; }
    goto L_181ad7c;
L_181ad7c:
    R(9) = 0x1d1cd34ull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1cd20ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181ad9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_181ad9b;
L_181ad9b:
    R(2) = 0x1d1cdc0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181adacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD(0x2103180ull, 16);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(7)), x0_, 16);
    ST64((R(7)+0x30ull), R(11));
    ST32((R(7)+0x38ull), (uint64_t)(uint32_t)R(11));
    ST64((R(7)+0x10ull), 0xffffffffffffffffull);
    ST64((R(7)+0x18ull), 0xffffffffffffffffull);
    R(0) = (uint32_t)(LDS32(0x1d1bf64ull));
    ST32((R(7)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32(0x1d1bf68ull));
    ST32((R(7)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32(0x1d1bf70ull));
    ST32((R(7)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32(0x1d1bf74ull));
    ST32((R(7)+0x2cull), (uint64_t)(uint32_t)R(0));
    goto L_181adf5;
L_181adf5:
    R(0) = R(7);
    R(1) = LDS64((R(5)+0xffffffffffffffc7ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x181ae04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_181ae0e:
    R(8) = LD64((R(2)+0xe0ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x181ae18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_181ad9b; }
    goto L_181ae1a;
L_181ae1a:
    { uint64_t a_ = LD16((R(2)+0xecull)), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x181ae22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_181ad9b; }
    goto L_181ae28;
L_181ae28:
    x3_ = XLD((R(0)), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(2)+0x60ull), 16);
    x1_ = XLDS(0x1f6db88ull, 4);
    R(1) = (uint32_t)(LD32((R(8)+0x2cull)));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD(0x2103100ull, 16);
    x_DIVSS(&x1_, XLDS((R(4)+0x28ull), 4));
    STS64((R(4)+0xd0ull), R(15));
    R(15) = (uint32_t)(0x6ull);
    STS64((R(5)+0xffffffffffffff97ull), R(0));
    STS64((R(5)+0xffffffffffffff9full), R(0));
    STS64((R(5)+0xffffffffffffffa7ull), R(0));
    STS64((R(5)+0xffffffffffffffafull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), 0x3f800000ull);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(8)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(8)+0xaull)));
    x2_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ANDPS(&x2_, x0_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x_ANDNPS(&x0_, XLD((R(2)+0x50ull), 16));
    x_ORPS(&x2_, x0_);
    XSTS((R(4)+0x28ull), x1_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SUBPS(&x3_, x2_);
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0xc0ull), x6_, 16);
    { uint64_t a_ = LD16((R(8)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    XSTS((R(4)+0xb0ull), x7_, 16);
    x_MULPS(&x3_, x0_);
    if (CC_NE(&F)) { goto L_181af3d; }
    goto L_181aed4;
L_181aed4:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x4_ = x3_;
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffb7ull), R(11));
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x4cull)));
    x7_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    STS32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x50ull)));
    STS32((R(5)+0xffffffffffffff9bull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x58ull)));
    STS32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x5cull)));
    STS32((R(5)+0xffffffffffffffa3ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x70ull)));
    x5_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x74ull)));
    STS32((R(5)+0xffffffffffffffabull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x7cull)));
    STS32((R(5)+0xffffffffffffffafull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x80ull)));
    STS32((R(5)+0xffffffffffffffb3ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    goto L_181b1e5;
L_181af3d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181afb4; }
    goto L_181af42;
L_181af42:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x4_ = x3_;
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffb7ull), R(11));
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x4cull)));
    x7_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    STS32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x54ull)));
    STS32((R(5)+0xffffffffffffff9bull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x64ull)));
    STS32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x6cull)));
    STS32((R(5)+0xffffffffffffffa3ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x94ull)));
    x5_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x9cull)));
    STS32((R(5)+0xffffffffffffffabull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0xacull)));
    STS32((R(5)+0xffffffffffffffafull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0xb4ull)));
    STS32((R(5)+0xffffffffffffffb3ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    goto L_181b1e5;
L_181afb4:
    x7_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    x_XORPS(&x2_, x2_);
    x6_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    x5_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    x4_ = XLDS((R(5)+0xffffffffffffff87ull), 16);
    STS64((R(4)+0x128ull), R(3));
    STS64((R(4)+0xf0ull), R(6));
    STS64((R(4)+0xe8ull), R(12));
    STS64((R(4)+0xe0ull), R(13));
    R(13) = (uint32_t)(0xffffull);
    STS64((R(4)+0xd8ull), R(14));
    R(14) = (uint32_t)(0x1ull);
    XSTS((R(4)+0xa0ull), x8_, 16);
    x8_ = XLD(0x2103180ull, 16);
    XSTS((R(4)+0x90ull), x9_, 16);
    x9_ = XLD(0x21030c0ull, 16);
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(12), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(12) = r_;
    }
    XSTS((R(4)+0x80ull), x10_, 16);
    x10_ = XLD(0x21030f0ull, 16);
    { uint64_t a_ = R(12), b_ = 0x13ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (R(8)+R(12)*4);
    R(3) = R(12);
    goto L_181b050;
L_181b050:
    x0_ = x9_;
    R(1) = (uint32_t)(0x1ull);
    x_CMPPS(&x0_, x3_, 1);
    x1_ = x0_;
    x_ANDNPS(&x0_, x8_);
    x_ANDPS(&x1_, x10_);
    x_ORPS(&x1_, x0_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_NE(&F)) { goto L_181b07f; }
    goto L_181b07c;
L_181b07c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_181b07f;
L_181b07f:
    x0_ = x1_;
    R(0) = (uint32_t)(0x1ull);
    x_SHUFPS(&x0_, x1_, 85);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_NE(&F)) { goto L_181b09f; }
    goto L_181b09c;
L_181b09c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_181b09f;
L_181b09f:
    x0_ = x1_;
    R(10) = (uint32_t)(0x1ull);
    x_SHUFPS(&x0_, x1_, 170);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_NE(&F)) { goto L_181b0c0; }
    goto L_181b0bd;
L_181b0bd:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_181b0c0;
L_181b0c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x_ADDPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    x_SUBPS(&x3_, x1_);
    R(6) = (uint32_t)(LD16((R(3)+R(10)*2+0x70ull)));
    { uint64_t a_ = R(3), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181b0e2; }
    goto L_181b0dd;
L_181b0dd:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_181b0ff;
L_181b0e2:
    R(9) = (uint32_t)(LD32((R(3)+0x6cull)));
    R(1) = (uint32_t)((R(10)*4));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181b185; }
    goto L_181b0ff;
L_181b0ff:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS32((R(5)+0xffffffffffffffbbull), (uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffffbfull), (uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x4_ = x3_;
    R(8) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+R(8)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS32((R(5)+0xffffffffffffffb7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*4)));
    x7_ = XLDS((R(5)+0xffffffffffffffb7ull), 16);
    STS32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*4+0x4ull)));
    STS32((R(5)+0xffffffffffffff9bull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*4+0xcull)));
    STS32((R(5)+0xffffffffffffff9full), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*4+0x10ull)));
    STS32((R(5)+0xffffffffffffffa3ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*4+0x24ull)));
    x5_ = XLDS((R(5)+0xffffffffffffff97ull), 16);
    STS32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*4+0x28ull)));
    STS32((R(5)+0xffffffffffffffabull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*4+0x30ull)));
    STS32((R(5)+0xffffffffffffffafull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+R(8)*4+0x34ull)));
    STS32((R(5)+0xffffffffffffffb3ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLDS((R(5)+0xffffffffffffffa7ull), 16);
    goto L_181b185;
L_181b185:
    { uint64_t a_ = (uint64_t)(uint16_t)R(6), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181b1a2; }
    goto L_181b18b;
L_181b18b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181b1a2; }
    goto L_181b190;
L_181b190:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x181b19dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_181b050;
L_181b1a2:
    x9_ = XLDS((R(4)+0x90ull), 16);
    x8_ = XLDS((R(4)+0xa0ull), 16);
    R(14) = LDS64((R(4)+0xd8ull));
    R(13) = LDS64((R(4)+0xe0ull));
    R(12) = LDS64((R(4)+0xe8ull));
    R(6) = LDS64((R(4)+0xf0ull));
    R(3) = LDS64((R(4)+0x128ull));
    x10_ = XLDS((R(4)+0x80ull), 16);
    goto L_181b1e5;
L_181b1e5:
    R(15) = LDS64((R(4)+0xd0ull));
    XST((R(7)), x4_, 16);
    XST((R(7)+0x10ull), x5_, 16);
    XST((R(7)+0x20ull), x6_, 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    XST((R(7)+0x30ull), x7_, 16);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x181b20cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_181adf5;
}

void F_181b220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_181b220:
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(9);
    R(14) = R(8);
    R(15) = R(2);
    R(12) = R(1);
    R(4) -= 8; STS64(R(4), 0x181b244ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(14)), 0x0ull);
    R(8) = 0x1d1d4f8ull;
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(12);
    ST32((R(3)), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x181b268ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_18212f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181b27b; }
    goto L_181b26c;
L_181b26c:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
L_181b27b:
    R(0) = LD64((R(12)));
    STS64((R(4)+0x90ull), R(13));
    R(13) = LD64((R(0)+0xd0ull));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181b2aa; }
    goto L_181b293;
L_181b293:
    R(2) = 0x1d1d520ull;
    R(1) = (uint32_t)((R(13)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181b2a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_181b6b5;
L_181b2aa:
    { uint64_t a_ = LD32((R(13)+0x4ull)), b_ = 0x28ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181b2c9; }
    goto L_181b2b1;
L_181b2b1:
    R(2) = 0x1d1d580ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181b2c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_181b6b5;
L_181b2c9:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0xcull)));
    STS64((R(4)+0xd0ull), R(5));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0xa0ull), R(6));
    STS64((R(4)+0x98ull), R(7));
    R(3) = (R(1)*8+0xfull);
    XSTS((R(4)+0x80ull), x6_, 16);
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181b474; }
    goto L_181b306;
L_181b306:
    x6_ = XLD(0x20fe220ull, 16);
    R(14) = R(3);
    XSTS((R(4)+0x70ull), x7_, 16);
    x7_ = XLD(0x20fe150ull, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    x8_ = XLD(0x20fe160ull, 16);
    XSTS((R(4)+0x50ull), x9_, 16);
    x9_ = XLD(0x20fe240ull, 16);
    XSTS((R(4)+0x40ull), x10_, 16);
    x10_ = XLD(0x20fe170ull, 16);
    XSTS((R(4)+0x30ull), x11_, 16);
    x11_ = XLD(0x20fe180ull, 16);
    goto L_181b360;
L_181b360:
    R(1) = LD64((R(15)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181b434; }
    goto L_181b36c;
L_181b36c:
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181b434; }
    goto L_181b376;
L_181b376:
    R(2) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181b38d; }
    goto L_181b37d;
L_181b37d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181b386; }
    goto L_181b382;
L_181b382:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181b392;
L_181b386:
    R(7) = (uint32_t)(0x8ull);
    goto L_181b392;
L_181b38d:
    R(7) = (uint32_t)(0x10ull);
    goto L_181b392;
L_181b392:
    R(6) = (R(1)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x181b39bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_181bf50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((R(0)+0xfffffffffffffffeull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181b3bd; }
    goto L_181b3a8;
L_181b3a8:
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181b3b7; }
    goto L_181b3ae;
L_181b3ae:
    x5_ = XLD(0x2103180ull, 16);
    goto L_181b417;
L_181b3b7:
    x5_ = XLD((R(6)+R(1)), 16);
    goto L_181b417;
L_181b3bd:
    x2_ = XLD((R(6)+R(1)), 8);
    x1_ = x10_;
    x_PUNPCKLWD(&x2_, x8_);
    x3_ = x11_;
    x4_ = x2_;
    x_PAND(&x4_, x9_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x6_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x7_);
    x_PADDD(&x0_, x6_);
    x_SUBPS(&x5_, x7_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_181b417;
L_181b417:
    x_SHUFPS(&x5_, x5_, 255);
    XSTS((R(4)+0xe8ull), x5_, 4);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    XST((R(14)), x0_, 4);
    goto L_181b43b;
L_181b434:
    ST32((R(14)), 0x0ull);
    goto L_181b43b;
L_181b43b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(13)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x181b449ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_181b360; }
    goto L_181b44f;
L_181b44f:
    R(14) = LDS64((R(4)+0xe0ull));
    x11_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    goto L_181b474;
L_181b474:
    R(6) = LD64((R(12)+0x38ull));
    R(11) = (R(13)+0x10ull);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(13)+0x8ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181b644; }
    goto L_181b489;
L_181b489:
    x5_ = XLDS(0x1d1db14ull, 4);
    goto L_181b491;
L_181b491:
    R(2) = (uint32_t)(LD16((R(11)+0x2ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8ull)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD16((R(11)+0x4ull)));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0xcull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_XORPS(&x1_, x1_);
    R(2) = (R(1)+R(0)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181b563; }
    goto L_181b4ca;
L_181b4ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_181b563; }
    goto L_181b4d4;
L_181b4d4:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000007ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_181b4e8; }
    goto L_181b4e1;
L_181b4e1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffff8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_181b4e8;
L_181b4e8:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(10));
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x4_ = x3_;
    goto L_181b500;
L_181b500:
    x1_ = XLD((R(2)), 8);
    x_XORPS(&x0_, x0_);
    x_PUNPCKLWD(&x1_, x0_);
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    x_CVTDQ2PS(&x2_, x1_);
    x1_ = XLD((R(2)+0x8ull), 8);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(3)+R(0)*4), 16);
    R(0) = (uint32_t)((R(9)+0x4ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x8ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_MULPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_PUNPCKLWD(&x1_, x0_);
    x0_ = XLD((R(3)+R(1)*4), 16);
    x_ADDPS(&x3_, x2_);
    x_CVTDQ2PS(&x2_, x1_);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x4_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x181b54aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_181b500; }
    goto L_181b54c;
L_181b54c:
    x_ADDPS(&x3_, x4_);
    x1_ = x3_;
    x1_.q[0] = x3_.q[1];
    x_ADDPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 245);
    x_ADDSS(&x1_, x0_);
    goto L_181b563;
L_181b563:
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_181b624; }
    goto L_181b56c;
L_181b56c:
    R(0) = R(10);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_181b5ff; }
    goto L_181b57c;
L_181b57c:
    R(9) = R(10);
    R(1) = (R(3)+0x8ull);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(1) = (R(1)+R(8)*4);
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (R(8)+R(9)*4);
    goto L_181b5a0;
L_181b5a0:
    R(0) = (uint32_t)(LD16((R(2)+0x2ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)(LD16((R(2))));
    x_CVTDQ2PS(&x2_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_MULSS(&x2_, XLD((R(1)+0xfffffffffffffffcull), 4));
    R(0) = (uint32_t)(LD16((R(2)+0x4ull)));
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x0_, x1_);
    x_ADDSS(&x2_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD16((R(2)+0x6ull)));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_MULSS(&x0_, XLD((R(1)), 4));
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, XLD((R(1)+0x4ull), 4));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x1_);
    x1_ = x2_;
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x181b5fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_181b5a0; }
    goto L_181b5ff;
L_181b5ff:
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_181b624; }
    goto L_181b604;
L_181b604:
    R(0) = (uint32_t)(LD16((R(2))));
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLD((R(3)+R(8)*4), 4));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    x_ADDSS(&x1_, x0_);
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x181b622ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_181b604; }
    goto L_181b624;
L_181b624:
    x_MULSS(&x1_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_ADDSS(&x1_, XLD((R(6)), 4));
    XST((R(6)), x1_, 4);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(13)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x181b63eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_181b491; }
    goto L_181b644;
L_181b644:
    R(4) -= 8; STS64(R(4), 0x181b649ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x20ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x6_, x6_);
    x6_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(4) -= 8; STS64(R(4), 0x181b65bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_187aa90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LDS64((R(4)+0x98ull));
    R(6) = LDS64((R(4)+0xa0ull));
    R(5) = LDS64((R(4)+0xd0ull));
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_DIVSD(&x6_, x0_);
    x_MULSD(&x6_, XLDS(0x1f6dee0ull, 8));
    rt_ucomi(&F, x6_.g[0], (XLDS(0x1d1db28ull, 8)).g[0]);
    x0_ = x6_;
    x6_ = XLDS((R(4)+0x80ull), 16);
    x_ADDSD(&x0_, XLDS(0x1f6dc48ull, 8));
    R(0) = CVTT64((double)(x0_).g[0]);
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_181b6b3; }
    goto L_181b6ac;
L_181b6ac:
    ST32((R(14)), 0xffffffffull);
    goto L_181b6b3;
L_181b6b3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_181b6b5;
L_181b6b5:
    R(13) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_181b6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_181b6d0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x58ull), R(0));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(1)+0x54ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(15) = 0x1d1af40ull;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(7) = R(1);
    goto L_181b710;
L_181b710:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x2_ = XLD((R(15)+R(0)*8), 16);
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x1_ = x2_;
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(7)), 16));
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x1_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, XLD((R(7)+0x30ull), 16));
    ST32((R(2)+0xfffffffffffffffcull), 0x3f800000ull);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(7)+0x41ull)));
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    XSTS((R(4)+0x20ull), x3_, 16);
    R(1) = (uint32_t)(LD32((R(4)+R(0)*4+0x1cull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(7)+0x42ull)));
    R(1) = (uint32_t)(LD32((R(4)+R(0)*4+0x1cull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(7)+0x43ull)));
    R(1) = (uint32_t)(LD32((R(4)+R(0)*4+0x1cull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x181b788ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_181b710; }
    goto L_181b78a;
L_181b78a:
    R(6) = (uint32_t)(0x1ull);
    ST64((R(7)+0x1050ull), R(14));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST64((R(7)+0x1058ull), R(14));
    ST64((R(7)+0x1060ull), R(14));
    R(3) = (R(7)+0x1074ull);
    ST64((R(7)+0x1068ull), R(14));
    goto L_181b7b4;
L_181b7b4:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(14));
    R(9) = (R(7)+0x40ull);
    STS64((R(4)+0x38ull), R(14));
    R(8) = R(7);
    STS64((R(4)+0x40ull), R(14));
    R(2) = (R(4)+0x20ull);
    STS64((R(4)+0x48ull), R(14));
    x0_ = XLD((R(15)+R(0)*8), 16);
    R(1) = (R(4)+0x30ull);
    XSTS((R(4)+0x20ull), x0_, 16);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x181b7f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_181d100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLDS((R(4)+0x34ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    R(3) = (R(3)+0x20ull);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    XST((R(3)+0xffffffffffffffdcull), x0_, 16);
    x0_ = XLDS((R(4)+0x44ull), 16);
    XST((R(3)+0xffffffffffffffecull), x0_, 16);
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x181b811ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_181b7b4; }
    goto L_181b813;
L_181b813:
    R(1) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x181b820ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_181b840(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_181b840:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(1) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(0)+R(1)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101330ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181b921; }
    goto L_181b86d;
L_181b86d:
    R(1) = 0x2101330ull;
    R(4) -= 8; STS64(R(4), 0x181b879ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = LD32(0x2101330ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181b921; }
    goto L_181b886;
L_181b886:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(1) = 0x20fe320ull;
    goto L_181b890;
L_181b890:
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = (R(1)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x181b89aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_181b890; }
    goto L_181b89c;
L_181b89c:
    x4_ = XLD(0x2103270ull, 16);
    R(3) = 0x20fe2e0ull;
    x2_ = XLD(0x2102f70ull, 16);
    x_XORPS(&x1_, x1_);
    x3_ = x4_;
    x0_ = x2_;
    x_SHUFPS(&x3_, XLD(0x2103130ull, 16), 68);
    R(1) = R(3);
    x_SHUFPS(&x4_, XLD(0x2103130ull, 16), 238);
    x_SHUFPS(&x0_, x1_, 68);
    x_SHUFPS(&x2_, x1_, 238);
    x1_ = x3_;
    x_SHUFPS(&x1_, x0_, 136);
    x_SHUFPS(&x3_, x0_, 221);
    x0_ = x4_;
    x_SHUFPS(&x0_, x2_, 136);
    x_SHUFPS(&x4_, x2_, 221);
    XST(0x20fe300ull, x0_, 16);
    XST(0x20fe2e0ull, x1_, 16);
    XST(0x20fe2f0ull, x3_, 16);
    XST(0x20fe310ull, x4_, 16);
    R(4) -= 8; STS64(R(4), 0x181b90cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_181b6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = 0x2101330ull;
    R(4) -= 8; STS64(R(4), 0x181b918ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_181b921:
    R(0) = 0x20fe2e0ull;
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_181b930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_181b930:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181b959; }
    goto L_181b93c;
L_181b93c:
    R(8) = 0x1d1d878ull;
    R(2) = 0x1d1c688ull;
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181b952ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181b959:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181b981; }
    goto L_181b962;
L_181b962:
    R(8) = 0x1d1d878ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6b0ull;
    R(4) -= 8; STS64(R(4), 0x181b97aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181b981:
    { uint64_t a_ = LD16((R(0)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181b9a7; }
    goto L_181b988;
L_181b988:
    R(8) = 0x1d1d878ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6f0ull;
    R(4) -= 8; STS64(R(4), 0x181b9a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181b9a7:
    { uint64_t a_ = LD32((R(1)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181b9cf; }
    goto L_181b9b0;
L_181b9b0:
    R(8) = 0x1d1d878ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c740ull;
    R(4) -= 8; STS64(R(4), 0x181b9c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181b9cf:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181b9fa; }
    goto L_181b9d4;
L_181b9d4:
    R(9) = 0x1d1d828ull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1d878ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181b9f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181b9fa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_181ba11; }
    goto L_181b9ff;
L_181b9ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_181ba11; }
    goto L_181ba05;
L_181ba05:
    R(4) -= 8; STS64(R(4), 0x181ba0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_181ba30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181ba11:
    R(2) = 0x1d1d838ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181ba22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_181ba30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_181ba30:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x40ull)));
    R(10) = (R(1)+0x10ull);
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(2);
    R(3) = R(1);
    R(9) = (uint32_t)(LD8((R(10))));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_181ba75; }
    goto L_181ba5b;
L_181ba5b:
    goto L_181ba60;
L_181ba60:
    R(0) = (uint32_t)(LD8((R(10)+0x1ull)));
    R(10) = (R(10)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((R(9)+R(0)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x181ba73ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_181ba60; }
    goto L_181ba75;
L_181ba75:
    x0_ = XLDS(0x1f6d940ull, 4);
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(11));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x34ull)));
    XSTS((R(4)+0x18ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLDS((R(4)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x3_ = XLD((R(0)+R(1)), 16);
    x2_ = XLD((R(0)+R(1)+0x10ull), 16);
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x30ull)));
    x_SUBPS(&x2_, x3_);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x8ull), x3_, 4);
    R(0) = (uint32_t)(LD8((R(1)+R(2)*4)));
    x_MULPS(&x2_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x18ull), x2_, 4);
    x1_ = x2_;
    x_MULSS(&x0_, XLDS((R(4)+0x18ull), 4));
    x_SHUFPS(&x1_, x2_, 85);
    XSTS((R(4)+0x18ull), x1_, 4);
    x_ADDSS(&x0_, XLDS((R(4)+0x8ull), 4));
    x_SHUFPS(&x2_, x2_, 170);
    XST((R(7)), x0_, 4);
    x0_ = x3_;
    R(0) = (uint32_t)(LD8((R(1)+R(2)*4+0x1ull)));
    x_SHUFPS(&x0_, x3_, 85);
    XSTS((R(4)+0x8ull), x0_, 4);
    x_SHUFPS(&x3_, x3_, 170);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_MULSS(&x1_, XLDS((R(4)+0x18ull), 4));
    XSTS((R(4)+0x18ull), x2_, 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x1_, XLDS((R(4)+0x8ull), 4));
    XSTS((R(4)+0x8ull), x3_, 4);
    x3_ = XLDS(0x1d1db18ull, 4);
    XST((R(7)+0x4ull), x1_, 4);
    R(0) = (uint32_t)(LD8((R(1)+R(2)*4+0x2ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    x_CVTDQ2PS(&x0_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULSS(&x0_, XLDS((R(4)+0x18ull), 4));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x0_, XLDS((R(4)+0x8ull), 4));
    XST((R(7)+0x8ull), x0_, 4);
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x30ull)));
    R(3) = LDS64((R(4)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(2)+0x3ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x0_, x2_);
    XST((R(7)+0xcull), x0_, 4);
    R(0) = (uint32_t)(LD8((R(2)+0x7ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x0_, x2_);
    XST((R(7)+0x10ull), x0_, 4);
    R(0) = (uint32_t)(LD8((R(2)+0xbull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    x_CVTDQ2PS(&x1_, x1_);
    x_MULSS(&x1_, x3_);
    x_SUBSS(&x1_, x2_);
    XST((R(7)+0x14ull), x1_, 4);
    R(0) = (uint32_t)(LD8((R(2)+0xfull)));
    ST8((R(7)+0x27ull), (uint64_t)(uint8_t)R(0));
    R(7) = LDS64((R(4)+0x20ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_181bbd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_181bbd0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181bbf9; }
    goto L_181bbdc;
L_181bbdc:
    R(8) = 0x1d1d808ull;
    R(2) = 0x1d1c688ull;
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181bbf2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181bbf9:
    R(1) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181bc21; }
    goto L_181bc02;
L_181bc02:
    R(8) = 0x1d1d808ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6b0ull;
    R(4) -= 8; STS64(R(4), 0x181bc1aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181bc21:
    { uint64_t a_ = LD16((R(0)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bc47; }
    goto L_181bc28;
L_181bc28:
    R(8) = 0x1d1d808ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6f0ull;
    R(4) -= 8; STS64(R(4), 0x181bc40ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181bc47:
    { uint64_t a_ = LD32((R(1)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bc6f; }
    goto L_181bc50;
L_181bc50:
    R(8) = 0x1d1d808ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c740ull;
    R(4) -= 8; STS64(R(4), 0x181bc68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181bc6f:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181bc9a; }
    goto L_181bc74;
L_181bc74:
    R(9) = 0x1d1d828ull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1d808ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181bc93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181bc9a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_181bcb1; }
    goto L_181bc9f;
L_181bc9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(1)+0x24ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_181bcb1; }
    goto L_181bca5;
L_181bca5:
    R(4) -= 8; STS64(R(4), 0x181bcaaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_181bcd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181bcb1:
    R(2) = 0x1d1d838ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181bcc2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_181bcd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_181bcd0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(3) = R(2);
    R(4) -= 8; STS64(R(4), 0x181bce5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_181ba30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bf3a; }
    goto L_181bcee;
L_181bcee:
    R(1) = (uint32_t)(LD32((R(7)+0x1cull)));
    XSTS((R(4)+0x50ull), x6_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0x30ull), x8_, 16);
    XSTS((R(4)+0x20ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bd1b; }
    goto L_181bd0b;
L_181bd0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bd14; }
    goto L_181bd10;
L_181bd10:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181bd20;
L_181bd14:
    R(0) = (uint32_t)(0x8ull);
    goto L_181bd20;
L_181bd1b:
    R(0) = (uint32_t)(0x10ull);
    goto L_181bd20;
L_181bd20:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    x6_ = XLD(0x20fe170ull, 16);
    x7_ = XLD(0x20fe180ull, 16);
    x8_ = XLD(0x20fe220ull, 16);
    x9_ = XLD(0x20fe150ull, 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bd65; }
    goto L_181bd4f;
L_181bd4f:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bd5e; }
    goto L_181bd55;
L_181bd55:
    x5_ = XLD(0x2103180ull, 16);
    goto L_181bdc8;
L_181bd5e:
    x5_ = XLD((R(1)+R(7)+0x20ull), 16);
    goto L_181bdc8;
L_181bd65:
    x2_ = XLD((R(1)+R(7)+0x20ull), 8);
    x1_ = x6_;
    x_PUNPCKLWD(&x2_, XLD(0x20fe160ull, 16));
    x3_ = x7_;
    x4_ = XLD(0x20fe240ull, 16);
    x_PAND(&x4_, x2_);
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
    goto L_181bdc8;
L_181bdc8:
    XSTS((R(4)+0x88ull), x5_, 4);
    x0_ = XLDS((R(4)+0x88ull), 4);
    XST((R(3)+0x18ull), x0_, 4);
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181be02; }
    goto L_181bdec;
L_181bdec:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bdfb; }
    goto L_181bdf2;
L_181bdf2:
    x5_ = XLD(0x2103180ull, 16);
    goto L_181be65;
L_181bdfb:
    x5_ = XLD((R(1)+R(7)+0x20ull), 16);
    goto L_181be65;
L_181be02:
    x2_ = XLD((R(1)+R(7)+0x20ull), 8);
    x1_ = x6_;
    x_PUNPCKLWD(&x2_, XLD(0x20fe160ull, 16));
    x3_ = x7_;
    x4_ = x2_;
    x_PAND(&x4_, XLD(0x20fe240ull, 16));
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
    goto L_181be65;
L_181be65:
    x_SHUFPS(&x5_, x5_, 85);
    XSTS((R(4)+0x88ull), x5_, 4);
    x0_ = XLDS((R(4)+0x88ull), 4);
    XST((R(3)+0x1cull), x0_, 4);
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bea3; }
    goto L_181be8d;
L_181be8d:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181be9c; }
    goto L_181be93;
L_181be93:
    x3_ = XLD(0x2103180ull, 16);
    goto L_181befe;
L_181be9c:
    x3_ = XLD((R(1)+R(7)+0x20ull), 16);
    goto L_181befe;
L_181bea3:
    x1_ = XLD((R(1)+R(7)+0x20ull), 8);
    x_PUNPCKLWD(&x1_, XLD(0x20fe160ull, 16));
    x2_ = x1_;
    x_PAND(&x2_, XLD(0x20fe240ull, 16));
    x_PCMPGTD(&x6_, x2_);
    x_PCMPGTD(&x7_, x2_);
    x0_ = x2_;
    x_PANDN(&x6_, x8_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x2_, x1_);
    x3_ = x0_;
    { XMM t_ = x2_; x_PSLLD(&t_, immx(16)); x2_ = t_; }
    x_PADDD(&x3_, x9_);
    x_PADDD(&x0_, x8_);
    x_SUBPS(&x3_, x9_);
    x_PADDD(&x6_, x0_);
    x_ANDPS(&x3_, x7_);
    x_ANDNPS(&x7_, x6_);
    x_ORPS(&x3_, x7_);
    x_ORPS(&x3_, x2_);
    goto L_181befe;
L_181befe:
    x9_ = XLDS((R(4)+0x20ull), 16);
    x8_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_SHUFPS(&x3_, x3_, 170);
    XSTS((R(4)+0x88ull), x3_, 4);
    x0_ = XLDS((R(4)+0x88ull), 4);
    XST((R(3)+0x20ull), x0_, 4);
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
L_181bf3a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x18ull), R(0));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(3) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_181bf50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4];
L_181bf50:
    R(2) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bf7f; }
    goto L_181bf57;
L_181bf57:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bf6b; }
    goto L_181bf5c;
L_181bf5c:
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    rt_div_ip = 0x181bf67ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_181bf6b:
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    R(2) = (uint32_t)(0x8ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x181bf7bull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
L_181bf7f:
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    R(2) = (uint32_t)(0x10ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x181bf8full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; return;
}

void F_181bfa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_181bfa0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181bfb2; }
    goto L_181bfa9;
L_181bfa9:
    R(2) = 0x1d1c688ull;
    goto L_181bfe4;
L_181bfb2:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181bfc4; }
    goto L_181bfbb;
L_181bfbb:
    R(2) = 0x1d1c6b0ull;
    goto L_181bfe4;
L_181bfc4:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bfd4; }
    goto L_181bfcb;
L_181bfcb:
    R(2) = 0x1d1c6f0ull;
    goto L_181bfe4;
L_181bfd4:
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181bffd; }
    goto L_181bfdd;
L_181bfdd:
    R(2) = 0x1d1c740ull;
    goto L_181bfe4;
L_181bfe4:
    R(8) = 0x1d1d7e0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181bff5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_181bffd:
    R(0) = (uint32_t)(LD32((R(0)+0x24ull)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_181c010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_181c010:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c050; }
    goto L_181c019;
L_181c019:
    R(9) = 0x1d1cd34ull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1cd20ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181c038ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_181c038;
L_181c038:
    R(2) = 0x1d1cd40ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c050:
    R(8) = LD64((R(1)+0xe0ull));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x181c05aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_181c038; }
    goto L_181c05c;
L_181c05c:
    { uint64_t a_ = LD16((R(1)+0xecull)), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x181c064ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_181c038; }
    goto L_181c066;
L_181c066:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_181c083; }
    goto L_181c06b;
L_181c06b:
    R(2) = 0x1d1cd88ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c07cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c083:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(8)+R(0)*4+0x30ull)));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_181c090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_181c090:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c0bf; }
    goto L_181c099;
L_181c099:
    R(9) = 0x1d1cd34ull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1cd20ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181c0b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_181c0b8;
L_181c0b8:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c0bf:
    R(2) = LD64((R(1)+0xe0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x181c0c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_181c0b8; }
    goto L_181c0cb;
L_181c0cb:
    { uint64_t a_ = LD16((R(1)+0xecull)), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x181c0d3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_181c0b8; }
    goto L_181c0d5;
L_181c0d5:
    R(1) = (uint32_t)(LD32((R(2)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(2)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(2)+0xaull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(2)+0x8ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x13ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (R(2)+R(0)*4);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_181c110(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_181c110:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181c1b1; }
    goto L_181c12d;
L_181c12d:
    R(9) = (uint32_t)(0x23ull);
    R(0) = 0x1d1da88ull;
    R(6) = (R(7)*4);
    STS64((R(4)+0x20ull), R(0));
    R(8) = 0x1d1da20ull;
    R(1) = R(6);
    R(2) = (uint32_t)((R(9)+0xffffffffffffffe1ull));
    R(4) -= 8; STS64(R(4), 0x181c15aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c194; }
    goto L_181c165;
L_181c165:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = 0x1d1dac0ull;
    R(8) = R(6);
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181c17aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x10ull), R(0));
    ST64((R(3)+0x8ull), R(0));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c194:
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x10ull), R(1));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c1b1:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x48ull));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_181c1d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_181c1d0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181c270; }
    goto L_181c1ed;
L_181c1ed:
    R(9) = (uint32_t)(0x23ull);
    R(0) = 0x1d1da88ull;
    R(7) = R(6);
    STS64((R(4)+0x20ull), R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(8) = 0x1d1da20ull;
    R(1) = R(7);
    R(2) = (uint32_t)((R(9)+0xffffffffffffffe5ull));
    R(4) -= 8; STS64(R(4), 0x181c219ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    ST64((R(3)), R(0));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c253; }
    goto L_181c224;
L_181c224:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = 0x1d1dac0ull;
    R(8) = R(7);
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181c239ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x10ull), R(0));
    ST64((R(3)+0x8ull), R(0));
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c253:
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(3)+0x10ull), R(1));
    ST64((R(3)+0x8ull), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c270:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = LDS64((R(4)+0x48ull));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)), R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_181c290(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_181c290:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD16((R(1)+0xdeull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_181c2b0; }
    goto L_181c2a6;
L_181c2a6:
    R(4) -= 8; STS64(R(4), 0x181c2abull); c->r[0] = r0_; c->r[4] = r4_; F_1815470(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
L_181c2b0:
    R(4) -= 8; STS64(R(4), 0x181c2b5ull); c->r[0] = r0_; c->r[4] = r4_; F_1815680(c); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; 
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_181c2c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r9_ = c->r[9];
L_181c2c0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c2e4; }
    goto L_181c2c9;
L_181c2c9:
    R(9) = R(2);
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181c2ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
L_181c2e4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[9] = r9_; return;
}

void F_181c2f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_181c2f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c31f; }
    goto L_181c2f9;
L_181c2f9:
    R(9) = 0x1d1cd34ull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1cd20ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181c318ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c31f:
    { uint64_t a_ = LD64((R(1)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c33d; }
    goto L_181c329;
L_181c329:
    { uint64_t a_ = LD16((R(1)+0xecull)), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c33d; }
    goto L_181c333;
L_181c333:
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c33d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_181c350(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_181c350:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x70ull), x6_, 16);
    XSTS((R(4)+0x60ull), x7_, 16);
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    x5_ = XLDS(0x1f6ffe0ull, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLDS(0x1f6db88ull, 4);
    R(8) = R(1);
    x6_ = XLDS(0x1f6d894ull, 4);
    R(9) = (uint32_t)((R(2)+0x1ull));
    goto L_181c3a0;
L_181c3a0:
    x4_ = XLD((R(8)), 16);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(8)+0x20ull), 16);
    x3_ = x4_;
    x_SHUFPS(&x4_, XLD((R(8)+0x10ull), 16), 238);
    x0_ = x2_;
    x_SHUFPS(&x0_, XLD((R(8)+0x30ull), 16), 68);
    x_SHUFPS(&x3_, XLD((R(8)+0x10ull), 16), 68);
    x_SHUFPS(&x2_, XLD((R(8)+0x30ull), 16), 238);
    x1_ = x3_;
    x_SHUFPS(&x1_, x0_, 136);
    x_SHUFPS(&x3_, x0_, 221);
    x0_ = x4_;
    x_SHUFPS(&x0_, x2_, 136);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x_SHUFPS(&x4_, x2_, 221);
    XSTS((R(5)+0xffffffffffffffc0ull), x4_, 16);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 16);
    x1_ = XLD((R(2)+R(8)), 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x3_, 16);
    x3_ = XLD((R(5)+R(2)+0xffffffffffffff90ull), 16);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    x4_ = x3_;
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ANDPS(&x0_, x5_);
    x_SHUFPS(&x4_, x3_, 85);
    x_SUBSS(&x0_, x7_);
    XSTS((R(5)+0xffffffffffffff80ull), x4_, 4);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ANDPS(&x0_, x5_);
    x_SUBSS(&x0_, x7_);
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_181c436; }
    goto L_181c434;
L_181c434:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_181c436;
L_181c436:
    x2_ = x3_;
    x_SHUFPS(&x2_, x3_, 170);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ANDPS(&x0_, x5_);
    x_SUBSS(&x0_, x7_);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_181c458; }
    goto L_181c456;
L_181c456:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_181c458;
L_181c458:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ANDPS(&x0_, x5_);
    XSTS((R(5)+0xffffffffffffff80ull), x4_, 4);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ANDPS(&x0_, x5_);
    x_ANDPS(&x0_, x5_);
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_181c488; }
    goto L_181c486;
L_181c486:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_181c488;
L_181c488:
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ANDPS(&x0_, x5_);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_181c49f; }
    goto L_181c49d;
L_181c49d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_181c49f;
L_181c49f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c577; }
    goto L_181c4a8;
L_181c4a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c577; }
    goto L_181c4b1;
L_181c4b1:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x3_ = x1_;
    x_ANDPS(&x0_, x5_);
    x_SHUFPS(&x3_, x1_, 85);
    x_SUBSS(&x0_, x7_);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ANDPS(&x0_, x5_);
    x_SUBSS(&x0_, x7_);
    if (CC_BE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_181c4f0; }
    goto L_181c4ee;
L_181c4ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_181c4f0;
L_181c4f0:
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 170);
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ANDPS(&x0_, x5_);
    x_SUBSS(&x0_, x7_);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_181c512; }
    goto L_181c510;
L_181c510:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_181c512;
L_181c512:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ANDPS(&x0_, x5_);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ANDPS(&x0_, x5_);
    x_ANDPS(&x0_, x5_);
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_181c542; }
    goto L_181c540;
L_181c540:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_181c542;
L_181c542:
    XSTS((R(5)+0xffffffffffffff80ull), x2_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    x_ANDPS(&x0_, x5_);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_181c559; }
    goto L_181c557;
L_181c557:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_181c559;
L_181c559:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c577; }
    goto L_181c55e;
L_181c55e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c577; }
    goto L_181c563;
L_181c563:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x181c56bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_181c3a0; }
    goto L_181c571;
L_181c571:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    goto L_181c579;
L_181c577:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_181c579;
L_181c579:
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x181c585ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x80ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_181c5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_181c5a0:
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint32_t)(LD32((R(1)+0x1cull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(11) = R(1);
    STS64((R(4)+0x68ull), R(3));
    STS64((R(4)+0x50ull), R(7));
    R(9) = (uint32_t)((R(10)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c5d6; }
    goto L_181c5c6;
L_181c5c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c5d1; }
    goto L_181c5cc;
L_181c5cc:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_181c5db;
L_181c5d1:
    R(2) = R(9);
    goto L_181c5db;
L_181c5d6:
    R(2) = (uint32_t)(0x10ull);
    goto L_181c5db;
L_181c5db:
    R(3) = (uint32_t)(LD32((R(1)+0x14ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(3)+0xffffffffffffffe0ull);
    rt_div_ip = 0x181c5e6ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_div64(c, R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; 
    R(7) = R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c5fc; }
    goto L_181c5f1;
L_181c5f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c602; }
    goto L_181c5f7;
L_181c5f7:
    R(9) = R(10);
    goto L_181c602;
L_181c5fc:
    R(9) = (uint32_t)(0x10ull);
    goto L_181c602;
L_181c602:
    R(3) = LDS64((R(4)+0x68ull));
    R(1) = (uint32_t)((R(7)+0xfffffffffffffffeull));
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(11), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS64((R(4)+0x10ull), R(9));
    x1_ = XLDS((R(4)+0x10ull), 8);
    XSTS((R(4)+0x28ull), x1_, 8);
    R(0) = LDS64((R(4)+0x28ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c64f; }
    goto L_181c633;
L_181c633:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c645; }
    goto L_181c639;
L_181c639:
    x7_ = XLD(0x2103180ull, 16);
    goto L_181c6d0;
L_181c645:
    x7_ = XLD((R(1)+R(11)), 16);
    goto L_181c6d0;
L_181c64f:
    x4_ = XLD((R(1)+R(11)), 8);
    x_PUNPCKLWD(&x4_, XLD(0x20fe160ull, 16));
    x3_ = XLD(0x20fe170ull, 16);
    x5_ = XLD(0x20fe180ull, 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = XLD(0x20fe240ull, 16);
    x_PAND(&x6_, x4_);
    x_PCMPGTD(&x3_, x6_);
    x_PCMPGTD(&x5_, x6_);
    x_PANDN(&x3_, XLD(0x20fe220ull, 16));
    x1_ = x6_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(13)); x1_ = t_; }
    x_PXOR(&x6_, x4_);
    x7_ = x1_;
    { XMM t_ = x6_; x_PSLLD(&t_, immx(16)); x6_ = t_; }
    x_PADDD(&x7_, XLD(0x20fe150ull, 16));
    x_SUBPS(&x7_, XLD(0x20fe150ull, 16));
    x_PADDD(&x1_, XLD(0x20fe220ull, 16));
    x_PADDD(&x3_, x1_);
    x_ANDPS(&x7_, x5_);
    x_ANDNPS(&x5_, x3_);
    x_ORPS(&x7_, x5_);
    x_ORPS(&x7_, x6_);
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_181c6d0;
L_181c6d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c6e0; }
    goto L_181c6d6;
L_181c6d6:
    x0_ = XLDS(0x1f6d8f0ull, 4);
    goto L_181c6e8;
L_181c6e0:
    x0_ = XLDS(0x1f6d874ull, 4);
    goto L_181c6e8;
L_181c6e8:
    x_SHUFPS(&x7_, x7_, 255);
    XSTS((R(4)+0x60ull), x7_, 4);
    rt_ucomi(&F, x0_.f[0], (XLDS((R(4)+0x60ull), 4)).f[0]);
    x7_ = XLDS((R(4)+0x30ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_181c710(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_181c710:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = 0x1d1c048ull;
    if (CC_NE(&F)) {
    R(8) = R(2);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c743; }
    goto L_181c72b;
L_181c72b:
    R(2) = 0x1d1c958ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c73cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c743:
    R(0) = LD64(0x20b3128ull);
    { uint64_t a_ = LD64((R(1))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c774; }
    goto L_181c74f;
L_181c74f:
    R(0) = LD64(0x20b3130ull);
    { uint64_t a_ = LD64((R(1)+0x8ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c774; }
    goto L_181c75c;
L_181c75c:
    R(2) = 0x1d1c990ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c76dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c774:
    { uint64_t a_ = LD64((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c7b4; }
    goto L_181c77b;
L_181c77b:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c7b4; }
    goto L_181c782;
L_181c782:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c7ad; }
    goto L_181c787;
L_181c787:
    { uint64_t a_ = LD64((R(1)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c795; }
    goto L_181c78e;
L_181c78e:
    { uint64_t a_ = LD16((R(1)+0x2cull)), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c7ad; }
    goto L_181c795;
L_181c795:
    R(2) = 0x1d1ca30ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c7a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c7ad:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181c7b4:
    R(2) = 0x1d1c9d0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c7c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_181c7d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_181c7d0:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = 0x1d1c048ull;
    if (CC_NE(&F)) {
    R(8) = R(2);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c803; }
    goto L_181c7eb;
L_181c7eb:
    R(2) = 0x1d1c688ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c7fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181c803:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c822; }
    goto L_181c80c;
L_181c80c:
    R(2) = 0x1d1c6b0ull;
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181c81bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181c822:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c841; }
    goto L_181c829;
L_181c829:
    R(2) = 0x1d1c6f0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c83aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181c841:
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c862; }
    goto L_181c84a;
L_181c84a:
    R(2) = 0x1d1c740ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c85bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181c862:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c940; }
    goto L_181c86b;
L_181c86b:
    R(9) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c928; }
    goto L_181c878;
L_181c878:
    R(10) = (uint32_t)(LD32((R(1)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c928; }
    goto L_181c885;
L_181c885:
    { uint64_t a_ = LD16((R(1)+0x2cull)), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c8a4; }
    goto L_181c88c;
L_181c88c:
    R(2) = 0x1d1c7d0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c89dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181c8a4:
    { uint64_t a_ = LD32((R(9))), b_ = 0x83642912ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c8c5; }
    goto L_181c8ad;
L_181c8ad:
    R(2) = 0x1d1c820ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c8beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181c8c5:
    { uint64_t a_ = LD32((R(9)+0x4ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181c8e4; }
    goto L_181c8cc;
L_181c8cc:
    R(2) = 0x1d1c870ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c8ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181c8e4:
    R(0) = (uint32_t)(LD32((R(9)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(0)+R(0)*2));
    R(0) = (uint32_t)(LD32((R(9)+0x8ull)));
    R(1) = (uint32_t)((R(0)+R(0)*4));
    R(0) = (uint32_t)((R(2)+R(1)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0xcull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181c940; }
    goto L_181c908;
L_181c908:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(10));
    R(2) = 0x1d1c8d0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c921ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181c928:
    R(2) = 0x1d1c790ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c939ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181c940:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_181c950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_181c950:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(3) = 0x1d1c048ull;
    R(7) = R(1);
    if (CC_NE(&F)) {
    R(3) = R(2);
    }
    R(8) = R(3);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c98f; }
    goto L_181c973;
L_181c973:
    R(2) = 0x1d1cb98ull;
    R(1) = (uint32_t)((R(7)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181c982ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_181c982;
L_181c982:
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
L_181c98f:
    R(1) = LD64((R(1)+0x40ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x181c99aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_181cab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x181c99cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_181c982; }
    goto L_181c99e;
L_181c99e:
    R(0) = LD64((R(7)+0x40ull));
    { uint64_t a_ = LD64((R(0)+0xc0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c9d7; }
    goto L_181c9ac;
L_181c9ac:
    { uint64_t a_ = LD64((R(0)+0xe0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181c9d7; }
    goto L_181c9b6;
L_181c9b6:
    R(8) = R(3);
    R(2) = 0x1d1cbd0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181c9caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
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
L_181c9d7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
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

void F_181c9f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_181c9f0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = 0x1d1c048ull;
    if (CC_NE(&F)) {
    R(8) = R(2);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181ca1f; }
    goto L_181ca07;
L_181ca07:
    R(2) = 0x1d1c530ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181ca18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_181ca1f:
    R(0) = LD64((R(1)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181ca3e; }
    goto L_181ca28;
L_181ca28:
    R(2) = 0x1d1c560ull;
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181ca37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_181ca3e:
    { uint64_t a_ = LD16((R(1)+0x2cull)), b_ = 0xaull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ca5d; }
    goto L_181ca45;
L_181ca45:
    R(2) = 0x1d1c5a0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181ca56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_181ca5d:
    { uint64_t a_ = LD32((R(0))), b_ = 0x43534547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ca7d; }
    goto L_181ca65;
L_181ca65:
    R(2) = 0x1d1c5f0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181ca76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_181ca7d:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = 0xbull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ca9b; }
    goto L_181ca83;
L_181ca83:
    R(2) = 0x1d1c640ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181ca94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_181ca9b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_181cab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_181cab0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(0) = 0x1d1c048ull;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_NE(&F)) {
    R(0) = R(8);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cae5; }
    goto L_181caca;
L_181caca:
    R(8) = R(0);
    R(2) = 0x1d1c200ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cadeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cae5:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cb7e; }
    goto L_181caee;
L_181caee:
    R(2) = LD64((R(1)+0xc0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cb15; }
    goto L_181cafa;
L_181cafa:
    R(8) = R(0);
    R(2) = 0x1d1c228ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cb0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cb15:
    { uint64_t a_ = LD16((R(1)+0xccull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cb3a; }
    goto L_181cb1f;
L_181cb1f:
    R(8) = R(0);
    R(2) = 0x1d1c268ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cb33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cb3a:
    { uint64_t a_ = LD32((R(2))), b_ = 0x48534547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cb5d; }
    goto L_181cb42;
L_181cb42:
    R(8) = R(0);
    R(2) = 0x1d1c2a0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cb56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cb5d:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x28ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cb7e; }
    goto L_181cb63;
L_181cb63:
    R(8) = R(0);
    R(2) = 0x1d1c2f0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cb77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cb7e:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cc18; }
    goto L_181cb88;
L_181cb88:
    R(2) = LD64((R(1)+0xd0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cbaf; }
    goto L_181cb94;
L_181cb94:
    R(8) = R(0);
    R(2) = 0x1d1c340ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cba8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cbaf:
    { uint64_t a_ = LD16((R(1)+0xdcull)), b_ = 0x18ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cbd4; }
    goto L_181cbb9;
L_181cbb9:
    R(8) = R(0);
    R(2) = 0x1d1c388ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cbcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cbd4:
    { uint64_t a_ = LD32((R(2))), b_ = 0x48534547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cbf7; }
    goto L_181cbdc;
L_181cbdc:
    R(8) = R(0);
    R(2) = 0x1d1c3d0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cbf0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cbf7:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x28ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cc18; }
    goto L_181cbfd;
L_181cbfd:
    R(8) = R(0);
    R(2) = 0x1d1c420ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cc11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cc18:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cc7c; }
    goto L_181cc1e;
L_181cc1e:
    R(2) = LD64((R(1)+0xe0ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cc45; }
    goto L_181cc2a;
L_181cc2a:
    R(8) = R(0);
    R(2) = 0x1d1c470ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cc3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cc45:
    R(8) = (uint32_t)(LD16((R(1)+0xecull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = 0x11ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cc75; }
    goto L_181cc54;
L_181cc54:
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = 0x28ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_181cc58;
L_181cc58:
    if (CC_E(&F)) { goto L_181cc7c; }
    goto L_181cc5a;
L_181cc5a:
    R(2) = 0x1d1c4b0ull;
    R(8) = R(0);
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cc6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cc75:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = 0x12ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x181cc7aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_181cc58;
L_181cc7c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cca7; }
    goto L_181cc82;
L_181cc82:
    { uint64_t a_ = LD64((R(1)+0x100ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cca7; }
    goto L_181cc8c;
L_181cc8c:
    R(2) = 0x1d1c4f0ull;
    R(8) = R(0);
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cca0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cca7:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_181ccb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9];
L_181ccb0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = 0x1d1c048ull;
    R(9) = R(1);
    if (CC_NE(&F)) {
    R(8) = R(2);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cce1; }
    goto L_181ccca;
L_181ccca:
    R(2) = 0x1d1c050ull;
    R(1) = (uint32_t)((R(9)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181ccdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cce1:
    R(1) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cd02; }
    goto L_181ccea;
L_181ccea:
    R(2) = 0x1d1c078ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181ccfbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cd02:
    R(0) = (uint32_t)(LD16((R(9)+0x3cull)));
    R(2) = (uint32_t)(0xffdfull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cd2c; }
    goto L_181cd14;
L_181cd14:
    R(2) = 0x1d1c0c0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cd25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cd2c:
    { uint64_t a_ = LD32((R(1))), b_ = 0x47534547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cd4c; }
    goto L_181cd34;
L_181cd34:
    R(2) = 0x1d1c110ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cd45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cd4c:
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x25ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cd6a; }
    goto L_181cd52;
L_181cd52:
    R(2) = 0x1d1c160ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cd63ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cd6a:
    R(0) = (uint32_t)(LD16((R(1)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cd8e; }
    goto L_181cd74;
L_181cd74:
    R(0) = (uint32_t)(LD16((R(1)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cd8e; }
    goto L_181cd7e;
L_181cd7e:
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cd8e; }
    goto L_181cd87;
L_181cd87:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
L_181cd8e:
    R(2) = 0x1d1c1b0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cd9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_181cdb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_181cdb0:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(8) = 0x1d1c048ull;
    if (CC_NE(&F)) {
    R(8) = R(2);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181cddf; }
    goto L_181cdc7;
L_181cdc7:
    R(2) = 0x1d1cc30ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cdd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_181cddf:
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181cdfd; }
    goto L_181cde5;
L_181cde5:
    R(2) = 0x1d1cc58ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181cdf6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_181cdfd:
    { uint64_t a_ = LD32((R(1))), b_ = 0x44524547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ce1d; }
    goto L_181ce05;
L_181ce05:
    R(2) = 0x1d1cc80ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181ce16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_181ce1d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_181ce30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_181ce30:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XSTS((R(4)+0x70ull), x14_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    x_XORPS(&x8_, x8_);
    x0_ = x8_;
    x0_.q[0] = LD64((R(1)));
    x6_ = x8_;
    x0_.q[1] = LD64((R(1)+0x10ull));
    x6_.q[0] = LD64((R(1)+0x20ull));
    x7_ = x0_;
    x6_.q[1] = LD64((R(1)+0x30ull));
    x8_.q[0] = LD64((R(1)+0x28ull));
    x8_.q[1] = LD64((R(1)+0x38ull));
    x_SHUFPS(&x7_, x6_, 136);
    x_SHUFPS(&x6_, x0_, 221);
    x2_ = x7_;
    x0_.q[0] = LD64((R(1)+0x8ull));
    x3_ = x7_;
    x0_.q[1] = LD64((R(1)+0x18ull));
    x9_ = x0_;
    x_SHUFPS(&x9_, x8_, 136);
    x_SHUFPS(&x8_, x0_, 221);
    x1_ = x9_;
    x_MULPS(&x1_, x8_);
    x0_ = x7_;
    x13_ = x7_;
    x_SHUFPS(&x1_, x1_, 177);
    x_MULPS(&x0_, x1_);
    x5_ = x1_;
    x_SHUFPS(&x1_, x1_, 78);
    x_MULPS(&x2_, x1_);
    x15_ = x1_;
    x_MULPS(&x15_, x6_);
    x1_ = x9_;
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x1_, x6_);
    x_SHUFPS(&x9_, x9_, 78);
    x0_ = x7_;
    x_MULPS(&x5_, x6_);
    x_SHUFPS(&x1_, x1_, 177);
    x_MULPS(&x0_, x1_);
    x4_ = x1_;
    x_SHUFPS(&x1_, x1_, 78);
    x_SUBPS(&x15_, x5_);
    x_MULPS(&x3_, x1_);
    XSTS((R(4)+0x40ull), x2_, 16);
    x2_ = x1_;
    x_MULPS(&x2_, x8_);
    x1_ = x7_;
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x4_, x8_);
    x0_ = x9_;
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x10ull), x6_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    x_ADDPS(&x15_, x4_);
    x3_ = x6_;
    XSTS((R(4)), x9_, 16);
    x_SHUFPS(&x3_, x6_, 78);
    x_MULPS(&x3_, x8_);
    x_SUBPS(&x15_, x2_);
    x2_ = x9_;
    x_SHUFPS(&x3_, x3_, 177);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x3_);
    x_SHUFPS(&x3_, x3_, 78);
    x_ADDPS(&x15_, x0_);
    x_MULPS(&x13_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x13_, x1_);
    x_SUBPS(&x15_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, x6_);
    R(11) = (R(0));
    x14_ = x2_;
    x_SHUFPS(&x13_, x13_, 78);
    x12_ = x2_;
    x6_ = x2_;
    x5_ = x2_;
    x9_ = x7_;
    x_SHUFPS(&x0_, x0_, 177);
    x1_ = x15_;
    x_MULPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x10_ = x0_;
    x_MULPS(&x14_, x0_);
    x_SHUFPS(&x0_, x0_, 78);
    x11_ = x0_;
    x_MULPS(&x12_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x11_, x8_);
    x_MULPS(&x9_, x8_);
    x_SHUFPS(&x2_, x2_, 177);
    x4_ = x2_;
    x_MULPS(&x10_, x8_);
    x_MULPS(&x4_, XLDS((R(4)+0x20ull), 16));
    x7_ = x2_;
    x_MULPS(&x7_, x0_);
    x_SHUFPS(&x2_, x2_, 78);
    x_ADDPS(&x13_, x10_);
    x3_ = x2_;
    x_SHUFPS(&x9_, x9_, 177);
    x_MULPS(&x3_, XLDS((R(4)+0x20ull), 16));
    x8_ = x9_;
    x_MULPS(&x2_, x0_);
    x_MULPS(&x8_, x0_);
    x_SUBPS(&x11_, x13_);
    x_MULPS(&x6_, x9_);
    XSTS((R(4)), x2_, 16);
    x_SHUFPS(&x9_, x9_, 78);
    x_ADDPS(&x11_, x8_);
    x_MULPS(&x5_, x9_);
    x_MULPS(&x9_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x_SUBPS(&x11_, x9_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDSS(&x2_, x1_);
    x1_ = x2_;
    x_RCPSS(&x1_, x2_);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x1_, x1_);
    x_MULSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_SHUFPS(&x0_, x0_, 78);
    x_SUBPS(&x0_, x6_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_SUBSS(&x1_, x2_);
    x_ADDPS(&x0_, x5_);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x15_, x1_);
    x_MULPS(&x11_, x1_);
    x_ADDPS(&x0_, x4_);
    ST64((R(1)), x15_.q[0]);
    ST64((R(1)+0x8ull), x15_.q[1]);
    x_SUBPS(&x0_, x3_);
    x_MULPS(&x0_, x1_);
    ST64((R(1)+0x10ull), x0_.q[0]);
    ST64((R(1)+0x18ull), x0_.q[1]);
    x0_ = XLDS((R(4)+0x50ull), 16);
    ST64((R(1)+0x20ull), x11_.q[0]);
    ST64((R(1)+0x28ull), x11_.q[1]);
    x_SHUFPS(&x0_, x0_, 78);
    x_SUBPS(&x14_, x0_);
    x_SUBPS(&x14_, x12_);
    x_SUBPS(&x14_, x7_);
    x_ADDPS(&x14_, XLDS((R(4)), 16));
    x_MULPS(&x14_, x1_);
    ST64((R(1)+0x30ull), x14_.q[0]);
    ST64((R(1)+0x38ull), x14_.q[1]);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff78ull), 16);
    x14_ = XLDS((R(4)+0x70ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_181d100(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_181d100:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    R(10) = R(1);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d15a; }
    goto L_181d11f;
L_181d11f:
    x2_ = XLD((R(2)), 16);
    x3_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x1_ = x2_;
    x_MULPS(&x3_, XLD((R(8)+0x10ull), 16));
    x_SHUFPS(&x0_, x2_, 0);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x_SHUFPS(&x1_, x2_, 170);
    x_MULPS(&x1_, XLD((R(8)+0x20ull), 16));
    x_ADDPS(&x3_, x0_);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, XLD((R(8)+0x30ull), 16));
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x3_, x2_);
    XST((R(2)), x3_, 16);
    goto L_181d15a;
L_181d15a:
    x1_ = XLD((R(2)), 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 4);
    x0_ = x1_;
    x4_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 4);
    x2_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x1_, 4);
    x0_ = x2_;
    x3_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x_MULSS(&x0_, x2_);
    x1_ = x3_;
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    x_MULSS(&x0_, XLDS(0x1f6dd90ull, 4));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    XSTS((R(5)+0xffffffffffffffd4ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffdcull), x3_, 4);
    x_MULSS(&x1_, x2_);
    ST32((R(1)), 0x3f800000ull);
    XSTS((R(5)+0xffffffffffffffd8ull), x2_, 4);
    x_SUBSS(&x0_, XLDS(0x1f6db88ull, 4));
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = x2_;
    x_MULSS(&x0_, x4_);
    XSTS((R(5)+0xffffffffffffffe4ull), x0_, 4);
    x0_ = x3_;
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x3_, x3_);
    XSTS((R(5)+0xffffffffffffffecull), x0_, 4);
    x_SUBSS(&x4_, x3_);
    XSTS((R(5)+0xfffffffffffffff0ull), x4_, 4);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d20b; }
    goto L_181d204;
L_181d204:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x1ull))));
    goto L_181d210;
L_181d20b:
    R(0) = (uint32_t)(0x1ull);
    goto L_181d210;
L_181d210:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0xffffffffffffffd0ull)));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d226; }
    goto L_181d21f;
L_181d21f:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x2ull))));
    goto L_181d22b;
L_181d226:
    R(0) = (uint32_t)(0x2ull);
    goto L_181d22b;
L_181d22b:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0xffffffffffffffd0ull)));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d241; }
    goto L_181d23a;
L_181d23a:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x3ull))));
    goto L_181d246;
L_181d241:
    R(0) = (uint32_t)(0x3ull);
    goto L_181d246;
L_181d246:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0xffffffffffffffd0ull)));
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d25c; }
    goto L_181d255;
L_181d255:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x4ull))));
    goto L_181d261;
L_181d25c:
    R(0) = (uint32_t)(0x4ull);
    goto L_181d261;
L_181d261:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0xffffffffffffffd0ull)));
    ST32((R(10)+0x10ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d277; }
    goto L_181d270;
L_181d270:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x5ull))));
    goto L_181d27c;
L_181d277:
    R(0) = (uint32_t)(0x5ull);
    goto L_181d27c;
L_181d27c:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0xffffffffffffffd0ull)));
    ST32((R(10)+0x14ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d292; }
    goto L_181d28b;
L_181d28b:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x6ull))));
    goto L_181d297;
L_181d292:
    R(0) = (uint32_t)(0x6ull);
    goto L_181d297;
L_181d297:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0xffffffffffffffd0ull)));
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d2ad; }
    goto L_181d2a6;
L_181d2a6:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x7ull))));
    goto L_181d2b2;
L_181d2ad:
    R(0) = (uint32_t)(0x7ull);
    goto L_181d2b2;
L_181d2b2:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0xffffffffffffffd0ull)));
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d2c8; }
    goto L_181d2c1;
L_181d2c1:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(9)+0x8ull))));
    goto L_181d2cd;
L_181d2c8:
    R(0) = (uint32_t)(0x8ull);
    goto L_181d2cd;
L_181d2cd:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = (uint32_t)(LD32((R(5)+R(0)*4+0xffffffffffffffd0ull)));
    ST32((R(10)+0x20ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(5)+0xfffffffffffffff8ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x181d2e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_181d2f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_181d2f0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    STS64((R(4)+0x18ull), R(8));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LDS64((R(4)+0xb8ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(LDS32((R(4)+0xa0ull)));
    R(10) = R(8);
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(3) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181d3b3; }
    goto L_181d334;
L_181d334:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181d44c; }
    goto L_181d33f;
L_181d33f:
    R(13) = (uint32_t)(LDS32((R(4)+0xb0ull)));
    R(14) = (R(15)+R(15)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    goto L_181d350;
L_181d350:
    x0_ = XLD((R(10)), 16);
    R(0) = (R(4)+0xb8ull);
    R(2) = LDS64((R(4)+0xa8ull));
    R(1) = (R(4)+0x40ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(5));
    R(9) = R(7);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(6));
    XSTS((R(4)+0x40ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x181d38eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_184e330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LDS8((R(4)+0xb8ull)));
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(10) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    R(3) = (R(3)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x181d3acull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_181d350; }
    goto L_181d3ae;
L_181d3ae:
    goto L_181d44c;
L_181d3b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181d41c; }
    goto L_181d3b9;
L_181d3b9:
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181d44c; }
    goto L_181d3c4;
L_181d3c4:
    R(13) = (R(15)+R(15)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    goto L_181d3d0;
L_181d3d0:
    R(0) = LD64((R(14)));
    R(1) = (R(4)+0xb8ull);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(5));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(4)+0x20ull), R(1));
    R(8) = R(7);
    R(1) = R(14);
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(10);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x181d3faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(0) = (uint32_t)(LDS8((R(4)+0xb8ull)));
    { uint64_t a_ = R(7), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(10) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    R(3) = (R(3)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x181d418ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_181d3d0; }
    goto L_181d41a;
L_181d41a:
    goto L_181d44c;
L_181d41c:
    R(0) = LD64((R(14)));
    R(1) = (R(4)+0xb8ull);
    STS64((R(4)+0x20ull), R(1));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(14);
    STS32((R(4)+0xb8ull), (uint64_t)(uint32_t)R(6));
    R(8) = R(7);
    R(2) = R(10);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x10ull)); R(4) -= 8; STS64(R(4), 0x181d442ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  }
    R(0) = (uint32_t)(LDS8((R(4)+0xb8ull)));
    ST8((R(3)), (uint64_t)(uint8_t)R(0));
    goto L_181d44c;
L_181d44c:
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_181d470(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_181d470:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(1)));
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_181d4e2; }
    goto L_181d491;
L_181d491:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d560; }
    goto L_181d4a4;
L_181d4a4:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x181d4aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_181c110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(11) = LDS64((R(4)+0x28ull));
    R(10) = LDS64((R(4)+0x20ull));
    R(0) = R(11);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d4ef; }
    goto L_181d4c6;
L_181d4c6:
    R(9) = 0x1d1da0cull;
    R(8) = (uint32_t)(0x105ull);
    R(2) = 0x1d1da20ull;
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x181d4e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_181d4e2;
L_181d4e2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_181d4ef:
    R(1) = LD64((R(3)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)+0x10ull));
    R(2) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181d539; }
    goto L_181d509;
L_181d509:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_181d510;
L_181d510:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d51b; }
    goto L_181d515;
L_181d515:
    R(0) = (uint32_t)(LD32((R(9)+R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_181d51b;
L_181d51b:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x181d537ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_181d510; }
    goto L_181d539;
L_181d539:
    R(1) = LD64((R(3)));
    R(9) = 0x1d1da0cull;
    ST64((R(3)), R(10));
    R(8) = (uint32_t)(0x105ull);
    ST64((R(3)+0x8ull), R(11));
    ST64((R(3)+0x10ull), R(2));
    R(2) = 0x1d1da20ull;
    R(4) -= 8; STS64(R(4), 0x181d560ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; F_187a0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_181d560;
L_181d560:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_181d570(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_181d570:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(1)));
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_181d5e2; }
    goto L_181d591;
L_181d591:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d662; }
    goto L_181d5a4;
L_181d5a4:
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x181d5aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_181c1d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(11) = LDS64((R(4)+0x28ull));
    R(10) = LDS64((R(4)+0x20ull));
    R(0) = R(11);
    { uint64_t a_ = R(0), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d5ef; }
    goto L_181d5c6;
L_181d5c6:
    R(9) = 0x1d1da0cull;
    R(8) = (uint32_t)(0x105ull);
    R(2) = 0x1d1da20ull;
    R(1) = R(10);
    R(4) -= 8; STS64(R(4), 0x181d5e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_187a0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_181d5e2;
L_181d5e2:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_181d5ef:
    R(1) = LD64((R(3)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = LD64((R(3)+0x10ull));
    R(2) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181d63b; }
    goto L_181d609;
L_181d609:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_181d610;
L_181d610:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d61d; }
    goto L_181d615;
L_181d615:
    x0_ = XLD((R(9)+R(1)), 16);
    XST((R(2)), x0_, 16);
    goto L_181d61d;
L_181d61d:
    R(1) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x181d639ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_181d610; }
    goto L_181d63b;
L_181d63b:
    R(1) = LD64((R(3)));
    R(9) = 0x1d1da0cull;
    ST64((R(3)), R(10));
    R(8) = (uint32_t)(0x105ull);
    ST64((R(3)+0x8ull), R(11));
    ST64((R(3)+0x10ull), R(2));
    R(2) = 0x1d1da20ull;
    R(4) -= 8; STS64(R(4), 0x181d662ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_187a0f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    goto L_181d662;
L_181d662:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_181d670(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_181d670:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181d69b; }
    goto L_181d67c;
L_181d67c:
    R(8) = 0x1d1d760ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c688ull;
    R(4) -= 8; STS64(R(4), 0x181d694ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181d69b:
    R(2) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181d6c3; }
    goto L_181d6a4;
L_181d6a4:
    R(8) = 0x1d1d760ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6b0ull;
    R(4) -= 8; STS64(R(4), 0x181d6bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181d6c3:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d6e9; }
    goto L_181d6ca;
L_181d6ca:
    R(8) = 0x1d1d760ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6f0ull;
    R(4) -= 8; STS64(R(4), 0x181d6e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181d6e9:
    { uint64_t a_ = LD32((R(2)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d711; }
    goto L_181d6f2;
L_181d6f2:
    R(8) = 0x1d1d760ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c740ull;
    R(4) -= 8; STS64(R(4), 0x181d70aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181d711:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181d734; }
    goto L_181d716;
L_181d716:
    R(8) = 0x1d1d760ull;
    R(2) = 0x1d1ca80ull;
    R(1) = (uint32_t)((R(10)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181d72dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181d734:
    { uint64_t a_ = LD32((R(10))), b_ = 0x53564547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d75c; }
    goto L_181d73d;
L_181d73d:
    R(8) = 0x1d1d760ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1cab0ull;
    R(4) -= 8; STS64(R(4), 0x181d755ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181d75c:
    { uint64_t a_ = LD32((R(10)+0x4ull)), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d782; }
    goto L_181d763;
L_181d763:
    R(8) = 0x1d1d760ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1cae8ull;
    R(4) -= 8; STS64(R(4), 0x181d77bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181d782:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181d7a6; }
    goto L_181d787;
L_181d787:
    R(8) = 0x1d1d760ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1cb20ull;
    R(4) -= 8; STS64(R(4), 0x181d79full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181d7a6:
    { uint64_t a_ = LD32((R(8)+0x30ull)), b_ = 0x53564547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d7cf; }
    goto L_181d7b0;
L_181d7b0:
    R(8) = 0x1d1d760ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1cb58ull;
    R(4) -= 8; STS64(R(4), 0x181d7c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181d7cf:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181d7fa; }
    goto L_181d7d4;
L_181d7d4:
    R(9) = 0x1d1d780ull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1d760ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181d7f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_181d7fa:
    R(0) = LDS64((R(4)+0x60ull));
    R(1) = R(10);
    STS32((R(4)+0x28ull), 0x1ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x181d814ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_184a1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_181d820(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_181d820:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = R(2);
    R(14) = R(1);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181d84a; }
    goto L_181d841;
L_181d841:
    R(9) = 0x1d1d8dcull;
    goto L_181d856;
L_181d84a:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181d87e; }
    goto L_181d84f;
L_181d84f:
    R(9) = 0x1d1d8e0ull;
    goto L_181d856;
L_181d856:
    R(8) = 0x1d1d8c0ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181d86eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_181d87e:
    STS64((R(4)+0x158ull), R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x110ull), R(13));
    R(13) = (uint32_t)((R(0)+R(0)*2));
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)*8+0xfffffffffffffffaull));
    STS32((R(5)+0x50ull), (uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(0x55555556ull);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(3) = (uint32_t)((R(2)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(3));
    if (CC_E(&F)) { goto L_181d8f0; }
    goto L_181d8c1;
L_181d8c1:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x181d8c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181bf50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d8f7; }
    goto L_181d8cd;
L_181d8cd:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x181d8d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181bf50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = 0x1d1d8f0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181d8f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_181d8f0;
L_181d8f0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_181e469;
L_181d8f7:
    R(1) = (uint32_t)(LD32((R(14)+0x1cull)));
    R(3) = (uint32_t)(0x8ull);
    STS64((R(4)+0x120ull), R(7));
    STS64((R(4)+0x118ull), R(12));
    XSTS((R(4)+0x100ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x7_, 16);
    XSTS((R(4)+0xe0ull), x8_, 16);
    XSTS((R(4)+0xd0ull), x9_, 16);
    XSTS((R(4)+0xc0ull), x10_, 16);
    XSTS((R(4)+0xb0ull), x11_, 16);
    XSTS((R(4)+0xa0ull), x12_, 16);
    XSTS((R(4)+0x90ull), x13_, 16);
    XSTS((R(4)+0x80ull), x14_, 16);
    XSTS((R(4)+0x70ull), x15_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d977; }
    goto L_181d969;
L_181d969:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d972; }
    goto L_181d96e;
L_181d96e:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181d97c;
L_181d972:
    R(1) = R(3);
    goto L_181d97c;
L_181d977:
    R(1) = (uint32_t)(0x10ull);
    goto L_181d97c;
L_181d97c:
    x15_ = XLD(0x20fe160ull, 16);
    R(7) = (R(14)+0x20ull);
    x13_ = XLD(0x20fe170ull, 16);
    R(2) = R(7);
    x14_ = XLD(0x20fe180ull, 16);
    x11_ = XLD(0x20fe220ull, 16);
    x12_ = XLD(0x20fe150ull, 16);
    x10_ = XLD(0x20fe1f0ull, 16);
    x2_ = XLD(0x20fe2d0ull, 16);
    x9_ = XLD(0x2103180ull, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181db76; }
    goto L_181d9d2;
L_181d9d2:
    x6_ = XLD(0x21030d0ull, 16);
    x8_ = XLD(0x20fe240ull, 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_181d9e5;
L_181d9e5:
    x7_ = XLD((R(6)), 16);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d9fe; }
    goto L_181d9ed;
L_181d9ed:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181d9f9; }
    goto L_181d9f3;
L_181d9f3:
    x5_ = x9_;
    goto L_181da63;
L_181d9f9:
    x5_ = XLD((R(2)), 16);
    goto L_181da63;
L_181d9fe:
    x2_ = XLD((R(2)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x15_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x8_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x2_ = XLD(0x20fe2d0ull, 16);
    x5_ = x0_;
    x_PADDD(&x5_, x12_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_SUBPS(&x5_, x12_);
    x_PADDD(&x0_, x11_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_181da63;
L_181da63:
    x_SUBPS(&x5_, x7_);
    x0_ = x6_;
    x_ANDPS(&x0_, XLD(0x2103070ull, 16));
    x_ANDPS(&x5_, XLD(0x2103230ull, 16));
    x_MULPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ADDPS(&x0_, x5_);
    x5_ = x6_;
    x_ANDNPS(&x5_, x0_);
    x0_ = x6_;
    x_ANDPS(&x0_, x7_);
    x_ORPS(&x5_, x0_);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181dab4; }
    goto L_181daa2;
L_181daa2:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181db5d; }
    goto L_181daac;
L_181daac:
    XST((R(2)), x5_, 16);
    goto L_181db4e;
L_181dab4:
    x0_ = XLD(0x2103230ull, 16);
    x1_ = x10_;
    x4_ = XLD(0x20fe270ull, 16);
    x_ANDPS(&x0_, x5_);
    x_MULPS(&x0_, XLD(0x20fe290ull, 16));
    x_PANDN(&x4_, x5_);
    x_PADDD(&x4_, XLD(0x20fe120ull, 16));
    x_PSUBD(&x4_, XLD(0x20fe190ull, 16));
    x_PAND(&x5_, XLD(0x20fe270ull, 16));
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x2_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x20fe130ull, 16));
    x_POR(&x4_, x1_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_PADDD(&x3_, XLD(0x20fe210ull, 16));
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x5_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x20fe140ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x20fe1e0ull, 16));
    x_POR(&x1_, x0_);
    ST64((R(2)), x1_.q[0]);
    goto L_181db4e;
L_181db4e:
    x9_ = XLD(0x2103180ull, 16);
    x6_ = XLD(0x21030d0ull, 16);
    goto L_181db5d;
L_181db5d:
    x2_ = XLD(0x20fe2d0ull, 16);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181db70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181d9e5; }
    goto L_181db76;
L_181db76:
    R(1) = (uint32_t)(LD32((R(14)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181db87; }
    goto L_181db7e;
L_181db7e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181db8c; }
    goto L_181db83;
L_181db83:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181db8c;
L_181db87:
    R(3) = (uint32_t)(0x10ull);
    goto L_181db8c;
L_181db8c:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    STS64((R(4)+0x48ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(LD32(0x213e4acull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x10ull);
    R(1) = LD64((R(1)+R(2)*8));
    R(2) = (uint32_t)(LD32((R(0)+R(1))));
    { uint64_t a_ = LD32(0x2101350ull), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181dc34; }
    goto L_181dbc1;
L_181dbc1:
    R(1) = 0x2101350ull;
    R(4) -= 8; STS64(R(4), 0x181dbcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101350ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181dbff; }
    goto L_181dbd6;
L_181dbd6:
    x0_ = XLDS(0x1f6da20ull, 4);
    R(1) = 0x2101350ull;
    XSTS((R(5)+0x68ull), x0_, 4);
    x1_ = XLDS((R(5)+0x68ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST(0x2101340ull, x1_, 16);
    R(4) -= 8; STS64(R(4), 0x181dbffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_181dbff;
L_181dbff:
    x12_ = XLD(0x20fe150ull, 16);
    x11_ = XLD(0x20fe220ull, 16);
    x14_ = XLD(0x20fe180ull, 16);
    x13_ = XLD(0x20fe170ull, 16);
    x15_ = XLD(0x20fe160ull, 16);
    x9_ = XLD(0x2103180ull, 16);
    goto L_181dc34;
L_181dc34:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181dfb4; }
    goto L_181dc3d;
L_181dc3d:
    x10_ = XLD(0x2101340ull, 16);
    goto L_181dc50;
L_181dc50:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)((R(10)+0x6ull));
    goto L_181dc61;
L_181dc61:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181df7a; }
    goto L_181dc6d;
L_181dc6d:
    goto L_181dc70;
L_181dc70:
    x6_ = XLD(0x20fe240ull, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x181dc7cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, (uint64_t)(uint32_t)R(12)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((R(0)+R(0)));
    R(1) = (uint32_t)((R(10)+R(9)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181dcb0; }
    goto L_181dc9d;
L_181dc9d:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181dca9; }
    goto L_181dca3;
L_181dca3:
    x8_ = x9_;
    goto L_181dd11;
L_181dca9:
    x8_ = XLD((R(0)+R(7)), 16);
    goto L_181dd11;
L_181dcb0:
    x2_ = XLD((R(0)+R(7)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x15_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x6_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x8_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x8_, x12_);
    x_PADDD(&x0_, x11_);
    x_SUBPS(&x8_, x12_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x8_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x8_, x3_);
    x_ORPS(&x8_, x4_);
    goto L_181dd11;
L_181dd11:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181dd2f; }
    goto L_181dd1d;
L_181dd1d:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181dd29; }
    goto L_181dd23;
L_181dd23:
    x5_ = x9_;
    goto L_181dd8c;
L_181dd29:
    x5_ = XLD((R(1)+R(7)), 16);
    goto L_181dd8c;
L_181dd2f:
    x2_ = XLD((R(1)+R(7)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x15_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x6_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x12_);
    x_PADDD(&x0_, x11_);
    x_SUBPS(&x5_, x12_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_181dd8c;
L_181dd8c:
    R(1) = (uint32_t)((R(9)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(15); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ddb9; }
    goto L_181dda7;
L_181dda7:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ddb3; }
    goto L_181ddad;
L_181ddad:
    x7_ = x9_;
    goto L_181de16;
L_181ddb3:
    x7_ = XLD((R(0)+R(7)), 16);
    goto L_181de16;
L_181ddb9:
    x2_ = XLD((R(0)+R(7)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x15_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x6_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x7_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x7_, x12_);
    x_PADDD(&x0_, x11_);
    x_SUBPS(&x7_, x12_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x7_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x7_, x3_);
    x_ORPS(&x7_, x4_);
    goto L_181de16;
L_181de16:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181de34; }
    goto L_181de22;
L_181de22:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181de2e; }
    goto L_181de28;
L_181de28:
    x6_ = x9_;
    goto L_181de91;
L_181de2e:
    x6_ = XLD((R(1)+R(7)), 16);
    goto L_181de91;
L_181de34:
    x2_ = XLD((R(1)+R(7)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x15_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x6_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x6_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x6_, x12_);
    x_PADDD(&x0_, x11_);
    x_SUBPS(&x6_, x12_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x6_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x6_, x3_);
    x_ORPS(&x6_, x4_);
    goto L_181de91;
L_181de91:
    x_ADDPS(&x5_, x8_);
    R(1) = (uint32_t)((R(14)+R(8)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDPS(&x5_, x7_);
    x_ADDPS(&x5_, x6_);
    x_MULPS(&x5_, x10_);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181dec0; }
    goto L_181dead;
L_181dead:
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181df6e; }
    goto L_181deb7;
L_181deb7:
    XST((R(1)+R(7)), x5_, 16);
    goto L_181df66;
L_181dec0:
    x4_ = XLD(0x20fe270ull, 16);
    x0_ = x5_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PANDN(&x4_, x5_);
    x_PADDD(&x4_, XLD(0x20fe120ull, 16));
    x_PSUBD(&x4_, XLD(0x20fe190ull, 16));
    x_MULPS(&x0_, XLD(0x20fe290ull, 16));
    x1_ = XLD(0x20fe1f0ull, 16);
    x2_ = XLD(0x20fe2d0ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PAND(&x5_, XLD(0x20fe270ull, 16));
    x_PCMPGTD(&x2_, x4_);
    x_CVTTPS2DQ(&x3_, x0_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PADDD(&x3_, XLD(0x20fe210ull, 16));
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x20fe130ull, 16));
    x_PAND(&x3_, x2_);
    x_POR(&x4_, x1_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x5_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x20fe140ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x20fe1e0ull, 16));
    x_POR(&x1_, x0_);
    ST64((R(1)+R(7)), x1_.q[0]);
    goto L_181df66;
L_181df66:
    x9_ = XLD(0x2103180ull, 16);
    goto L_181df6e;
L_181df6e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181df74ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181dc70; }
    goto L_181df7a;
L_181df7a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181df84ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181dc61; }
    goto L_181df8a;
L_181df8a:
    R(13) = (uint32_t)(LDS32((R(5)+0x50ull)));
    R(0) = (uint32_t)((R(11)+R(11)*2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(13) = (uint32_t)((R(13)+R(0)*2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    STS32((R(5)+0x50ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181dfaeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181dc50; }
    goto L_181dfb4;
L_181dfb4:
    R(2) = (uint32_t)(LDS32((R(4)+0x30ull)));
    x8_ = XLDS((R(4)+0x48ull), 8);
    x0_ = XLDS(0x1f6d9fcull, 4);
    R(12) = LDS64((R(4)+0x118ull));
    x5_ = XLD(0x20fe240ull, 16);
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    XSTS((R(4)+0x60ull), x8_, 8);
    R(0) = LDS64((R(4)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0x50ull), x0_, 4);
    x10_ = XLDS((R(5)+0x50ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e012; }
    goto L_181e000;
L_181e000:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e00c; }
    goto L_181e006;
L_181e006:
    x6_ = x9_;
    goto L_181e06f;
L_181e00c:
    x6_ = XLD((R(1)+R(7)), 16);
    goto L_181e06f;
L_181e012:
    x2_ = XLD((R(1)+R(7)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x15_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x5_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x6_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x6_, x12_);
    x_PADDD(&x0_, x11_);
    x_SUBPS(&x6_, x12_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x6_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x6_, x3_);
    x_ORPS(&x6_, x4_);
    goto L_181e06f;
L_181e06f:
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffdull));
    XSTS((R(4)+0x60ull), x8_, 8);
    R(0) = LDS64((R(4)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e09a; }
    goto L_181e088;
L_181e088:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e094; }
    goto L_181e08e;
L_181e08e:
    x5_ = x9_;
    goto L_181e0f7;
L_181e094:
    x5_ = XLD((R(1)+R(7)), 16);
    goto L_181e0f7;
L_181e09a:
    x2_ = XLD((R(1)+R(7)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x15_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, x5_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x12_);
    x_PADDD(&x0_, x11_);
    x_SUBPS(&x5_, x12_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_181e0f7;
L_181e0f7:
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffbull));
    XSTS((R(4)+0x60ull), x8_, 8);
    R(0) = LDS64((R(4)+0x60ull));
    x_ADDPS(&x5_, x6_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e125; }
    goto L_181e113;
L_181e113:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e11f; }
    goto L_181e119;
L_181e119:
    x6_ = x9_;
    goto L_181e186;
L_181e11f:
    x6_ = XLD((R(1)+R(7)), 16);
    goto L_181e186;
L_181e125:
    x2_ = XLD((R(1)+R(7)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x15_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, XLD(0x20fe240ull, 16));
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x6_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x6_, x12_);
    x_PADDD(&x0_, x11_);
    x_SUBPS(&x6_, x12_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x6_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x6_, x3_);
    x_ORPS(&x6_, x4_);
    goto L_181e186;
L_181e186:
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffaull));
    XSTS((R(4)+0x60ull), x8_, 8);
    R(0) = LDS64((R(4)+0x60ull));
    x_ADDPS(&x5_, x6_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e1b4; }
    goto L_181e1a2;
L_181e1a2:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e1ae; }
    goto L_181e1a8;
L_181e1a8:
    x6_ = x9_;
    goto L_181e215;
L_181e1ae:
    x6_ = XLD((R(1)+R(7)), 16);
    goto L_181e215;
L_181e1b4:
    x2_ = XLD((R(1)+R(7)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x15_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, XLD(0x20fe240ull, 16));
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x6_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x6_, x12_);
    x_PADDD(&x0_, x11_);
    x_SUBPS(&x6_, x12_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x6_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x6_, x3_);
    x_ORPS(&x6_, x4_);
    goto L_181e215;
L_181e215:
    R(1) = (uint32_t)((R(2)+0xfffffffffffffff9ull));
    XSTS((R(4)+0x60ull), x8_, 8);
    R(0) = LDS64((R(4)+0x60ull));
    x_ADDPS(&x5_, x6_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e243; }
    goto L_181e231;
L_181e231:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e23d; }
    goto L_181e237;
L_181e237:
    x6_ = x9_;
    goto L_181e2a4;
L_181e23d:
    x6_ = XLD((R(1)+R(7)), 16);
    goto L_181e2a4;
L_181e243:
    x2_ = XLD((R(1)+R(7)), 8);
    x1_ = x13_;
    x_PUNPCKLWD(&x2_, x15_);
    x3_ = x14_;
    x4_ = x2_;
    x_PAND(&x4_, XLD(0x20fe240ull, 16));
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x6_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x6_, x12_);
    x_PADDD(&x0_, x11_);
    x_SUBPS(&x6_, x12_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x6_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x6_, x3_);
    x_ORPS(&x6_, x4_);
    goto L_181e2a4;
L_181e2a4:
    R(1) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    XSTS((R(4)+0x60ull), x8_, 8);
    R(0) = LDS64((R(4)+0x60ull));
    x_ADDPS(&x5_, x6_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e2cd; }
    goto L_181e2c0;
L_181e2c0:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181e32c; }
    goto L_181e2c6;
L_181e2c6:
    x9_ = XLD((R(1)+R(7)), 16);
    goto L_181e32c;
L_181e2cd:
    x1_ = XLD((R(1)+R(7)), 8);
    x_PUNPCKLWD(&x1_, x15_);
    x2_ = x1_;
    x_PAND(&x2_, XLD(0x20fe240ull, 16));
    x_PCMPGTD(&x13_, x2_);
    x_PCMPGTD(&x14_, x2_);
    x0_ = x2_;
    x_PANDN(&x13_, x11_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x2_, x1_);
    x9_ = x0_;
    { XMM t_ = x2_; x_PSLLD(&t_, immx(16)); x2_ = t_; }
    x_PADDD(&x9_, x12_);
    x_PADDD(&x0_, x11_);
    x_SUBPS(&x9_, x12_);
    x_PADDD(&x13_, x0_);
    x_ANDPS(&x9_, x14_);
    x_ANDNPS(&x14_, x13_);
    x_ORPS(&x9_, x14_);
    x_ORPS(&x9_, x2_);
    goto L_181e32c;
L_181e32c:
    x15_ = XLDS((R(4)+0x70ull), 16);
    x_ADDPS(&x5_, x9_);
    x14_ = XLDS((R(4)+0x80ull), 16);
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    x13_ = XLDS((R(4)+0x90ull), 16);
    x12_ = XLDS((R(4)+0xa0ull), 16);
    x11_ = XLDS((R(4)+0xb0ull), 16);
    x9_ = XLDS((R(4)+0xd0ull), 16);
    x7_ = XLDS((R(4)+0xf0ull), 16);
    XSTS((R(4)+0x60ull), x8_, 8);
    R(0) = LDS64((R(4)+0x60ull));
    x8_ = XLDS((R(4)+0xe0ull), 16);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)R(3), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_MULPS(&x5_, x10_);
    x10_ = XLDS((R(4)+0xc0ull), 16);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e3ad; }
    goto L_181e39a;
L_181e39a:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181e457; }
    goto L_181e3a4;
L_181e3a4:
    XST((R(1)+R(7)), x5_, 16);
    goto L_181e457;
L_181e3ad:
    x1_ = XLD(0x20fe270ull, 16);
    x0_ = x5_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PANDN(&x1_, x5_);
    x_PADDD(&x1_, XLD(0x20fe120ull, 16));
    x_PSUBD(&x1_, XLD(0x20fe190ull, 16));
    x_MULPS(&x0_, XLD(0x20fe290ull, 16));
    x4_ = XLD(0x20fe1f0ull, 16);
    x6_ = XLD(0x20fe2d0ull, 16);
    x_PCMPGTD(&x4_, x1_);
    x_PAND(&x5_, XLD(0x20fe270ull, 16));
    x_PCMPGTD(&x6_, x1_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(3)); x1_ = t_; }
    x_PAND(&x1_, x4_);
    x_PANDN(&x4_, XLD(0x20fe130ull, 16));
    x_POR(&x1_, x4_);
    x_CVTTPS2DQ(&x2_, x0_);
    x_PADDD(&x2_, XLD(0x20fe210ull, 16));
    x_PAND(&x2_, x6_);
    x_PANDN(&x6_, x1_);
    x_POR(&x2_, x6_);
    x_POR(&x2_, x5_);
    x_PSHUFHW(&x1_, x2_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x20fe140ull, 16));
    x_PSHUFLW(&x0_, x2_, 13);
    x_PAND(&x0_, XLD(0x20fe1e0ull, 16));
    x_POR(&x1_, x0_);
    R(0) = x1_.q[0];
    ST64((R(1)+R(7)), R(0));
    goto L_181e457;
L_181e457:
    x6_ = XLDS((R(4)+0x100ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(7) = LDS64((R(4)+0x120ull));
    goto L_181e469;
L_181e469:
    R(3) = LDS64((R(4)+0x158ull));
    R(13) = LDS64((R(4)+0x110ull));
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_181e490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_181e490:
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x10_, 16);
    x10_ = x2_;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181e4ce; }
    goto L_181e4a6;
L_181e4a6:
    R(8) = 0x1d1d9b8ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c688ull;
    R(4) -= 8; STS64(R(4), 0x181e4beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x10_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_181e4ce:
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181e4fd; }
    goto L_181e4d7;
L_181e4d7:
    R(8) = 0x1d1d9b8ull;
    R(2) = 0x1d1c6b0ull;
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181e4edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x10_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_181e4fd:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e52c; }
    goto L_181e504;
L_181e504:
    R(8) = 0x1d1d9b8ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6f0ull;
    R(4) -= 8; STS64(R(4), 0x181e51cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x10_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_181e52c:
    { uint64_t a_ = LD32((R(0)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e55d; }
    goto L_181e535;
L_181e535:
    R(8) = 0x1d1d9b8ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c740ull;
    R(4) -= 8; STS64(R(4), 0x181e54dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x10_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_181e55d:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181e591; }
    goto L_181e562;
L_181e562:
    R(9) = 0x1d1d9a0ull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1d9b8ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181e581ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x10_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
L_181e591:
    rt_ucomi(&F, x10_.f[0], (XLD((R(2)+0x30ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_181e5a1; }
    goto L_181e598;
L_181e598:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e723; }
    goto L_181e5a1;
L_181e5a1:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x34ull)));
    R(10) = (uint32_t)(LD32((R(0)+0x28ull)));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0x18ull)));
    R(9) = LD64((R(1)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e71d; }
    goto L_181e5bf;
L_181e5bf:
    XSTS((R(4)+0x90ull), x6_, 16);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    XSTS((R(4)+0x80ull), x7_, 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XSTS((R(4)+0x70ull), x8_, 16);
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x40ull), x11_, 16);
    x11_ = XLD(0x20fe0f0ull, 16);
    XSTS((R(4)+0xb0ull), x10_, 4);
    x7_ = XLDS((R(4)+0xb0ull), 4);
    STS32((R(4)+0x28ull), 0x3f800000ull);
    x9_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x20ull), 0x3f800000ull);
    x8_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x30ull), x12_, 16);
    x12_ = XLD(0x20fe100ull, 16);
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x7_, x7_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    goto L_181e640;
L_181e640:
    x3_ = XLD((R(0)+R(9)+0x10ull), 16);
    x4_ = XLD(0x21030d0ull, 16);
    x1_ = x3_;
    x6_ = XLD(0x2102f60ull, 16);
    x_ANDPS(&x1_, x4_);
    x_MULPS(&x1_, x3_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 177);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, XLD(0x21030c0ull, 16));
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x6_, x0_);
    x0_ = x12_;
    x_CMPPS(&x0_, x2_, 1);
    x_MULPS(&x6_, x1_);
    x1_ = XLD(0x2103100ull, 16);
    x2_ = x1_;
    x_ANDNPS(&x2_, XLD((R(8)+0x10ull), 16));
    x_MULPS(&x6_, x3_);
    x_ANDPS(&x6_, x0_);
    x0_ = x8_;
    x_ANDPS(&x0_, x1_);
    x_ANDPS(&x6_, x4_);
    x_ORPS(&x2_, x0_);
    x_ANDNPS(&x4_, x3_);
    x_ANDPS(&x2_, x11_);
    x_ORPS(&x6_, x4_);
    x0_ = x9_;
    x_MULPS(&x6_, x7_);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, XLD((R(8)), 16));
    x_ORPS(&x0_, x1_);
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_ANDPS(&x0_, x11_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x2_, XLD(0x21030c0ull, 16));
    x_ADDPS(&x6_, x2_);
    XST((R(0)), x6_, 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x181e6efull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_181e640; }
    goto L_181e6f5;
L_181e6f5:
    x12_ = XLDS((R(4)+0x30ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x70ull), 16);
    x7_ = XLDS((R(4)+0x80ull), 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    goto L_181e71d;
L_181e71d:
    XST((R(2)+0x30ull), x10_, 4);
    goto L_181e723;
L_181e723:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x10_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_181e740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_181e740:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x7_, 16);
    x7_ = x2_;
    R(3) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181e77b; }
    goto L_181e756;
L_181e756:
    R(8) = 0x1d1d990ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c688ull;
    R(4) -= 8; STS64(R(4), 0x181e76eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_181e77b:
    R(9) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181e7a8; }
    goto L_181e784;
L_181e784:
    R(8) = 0x1d1d990ull;
    R(2) = 0x1d1c6b0ull;
    R(1) = (uint32_t)((R(9)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181e79bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_181e7a8:
    { uint64_t a_ = LD16((R(1)+0x1cull)), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e7d4; }
    goto L_181e7af;
L_181e7af:
    R(8) = 0x1d1d990ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c6f0ull;
    R(4) -= 8; STS64(R(4), 0x181e7c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_181e7d4:
    { uint64_t a_ = LD32((R(9)+0x20ull)), b_ = 0x57494547ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e803; }
    goto L_181e7de;
L_181e7de:
    R(8) = 0x1d1d990ull;
    R(1) = (uint32_t)(0x10ull);
    R(2) = 0x1d1c740ull;
    R(4) -= 8; STS64(R(4), 0x181e7f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_181e803:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181e834; }
    goto L_181e808;
L_181e808:
    R(9) = 0x1d1d9a0ull;
    R(1) = (uint32_t)(0x10ull);
    R(8) = 0x1d1d990ull;
    R(2) = 0x1d1c038ull;
    R(4) -= 8; STS64(R(4), 0x181e827ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_181e834:
    R(1) = (uint32_t)(LD32((R(2)+0x2cull)));
    x0_ = XLDS(0x1f6db88ull, 4);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x40ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x20ull), x8_, 16);
    if (CC_A(&F)) { goto L_181e860; }
    goto L_181e855;
L_181e855:
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    x0_ = x2_;
    if (CC_AE(&F)) { goto L_181e860; }
    goto L_181e85d;
L_181e85d:
    x0_ = x6_;
    goto L_181e860;
L_181e860:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x3cull)));
    R(0) = (uint32_t)(LD32((R(9)+0x28ull)));
    x8_ = XLDS(0x1f6dfd4ull, 4);
    x_MULSS(&x0_, x8_);
    R(2) = (R(8)+R(0)*4);
    R(0) = (uint32_t)(LD32((R(2)+R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+R(9))), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = CVTT64((double)(x0_).f[0]);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(4) -= 8; STS64(R(4), 0x181e892ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(8) = (uint32_t)(LD32((R(3)+0x34ull)));
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x14ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(1)+R(8));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181e8f8; }
    goto L_181e8b0;
L_181e8b0:
    x1_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x7_, x8_);
    goto L_181e8c0;
L_181e8c0:
    x0_ = x7_;
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_B(&F)) { goto L_181e8cf; }
    goto L_181e8c9;
L_181e8c9:
    x0_ = x8_;
    goto L_181e8d7;
L_181e8cf:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_181e8d7; }
    goto L_181e8d4;
L_181e8d4:
    x0_ = x6_;
    goto L_181e8d7;
L_181e8d7:
    x_ADDSS(&x0_, x1_);
    R(1) = CVTT64((double)(x0_).f[0]);
    ST8((R(0)), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x14ull)));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0x181e8f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_181e8c0; }
    goto L_181e8f8;
L_181e8f8:
    x8_ = XLDS((R(4)+0x20ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_181e910(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_181e910:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff28ull);
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    ST64((R(5)+0xffffffffffffff80ull), R(8));
    x6_ = x3_;
    R(8) = (uint32_t)(LD32((R(5)+0x100ull)));
    R(9) = R(2);
    XSTS((R(4)+0x48ull), x6_, 4);
    R(15) = R(1);
    STS64((R(4)+0x70ull), R(2));
    ST64((R(5)+0xffffffffffffff88ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_181e989; }
    goto L_181e97f;
L_181e97f:
    { uint64_t a_ = LD32((R(1)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_181e989; }
    goto L_181e985;
L_181e985:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_181e98b;
L_181e989:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_181e98b;
L_181e98b:
    R(0) = LD64((R(1)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(1)+0x40ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(13) = LD64((R(15)+0x18ull));
    x11_ = XLDS(0x1d1dc20ull, 16);
    x7_ = XLD((R(15)+0x48ull), 4);
    x_MULSS(&x7_, XLDS(0x1f6d950ull, 4));
    R(1) = LD64((R(1)+0x38ull));
    x13_ = XLDS(0x1d1dc10ull, 16);
    x14_ = XLDS(0x1d1dc50ull, 16);
    XSTS((R(4)+0x40ull), x0_, 4);
    x1_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x11_, x1_);
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    R(0) = LD64((R(0)+0xd0ull));
    XSTS((R(4)+0x60ull), x7_, 4);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(3));
    XST((R(5)+0xffffffffffffffb0ull), x11_, 16);
    STS64((R(4)+0x58ull), R(0));
    STS64((R(4)+0x68ull), R(1));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x78ull), R(13));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181ea33; }
    goto L_181ea0d;
L_181ea0d:
    R(4) -= 8; STS64(R(4), 0x181ea12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_181b840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(4)+0x70ull));
    R(13) = R(0);
    R(1) = LDS64((R(4)+0x68ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (uint32_t)(LD32((R(5)+0x100ull)));
    STS64((R(4)+0x78ull), R(0));
    R(0) = LDS64((R(4)+0x58ull));
    goto L_181ea33;
L_181ea33:
    STS64((R(4)+0x1f0ull), R(6));
    STS64((R(4)+0x1a8ull), R(7));
    STS64((R(4)+0x1a0ull), R(14));
    XSTS((R(4)+0x170ull), x8_, 16);
    XSTS((R(4)+0x160ull), x9_, 16);
    XSTS((R(4)+0x150ull), x10_, 16);
    XSTS((R(4)+0x130ull), x12_, 16);
    XSTS((R(4)+0x100ull), x15_, 16);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD32((R(0)+0x8ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181f711; }
    goto L_181ea87;
L_181ea87:
    x12_ = XLD(0x20fe170ull, 16);
    R(10) = (R(0)+0x12ull);
    x9_ = XLD(0x20fe220ull, 16);
    x_XORPS(&x3_, x3_);
    x10_ = XLD(0x20fe150ull, 16);
    STS64((R(4)+0x50ull), R(10));
    goto L_181eab0;
L_181eab0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181eac9; }
    goto L_181eab4;
L_181eab4:
    R(0) = (uint32_t)(LD8((R(10)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_181eac9; }
    goto L_181eabe;
L_181eabe:
    ST32((R(1)), 0x7f7fffffull);
    goto L_181f6de;
L_181eac9:
    R(8) = (uint32_t)(LD16((R(10))));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x6ull)));
    R(2) = (uint32_t)(LD16((R(10)+0xfffffffffffffffeull)));
    x8_ = XLD(0x2103180ull, 16);
    R(14) = (R(0)+0x1ull);
    R(12) = (R(0)+R(10));
    R(0) = (uint32_t)(LD16((R(10)+0x2ull)));
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(14) = (R(14)+R(8)*2);
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = (R(14)+R(0)*4);
    R(0) = (uint32_t)((R(8)+0x1ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(6) = (R(1)+0xeull);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (R(14)+R(8)*4);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(7) = (R(1)+0x11ull);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (R(1)+0xeull);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = R(9);
    STS64((R(4)+0x30ull), R(7));
    R(9) = LDS64((R(4)+0x58ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(9)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181ed48; }
    goto L_181eb4b;
L_181eb4b:
    R(15) = LD64((R(5)+0xffffffffffffff80ull));
    R(0) = R(9);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181eb55;
L_181eb55:
    R(10) = LD64((R(15)));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181eb9a; }
    goto L_181eb5d;
L_181eb5d:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = LD16((R(11))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_181ed07; }
    goto L_181eb6a;
L_181eb6a:
    x_XORPS(&x0_, x0_);
    goto L_181eb70;
L_181eb70:
    XST((R(1)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    XST((R(1)+0x10ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(1)+0x20ull), x0_, 16);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    XST((R(1)+0x30ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(11))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181eb93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181eb70; }
    goto L_181eb95;
L_181eb95:
    goto L_181ed02;
L_181eb9a:
    R(9) = (uint32_t)(LD32((R(10)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ebb6; }
    goto L_181eba3;
L_181eba3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ebae; }
    goto L_181eba9;
L_181eba9:
    R(9) = R(13);
    goto L_181ebbc;
L_181ebae:
    R(9) = (uint32_t)(0x8ull);
    goto L_181ebbc;
L_181ebb6:
    R(9) = (uint32_t)(0x10ull);
    goto L_181ebbc;
L_181ebbc:
    R(7) = (R(10)+0x20ull);
    x7_ = XLD(0x2103180ull, 16);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = LD16((R(11))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_181ecd3; }
    goto L_181ebd4;
L_181ebd4:
    goto L_181ebe0;
L_181ebe0:
    R(0) = (uint32_t)(LD16((R(12)+R(2)*2+0xfffffffffffffffeull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD32((R(14)+R(2)*4)));
    x_CVTDQ2PS(&x0_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLDS(0x1d1db14ull, 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x5_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ec28; }
    goto L_181ec13;
L_181ec13:
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ec22; }
    goto L_181ec19;
L_181ec19:
    x6_ = XLD(0x2103180ull, 16);
    goto L_181ec8f;
L_181ec22:
    x6_ = XLD((R(0)+R(7)), 16);
    goto L_181ec8f;
L_181ec28:
    x2_ = XLD((R(0)+R(7)), 8);
    x1_ = x12_;
    x_PUNPCKLWD(&x2_, XLD(0x20fe160ull, 16));
    x3_ = XLD(0x20fe180ull, 16);
    x4_ = x2_;
    x_PAND(&x4_, XLD(0x20fe240ull, 16));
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
    goto L_181ec8f;
L_181ec8f:
    x_MULPS(&x5_, x6_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    XST((R(1)), x5_, 16);
    x_ADDPS(&x7_, x5_);
    x0_ = x5_;
    x1_ = x5_;
    x_SHUFPS(&x0_, x5_, 0);
    XST((R(1)+0x10ull), x0_, 16);
    x0_ = x5_;
    x_SHUFPS(&x1_, x5_, 85);
    XST((R(1)+0x20ull), x1_, 16);
    x_SHUFPS(&x0_, x5_, 170);
    XST((R(1)+0x30ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(11))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181eccdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181ebe0; }
    goto L_181ecd3;
L_181ecd3:
    R(0) = LD64((R(15)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ecfe; }
    goto L_181ecdc;
L_181ecdc:
    x0_ = XLD(0x2103100ull, 16);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(13));
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x7_);
    x7_ = x1_;
    x_ORPS(&x7_, x0_);
    goto L_181ecfe;
L_181ecfe:
    x_ADDPS(&x8_, x7_);
    goto L_181ed02;
L_181ed02:
    R(0) = LDS64((R(4)+0x58ull));
    goto L_181ed07;
L_181ed07:
    R(9) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = R(11), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181ed20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181eb55; }
    goto L_181ed26;
L_181ed26:
    x6_ = XLDS((R(4)+0x48ull), 4);
    x_XORPS(&x3_, x3_);
    x7_ = XLDS((R(4)+0x60ull), 4);
    R(13) = LDS64((R(4)+0x78ull));
    R(10) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x30ull));
    R(15) = LD64((R(5)+0xffffffffffffff88ull));
    goto L_181ed48;
L_181ed48:
    R(0) = (uint32_t)(LD16((R(10))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_181ed95; }
    goto L_181ed5a;
L_181ed5a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_181ed60;
L_181ed60:
    x0_ = XLD(0x2103180ull, 16);
    XST((R(1)), x0_, 16);
    R(1) = (R(1)+0x40ull);
    x1_ = XLD(0x2103180ull, 16);
    XST((R(1)+0xffffffffffffffd0ull), x1_, 16);
    x0_ = XLD(0x2103180ull, 16);
    XST((R(1)+0xffffffffffffffe0ull), x0_, 16);
    x1_ = XLD(0x2103180ull, 16);
    XST((R(1)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181ed93ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181ed60; }
    goto L_181ed95;
L_181ed95:
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    R(2) = (uint32_t)(LDS8((R(4)+0x28ull)));
    if (CC_BE(&F)) { goto L_181ee26; }
    goto L_181eda3;
L_181eda3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181edb2; }
    goto L_181eda7;
L_181eda7:
    R(0) = (uint32_t)(LD8((R(10)+0x5ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x50ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_181ee19; }
    goto L_181edb2;
L_181edb2:
    x1_ = XLD(0x21030d0ull, 16);
    x_ANDPS(&x1_, XLD(0x2103070ull, 16));
    R(1) = LDS64((R(4)+0x68ull));
    x_MULPS(&x1_, x8_);
    x_SHUFPS(&x8_, x8_, 255);
    XSTS((R(4)+0x20ull), x8_, 4);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_ADDSS(&x1_, XLD((R(1)), 4));
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_ADDSS(&x0_, x7_);
    XST((R(1)), x1_, 4);
    x_DIVSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_181ee1e; }
    goto L_181ee10;
L_181ee10:
    R(2) = (uint32_t)(LDS32((R(4)+0x3cull)));
    goto L_181f6d2;
L_181ee19:
    R(1) = LDS64((R(4)+0x68ull));
    goto L_181ee1e;
L_181ee1e:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)), (uint64_t)(uint32_t)R(12));
    goto L_181ee29;
L_181ee26:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181ee29;
L_181ee29:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181ee5d; }
    goto L_181ee2d;
L_181ee2d:
    R(2) = (uint32_t)(LD16((R(10))));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(10)+0x6ull)));
    R(1) = (uint32_t)(LD16((R(10)+0x2ull)));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x100ull)));
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(8) = (R(8)+R(2)*2);
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(1) = (R(0)+R(1)*2);
    R(14) = (uint32_t)(LD16((R(8)+R(1)*2)));
    goto L_181ee62;
L_181ee5d:
    R(14) = (uint32_t)(LD16((R(10)+0xfffffffffffffffeull)));
    goto L_181ee62;
L_181ee62:
    R(0) = (uint32_t)(LD32((R(15)+0x34ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f178; }
    goto L_181ee74;
L_181ee74:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181f6bc; }
    goto L_181ee7d;
L_181ee7d:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_XORPS(&x5_, x5_);
    R(14) = LDS64((R(4)+0x70ull));
    goto L_181ee90;
L_181ee90:
    R(10) = (uint32_t)(LD16((R(10))));
    x2_ = x5_;
    x3_ = x5_;
    x4_ = x5_;
    R(8) = R(14);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181ef30; }
    goto L_181eeac;
L_181eeac:
    goto L_181eeb0;
L_181eeb0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_181eebc; }
    goto L_181eeb8;
L_181eeb8:
    R(0) = (uint32_t)((R(9)+0x1ull));
    goto L_181eebc;
L_181eebc:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(0)+R(6))));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(1) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x5ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(8)+0x10ull), 16);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, XLD((R(13)+R(1)*8), 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(8)+0x20ull), 16);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(8)+0x30ull), 16);
    x_MULPS(&x0_, x1_);
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_ADDPS(&x4_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181ef2eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181eeb0; }
    goto L_181ef30;
L_181ef30:
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = LD64((R(15)+0x20ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7))));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181f062; }
    goto L_181ef58;
L_181ef58:
    R(1) = (R(2)+R(1)*4);
    XSTS((R(4)+0x20ull), x2_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x2_;
    XST((R(1)), x0_, 4);
    x_SHUFPS(&x1_, x2_, 85);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = x2_;
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x4ull), x0_, 4);
    x_SHUFPS(&x1_, x2_, 170);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = x3_;
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x8ull), x0_, 4);
    x_SHUFPS(&x1_, x3_, 85);
    x_SHUFPS(&x2_, x2_, 255);
    XSTS((R(4)+0x20ull), x2_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0xcull), x0_, 4);
    XSTS((R(4)+0x20ull), x3_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x10ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = x3_;
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x14ull), x0_, 4);
    x_SHUFPS(&x1_, x3_, 170);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = x4_;
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x18ull), x0_, 4);
    x_SHUFPS(&x1_, x4_, 85);
    x_SHUFPS(&x3_, x3_, 255);
    XSTS((R(4)+0x20ull), x3_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x1cull), x0_, 4);
    XSTS((R(4)+0x20ull), x4_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x20ull), x0_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = x4_;
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x24ull), x0_, 4);
    x_SHUFPS(&x1_, x4_, 170);
    XSTS((R(4)+0x20ull), x1_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x28ull), x0_, 4);
    x_SHUFPS(&x4_, x4_, 255);
    XSTS((R(4)+0x20ull), x4_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XST((R(1)+0x2cull), x0_, 4);
    goto L_181f161;
L_181f062:
    STS32((R(4)+0x20ull), 0x3f800000ull);
    R(2) = (R(5)+0xffffffffffffffc0ull);
    x6_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(15)+0x28ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)(0x3ull);
    STS32((R(4)+0x20ull), 0x3f000000ull);
    x7_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x7_, x7_, 0);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x4_, 16);
    x_SHUFPS(&x6_, x6_, 0);
    goto L_181f0b0;
L_181f0b0:
    x1_ = XLD(0x21030f0ull, 16);
    x4_ = x11_;
    x_MULPS(&x4_, XLD((R(2)), 16));
    x0_ = x5_;
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 0);
    x_MINPS(&x1_, x2_);
    x_DIVPS(&x4_, x2_);
    x_MAXPS(&x0_, x1_);
    x1_ = XLD(0x2103220ull, 16);
    x_SQRTPS(&x3_, x0_);
    x0_ = x6_;
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, x4_);
    x_ORPS(&x3_, x1_);
    x1_ = x5_;
    x_ADDPS(&x3_, x13_);
    x_MINPS(&x0_, x3_);
    x_MAXPS(&x1_, x0_);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x1_, x7_);
    XSTS((R(4)+0x20ull), x1_, 4);
    x0_ = x1_;
    R(0) = CVTT64((double)(XLDS((R(4)+0x20ull), 4)).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    ST8((R(1)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x1_;
    R(0) = CVTT64((double)(XLDS((R(4)+0x20ull), 4)).f[0]);
    x_SHUFPS(&x0_, x1_, 170);
    ST8((R(1)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = CVTT64((double)(XLDS((R(4)+0x20ull), 4)).f[0]);
    XST((R(2)), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    x_SHUFPS(&x1_, x1_, 255);
    XSTS((R(4)+0x20ull), x1_, 4);
    R(0) = CVTT64((double)(XLDS((R(4)+0x20ull), 4)).f[0]);
    ST8((R(1)+0x1ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181f15bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181f0b0; }
    goto L_181f161;
L_181f161:
    R(10) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181f16aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181ee90; }
    goto L_181f170;
L_181f170:
    x_XORPS(&x3_, x3_);
    goto L_181f6b1;
L_181f178:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f797; }
    goto L_181f181;
L_181f181:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181f6bc; }
    goto L_181f18a;
L_181f18a:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_XORPS(&x0_, x0_);
    R(14) = LDS64((R(4)+0x70ull));
    goto L_181f1a0;
L_181f1a0:
    R(10) = (uint32_t)(LD16((R(10))));
    x1_ = x3_;
    XSTS((R(4)+0x2cull), x1_, 4);
    x8_ = x3_;
    XSTS((R(4)+0x30ull), x8_, 4);
    x9_ = x3_;
    XSTS((R(4)+0x20ull), x9_, 4);
    x11_ = x0_;
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x12_ = x0_;
    x13_ = x0_;
    x14_ = x0_;
    x15_ = x0_;
    x7_ = x0_;
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_181f319; }
    goto L_181f1ea;
L_181f1ea:
    R(9) = (R(14)+0x20ull);
    goto L_181f1f0;
L_181f1f0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_181f1fc; }
    goto L_181f1f8;
L_181f1f8:
    R(0) = (uint32_t)((R(8)+0x1ull));
    goto L_181f1fc;
L_181f1fc:
    x3_ = XLD((R(9)+0xffffffffffffffe0ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFull; FL(F_SHL, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(2) = (uint32_t)(LD8((R(0)+R(6))));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    R(1) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x4_ = t_; }
    x_CVTDQ2PS(&x4_, x4_);
    XSTS((R(4)+0x20ull), x4_, 4);
    x5_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x20ull), x4_, 4);
    x6_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x20ull), x3_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x4_);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, XLD((R(1)+R(13)+0x1060ull), 16));
    x_ADDSS(&x1_, x0_);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, XLD((R(1)+R(13)+0x1050ull), 16));
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(9)+0xfffffffffffffff0ull), 16));
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(9)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x12_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x3_ = XLD((R(9)+0xffffffffffffffe8ull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x_ADDPS(&x11_, x1_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x1_ = x5_;
    x_MULPS(&x1_, XLD((R(9)), 16));
    x_MULPS(&x5_, XLD((R(9)+0x10ull), 16));
    x_MULSS(&x0_, x4_);
    XSTS((R(4)+0x20ull), x3_, 4);
    x_ADDPS(&x13_, x1_);
    x1_ = XLDS((R(4)+0x2cull), 4);
    x_ADDPS(&x15_, x5_);
    x_ADDSS(&x8_, x0_);
    x0_ = x6_;
    x_MULPS(&x0_, XLD((R(9)), 16));
    x_MULPS(&x6_, XLD((R(9)+0x10ull), 16));
    { uint64_t a_ = R(9), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_ADDPS(&x14_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x4_);
    x_ADDPS(&x7_, x6_);
    x_ADDSS(&x9_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181f301ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181f1f0; }
    goto L_181f307;
L_181f307:
    XSTS((R(4)+0x20ull), x9_, 4);
    XSTS((R(4)+0x30ull), x8_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    goto L_181f319;
L_181f319:
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = LD64((R(15)+0x20ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181f66c; }
    goto L_181f335;
L_181f335:
    R(1) = LD64((R(5)+0xffffffffffffff90ull));
    x0_ = XLDS(0x1f6faf0ull, 16);
    x1_ = XLDS(0x1d1dc40ull, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+0x3cull)));
    x0_ = XLDS((R(4)+0x2cull), 4);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    ST32((R(5)+0xffffffffffffffe0ull), 0x3f700000ull);
    x2_ = XLD((R(5)+R(0)*4+0xffffffffffffffc0ull), 4);
    x1_ = x11_;
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+0x3dull)));
    x_MULSS(&x0_, x2_);
    x_SHUFPS(&x1_, x11_, 85);
    x3_ = XLD((R(5)+R(0)*4+0xffffffffffffffc0ull), 4);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+0x3eull)));
    XSTS((R(4)+0x2cull), x11_, 4);
    x4_ = XLD((R(5)+R(0)*4+0xffffffffffffffc0ull), 4);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+0x3full)));
    x5_ = XLD((R(5)+R(0)*4+0xffffffffffffffc0ull), 4);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+0x40ull)));
    x6_ = XLD((R(5)+R(0)*4+0xffffffffffffffc0ull), 4);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+0x41ull)));
    x7_ = XLD((R(5)+R(0)*4+0xffffffffffffffc0ull), 4);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+0x42ull)));
    x8_ = XLD((R(5)+R(0)*4+0xffffffffffffffc0ull), 4);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+0x43ull)));
    x9_ = XLD((R(5)+R(0)*4+0xffffffffffffffc0ull), 4);
    R(0) = (uint64_t)(int64_t)(int8_t)(LD8((R(1)+0x44ull)));
    x10_ = XLD((R(5)+R(0)*4+0xffffffffffffffc0ull), 4);
    { int64_t p_ = (int64_t)(int32_t)LD32((R(7))) * (int64_t)(int32_t)0x1bull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(2)+R(0)*4), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x3_);
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = x11_;
    x_SHUFPS(&x1_, x11_, 170);
    XST((R(2)+R(0)*4+0x4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    R(0) = (R(2)+R(0)*4);
    x_MULSS(&x0_, x4_);
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 85);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x5_);
    x_SHUFPS(&x11_, x11_, 255);
    XSTS((R(4)+0x2cull), x11_, 4);
    XST((R(0)+0xcull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x6_);
    XSTS((R(4)+0x2cull), x12_, 4);
    XST((R(0)+0x10ull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x7_);
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 170);
    XST((R(0)+0x14ull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x8_);
    XSTS((R(4)+0x2cull), x1_, 4);
    x1_ = x13_;
    x_SHUFPS(&x12_, x12_, 255);
    XST((R(0)+0x18ull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x9_);
    XSTS((R(4)+0x2cull), x12_, 4);
    x_SHUFPS(&x1_, x13_, 85);
    XST((R(0)+0x1cull), x0_, 4);
    x0_ = XLDS((R(4)+0x2cull), 4);
    x_MULSS(&x0_, x10_);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x30ull), x13_, 4);
    XST((R(0)+0x24ull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x3_);
    XST((R(0)+0x28ull), x0_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x13_;
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x4_);
    x_SHUFPS(&x1_, x13_, 170);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x14_;
    XST((R(0)+0x2cull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x5_);
    x_SHUFPS(&x1_, x14_, 85);
    x_SHUFPS(&x13_, x13_, 255);
    XST((R(0)+0x30ull), x0_, 4);
    XSTS((R(4)+0x30ull), x13_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x6_);
    XSTS((R(4)+0x30ull), x14_, 4);
    XST((R(0)+0x34ull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x7_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x14_;
    x_SHUFPS(&x1_, x14_, 170);
    XST((R(0)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x8_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    XST((R(0)+0x3cull), x0_, 4);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_MULSS(&x0_, x9_);
    x_SHUFPS(&x14_, x14_, 255);
    XSTS((R(4)+0x30ull), x14_, 4);
    XST((R(0)+0x40ull), x0_, 4);
    x0_ = x10_;
    x_MULSS(&x0_, XLDS((R(4)+0x30ull), 4));
    XST((R(0)+0x44ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x0_, x2_);
    XSTS((R(4)+0x20ull), x15_, 4);
    x_MULSS(&x3_, XLDS((R(4)+0x20ull), 4));
    XST((R(0)+0x48ull), x0_, 4);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 85);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x15_;
    x_MULSS(&x4_, XLDS((R(4)+0x20ull), 4));
    XST((R(0)+0x4cull), x3_, 4);
    x_SHUFPS(&x0_, x15_, 170);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x5_, XLDS((R(4)+0x20ull), 4));
    XST((R(0)+0x50ull), x4_, 4);
    x_SHUFPS(&x0_, x1_, 85);
    XST((R(0)+0x54ull), x5_, 4);
    x_SHUFPS(&x15_, x15_, 255);
    XSTS((R(4)+0x20ull), x15_, 4);
    x_MULSS(&x6_, XLDS((R(4)+0x20ull), 4));
    XSTS((R(4)+0x20ull), x1_, 4);
    x_MULSS(&x7_, XLDS((R(4)+0x20ull), 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x1_;
    x_MULSS(&x8_, XLDS((R(4)+0x20ull), 4));
    XST((R(0)+0x58ull), x6_, 4);
    XST((R(0)+0x5cull), x7_, 4);
    x_SHUFPS(&x0_, x1_, 170);
    x1_ = XLD((R(5)+0xffffffffffffffacull), 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x_MULSS(&x9_, XLDS((R(4)+0x20ull), 4));
    XST((R(0)+0x60ull), x8_, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    x_MULSS(&x10_, XLDS((R(4)+0x20ull), 4));
    XST((R(0)+0x64ull), x9_, 4);
    XST((R(0)+0x68ull), x10_, 4);
    goto L_181f66c;
L_181f66c:
    R(10) = LDS64((R(4)+0x50ull));
    x_XORPS(&x0_, x0_);
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181f67bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181f1a0; }
    goto L_181f681;
L_181f681:
    x9_ = XLD(0x20fe220ull, 16);
    x10_ = XLD(0x20fe150ull, 16);
    x11_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x12_ = XLD(0x20fe170ull, 16);
    x13_ = XLDS(0x1d1dc10ull, 16);
    x14_ = XLDS(0x1d1dc50ull, 16);
    goto L_181f6b1;
L_181f6b1:
    R(14) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x6_ = XLDS((R(4)+0x48ull), 4);
    goto L_181f6bc;
L_181f6bc:
    R(2) = (uint32_t)(LDS32((R(4)+0x3cull)));
    x7_ = XLDS((R(4)+0x60ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LDS64((R(4)+0x68ull));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(2));
    goto L_181f6d2;
L_181f6d2:
    R(8) = (uint32_t)(LD32((R(5)+0x100ull)));
    R(3) = (uint32_t)(LDS8((R(4)+0x28ull)));
    goto L_181f6de;
L_181f6de:
    R(9) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x50ull), R(10));
    STS64((R(4)+0x68ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = LDS64((R(4)+0x70ull));
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181f70bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181eab0; }
    goto L_181f711;
L_181f711:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_181f713;
L_181f713:
    x15_ = XLDS((R(4)+0x100ull), 16);
    x12_ = XLDS((R(4)+0x130ull), 16);
    x10_ = XLDS((R(4)+0x150ull), 16);
    x9_ = XLDS((R(4)+0x160ull), 16);
    x8_ = XLDS((R(4)+0x170ull), 16);
    R(14) = LDS64((R(4)+0x1a0ull));
    R(7) = LDS64((R(4)+0x1a8ull));
    R(6) = LDS64((R(4)+0x1f0ull));
    R(1) = LD64((R(5)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x181f764ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x1b0ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_181f797:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x181f799ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_181f713;
}

void F_181f7a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_181f7a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(9);
    R(13) = R(8);
    R(5) = R(2);
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x181f7bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(0));
    ST32((R(13)), (uint64_t)(uint32_t)R(7));
    R(8) = 0x1d1cf40ull;
    R(2) = R(5);
    ST32((R(14)), (uint64_t)(uint32_t)R(7));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x181f7ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18212f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181f7ff; }
    goto L_181f7e1;
L_181f7e1:
    R(8) = LD64((R(3)));
    R(11) = LD64((R(8)+0xd0ull));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f80d; }
    goto L_181f7f0;
L_181f7f0:
    R(2) = 0x1d1cf60ull;
    R(1) = (uint32_t)((R(7)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181f7ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_181f7ff;
L_181f7ff:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_181f80d:
    { uint64_t a_ = LD32((R(11)+0x4ull)), b_ = 0x28ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181f833; }
    goto L_181f814;
L_181f814:
    R(2) = 0x1d1cfc0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181f825ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_181f833:
    R(0) = LD64((R(3)+0x20ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f864; }
    goto L_181f83c;
L_181f83c:
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f85f; }
    goto L_181f842;
L_181f842:
    R(2) = 0x1d1d020ull;
    R(1) = (uint32_t)((R(0)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181f851ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_181f85f:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181f889; }
    goto L_181f864;
L_181f864:
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181f8b4; }
    goto L_181f86a;
L_181f86a:
    R(2) = 0x1d1d0a0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181f87bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_181f889:
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181f8b4; }
    goto L_181f88f;
L_181f88f:
    { uint64_t a_ = LD32((R(3)+0x34ull)), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f8b4; }
    goto L_181f895;
L_181f895:
    R(2) = 0x1d1d130ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181f8a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_181f8b4:
    STS64((R(4)+0x58ull), R(6));
    R(6) = (uint32_t)(LD32((R(3)+0x34ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181f8ea; }
    goto L_181f8c1;
L_181f8c1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x9ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181f8ea; }
    goto L_181f8c6;
L_181f8c6:
    R(2) = 0x1d1d1d0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181f8d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LDS64((R(4)+0x58ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
L_181f8ea:
    STS64((R(4)+0x50ull), R(12));
    R(12) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f910; }
    goto L_181f8f8;
L_181f8f8:
    R(2) = 0x1d1d250ull;
    R(1) = (uint32_t)((R(12)+0x10ull));
    R(4) -= 8; STS64(R(4), 0x181f909ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_181fc57;
L_181f910:
    x0_ = XLD((R(8)+0xa0ull), 16);
    x3_ = XLD((R(8)+0x90ull), 16);
    x1_ = XLD((R(8)+0xb0ull), 16);
    x4_ = x3_;
    R(10) = LD64((R(3)+0x18ull));
    x_SHUFPS(&x4_, x0_, 68);
    x_SHUFPS(&x3_, x0_, 238);
    x0_ = x1_;
    XSTS((R(4)+0x40ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    x_SHUFPS(&x0_, x6_, 68);
    x2_ = x4_;
    x_SHUFPS(&x1_, x6_, 238);
    x5_ = x3_;
    x_SHUFPS(&x2_, x0_, 136);
    x_SHUFPS(&x4_, x0_, 221);
    x_SHUFPS(&x5_, x1_, 136);
    x_SHUFPS(&x3_, x1_, 221);
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181f9f1; }
    goto L_181f969;
L_181f969:
    R(2) = (R(10)+0x40ull);
    R(9) = 0xffffffffffffffc4ull;
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(8)+0x3cull);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_181f981;
L_181f981:
    R(0) = (uint32_t)(LD8((R(2)+R(1)+0xffffffffffffffc4ull)));
    { uint64_t a_ = LD8((R(1))), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f999; }
    goto L_181f98a;
L_181f98a:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(0) = (R(9)+R(1));
    { uint64_t a_ = R(0), b_ = 0x9ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x181f995ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_181f981; }
    goto L_181f997;
L_181f997:
    goto L_181f99c;
L_181f999:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_181f99c;
L_181f99c:
    x_CMPPS(&x2_, XLD((R(10)), 16), 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f9e5; }
    goto L_181f9a9;
L_181f9a9:
    x0_ = XLD((R(10)+0x10ull), 16);
    x_CMPPS(&x0_, x4_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f9e5; }
    goto L_181f9ba;
L_181f9ba:
    x0_ = XLD((R(10)+0x20ull), 16);
    x_CMPPS(&x0_, x5_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f9e5; }
    goto L_181f9cb;
L_181f9cb:
    x0_ = XLD((R(10)+0x30ull), 16);
    x_CMPPS(&x0_, x3_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181f9e5; }
    goto L_181f9dc;
L_181f9dc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181fa6f; }
    goto L_181f9e5;
L_181f9e5:
    R(2) = 0x1d1d2a0ull;
    goto L_181fc46;
L_181f9f1:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(7);
    goto L_181fa00;
L_181fa00:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int8_t)(LD8((R(8)+R(1)+0x3cull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181fa17; }
    goto L_181fa0a;
L_181fa0a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x9ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x181fa13ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_181fa00; }
    goto L_181fa15;
L_181fa15:
    goto L_181fa1a;
L_181fa17:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_181fa1a;
L_181fa1a:
    x_CMPPS(&x2_, XLD(0x2103270ull, 16), 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x2_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181fc3f; }
    goto L_181fa2e;
L_181fa2e:
    x_CMPPS(&x4_, XLD(0x2103130ull, 16), 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x4_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181fc3f; }
    goto L_181fa42;
L_181fa42:
    x_CMPPS(&x5_, XLD(0x2102f70ull, 16), 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x5_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181fc3f; }
    goto L_181fa56;
L_181fa56:
    x_CMPPS(&x3_, x6_, 0);
    R(0) = (uint32_t)(x_MOVMSKPS(x3_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181fc3f; }
    goto L_181fa66;
L_181fa66:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181fc3f; }
    goto L_181fa6f;
L_181fa6f:
    { uint64_t a_ = LD64((R(3)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = (uint32_t)(0x4ull);
    R(1) = (uint32_t)(0x1ull);
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(3)+0x30ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181faac; }
    goto L_181fa96;
L_181fa96:
    R(2) = 0x1d1d380ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181faa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_181fc50;
L_181faac:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0xcull)));
    R(6) = R(5);
    x6_ = XLD((R(3)+0x44ull), 4);
    x_XORPS(&x0_, x0_);
    R(0) = (R(2)*8+0xfull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(5), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    rt_ucomi(&F, x6_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_181faeb; }
    goto L_181facf;
L_181facf:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8ull)));
    R(1) = R(6);
    R(8) = (R(12)+R(0)*4);
    R(4) -= 8; STS64(R(4), 0x181fadfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18494c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181faeb; }
    goto L_181fae3;
L_181fae3:
    x6_ = XLDS(0x1f6e1d0ull, 4);
    goto L_181faeb;
L_181faeb:
    R(2) = (uint32_t)(LD32((R(3)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_181fafd; }
    goto L_181faf3;
L_181faf3:
    R(7) = (uint32_t)(0x6ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_181fb0b;
L_181fafd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)(0x0ull);
    if (CC_S(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(7) = (uint32_t)R(7); }
    goto L_181fb0b;
L_181fb0b:
    R(0) = LD64((R(3)));
    R(1) = (uint32_t)(LD16((R(0)+0xdeull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_181fb34; }
    goto L_181fb1a;
L_181fb1a:
    x3_ = x6_;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x181fb2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_181e910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_181fbbe;
L_181fb34:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_DEC, 16, a_, 1, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = (uint32_t)(0xfffbull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181fb4d; }
    goto L_181fb41;
L_181fb41:
    R(2) = 0x1d1d4c0ull;
    goto L_181fc46;
L_181fb4d:
    R(1) = LD64((R(3)+0x20ull));
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181fb6a; }
    goto L_181fb5e;
L_181fb5e:
    R(2) = 0x1d1d400ull;
    goto L_181fc46;
L_181fb6a:
    R(1) = LD64((R(3)+0x28ull));
    R(0) = (R(1)+0x3ull);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_181fb87; }
    goto L_181fb7b;
L_181fb7b:
    R(2) = 0x1d1d460ull;
    goto L_181fc46;
L_181fb87:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_181fba9; }
    goto L_181fb8b;
L_181fb8b:
    { uint64_t a_ = LD32((R(3)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_181fba9; }
    goto L_181fb91;
L_181fb91:
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(8));
    x3_ = x6_;
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x181fba7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1817410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_181fbbe;
L_181fba9:
    x3_ = x6_;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x181fbbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1815770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_181fbbe;
L_181fbbe:
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)));
    R(9) = (uint32_t)(LD32((R(3)+0x34ull)));
    R(8) = LD64((R(3)+0x28ull));
    R(2) = LD64((R(3)+0x20ull));
    { uint64_t a_ = LD16((R(1)+0xdeull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(7));
    if (CC_E(&F)) { goto L_181fbe5; }
    goto L_181fbde;
L_181fbde:
    R(4) -= 8; STS64(R(4), 0x181fbe3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1815470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_181fbea;
L_181fbe5:
    R(4) -= 8; STS64(R(4), 0x181fbeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_1815680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_181fbea;
L_181fbea:
    R(4) -= 8; STS64(R(4), 0x181fbefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187aa70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_XORPS(&x6_, x6_);
    x6_.g[0] = (double)((int64_t)(int64_t)R(0));
    R(4) -= 8; STS64(R(4), 0x181fc01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187aa90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_XORPS(&x0_, x0_);
    x0_.g[0] = (double)((int64_t)(int64_t)R(0));
    x_DIVSD(&x6_, x0_);
    x_MULSD(&x6_, XLDS(0x1f6dee0ull, 8));
    rt_ucomi(&F, x6_.g[0], (XLDS(0x1d1db28ull, 8)).g[0]);
    x0_ = x6_;
    x_ADDSD(&x0_, XLDS(0x1f6dc48ull, 8));
    R(0) = CVTT64((double)(x0_).g[0]);
    ST32((R(13)), (uint64_t)(uint32_t)R(0));
    if (CC_BE(&F)) { goto L_181fc3b; }
    goto L_181fc33;
L_181fc33:
    ST32((R(13)), 0xffffffffull);
    goto L_181fc3b;
L_181fc3b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_181fc52;
L_181fc3f:
    R(2) = 0x1d1d300ull;
    goto L_181fc46;
L_181fc46:
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x181fc50ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_181fc50;
L_181fc50:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_181fc52;
L_181fc52:
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_181fc57;
L_181fc57:
    R(12) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_181fc70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_181fc70:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x50ull), x6_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x10_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x11_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x12_, 16);
    R(0) = LDS64((R(4)+0x90ull));
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)), x0_, 4);
    x9_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x98ull));
    x11_ = XLDS((R(4)), 4);
    x10_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x20ull), 16);
    x4_ = x10_;
    x_SHUFPS(&x4_, XLD((R(0)+0x10ull), 16), 68);
    x0_ = x2_;
    x_SHUFPS(&x0_, XLD((R(0)+0x30ull), 16), 68);
    x3_ = x4_;
    x_SHUFPS(&x2_, XLD((R(0)+0x30ull), 16), 238);
    x_SHUFPS(&x10_, XLD((R(0)+0x10ull), 16), 238);
    x_SHUFPS(&x4_, x0_, 221);
    x_SHUFPS(&x3_, x0_, 136);
    x6_ = x4_;
    x_SHUFPS(&x6_, x4_, 85);
    x0_ = x3_;
    x_MULPS(&x6_, XLD((R(9)), 16));
    x1_ = x3_;
    x_SHUFPS(&x0_, x3_, 0);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x_SHUFPS(&x1_, x3_, 170);
    x_SHUFPS(&x10_, x2_, 136);
    x_MULPS(&x1_, x9_);
    x5_ = x10_;
    x12_ = x3_;
    x_SHUFPS(&x12_, x3_, 85);
    x_MULPS(&x12_, XLD((R(9)), 16));
    x_SHUFPS(&x5_, x10_, 85);
    x_MULPS(&x5_, XLD((R(9)), 16));
    x_ADDPS(&x12_, x0_);
    x_SHUFPS(&x11_, x11_, 0);
    x0_ = x4_;
    x_SHUFPS(&x3_, x3_, 255);
    x_SHUFPS(&x0_, x4_, 0);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x_ADDPS(&x12_, x1_);
    x_MULPS(&x3_, x11_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x9_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 0);
    x_ADDPS(&x12_, x3_);
    x_MULPS(&x0_, XLD((R(8)), 16));
    x_XORPS(&x3_, x3_);
    x_ADDPS(&x6_, x1_);
    x_SHUFPS(&x4_, x4_, 255);
    x_MULPS(&x4_, x11_);
    x1_ = x10_;
    x_ADDPS(&x5_, x0_);
    x_SHUFPS(&x1_, x10_, 170);
    x0_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(4)), x0_, 4);
    x2_ = XLDS((R(4)), 4);
    x_ADDPS(&x6_, x4_);
    x_MULPS(&x1_, x9_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, XLD((R(1)+0x50ull), 16));
    x_ADDPS(&x5_, x1_);
    x_SHUFPS(&x10_, x10_, 255);
    x_MULPS(&x10_, x11_);
    x_SUBPS(&x3_, x2_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x_ADDPS(&x5_, x10_);
    x4_ = x3_;
    x1_ = x3_;
    x_SHUFPS(&x4_, x3_, 85);
    x_CMPPS(&x4_, x6_, 1);
    x_CMPPS(&x6_, x0_, 1);
    x_ANDPS(&x4_, x6_);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x0_ = x2_;
    x9_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    R(0) = R(2);
    x10_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_SHUFPS(&x1_, x3_, 0);
    x_CMPPS(&x1_, x12_, 1);
    x_SHUFPS(&x0_, x2_, 0);
    x_SHUFPS(&x3_, x3_, 170);
    x_CMPPS(&x12_, x0_, 1);
    x_CMPPS(&x3_, x5_, 1);
    x_ANDPS(&x1_, x12_);
    x_SHUFPS(&x2_, x2_, 170);
    x12_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_ANDPS(&x4_, x1_);
    x_CMPPS(&x5_, x2_, 1);
    x_ANDPS(&x3_, x5_);
    x_ANDPS(&x4_, x3_);
    x_ANDPS(&x4_, XLD(0x21030f0ull, 16));
    XST((R(2)), x4_, 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_181fe30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_181fe30:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xc0ull));
    x0_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)), x0_, 4);
    x2_ = XLDS((R(4)), 4);
    x3_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0xc8ull));
    x0_ = x3_;
    x_SHUFPS(&x2_, x2_, 0);
    x_SHUFPS(&x0_, x2_, 68);
    x_SHUFPS(&x3_, x2_, 238);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    x7_ = XLD((R(0)+0x20ull), 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(0)+0x30ull), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLD((R(8)), 16);
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x4_ = x11_;
    x_SHUFPS(&x4_, XLD((R(9)), 16), 68);
    x_SHUFPS(&x11_, XLD((R(9)), 16), 238);
    x2_ = x4_;
    x_SHUFPS(&x2_, x0_, 136);
    x5_ = x11_;
    x_SHUFPS(&x4_, x0_, 221);
    x12_ = x2_;
    x_SHUFPS(&x12_, x2_, 0);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 85);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 170);
    x9_ = x4_;
    x_MULPS(&x0_, x6_);
    x_SHUFPS(&x5_, x3_, 136);
    x_MULPS(&x1_, x7_);
    x10_ = x5_;
    x_SHUFPS(&x11_, x3_, 221);
    x3_ = XLD((R(0)), 16);
    x_SHUFPS(&x9_, x4_, 0);
    x_SHUFPS(&x10_, x5_, 0);
    x_SHUFPS(&x2_, x2_, 255);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x12_, x3_);
    x_MULPS(&x9_, x3_);
    x_MULPS(&x10_, x3_);
    x_ADDPS(&x12_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 85);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x12_, x1_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x_ADDPS(&x9_, x0_);
    x_MULPS(&x1_, x7_);
    x0_ = x5_;
    x_SHUFPS(&x4_, x4_, 255);
    x_SHUFPS(&x0_, x5_, 85);
    x_ADDPS(&x12_, x2_);
    x_MULPS(&x0_, x6_);
    x2_ = x11_;
    x_ADDPS(&x9_, x1_);
    x_SHUFPS(&x2_, x11_, 0);
    x1_ = x5_;
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x10_, x0_);
    x_SHUFPS(&x1_, x5_, 170);
    x_MULPS(&x1_, x7_);
    x0_ = x11_;
    x_SHUFPS(&x5_, x5_, 255);
    x_ADDPS(&x9_, x4_);
    x_SHUFPS(&x0_, x11_, 85);
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x10_, x1_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x0_, x6_);
    x1_ = x11_;
    x_ADDPS(&x10_, x5_);
    x_ADDPS(&x2_, x0_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(11) = (R(11));
    x_SHUFPS(&x1_, x11_, 170);
    x3_ = x9_;
    x_MULPS(&x1_, x7_);
    R(0) = R(2);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_MULPS(&x10_, x10_);
    x_ADDPS(&x2_, x1_);
    x_SHUFPS(&x11_, x11_, 255);
    x1_ = XLD(0x21030d0ull, 16);
    x_ANDPS(&x3_, x1_);
    x_MULPS(&x11_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_MULPS(&x3_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDPS(&x2_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x4_ = x2_;
    x_ANDPS(&x4_, x1_);
    x_MULPS(&x4_, x2_);
    x2_ = x12_;
    x_ANDPS(&x2_, x1_);
    x_MULPS(&x2_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 78);
    x_ADDPS(&x4_, x0_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 78);
    x_ADDPS(&x10_, x0_);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 78);
    x_ADDPS(&x3_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_SHUFPS(&x0_, x4_, 177);
    x1_ = x10_;
    x_ADDPS(&x0_, x4_);
    x_SHUFPS(&x1_, x10_, 177);
    x_ADDPS(&x1_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    XSTS((R(4)), x0_, 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 177);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x8ull), x1_, 4);
    x1_ = x2_;
    x_SHUFPS(&x1_, x2_, 177);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS((R(4)), 4);
    XSTS((R(4)+0xcull), x0_, 4);
    x0_ = XLD((R(1)+0x50ull), 4);
    x_MULSS(&x0_, x0_);
    XSTS((R(4)+0x10ull), x1_, 4);
    x1_ = XLDS((R(4)+0x8ull), 4);
    x3_ = XLDS((R(4)+0x10ull), 4);
    XSTS((R(4)+0x18ull), x0_, 4);
    x0_ = XLDS((R(4)+0xcull), 4);
    x_UNPCKLPS(&x0_, x2_);
    x_UNPCKLPS(&x3_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x3_, x0_, 1);
    x_ANDPS(&x3_, XLD(0x21030f0ull, 16));
    XST((R(2)), x3_, 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}
