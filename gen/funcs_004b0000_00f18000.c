#define LIFTED 1
#include "rt.h"
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_604a30(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809bc0(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_96ea40(CPU* __restrict);
void F_a33390(CPU* __restrict);
void F_eff5c0(CPU* __restrict);
void F_f0e190(CPU* __restrict);
void F_f0e260(CPU* __restrict);
void F_f0e440(CPU* __restrict);
void F_f12f00(CPU* __restrict);
void F_f15550(CPU* __restrict);
void F_f15610(CPU* __restrict);
void F_f157c0(CPU* __restrict);
void F_f158f0(CPU* __restrict);
void F_f159e0(CPU* __restrict);
void F_f18210(CPU* __restrict);
void F_f18300(CPU* __restrict);
void F_f183d0(CPU* __restrict);
void F_f186a0(CPU* __restrict);
void F_f18880(CPU* __restrict);
void F_f189e0(CPU* __restrict);
void F_f19460(CPU* __restrict);
void F_f19e60(CPU* __restrict);
void F_f1a420(CPU* __restrict);
void F_f1afd0(CPU* __restrict);
void F_f1bb90(CPU* __restrict);
void F_f1bc50(CPU* __restrict);
void F_f1c3a0(CPU* __restrict);
void F_f1cfb0(CPU* __restrict);
void F_f1d2b0(CPU* __restrict);
void F_f1d630(CPU* __restrict);
void F_f1d6e0(CPU* __restrict);
void F_f1d8f0(CPU* __restrict);
void F_f1d9e0(CPU* __restrict);
void F_f1dae0(CPU* __restrict);
void F_f1db50(CPU* __restrict);
void F_f1dbc0(CPU* __restrict);
void F_f1e080(CPU* __restrict);
void F_f1e0e0(CPU* __restrict);
void F_f1e1c0(CPU* __restrict);
void F_f1e2a0(CPU* __restrict);
void F_f1e510(CPU* __restrict);
void F_f1e650(CPU* __restrict);
void F_f1e990(CPU* __restrict);
void F_f1eb80(CPU* __restrict);
void F_f1ed50(CPU* __restrict);
void F_f1edb0(CPU* __restrict);
void F_f1ef40(CPU* __restrict);
void F_f1f4a0(CPU* __restrict);
void F_f1f590(CPU* __restrict);
void F_f1f660(CPU* __restrict);
void F_f1f720(CPU* __restrict);
void F_f1fb80(CPU* __restrict);
void F_f1fbc0(CPU* __restrict);

void F_f18210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_f18210:
    STS64((R(4)+0x8ull), R(3));
    R(8) = R(1);
    ST32((R(2)), 0x0ull);
    R(1) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(3) = R(2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f18254; }
    goto L_f1822d;
L_f1822d:
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)(0x80000000ull);
    XST((R(8)+0x8ull), x0_, 16);
    XST((R(8)+0x18ull), x0_, 16);
    XST((R(8)+0x28ull), x0_, 16);
    XST((R(8)+0x38ull), x0_, 16);
    XST((R(8)+0x48ull), x0_, 16);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_f18254:
    R(0) = LD64((R(8)+0x30ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD64((R(8)+0x28ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f18269; }
    goto L_f18261;
L_f18261:
    R(11) = (uint32_t)(0x1ull);
    goto L_f182dd;
L_f18269:
    R(9) = LD64((R(8)+0x10ull));
    { uint64_t a_ = LD64((R(9)+0x18ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1827a; }
    goto L_f18273;
L_f18273:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(1));
    goto L_f1827a;
L_f1827a:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f18280;
L_f18280:
    R(10) = (uint32_t)(LD32((R(9)+0x14ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_f18292; }
    goto L_f1828e;
L_f1828e:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f182a4;
L_f18292:
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = LD64((R(8)+0xe8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f182a4;
L_f182a4:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f182ba; }
    goto L_f182a9;
L_f182a9:
    R(0) = LD64((R(8)+0xe8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_f182ba;
L_f182ba:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(9);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(9) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf182d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f18280; }
    goto L_f182d9;
L_f182d9:
    ST64((R(8)+0x18ull), R(1));
    goto L_f182dd;
L_f182dd:
    R(0) = (uint32_t)(LD32((R(8)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)), (uint64_t)(uint32_t)R(11));
    R(3) = LDS64((R(4)+0x8ull));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_f18300(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_f18300:
    STS64((R(4)+0x8ull), R(3));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    R(3) = R(8);
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = R(2);
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1833a; }
    goto L_f18318;
L_f18318:
    x_XORPS(&x0_, x0_);
    XST((R(1)+0x8ull), x0_, 16);
    XST((R(1)+0x18ull), x0_, 16);
    XST((R(1)+0x28ull), x0_, 16);
    XST((R(1)+0x38ull), x0_, 16);
    XST((R(1)+0x48ull), x0_, 16);
    goto L_f1832f;
L_f1832f:
    R(0) = (uint32_t)(0x80000000ull);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_f1833a:
    R(0) = LD64((R(1)+0x28ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x30ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f18352; }
    goto L_f18347;
L_f18347:
    ST64((R(2)), R(0));
    R(9) = (uint32_t)(0x1ull);
    goto L_f18397;
L_f18352:
    R(2) = LD64((R(1)+0x18ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf18359ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f1832f; }
    goto L_f1835b;
L_f1835b:
    R(8) = R(9);
    goto L_f18360;
L_f18360:
    R(0) = LD64((R(2)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST64((R(10)+R(8)*8), R(0));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f18393; }
    goto L_f18373;
L_f18373:
    R(0) = (uint32_t)(LD32((R(2)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_f18397; }
    goto L_f1837d;
L_f1837d:
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = LD64((R(1)+0xe8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf1838full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f18360; }
    goto L_f18391;
L_f18391:
    goto L_f18397;
L_f18393:
    { uint64_t a_ = LD32((R(1)+0x8ull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(1)+0x8ull), r_);
    }
    goto L_f18397;
L_f18397:
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    x_XORPS(&x0_, x0_);
    XST((R(1)+0x8ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XST((R(1)+0x18ull), x0_, 16);
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    XST((R(1)+0x28ull), x0_, 16);
    XST((R(1)+0x38ull), x0_, 16);
    XST((R(1)+0x48ull), x0_, 16);
    ST32((R(3)), (uint64_t)(uint32_t)R(9));
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_f183d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f183d0:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 4);
    x3_ = XLD((R(2)+0x4ull), 4);
    x5_ = XLD((R(2)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(8)), 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x7_ = x8_;
    x9_ = XLD((R(8)+0x8ull), 4);
    x_SUBSS(&x7_, x4_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLD((R(8)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x6_ = x10_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_SUBSS(&x6_, x3_);
    R(0) = LDS64((R(4)+0xe0ull));
    x12_ = x5_;
    x_SUBSS(&x12_, XLD((R(9)+0x8ull), 4));
    XSTS((R(4)+0x30ull), x13_, 16);
    x13_ = x9_;
    x_SUBSS(&x13_, x5_);
    XSTS((R(4)+0x20ull), x14_, 16);
    XSTS((R(4)+0x10ull), x15_, 16);
    x14_ = x4_;
    x0_ = XLD((R(0)), 4);
    x15_ = x7_;
    x_SUBSS(&x0_, XLD((R(9)), 4));
    x11_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x11_, XLD((R(9)+0x8ull), 4));
    x_SUBSS(&x14_, XLD((R(9)), 4));
    x1_ = x13_;
    XSTS((R(4)+0xd8ull), x13_, 4);
    XSTS((R(4)+0xe0ull), x0_, 4);
    x_MULSS(&x15_, XLDS((R(4)+0xe0ull), 4));
    x0_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x0_, XLD((R(9)+0x4ull), 4));
    XSTS((R(4)+0xd0ull), x11_, 4);
    x11_ = x3_;
    x13_ = XLDS((R(4)+0xd0ull), 4);
    x_SUBSS(&x11_, XLD((R(9)+0x4ull), 4));
    x_MULSS(&x1_, x13_);
    XSTS((R(4)+0xc8ull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, XLDS((R(4)+0xc8ull), 4));
    XSTS((R(4)), x6_, 4);
    x_ADDSS(&x15_, x0_);
    x0_ = XLDS((R(4)+0xe0ull), 4);
    x2_ = x0_;
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x15_, x1_);
    x1_ = XLDS((R(4)+0xc8ull), 4);
    x0_ = x1_;
    x_MULSS(&x0_, x1_);
    x1_ = x13_;
    x_MULSS(&x1_, x13_);
    x13_ = x7_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x13_, x7_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_XORPS(&x6_, x6_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x13_, x0_);
    x0_ = XLDS((R(4)+0xd8ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x0_);
    x0_ = x15_;
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x13_, x1_);
    XSTS((R(4)+0x4ull), x2_, 4);
    x_MULSS(&x13_, x2_);
    x_SUBSS(&x13_, x0_);
    rt_ucomi(&F, x13_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_f1859c; }
    goto L_f18569;
L_f18569:
    if (CC_NE(&F)) { goto L_f1859c; }
    goto L_f1856b;
L_f1856b:
    x0_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x4_, x8_);
    x_ADDSS(&x5_, x9_);
    x_ADDSS(&x3_, x10_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    XST((R(1)), x4_, 4);
    x_MULSS(&x3_, x0_);
    XST((R(1)+0x8ull), x5_, 4);
    goto L_f1864b;
L_f1859c:
    x0_ = x11_;
    x_MULSS(&x7_, x14_);
    x_MULSS(&x0_, XLDS((R(4)+0xc8ull), 4));
    x1_ = x12_;
    x_MULSS(&x11_, XLDS((R(4)), 4));
    x2_ = x14_;
    x_MULSS(&x2_, XLDS((R(4)+0xe0ull), 4));
    x_MULSS(&x1_, XLDS((R(4)+0xd0ull), 4));
    x_ADDSS(&x7_, x11_);
    x_MULSS(&x12_, XLDS((R(4)+0xd8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x7_, x12_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x7_, XLDS((R(4)+0x4ull), 4));
    x_MULSS(&x2_, x15_);
    x_SUBSS(&x2_, x7_);
    x_DIVSS(&x2_, x13_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f18612; }
    goto L_f1860b;
L_f1860b:
    x6_ = x0_;
    x_MINSS(&x6_, x2_);
    goto L_f18612;
L_f18612:
    x_SUBSS(&x0_, x6_);
    x_MULSS(&x8_, x6_);
    x_MULSS(&x9_, x6_);
    x_MULSS(&x10_, x6_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    x_ADDSS(&x8_, x4_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x9_, x5_);
    x_ADDSS(&x3_, x10_);
    XST((R(1)), x8_, 4);
    XST((R(1)+0x8ull), x9_, 4);
    goto L_f1864b;
L_f1864b:
    x13_ = XLDS((R(4)+0x30ull), 16);
    R(11) = (R(4)+0xb8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(0) = R(1);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x14_ = XLDS((R(4)+0x20ull), 16);
    x15_ = XLDS((R(4)+0x10ull), 16);
    XST((R(1)+0x4ull), x3_, 4);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f186a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_f186a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LDS64((R(4)+0xf0ull));
    R(12) = (uint32_t)(LDS32((R(4)+0xe8ull)));
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(14))), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f18862; }
    goto L_f186da;
L_f186da:
    { uint64_t a_ = LDS8((R(4)+0xc8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(13)+0xffffffffffffffffull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(10) = (uint32_t)((R(15)+0x4ull));
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f18801; }
    goto L_f18702;
L_f18702:
    R(7) = (R(9)+0x8ull);
    R(7) = (R(7)+R(6)*8);
    goto L_f18710;
L_f18710:
    R(8) = LD64((R(7)));
    R(2) = LD64((R(7)+0xfffffffffffffff8ull));
    R(3) = R(8);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f187e3; }
    goto L_f18732;
L_f18732:
    R(0) = (R(4)+0x40ull);
    R(9) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf18746ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_f19e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(14))));
    R(8) = (R(4)+0x40ull);
    R(2) = (R(4)+0x50ull);
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (R(1)+R(1)*2);
    R(1) = LDS64((R(4)+0xd0ull));
    R(9) = (R(1)+R(0)*4);
    R(0) = LDS64((R(4)+0xc0ull));
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf18781ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_f183d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = LDS64((R(4)+0xd0ull));
    R(0) = (R(10)+R(10)*2);
    x0_ = XLDS((R(4)+0x30ull), 8);
    R(1) = (R(1)+R(0)*4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(4)+0xe0ull));
    R(0) = LD64((R(7)));
    ST64((R(1)+R(10)*8), R(0));
    R(1) = (uint32_t)(0x4ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = LDS64((R(4)+0xd8ull));
    ST8((R(10)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f18862; }
    goto L_f187db;
L_f187db:
    R(1) = LDS64((R(4)+0xa0ull));
    goto L_f187e3;
L_f187e3:
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf187edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f18710; }
    goto L_f187f3;
L_f187f3:
    R(9) = LDS64((R(4)+0xb8ull));
    R(10) = (uint32_t)(0x4ull);
    goto L_f18801;
L_f18801:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(14))));
    R(1) = LDS64((R(4)+0xd0ull));
    R(0) = (R(8)+R(8)*2);
    R(1) = (R(1)+R(0)*4);
    R(0) = LDS64((R(4)+0xc0ull));
    x0_ = XLD((R(0)), 8);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = (R(9)+R(13)*8);
    R(0) = LD64((R(1)));
    R(9) = LDS64((R(4)+0xe0ull));
    ST64((R(9)+R(8)*8), R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = LDS64((R(4)+0xd8ull));
    if (CC_E(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(15) = (uint32_t)R(15); }
    ST8((R(8)+R(0)), (uint64_t)(uint8_t)R(15));
    R(0) = (uint32_t)((R(8)+0x1ull));
    ST32((R(14)), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_f18864;
L_f18862:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f18864;
L_f18864:
    R(3) = LDS64((R(4)+0xa8ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
}

void F_f18880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_f18880:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f189c3; }
    goto L_f18896;
L_f18896:
    R(7) = LD64((R(1)));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f189c3; }
    goto L_f188aa;
L_f188aa:
    R(0) = R(2);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(11));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f189c3; }
    goto L_f188c3;
L_f188c3:
    R(7) = LD64((R(7)+0x68ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(9)+R(7)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f189c3; }
    goto L_f188e0;
L_f188e0:
    R(0) = LD64((R(9)+R(7)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f189c3; }
    goto L_f188ee;
L_f188ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f189c3; }
    goto L_f188f7;
L_f188f7:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(9)+R(7)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(3) = (uint32_t)(LD8((R(10)+0x1cull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1894d; }
    goto L_f1890d;
L_f1890d:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(4));
    goto L_f18920;
L_f18920:
    R(0) = (uint32_t)(LD16((R(10)+R(2)*2)));
    R(8) = (R(8)+0xcull);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(9)+R(7)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4), 8);
    XST((R(8)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(8)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0xf1894bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_f18920; }
    goto L_f1894d;
L_f1894d:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f189c3; }
    goto L_f18952;
L_f18952:
    x2_ = XLDS((R(4)+0xcull), 4);
    x3_ = XLDS((R(4)+0x14ull), 4);
    x_SUBSS(&x2_, XLDS((R(4)), 4));
    x_SUBSS(&x3_, XLDS((R(4)+0x8ull), 4));
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f189c3; }
    goto L_f1896f;
L_f1896f:
    x4_ = XLDS(0x1f6ffe0ull, 4);
    R(0) = (R(4)+0xcull);
    x5_ = XLDS(0x1f6d8a4ull, 4);
    R(1) = (uint32_t)(0x2ull);
    goto L_f18990;
L_f18990:
    x1_ = XLD((R(0)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x0_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x1_, x0_);
    x_ANDPS(&x1_, x4_);
    rt_ucomi(&F, x1_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { goto L_f189d0; }
    goto L_f189b7;
L_f189b7:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0xf189c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_f18990; }
    goto L_f189c3;
L_f189c3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
L_f189d0:
    R(3) = LDS64((R(4)+0x60ull));
    R(0) = R(11);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_f189e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f189e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(2);
    R(14) = R(9);
    R(2) = LD64((R(9)));
    R(6) = R(8);
    R(12) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19435; }
    goto L_f18a0e;
L_f18a0e:
    R(1) = LD64((R(1)));
    R(4) -= 8; STS64(R(4), 0xf18a16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19435; }
    goto L_f18a1e;
L_f18a1e:
    x0_ = XLD((R(11)), 8);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LDS64((R(5)+0x188ull));
    R(1) = LDS64((R(5)+0x198ull));
    R(10) = (uint32_t)(LDS32((R(5)+0x180ull)));
    STS64((R(4)+0x260ull), R(3));
    STS64((R(4)+0x268ull), R(7));
    R(7) = (uint32_t)(0x1ull);
    STS64((R(4)+0x270ull), R(13));
    STS64((R(4)+0x230ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(4)+0x220ull), x6_, 16);
    XSTS((R(4)+0x210ull), x7_, 16);
    XSTS((R(4)+0x200ull), x8_, 16);
    XSTS((R(4)+0x1f0ull), x9_, 16);
    XST((R(2)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(11)+0x8ull)));
    XSTS((R(4)+0x1e0ull), x10_, 16);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(14)));
    XSTS((R(4)+0x1d0ull), x11_, 16);
    XSTS((R(4)+0x1c0ull), x12_, 16);
    ST64((R(1)), R(0));
    R(0) = LDS64((R(5)+0x190ull));
    XSTS((R(4)+0x1b0ull), x13_, 16);
    XSTS((R(4)+0x1a0ull), x14_, 16);
    XSTS((R(4)+0x190ull), x15_, 16);
    ST8((R(0)), 0x1ull);
    STS32((R(5)+0x178ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f192e0; }
    goto L_f18ae5;
L_f18ae5:
    R(1) = LD64((R(14)));
    R(8) = LD64((R(12)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f18b2e; }
    goto L_f18af1;
L_f18af1:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f18b2e; }
    goto L_f18b03;
L_f18b03:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(8)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD32((R(2)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f18b2e; }
    goto L_f18b16;
L_f18b16:
    R(8) = R(11);
    R(1) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0xf18b22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(10) = (uint32_t)(LDS32((R(5)+0x180ull)));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f18b55;
L_f18b2e:
    x0_ = XLD((R(11)), 4);
    R(0) = (R(4)+0x78ull);
    x1_ = XLD((R(11)+0x4ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(11)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    goto L_f18b55;
L_f18b55:
    x0_ = XLD((R(0)), 4);
    x_XORPS(&x10_, x10_);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_XORPS(&x12_, x12_);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    x_XORPS(&x11_, x11_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x_XORPS(&x9_, x9_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_XORPS(&x13_, x13_);
    R(13) = (uint32_t)(0xffffffffull);
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    XSTS((R(4)+0x68ull), x12_, 4);
    XSTS((R(4)+0x6cull), x11_, 4);
    XSTS((R(4)+0x70ull), x9_, 4);
    XSTS((R(4)+0x74ull), x13_, 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x10_, 4);
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(13));
    goto L_f18be0;
L_f18be0:
    R(2) = LD64((R(12)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(14)+R(0)*8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f18bf5; }
    goto L_f18bf0;
L_f18bf0:
    R(3) = R(9);
    goto L_f18c20;
L_f18bf5:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f18c0b; }
    goto L_f18c06;
L_f18c06:
    R(3) = R(9);
    goto L_f18c20;
L_f18c0b:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(2)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = LD32((R(3)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(3) = R(9);
    }
    goto L_f18c20;
L_f18c20:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f18ca4; }
    goto L_f18c25;
L_f18c25:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f18c3b; }
    goto L_f18c2a;
L_f18c2a:
    R(8) = R(6);
    R(1) = (R(5)+0x60ull);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf18c39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f18c5c;
L_f18c3b:
    x0_ = XLD((R(6)), 4);
    R(0) = (R(5)+0xffffffffffffffe8ull);
    x1_ = XLD((R(6)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffecull), x1_, 4);
    goto L_f18c5c;
L_f18c5c:
    x1_ = XLD((R(6)), 8);
    x14_ = XLD((R(0)), 4);
    x6_ = x1_;
    x5_ = XLD((R(0)+0x4ull), 4);
    x8_ = x1_;
    x13_ = XLD((R(0)+0x8ull), 4);
    x12_ = x14_;
    R(0) = (uint32_t)(LD32((R(6)+0x8ull)));
    x15_ = x5_;
    x_SHUFPS(&x6_, x6_, 85);
    x11_ = x13_;
    x_SHUFPS(&x8_, x8_, 85);
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 8);
    goto L_f18f1f;
L_f18ca4:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (R(5)+0xffffffffffffffb0ull);
    R(9) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x20ull), R(0));
    R(1) = R(12);
    R(8) = LD64((R(14)+R(2)*8));
    R(2) = LD64((R(14)+R(2)*8+0xfffffffffffffff8ull));
    R(4) -= 8; STS64(R(4), 0xf18cc5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f19e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f19408; }
    goto L_f18cd0;
L_f18cd0:
    x6_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x8_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x15_ = x6_;
    x12_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x5_ = x8_;
    x11_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x14_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x13_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x6_, 8);
    XSTS((R(5)+0xffffffffffffffe0ull), x8_, 8);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f18e5c; }
    goto L_f18d0f;
L_f18d0f:
    { uint64_t a_ = LD32((R(3)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f18e5c; }
    goto L_f18d19;
L_f18d19:
    R(8) = (R(3)+0x5cull);
    R(2) = (R(3)+0x6cull);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xf18d2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a33390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x9_ = XLDS((R(5)+0x20ull), 4);
    x8_ = XLDS((R(5)+0x40ull), 4);
    x0_ = x9_;
    x7_ = XLDS((R(5)+0x24ull), 4);
    x1_ = x8_;
    x14_ = XLDS((R(5)+0x30ull), 4);
    x15_ = XLDS((R(5)+0x34ull), 4);
    x12_ = x14_;
    x_MULSS(&x14_, XLDS((R(5)+0xffffffffffffffe0ull), 4));
    x13_ = XLDS((R(5)+0x38ull), 4);
    x4_ = XLDS((R(5)+0x28ull), 4);
    x_MULSS(&x9_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x14_, x9_);
    x9_ = XLDS((R(4)+0x70ull), 4);
    x_MULSS(&x12_, x6_);
    XSTS((R(5)+0xffffffffffffffd0ull), x15_, 4);
    x5_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x_ADDSS(&x12_, x0_);
    x_MULSS(&x15_, x6_);
    x6_ = XLDS((R(5)+0x44ull), 4);
    x0_ = x7_;
    x_MULSS(&x7_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x0_, x3_);
    x1_ = x6_;
    x_MULSS(&x1_, x11_);
    x11_ = x13_;
    x_MULSS(&x11_, XLDS((R(5)+0xffffffffffffffd8ull), 4));
    x_ADDSS(&x15_, x0_);
    x_ADDSS(&x12_, XLDS((R(5)+0x50ull), 4));
    x0_ = x4_;
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x0_, x3_);
    x3_ = XLDS((R(5)+0x48ull), 4);
    x1_ = x3_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x_ADDSS(&x11_, x0_);
    x_ADDSS(&x15_, XLDS((R(5)+0x54ull), 4));
    x_ADDSS(&x11_, x1_);
    x1_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    x_MULSS(&x8_, x1_);
    x_MULSS(&x6_, x1_);
    x_ADDSS(&x11_, XLDS((R(5)+0x58ull), 4));
    x_ADDSS(&x14_, x8_);
    x_MULSS(&x3_, x1_);
    x8_ = XLDS((R(5)+0xffffffffffffffe0ull), 8);
    x_MULSS(&x5_, x8_);
    x_ADDSS(&x14_, XLDS((R(5)+0x50ull), 4));
    x_MULSS(&x13_, x8_);
    x_ADDSS(&x5_, x7_);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    x_ADDSS(&x13_, x4_);
    x_ADDSS(&x5_, x6_);
    x6_ = XLDS((R(5)+0xffffffffffffffd8ull), 8);
    x_ADDSS(&x13_, x3_);
    x_ADDSS(&x5_, XLDS((R(5)+0x54ull), 4));
    x_ADDSS(&x13_, XLDS((R(5)+0x58ull), 4));
    goto L_f18e5c;
L_f18e5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f18f1f; }
    goto L_f18e65;
L_f18e65:
    x4_ = XLDS((R(4)+0x60ull), 4);
    x6_ = x14_;
    x3_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x6_, x12_);
    x7_ = x13_;
    x_SUBSS(&x4_, x12_);
    x_SUBSS(&x7_, x11_);
    x_SUBSS(&x3_, x11_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x2_ = x7_;
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_P(&F)) { goto L_f18eb5; }
    goto L_f18ea5;
L_f18ea5:
    if (CC_NE(&F)) { goto L_f18eb5; }
    goto L_f18ea7;
L_f18ea7:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f18f01;
L_f18eb5:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x0_);
    x0_ = x10_;
    x_DIVSS(&x1_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x7_);
    x_MULSS(&x1_, x6_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f18f01;
L_f18f01:
    x0_ = XLDS(0x1f6d8b0ull, 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x7_ = XLDS(0x1f6ffe0ull, 4);
    if (CC_A(&F)) { goto L_f192b7; }
    goto L_f18f1a;
L_f18f1a:
    x6_ = XLDS((R(5)+0xffffffffffffffd8ull), 8);
    goto L_f18f1f;
L_f18f1f:
    x_SUBSS(&x12_, XLDS((R(4)+0x60ull), 4));
    x_SUBSS(&x15_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_SUBSS(&x11_, XLDS((R(4)+0x64ull), 4));
    x1_ = XLDS(0x1f6d8f0ull, 4);
    x_SUBSS(&x14_, XLDS((R(4)+0x60ull), 4));
    x_SUBSS(&x5_, XLDS((R(5)+0xffffffffffffff88ull), 4));
    x_SUBSS(&x13_, XLDS((R(4)+0x64ull), 4));
    x0_ = x12_;
    XSTS((R(4)+0x78ull), x12_, 4);
    x_ANDPS(&x0_, x7_);
    XSTS((R(4)+0x7cull), x15_, 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    XSTS((R(5)+0xffffffffffffff80ull), x11_, 4);
    if (CC_B(&F)) { goto L_f18f79; }
    goto L_f18f6e;
L_f18f6e:
    XSTS((R(4)+0x78ull), x10_, 4);
    x12_ = x10_;
    goto L_f18f79;
L_f18f79:
    x0_ = x14_;
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_f18f89; }
    goto L_f18f85;
L_f18f85:
    x14_ = x10_;
    goto L_f18f89;
L_f18f89:
    x_ANDPS(&x15_, x7_);
    rt_ucomi(&F, x1_.f[0], (x15_).f[0]);
    if (CC_B(&F)) { goto L_f18f9b; }
    goto L_f18f93;
L_f18f93:
    STS32((R(4)+0x7cull), 0x0ull);
    goto L_f18f9b;
L_f18f9b:
    x0_ = x5_;
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_f18faa; }
    goto L_f18fa6;
L_f18fa6:
    x5_ = x10_;
    goto L_f18faa;
L_f18faa:
    x0_ = x11_;
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_f18fc0; }
    goto L_f18fb6;
L_f18fb6:
    XSTS((R(5)+0xffffffffffffff80ull), x10_, 4);
    x11_ = x10_;
    goto L_f18fc0;
L_f18fc0:
    x0_ = x13_;
    x_ANDPS(&x0_, x7_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_f18fd0; }
    goto L_f18fcc;
L_f18fcc:
    x13_ = x10_;
    goto L_f18fd0;
L_f18fd0:
    x1_ = x14_;
    x0_ = x13_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x12_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x10_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f19010; }
    goto L_f18fec;
L_f18fec:
    x0_ = XLDS((R(4)+0x78ull), 8);
    x12_ = x14_;
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    x11_ = x13_;
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(0));
    x14_ = x0_;
    x13_ = XLDS((R(5)+0x18ull), 4);
    XSTS((R(4)+0x7cull), x5_, 4);
    goto L_f19010;
L_f19010:
    x4_ = XLDS((R(4)+0x6cull), 4);
    x0_ = x13_;
    x3_ = XLDS((R(4)+0x68ull), 4);
    x1_ = x4_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x10_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f1911e; }
    goto L_f1903a;
L_f1903a:
    R(0) = (R(5)+0x178ull);
    R(9) = R(14);
    STS64((R(4)+0x50ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)(LDS32((R(5)+0x1a8ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(12);
    R(0) = LDS64((R(5)+0x198ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x190ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x188ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS8((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf19093ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f186a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1936e; }
    goto L_f1909b;
L_f1909b:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f190b2; }
    goto L_f190a0;
L_f190a0:
    R(8) = (R(5)+0xffffffffffffffa0ull);
    R(2) = R(3);
    R(1) = (R(5)+0x6cull);
    R(4) -= 8; STS64(R(4), 0xf190b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f190d4;
L_f190b2:
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    R(0) = (R(5)+0xfffffffffffffff4ull);
    XSTS((R(5)+0xfffffffffffffff4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    XSTS((R(5)+0xfffffffffffffffcull), x0_, 4);
    goto L_f190d4;
L_f190d4:
    x0_ = XLD((R(0)), 4);
    x9_ = x10_;
    x1_ = XLD((R(0)+0x4ull), 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    XSTS((R(4)+0x60ull), x0_, 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    XSTS((R(4)+0x68ull), x10_, 4);
    XSTS((R(4)+0x6cull), x10_, 4);
    XSTS((R(4)+0x70ull), x10_, 4);
    XSTS((R(4)+0x74ull), x10_, 4);
    goto L_f192b7;
L_f1911e:
    x2_ = XLDS((R(4)+0x74ull), 4);
    x0_ = x9_;
    x1_ = x2_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x12_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_f19229; }
    goto L_f19143;
L_f19143:
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    R(0) = (R(5)+0x178ull);
    STS64((R(4)+0x50ull), R(0));
    R(9) = R(14);
    R(0) = (uint32_t)(LDS32((R(5)+0x1a8ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(12);
    R(0) = LDS64((R(5)+0x198ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = LDS64((R(5)+0x190ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(5)+0x188ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffc0ull);
    STS8((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0xf1919dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f186a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1936e; }
    goto L_f191a5;
L_f191a5:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f191bc; }
    goto L_f191aa;
L_f191aa:
    R(8) = (R(5)+0xffffffffffffffc0ull);
    R(2) = R(3);
    R(1) = (R(5)+0x78ull);
    R(4) -= 8; STS64(R(4), 0xf191baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f191de;
L_f191bc:
    x0_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    R(0) = (R(5));
    XSTS((R(5)), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc4ull), 4);
    XSTS((R(5)+0x4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    XSTS((R(5)+0x8ull), x0_, 4);
    goto L_f191de;
L_f191de:
    x0_ = XLD((R(0)), 4);
    x9_ = x10_;
    x1_ = XLD((R(0)+0x4ull), 4);
    R(15) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    XSTS((R(4)+0x68ull), x10_, 4);
    XSTS((R(4)+0x6cull), x10_, 4);
    XSTS((R(4)+0x70ull), x10_, 4);
    XSTS((R(4)+0x74ull), x10_, 4);
    goto L_f192b7;
L_f19229:
    x1_ = x4_;
    x0_ = x3_;
    x_MULSS(&x1_, x12_);
    x_MULSS(&x0_, x11_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_f1926d; }
    goto L_f19243;
L_f19243:
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    XSTS((R(4)+0x68ull), x12_, 4);
    XSTS((R(4)+0x6cull), x11_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x6_, 4);
    goto L_f1926d;
L_f1926d:
    x1_ = x2_;
    x0_ = x13_;
    x_MULSS(&x1_, x14_);
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x1_, x0_);
    rt_ucomi(&F, x10_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_f192b7; }
    goto L_f19288;
L_f19288:
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x9_ = x14_;
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    XSTS((R(4)+0x70ull), x14_, 4);
    XSTS((R(4)+0x74ull), x13_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x8_, 4);
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(7));
    goto L_f192b7;
L_f192b7:
    R(10) = (uint32_t)(LDS32((R(5)+0x180ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf192c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f18be0; }
    goto L_f192cf;
L_f192cf:
    R(7) = (uint32_t)(LDS32((R(5)+0x178ull)));
    R(2) = LDS64((R(5)+0x188ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f19317; }
    goto L_f192e0;
L_f192e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(2)+R(1)*4), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)), 4)).f[0]);
    if (CC_P(&F)) { goto L_f19317; }
    goto L_f192f3;
L_f192f3:
    if (CC_NE(&F)) { goto L_f19317; }
    goto L_f192f5;
L_f192f5:
    x0_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_f19317; }
    goto L_f19301;
L_f19301:
    if (CC_NE(&F)) { goto L_f19317; }
    goto L_f19303;
L_f19303:
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_P(&F)) { goto L_f19317; }
    goto L_f1930f;
L_f1930f:
    if (CC_NE(&F)) { goto L_f19317; }
    goto L_f19311;
L_f19311:
    STS32((R(5)+0x178ull), (uint64_t)(uint32_t)R(7));
    goto L_f19317;
L_f19317:
    R(3) = LDS64((R(5)+0x190ull));
    R(0) = (R(5)+0x178ull);
    STS64((R(4)+0x50ull), R(0));
    R(8) = (uint32_t)((R(10)+0xffffffffffffffffull));
    R(0) = (uint32_t)(LDS32((R(5)+0x1a8ull)));
    R(9) = R(14);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(12);
    R(0) = LDS64((R(5)+0x198ull));
    STS64((R(4)+0x40ull), R(0));
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(2));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS8((R(4)+0x28ull), 0x1ull);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0xf19366ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f186a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f19412; }
    goto L_f1936e;
L_f1936e:
    R(0) = (uint32_t)(LDS32((R(5)+0x178ull)));
    R(1) = LDS64((R(5)+0x1a0ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000010ull);
    goto L_f19382;
L_f19382:
    x14_ = XLDS((R(4)+0x1a0ull), 16);
    x13_ = XLDS((R(4)+0x1b0ull), 16);
    x12_ = XLDS((R(4)+0x1c0ull), 16);
    x11_ = XLDS((R(4)+0x1d0ull), 16);
    x10_ = XLDS((R(4)+0x1e0ull), 16);
    x9_ = XLDS((R(4)+0x1f0ull), 16);
    x8_ = XLDS((R(4)+0x200ull), 16);
    x7_ = XLDS((R(4)+0x210ull), 16);
    x6_ = XLDS((R(4)+0x220ull), 16);
    R(15) = LDS64((R(4)+0x230ull));
    R(13) = LDS64((R(4)+0x270ull));
    R(7) = LDS64((R(4)+0x268ull));
    R(3) = LDS64((R(4)+0x260ull));
    x15_ = XLDS((R(4)+0x190ull), 16);
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f19408:
    R(0) = (uint32_t)(0x80000008ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1940dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f19382;
L_f19412:
    R(2) = (uint32_t)(LDS32((R(5)+0x178ull)));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0x1a0ull));
    ST8((R(1)+R(3)), 0x2ull);
    ST32((R(0)), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0x40000000ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf19430ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f19382;
L_f19435:
    R(0) = LDS64((R(5)+0x1a0ull));
    ST32((R(0)), 0x0ull);
    R(0) = (uint32_t)(0x80000008ull);
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f19460(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f19460:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffcd8ull);
    { uint64_t a_ = R(4), b_ = 0x428ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(5)+0x398ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(9);
    R(11) = R(8);
    R(7) = R(2);
    R(14) = R(1);
    ST32((R(0)), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19e46; }
    goto L_f1949e;
L_f1949e:
    R(6) = LD64((R(1)));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf194a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19e46; }
    goto L_f194b1;
L_f194b1:
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf194bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x380ull));
    { uint64_t a_ = LD32((R(1)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f194e0; }
    goto L_f194cb;
L_f194cb:
    R(0) = (uint32_t)(0x80000000ull);
    { uint64_t a_ = R(4), b_ = 0x428ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f194e0:
    STS64((R(4)+0x470ull), R(12));
    R(0) = R(7);
    STS64((R(4)+0x420ull), R(13));
    XSTS((R(4)+0x410ull), x6_, 16);
    XSTS((R(4)+0x400ull), x7_, 16);
    XSTS((R(4)+0x3f0ull), x8_, 16);
    XSTS((R(4)+0x3e0ull), x9_, 16);
    XSTS((R(4)+0x3d0ull), x10_, 16);
    XSTS((R(4)+0x3c0ull), x11_, 16);
    XSTS((R(4)+0x3b0ull), x12_, 16);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x3a0ull), x13_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x390ull), x14_, 16);
    XSTS((R(4)+0x380ull), x15_, 16);
    STS32((R(5)+0x368ull), 0x40000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f19568; }
    goto L_f19563;
L_f19563:
    R(12) = R(15);
    goto L_f19583;
L_f19568:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { uint64_t a_ = R(12), b_ = LD64((R(6)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(12)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(12) = R(15);
    }
    goto L_f19583;
L_f19583:
    R(8) = R(11);
    STS64((R(5)+0xffffffffffffff88ull), R(12));
    R(2) = R(12);
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0xf19597ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(3);
    R(1) = (R(4)+0x58ull);
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0xf195a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x3a8ull));
    R(4) -= 8; STS64(R(4), 0xf195b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f157c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x3a8ull));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf195c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f158f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(4)+0x38ull), 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x6_ = XLDS(0x1f6da9cull, 4);
    x1_ = x2_;
    x4_ = XLDS((R(4)+0x40ull), 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x7_ = XLDS((R(4)+0x58ull), 4);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    x13_ = x7_;
    x8_ = XLDS((R(4)+0x60ull), 4);
    x3_ = XLDS((R(4)+0x3cull), 4);
    x14_ = x8_;
    XSTS((R(5)+0x3a0ull), x0_, 4);
    x0_ = x4_;
    XSTS((R(4)+0x48ull), x2_, 4);
    x_MULSS(&x0_, x6_);
    ST64((R(0)+0x18ull), R(7));
    R(7) = (uint32_t)((R(11)+0x1ull));
    x_MULSS(&x1_, x6_);
    ST64((R(0)+0xcull), R(11));
    x_MULSS(&x13_, x6_);
    ST32((R(0)+0x14ull), 0x80000000ull);
    x_MULSS(&x14_, x6_);
    STS64((R(5)+0x100ull), R(0));
    x_ADDSS(&x13_, x1_);
    XSTS((R(4)+0x4cull), x3_, 4);
    x1_ = x7_;
    XSTS((R(4)+0x50ull), x4_, 4);
    x_SUBSS(&x1_, x2_);
    STS64((R(4)+0x30ull), R(3));
    x2_ = XLDS((R(4)+0x5cull), 4);
    x_ADDSS(&x14_, x0_);
    x_SUBSS(&x2_, x3_);
    x0_ = x8_;
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f1969a; }
    goto L_f1968f;
L_f1968f:
    x_XORPS(&x12_, x12_);
    x_SQRTSS(&x12_, x2_);
    goto L_f196a9;
L_f1969a:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf196a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = x0_;
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f196a9;
L_f196a9:
    x15_ = XLDS(0x1f6db88ull, 4);
    R(13) = R(7);
    x_MULSS(&x12_, x6_);
    x_XORPS(&x11_, x11_);
    x_ADDSS(&x12_, XLDS(0x1f6d91cull, 4));
    x_MULSS(&x12_, x12_);
    goto L_f196d0;
L_f196d0:
    R(2) = LDS64((R(5)+0x100ull));
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    STS64((R(5)+0xffffffffffffff80ull), R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f196f6; }
    goto L_f196e5;
L_f196e5:
    R(7) = (R(5)+0x100ull);
    R(6) = (R(5)+0x108ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_movs(c, 8, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_f196f6;
L_f196f6:
    R(2) = LD64((R(2)+0x18ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(15) = LD64((R(14)));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(13), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS64((R(4)+0x78ull), R(7));
    STS64((R(5)+0xffffffffffffffb0ull), R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19cc6; }
    goto L_f1971c;
L_f1971c:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19cc6; }
    goto L_f19725;
L_f19725:
    R(0) = R(2);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f19cc6; }
    goto L_f19742;
L_f19742:
    R(14) = LD64((R(15)+0x68ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(3)+R(14)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f19cae; }
    goto L_f1975e;
L_f1975e:
    R(0) = LD64((R(3)+R(14)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19cae; }
    goto L_f1976c;
L_f1976c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f19cae; }
    goto L_f19775;
L_f19775:
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(7) = R(11);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = LD64((R(3)+R(14)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(12) = (uint32_t)(LD8((R(6)+0x1cull)));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f197ca; }
    goto L_f19790;
L_f19790:
    R(2) = (R(5)+0xffffffffffffffd0ull);
    goto L_f197a0;
L_f197a0:
    R(0) = (uint32_t)(LD16((R(6)+R(7)*2)));
    R(2) = (R(2)+0xcull);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(3)+R(14)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4), 8);
    XST((R(2)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf197c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f197a0; }
    goto L_f197ca;
L_f197ca:
    R(0) = (uint32_t)((R(12)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f197eb; }
    goto L_f197d6;
L_f197d6:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0x40ull);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xf197e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f197eb;
L_f197eb:
    { uint64_t a_ = R(6), b_ = LD64((R(3)+R(14)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(0) = LD64((R(3)+R(14)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19888; }
    goto L_f19808;
L_f19808:
    R(10) = LD64((R(15)+0x78ull));
    R(6) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_E(&F)) { goto L_f19888; }
    goto L_f19818;
L_f19818:
    goto L_f19820;
L_f19820:
    R(9) = LD64((R(6)));
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19873; }
    goto L_f19830;
L_f19830:
    R(8) = (uint32_t)(LD8((R(6)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f19873; }
    goto L_f1983a;
L_f1983a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(5)+0x40ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(11);
    goto L_f19850;
L_f19850:
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19867; }
    goto L_f19856;
L_f19856:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf19863ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f19850; }
    goto L_f19865;
L_f19865:
    goto L_f19873;
L_f19867:
    R(0) = (uint32_t)((R(7)+R(8)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(5)+R(1)*8+0x40ull), R(9));
    goto L_f19873;
L_f19873:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19888; }
    goto L_f1987c;
L_f1987c:
    R(6) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf19886ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f19820; }
    goto L_f19888;
L_f19888:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19cb5; }
    goto L_f19891;
L_f19891:
    R(2) = (R(12)+0xffffffffffffffffull);
    STS64((R(5)+0xffffffffffffffc0ull), R(12));
    R(6) = R(12);
    R(0) = (R(2)+R(2)*2);
    R(12) = (R(0)*4);
    R(7) = R(11);
    x3_ = XLD((R(5)+R(12)+0xffffffffffffffd0ull), 4);
    x4_ = XLD((R(5)+R(12)+0xffffffffffffffd8ull), 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19cd1; }
    goto L_f198c3;
L_f198c3:
    R(1) = (R(5)+0xffffffffffffffd0ull);
    goto L_f198d0;
L_f198d0:
    x2_ = XLD((R(1)+0x8ull), 4);
    x0_ = x7_;
    x1_ = XLD((R(1)), 4);
    x_SUBSS(&x0_, x3_);
    x_SUBSS(&x2_, x4_);
    x_SUBSS(&x1_, x3_);
    x_MULSS(&x2_, x0_);
    x0_ = x8_;
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f19928; }
    goto L_f198fd;
L_f198fd:
    x0_ = XLD((R(1)), 8);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 8);
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f19cd1; }
    goto L_f1991c;
L_f1991c:
    x4_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf19926ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f198d0;
L_f19928:
    STS64((R(5)+0xffffffffffffff90ull), R(11));
    R(15) = R(11);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    goto L_f19933;
L_f19933:
    R(0) = (R(5)+0x40ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = R(11);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    goto L_f19950;
L_f19950:
    R(7) = LD64((R(0)+R(3)*8));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19b3e; }
    goto L_f1995d;
L_f1995d:
    R(1) = LDS64((R(5)+0x3a8ull));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1996cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f158f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19b2d; }
    goto L_f19978;
L_f19978:
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f19b2d; }
    goto L_f19982;
L_f19982:
    R(11) = LDS64((R(5)+0x360ull));
    R(2) = R(7);
    R(1) = LD64((R(11)));
    R(4) -= 8; STS64(R(4), 0xf19994ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x380ull));
    { uint64_t a_ = LD32((R(1)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19b2d; }
    goto L_f199a7;
L_f199a7:
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffa8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f199dc; }
    goto L_f199b8;
L_f199b8:
    x0_ = XLD((R(5)+R(12)+0xffffffffffffffd0ull), 8);
    R(0) = (uint32_t)(LD32((R(5)+R(12)+0xffffffffffffffd8ull)));
    XSTS((R(4)+0x38ull), x0_, 8);
    x0_ = XLD((R(5)+R(15)+0xffffffffffffffd0ull), 8);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+R(15)+0xffffffffffffffd8ull)));
    goto L_f19a41;
L_f199dc:
    R(2) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(0) = (R(4)+0x68ull);
    R(9) = (R(4)+0x38ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(7);
    R(1) = R(11);
    R(4) -= 8; STS64(R(4), 0xf199faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f19e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f19b2d; }
    goto L_f19a05;
L_f19a05:
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    R(8) = (R(4)+0x38ull);
    R(1) = (R(5)+0x2cull);
    R(4) -= 8; STS64(R(4), 0xf19a17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    R(8) = (R(4)+0x68ull);
    R(1) = (R(5)+0x20ull);
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    XSTS((R(4)+0x38ull), x0_, 8);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf19a3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    goto L_f19a41;
L_f19a41:
    XSTS((R(4)+0x68ull), x0_, 8);
    x4_ = x13_;
    x5_ = XLDS((R(4)+0x68ull), 4);
    x3_ = x14_;
    x_SUBSS(&x5_, XLDS((R(4)+0x38ull), 4));
    x_SUBSS(&x4_, XLDS((R(4)+0x38ull), 4));
    x_SUBSS(&x3_, XLDS((R(4)+0x40ull), 4));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    x6_ = XLDS((R(4)+0x70ull), 4);
    x_SUBSS(&x6_, XLDS((R(4)+0x40ull), 4));
    x0_ = x5_;
    x_MULSS(&x0_, x5_);
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_f19a9f; }
    goto L_f19a8f;
L_f19a8f:
    if (CC_NE(&F)) { goto L_f19a9f; }
    goto L_f19a91;
L_f19a91:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f19ae7;
L_f19a9f:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_DIVSS(&x1_, x2_);
    x2_ = x15_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f19ae7;
L_f19ae7:
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_f19b2d; }
    goto L_f19aed;
L_f19aed:
    { uint64_t a_ = R(13), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f19b2a; }
    goto L_f19af3;
L_f19af3:
    R(1) = LDS64((R(5)+0x3a8ull));
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = LDS32((R(4)+0x78ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    STS32((R(4)+0x78ull), r_);
    }
    ST64((R(5)+R(13)*8+0x100ull), R(6));
    { uint64_t a_ = R(0), b_ = LD64((R(1)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(6)+0x14ull)), b_ = 0xc0000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0x14ull), r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ | (1ull << n_));
    }
    { uint64_t a_ = LD32((R(6)+0x14ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+0x14ull), r_);
    }
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    goto L_f19b2a;
L_f19b2a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    goto L_f19b2d;
L_f19b2d:
    R(0) = LDS64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf19b38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f19950; }
    goto L_f19b3e;
L_f19b3e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f19c71; }
    goto L_f19b47;
L_f19b47:
    x7_ = XLD((R(5)+R(12)+0xffffffffffffffd0ull), 4);
    x8_ = XLD((R(5)+R(12)+0xffffffffffffffd8ull), 4);
    x9_ = XLD((R(5)+R(15)+0xffffffffffffffd0ull), 4);
    x10_ = XLD((R(5)+R(15)+0xffffffffffffffd8ull), 4);
    x5_ = x9_;
    x3_ = XLDS((R(4)+0x58ull), 4);
    x_SUBSS(&x5_, x7_);
    x2_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x3_, x7_);
    x6_ = x10_;
    x_SUBSS(&x2_, x8_);
    x_SUBSS(&x6_, x8_);
    x4_ = x5_;
    x_MULSS(&x4_, x5_);
    x0_ = x6_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x0_);
    rt_ucomi(&F, x4_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_f19bb5; }
    goto L_f19ba1;
L_f19ba1:
    if (CC_NE(&F)) { goto L_f19bb5; }
    goto L_f19ba3;
L_f19ba3:
    x_MULSS(&x2_, x2_);
    x4_ = x11_;
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x3_);
    goto L_f19c00;
L_f19bb5:
    x1_ = x2_;
    x0_ = x3_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x11_;
    x_DIVSS(&x1_, x4_);
    x4_ = x15_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x4_, x0_);
    x0_ = x4_;
    x1_ = x4_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x1_, x3_);
    x2_ = x0_;
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    goto L_f19c00;
L_f19c00:
    x0_ = XLDS((R(5)+0x3a0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f19c71; }
    goto L_f19c0d;
L_f19c0d:
    R(3) = LDS64((R(5)+0xffffffffffffff80ull));
    x0_ = x15_;
    x_SUBSS(&x0_, x4_);
    x_MULSS(&x9_, x4_);
    STS64((R(4)+0x30ull), R(3));
    x_MULSS(&x10_, x4_);
    XSTS((R(5)+0x3a0ull), x2_, 4);
    x_MULSS(&x7_, x0_);
    x1_ = x0_;
    x_MULSS(&x1_, XLD((R(5)+R(12)+0xffffffffffffffd4ull), 4));
    x_MULSS(&x8_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(5)+R(15)+0xffffffffffffffd4ull), 4));
    x_ADDSS(&x9_, x7_);
    x_ADDSS(&x10_, x8_);
    x_ADDSS(&x0_, x1_);
    XSTS((R(4)+0x48ull), x9_, 4);
    XSTS((R(4)+0x50ull), x10_, 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    goto L_f19c76;
L_f19c71:
    R(3) = LDS64((R(4)+0x30ull));
    goto L_f19c76;
L_f19c76:
    R(1) = LDS64((R(5)+0xffffffffffffff90ull));
    R(12) = R(15);
    R(2) = R(1);
    { uint64_t a_ = R(15), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(11) = (uint32_t)(0x0ull);
    STS64((R(5)+0xffffffffffffff90ull), R(1));
    { uint64_t a_ = R(1), b_ = LDS64((R(5)+0xffffffffffffffc0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf19c99ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f19933; }
    goto L_f19c9f;
L_f19c9f:
    x7_ = XLDS((R(4)+0x58ull), 4);
    x8_ = XLDS((R(4)+0x60ull), 4);
    goto L_f19cba;
L_f19cae:
    R(3) = LDS64((R(4)+0x30ull));
    goto L_f19cbf;
L_f19cb5:
    R(3) = LDS64((R(4)+0x30ull));
    goto L_f19cba;
L_f19cba:
    R(7) = LDS64((R(4)+0x78ull));
    goto L_f19cbf;
L_f19cbf:
    R(14) = LDS64((R(5)+0x360ull));
    goto L_f19cc6;
L_f19cc6:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf19cc9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f196d0; }
    goto L_f19ccf;
L_f19ccf:
    goto L_f19cee;
L_f19cd1:
    x0_ = XLDS((R(4)+0x5cull), 4);
    R(3) = LDS64((R(5)+0xffffffffffffff80ull));
    XSTS((R(4)+0x4cull), x0_, 4);
    XSTS((R(4)+0x48ull), x7_, 4);
    XSTS((R(4)+0x50ull), x8_, 4);
    goto L_f19cee;
L_f19cee:
    x15_ = XLDS((R(4)+0x380ull), 16);
    x14_ = XLDS((R(4)+0x390ull), 16);
    x13_ = XLDS((R(4)+0x3a0ull), 16);
    x12_ = XLDS((R(4)+0x3b0ull), 16);
    x11_ = XLDS((R(4)+0x3c0ull), 16);
    x10_ = XLDS((R(4)+0x3d0ull), 16);
    x9_ = XLDS((R(4)+0x3e0ull), 16);
    x8_ = XLDS((R(4)+0x3f0ull), 16);
    x7_ = XLDS((R(4)+0x400ull), 16);
    x6_ = XLDS((R(4)+0x410ull), 16);
    R(13) = LDS64((R(4)+0x420ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19df7; }
    goto L_f19d57;
L_f19d57:
    R(1) = R(11);
    goto L_f19d60;
L_f19d60:
    R(7) = (uint32_t)(LD32((R(3)+0x14ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = LDS64((R(5)+0x3a8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_f19d78; }
    goto L_f19d73;
L_f19d73:
    R(2) = R(11);
    goto L_f19d83;
L_f19d78:
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f19d83;
L_f19d83:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f19d8d; }
    goto L_f19d88;
L_f19d88:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_f19d97;
L_f19d8d:
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_f19d97;
L_f19d97:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf19daeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f19d60; }
    goto L_f19db0;
L_f19db0:
    R(7) = LDS64((R(5)+0x390ull));
    R(2) = R(11);
    goto L_f19dc0;
L_f19dc0:
    R(0) = LD64((R(1)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST64((R(7)+R(2)*8), R(0));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f19ded; }
    goto L_f19dd4;
L_f19dd4:
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_f19df7; }
    goto L_f19dde;
L_f19dde:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(6)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf19de9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f19dc0; }
    goto L_f19deb;
L_f19deb:
    goto L_f19df7;
L_f19ded:
    STS32((R(5)+0x368ull), 0x40000010ull);
    goto L_f19df7;
L_f19df7:
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    R(8) = (R(4)+0x48ull);
    R(1) = (R(5)+0x20ull);
    R(4) -= 8; STS64(R(4), 0xf19e09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_eff5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0x388ull));
    R(12) = LDS64((R(4)+0x470ull));
    x0_ = XLD((R(0)), 8);
    XST((R(2)), x0_, 8);
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(0) = LDS64((R(5)+0x398ull));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LDS32((R(5)+0x368ull)));
    { uint64_t a_ = R(4), b_ = 0x428ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f19e46:
    R(0) = (uint32_t)(0x80000008ull);
    { uint64_t a_ = R(4), b_ = 0x428ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f19e60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_f19e60:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    ST64((R(0)+0x20ull), R(12));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa9ull);
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(12) = r_;
    } }
    R(14) = R(8);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(15) = R(9);
    R(3) = R(8);
    R(7) = R(2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1a166; }
    goto L_f19eb0;
L_f19eb0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1a166; }
    goto L_f19eba;
L_f19eba:
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19fa1; }
    goto L_f19ec6;
L_f19ec6:
    R(0) = R(7);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f19fa1; }
    goto L_f19edf;
L_f19edf:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = LD64((R(2)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = LD32((R(11)+0x4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f19fa1; }
    goto L_f19ef8;
L_f19ef8:
    R(0) = LD64((R(11)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19fa1; }
    goto L_f19f05;
L_f19f05:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f19fa1; }
    goto L_f19f0f;
L_f19f0f:
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(11)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19fa1; }
    goto L_f19f20;
L_f19f20:
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f19fa1; }
    goto L_f19f31;
L_f19f31:
    R(9) = LD64((R(2)+0x68ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(1)+R(9)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f19fa1; }
    goto L_f19f49;
L_f19f49:
    R(9) = LD64((R(1)+R(9)+0x8ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19fa1; }
    goto L_f19f53;
L_f19f53:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f19fa1; }
    goto L_f19f5c;
L_f19f5c:
    R(0) = LD64((R(11)+0x10ull));
    R(1) = R(8);
    { uint64_t a_ = R(1), b_ = LD64((R(11)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19fa1; }
    goto L_f19f77;
L_f19f77:
    R(1) = LD64((R(2)+0x78ull));
    R(2) = R(9);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_f19fa1; }
    goto L_f19f87;
L_f19f87:
    { uint64_t a_ = LD64((R(2))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19fab; }
    goto L_f19f8c;
L_f19f8c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f19fa1; }
    goto L_f19f95;
L_f19f95:
    R(2) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf19f9full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f19f87; }
    goto L_f19fa1;
L_f19fa1:
    R(0) = (uint32_t)(0x80000008ull);
    goto L_f1a1a9;
L_f19fab:
    R(9) = (uint32_t)(LD8((R(2)+0xcull)));
    R(0) = (uint32_t)(LD8((R(8)+0x1cull)));
    R(1) = (uint32_t)((R(9)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f19fc2; }
    goto L_f19fbd;
L_f19fbd:
    R(0) = R(8);
    goto L_f19fca;
L_f19fc2:
    R(0) = (R(8)+0x2ull);
    R(0) = (R(0)+R(9)*2);
    goto L_f19fca;
L_f19fca:
    R(3) = (uint32_t)(LD16((R(0))));
    R(0) = LD64((R(11)+0x20ull));
    R(9) = (uint32_t)(LD16((R(8)+R(9)*2)));
    R(8) = LD64((R(5)+0x7full));
    R(10) = (R(3)+R(3)*2);
    R(1) = (R(9)+R(9)*2);
    x0_ = XLD((R(0)+R(1)*4), 8);
    XST((R(15)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(11)+0x20ull));
    x0_ = XLD((R(0)+R(10)*4), 8);
    XST((R(8)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(10)*4+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(2)+0xdull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1a124; }
    goto L_f1a016;
L_f1a016:
    R(0) = (uint32_t)(LD8((R(2)+0xeull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1a028; }
    goto L_f1a01e;
L_f1a01e:
    { uint64_t a_ = LD8((R(2)+0xfull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1a124; }
    goto L_f1a028;
L_f1a028:
    x6_ = XLDS(0x1f6db88ull, 4);
    R(1) = (R(3)+R(3)*2);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_XORPS(&x5_, x5_);
    R(0) = (uint32_t)(LD8((R(2)+0xfull)));
    x4_ = x6_;
    R(2) = LD64((R(11)+0x20ull));
    x7_ = x6_;
    x_CVTDQ2PS(&x0_, x0_);
    x_MULSS(&x0_, XLDS(0x1f6d940ull, 4));
    x_MAXSS(&x5_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    R(0) = (R(9)+R(9)*2);
    x_SUBSS(&x4_, x5_);
    x3_ = x5_;
    x_MULSS(&x3_, XLD((R(2)+R(1)*4), 4));
    x2_ = x5_;
    x_MULSS(&x0_, XLDS(0x1f6d940ull, 4));
    x_MULSS(&x2_, XLD((R(2)+R(1)*4+0x4ull), 4));
    x1_ = x4_;
    x_MULSS(&x1_, XLD((R(2)+R(0)*4+0x4ull), 4));
    x_MINSS(&x7_, x0_);
    x_MULSS(&x5_, XLD((R(2)+R(1)*4+0x8ull), 4));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(2)+R(0)*4), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x4_, XLD((R(2)+R(0)*4+0x8ull), 4));
    x_SUBSS(&x6_, x7_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x5_, x4_);
    x1_ = x6_;
    x0_ = x3_;
    x3_ = x7_;
    x_UNPCKLPS(&x0_, x2_);
    x2_ = x7_;
    XST((R(15)), x0_, 8);
    x0_ = x6_;
    XST((R(5)+0xffffffffffffffa7ull), x5_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa7ull)));
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(9)+R(9)*2);
    R(1) = LD64((R(11)+0x20ull));
    x_MULSS(&x0_, XLD((R(1)+R(0)*4), 4));
    x_MULSS(&x3_, XLD((R(1)+R(10)*4), 4));
    x_MULSS(&x1_, XLD((R(1)+R(0)*4+0x4ull), 4));
    x_MULSS(&x6_, XLD((R(1)+R(0)*4+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x2_, XLD((R(1)+R(10)*4+0x4ull), 4));
    x_MULSS(&x7_, XLD((R(1)+R(10)*4+0x8ull), 4));
    x_ADDSS(&x2_, x1_);
    x0_ = x3_;
    x_ADDSS(&x7_, x6_);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(8)), x0_, 8);
    XST((R(5)+0xffffffffffffffa7ull), x7_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa7ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_f1a124;
L_f1a124:
    R(2) = R(11);
    R(1) = (R(5)+0xffffffffffffff9full);
    R(4) -= 8; STS64(R(4), 0xf1a130ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_eff5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(11);
    R(1) = (R(5)+0xffffffffffffff9full);
    x0_ = XLD((R(0)), 8);
    XST((R(8)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(8) = R(15);
    R(4) -= 8; STS64(R(4), 0xf1a14full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_eff5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(0)), 8);
    XST((R(15)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    goto L_f1a1a9;
L_f1a166:
    STS64((R(4)+0xf0ull), R(6));
    R(6) = LD64((R(1)));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf1a179ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_f15550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1a19c; }
    goto L_f1a181;
L_f1a181:
    { uint64_t a_ = LD64((R(11))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1a1d0; }
    goto L_f1a186;
L_f1a186:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1a19c; }
    goto L_f1a18f;
L_f1a18f:
    R(11) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = LD64((R(6)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf1a19aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f1a181; }
    goto L_f1a19c;
L_f1a19c:
    R(0) = (uint32_t)(0x80000000ull);
    goto L_f1a1a1;
L_f1a1a1:
    R(6) = LDS64((R(4)+0xf0ull));
    goto L_f1a1a9;
L_f1a1a9:
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    R(12) = LD64((R(11)+0x38ull));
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
L_f1a1d0:
    R(9) = (uint32_t)(LD8((R(11)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1a239; }
    goto L_f1a1db;
L_f1a1db:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1a208; }
    goto L_f1a1e9;
L_f1a1e9:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(2)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    goto L_f1a201;
L_f1a201:
    if (CC_NE(&F)) {
    R(2) = R(8);
    }
    R(8) = R(2);
    goto L_f1a208;
L_f1a208:
    R(1) = (R(9)+R(9)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(8)+R(1)*8+0x2cull), 8);
    x1_ = XLD((R(8)+R(1)*8+0x38ull), 8);
    R(0) = (uint32_t)(LD32((R(8)+R(1)*8+0x34ull)));
    R(2) = (uint32_t)(LD32((R(8)+R(1)*8+0x40ull)));
    XST((R(5)+0xffffffffffffff8full), x0_, 8);
    XST((R(5)+0xffffffffffffff9full), x1_, 8);
    ST32((R(5)+0xffffffffffffff97ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint32_t)R(2));
    goto L_f1a277;
L_f1a239:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1a267; }
    goto L_f1a23f;
L_f1a23f:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf1a24bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f1a208; }
    goto L_f1a24d;
L_f1a24d:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(6)+0x88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(2)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf1a265ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f1a201;
L_f1a267:
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff97ull)));
    x0_ = XLD((R(5)+0xffffffffffffff8full), 8);
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffffa7ull)));
    x1_ = XLD((R(5)+0xffffffffffffff9full), 8);
    goto L_f1a277;
L_f1a277:
    R(1) = (uint32_t)(LD8((R(11)+0xeull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1a2a5; }
    goto L_f1a280;
L_f1a280:
    { uint64_t a_ = LD8((R(11)+0xfull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1a2a5; }
    goto L_f1a287;
L_f1a287:
    XST((R(15)), x0_, 8);
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x7full));
    XST((R(0)), x1_, 8);
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(0x40000000ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf1a2a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f1a1a1;
L_f1a2a5:
    R(0) = (uint32_t)(LD8((R(11)+0xfull)));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0xa0ull), x8_, 16);
    x_XORPS(&x5_, x5_);
    x8_ = XLD((R(5)+0xffffffffffffffa7ull), 4);
    XSTS((R(4)+0x90ull), x9_, 16);
    x9_ = XLD((R(5)+0xffffffffffffffa3ull), 4);
    XSTS((R(4)+0x80ull), x10_, 16);
    x1_ = x9_;
    x10_ = XLD((R(5)+0xffffffffffffff8full), 4);
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(5)+0x7full));
    XSTS((R(4)+0x70ull), x11_, 16);
    x2_ = x10_;
    x_MULSS(&x0_, XLDS(0x1f6d940ull, 4));
    x11_ = XLD((R(5)+0xffffffffffffff93ull), 4);
    XSTS((R(4)+0x60ull), x12_, 16);
    x3_ = x11_;
    x12_ = XLD((R(5)+0xffffffffffffff9full), 4);
    x_MAXSS(&x5_, x0_);
    XSTS((R(4)+0x50ull), x13_, 16);
    x_XORPS(&x0_, x0_);
    x0_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x40ull), x14_, 16);
    x4_ = x12_;
    x_MULSS(&x0_, XLDS(0x1f6d940ull, 4));
    x14_ = XLDS(0x1f6db88ull, 4);
    x13_ = x14_;
    x_MULSS(&x4_, x5_);
    x_MINSS(&x13_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = x8_;
    x6_ = x14_;
    x_MULSS(&x0_, x5_);
    x_SUBSS(&x6_, x5_);
    x_SUBSS(&x14_, x13_);
    x_MULSS(&x12_, x13_);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x8_, x13_);
    x13_ = XLDS((R(4)+0x50ull), 16);
    x_MULSS(&x10_, x14_);
    x_MULSS(&x11_, x14_);
    x_MULSS(&x14_, XLD((R(5)+0xffffffffffffff97ull), 4));
    x_ADDSS(&x12_, x10_);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x_ADDSS(&x9_, x11_);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x_ADDSS(&x8_, x14_);
    x_MULSS(&x2_, x6_);
    x14_ = XLDS((R(4)+0x40ull), 16);
    x_MULSS(&x3_, x6_);
    x_MULSS(&x6_, XLD((R(5)+0xffffffffffffff97ull), 4));
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x1_, x3_);
    x_ADDSS(&x0_, x6_);
    XST((R(5)+0xffffffffffffffa7ull), x0_, 4);
    x0_ = x4_;
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa7ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(15)), x0_, 8);
    x0_ = x12_;
    x12_ = XLDS((R(4)+0x60ull), 16);
    ST32((R(15)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x0_, x9_);
    x9_ = XLDS((R(4)+0x90ull), 16);
    XST((R(5)+0xffffffffffffffa7ull), x8_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa7ull)));
    x8_ = XLDS((R(4)+0xa0ull), 16);
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0x40000000ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0xf1a411ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_f1a1a1;
}

void F_f1a420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f1a420:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0x208ull));
    x_XORPS(&x0_, x0_);
    R(12) = LDS64((R(4)+0x218ull));
    R(15) = R(1);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(9);
    R(3) = R(2);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    ST64((R(0)+0x20ull), R(1));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1a473; }
    goto L_f1a46f;
L_f1a46f:
    ST32((R(12)), (uint64_t)(uint32_t)R(13));
    goto L_f1a473;
L_f1a473:
    R(1) = LD64((R(15)));
    STS64((R(4)+0x1a0ull), R(7));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1afa7; }
    goto L_f1a487;
L_f1a487:
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(1)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1afa7; }
    goto L_f1a49c;
L_f1a49c:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = LD64((R(1)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0xe8ull), R(7));
    { uint64_t a_ = LD32((R(7)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1afa7; }
    goto L_f1a4be;
L_f1a4be:
    STS64((R(4)+0x1a8ull), R(5));
    R(1) = (R(4)+0x50ull);
    STS64((R(4)+0x198ull), R(14));
    R(2) = R(7);
    XSTS((R(4)+0x180ull), x6_, 16);
    XSTS((R(4)+0x170ull), x7_, 16);
    XSTS((R(4)+0x160ull), x8_, 16);
    XSTS((R(4)+0x150ull), x9_, 16);
    XSTS((R(4)+0x140ull), x10_, 16);
    XSTS((R(4)+0x130ull), x11_, 16);
    XSTS((R(4)+0x120ull), x12_, 16);
    XSTS((R(4)+0x110ull), x13_, 16);
    XSTS((R(4)+0x100ull), x14_, 16);
    XSTS((R(4)+0xf0ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0xf1a533ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(6);
    R(1) = (R(4)+0x78ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1a543ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    STS64((R(4)+0x30ull), R(3));
    R(1) = R(15);
    STS64((R(4)+0x40ull), R(3));
    R(6) = R(3);
    R(14) = R(3);
    R(4) -= 8; STS64(R(4), 0xf1a55eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f18880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x13_ = XLDS((R(4)+0x58ull), 4);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x14_ = XLDS((R(4)+0x50ull), 4);
    x_XORPS(&x0_, x0_);
    x8_ = XLDS(0x1f6ffe0ull, 4);
    x_XORPS(&x1_, x1_);
    x9_ = XLDS(0x1f6db88ull, 4);
    R(3) = (uint32_t)(0x40000000ull);
    x15_ = XLDS(0x1f6d940ull, 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x1e0ull), x0_, 4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x28ull), x1_, 4);
    x_XORPS(&x10_, x10_);
    STS64((R(4)+0x70ull), R(1));
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    STS64((R(4)+0x68ull), R(1));
    STS64((R(4)+0xe0ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    goto L_f1a5d0;
L_f1a5d0:
    R(13) = LD64((R(15)));
    R(0) = R(6);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ae82; }
    goto L_f1a5e9;
L_f1a5e9:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ae82; }
    goto L_f1a5f2;
L_f1a5f2:
    R(14) = R(6);
    R(12) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(13)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1ae7d; }
    goto L_f1a60e;
L_f1a60e:
    R(10) = LD64((R(13)+0x68ull));
    R(3) = LDS64((R(4)+0x30ull));
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    STS64((R(4)+0x50ull), R(3));
    { uint64_t a_ = LD32((R(10)+R(6)+0x4ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1ae74; }
    goto L_f1a632;
L_f1a632:
    R(0) = LD64((R(10)+R(6)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ae74; }
    goto L_f1a640;
L_f1a640:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1ae74; }
    goto L_f1a64a;
L_f1a64a:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = R(1);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(10)+R(6)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (uint32_t)(LD8((R(9)+0x1cull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ae74; }
    goto L_f1a66d;
L_f1a66d:
    R(2) = (R(4)+0x90ull);
    goto L_f1a680;
L_f1a680:
    R(0) = (uint32_t)(LD16((R(9)+R(8)*2)));
    R(2) = (R(2)+0xcull);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(10)+R(6)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4), 8);
    XST((R(2)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1a6a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1a680; }
    goto L_f1a6ab;
L_f1a6ab:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ae74; }
    goto L_f1a6b8;
L_f1a6b8:
    x11_ = XLDS((R(4)+0x78ull), 4);
    R(5) = (uint32_t)((R(1)+0xffffffffffffffffull));
    x12_ = XLDS((R(4)+0x80ull), 4);
    x_SUBSS(&x11_, x14_);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_SUBSS(&x12_, x13_);
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    x3_ = x10_;
    x6_ = x9_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f1a996; }
    goto L_f1a6f3;
L_f1a6f3:
    x9_ = XLDS(0x1f6d8f0ull, 4);
    R(0) = (R(7)+R(7)*2);
    R(8) = (R(0)*4+0xfffffffffffffff4ull);
    R(3) = (uint32_t)(0x24ull);
    R(0) = (R(4)+0xb0ull);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(10) = (R(4)+0xb0ull);
    goto L_f1a720;
L_f1a720:
    x5_ = XLD((R(10)+0xffffffffffffffe0ull), 4);
    x0_ = x13_;
    x_SUBSS(&x0_, XLD((R(4)+R(8)+0x98ull), 4));
    x7_ = XLD((R(10)+0xffffffffffffffe8ull), 4);
    x4_ = x5_;
    x_SUBSS(&x4_, XLD((R(4)+R(8)+0x90ull), 4));
    x1_ = x7_;
    x2_ = x14_;
    x_SUBSS(&x1_, XLD((R(4)+R(8)+0x98ull), 4));
    x_SUBSS(&x2_, XLD((R(4)+R(8)+0x90ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, x12_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x4_, x1_);
    x0_ = x4_;
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1a78f; }
    goto L_f1a789;
L_f1a789:
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    goto L_f1a7b3;
L_f1a78f:
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    x_DIVSS(&x2_, x4_);
    if (CC_BE(&F)) { goto L_f1a7a6; }
    goto L_f1a799;
L_f1a799:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f1a7b9; }
    goto L_f1a79e;
L_f1a79e:
    x3_ = x2_;
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    goto L_f1a7b3;
L_f1a7a6:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f1a7b9; }
    goto L_f1a7ab;
L_f1a7ab:
    x6_ = x2_;
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    goto L_f1a7b3;
L_f1a7b3:
    if (CC_A(&F)) { goto L_f1aa72; }
    goto L_f1a7b9;
L_f1a7b9:
    x8_ = XLD((R(10)+0xffffffffffffffecull), 4);
    x0_ = x13_;
    x9_ = XLD((R(10)+0xfffffffffffffff4ull), 4);
    x_SUBSS(&x0_, x7_);
    x4_ = x8_;
    x1_ = x9_;
    x_SUBSS(&x4_, x5_);
    x2_ = x14_;
    x_SUBSS(&x1_, x7_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SUBSS(&x2_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x4_, x12_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x4_, x1_);
    x1_ = XLDS(0x1f6d8f0ull, 4);
    x0_ = x4_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1a822; }
    goto L_f1a81c;
L_f1a81c:
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    goto L_f1a846;
L_f1a822:
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    x_DIVSS(&x2_, x4_);
    if (CC_BE(&F)) { goto L_f1a839; }
    goto L_f1a82c;
L_f1a82c:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f1a84c; }
    goto L_f1a831;
L_f1a831:
    x3_ = x2_;
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    goto L_f1a846;
L_f1a839:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f1a84c; }
    goto L_f1a83e;
L_f1a83e:
    x6_ = x2_;
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    goto L_f1a846;
L_f1a846:
    if (CC_A(&F)) { goto L_f1aa69; }
    goto L_f1a84c;
L_f1a84c:
    x5_ = XLD((R(10)+0xfffffffffffffff8ull), 4);
    x0_ = x13_;
    x7_ = XLD((R(10)), 4);
    x_SUBSS(&x0_, x9_);
    x4_ = x5_;
    x1_ = x7_;
    x_SUBSS(&x4_, x8_);
    x2_ = x14_;
    x_SUBSS(&x1_, x9_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x9_ = XLDS(0x1f6d8f0ull, 4);
    x_SUBSS(&x2_, x8_);
    x8_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x4_, x1_);
    x0_ = x4_;
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1a8be; }
    goto L_f1a8b8;
L_f1a8b8:
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    goto L_f1a8e2;
L_f1a8be:
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    x_DIVSS(&x2_, x4_);
    if (CC_BE(&F)) { goto L_f1a8d5; }
    goto L_f1a8c8;
L_f1a8c8:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f1a8e8; }
    goto L_f1a8cd;
L_f1a8cd:
    x3_ = x2_;
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    goto L_f1a8e2;
L_f1a8d5:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f1a8e8; }
    goto L_f1a8da;
L_f1a8da:
    x6_ = x2_;
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    goto L_f1a8e2;
L_f1a8e2:
    if (CC_A(&F)) { goto L_f1aa72; }
    goto L_f1a8e8;
L_f1a8e8:
    x4_ = XLD((R(10)+0x4ull), 4);
    x0_ = x13_;
    x1_ = XLD((R(10)+0xcull), 4);
    x_SUBSS(&x4_, x5_);
    x_SUBSS(&x0_, x7_);
    x2_ = x14_;
    x_SUBSS(&x1_, x7_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SUBSS(&x2_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x4_, x12_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x4_, x1_);
    x0_ = x4_;
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1a93f; }
    goto L_f1a939;
L_f1a939:
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    goto L_f1a963;
L_f1a93f:
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    x_DIVSS(&x2_, x4_);
    if (CC_BE(&F)) { goto L_f1a956; }
    goto L_f1a949;
L_f1a949:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f1a969; }
    goto L_f1a94e;
L_f1a94e:
    x3_ = x2_;
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    goto L_f1a963;
L_f1a956:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f1a969; }
    goto L_f1a95b;
L_f1a95b:
    x6_ = x2_;
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    goto L_f1a963;
L_f1a963:
    if (CC_A(&F)) { goto L_f1aa72; }
    goto L_f1a969;
L_f1a969:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(11)+0x3ull);
    R(8) = (R(3)+R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = (R(7)+0xfffffffffffffffdull);
    { uint64_t a_ = R(10), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1a986ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1a720; }
    goto L_f1a98c;
L_f1a98c:
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f1a9ad; }
    goto L_f1a991;
L_f1a991:
    goto L_f1aa72;
L_f1a996:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1aab1; }
    goto L_f1a99e;
L_f1a99e:
    x9_ = XLDS(0x1f6d8f0ull, 4);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    goto L_f1a9ad;
L_f1a9ad:
    R(0) = (R(1)+R(1)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(11)+R(11)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_f1a9bd;
L_f1a9bd:
    x4_ = XLD((R(4)+R(1)+0x90ull), 4);
    x0_ = x13_;
    x_SUBSS(&x4_, XLD((R(4)+R(0)+0x90ull), 4));
    x_SUBSS(&x0_, XLD((R(4)+R(0)+0x98ull), 4));
    x1_ = XLD((R(4)+R(1)+0x98ull), 4);
    x2_ = x14_;
    x_SUBSS(&x1_, XLD((R(4)+R(0)+0x98ull), 4));
    x_SUBSS(&x2_, XLD((R(4)+R(0)+0x90ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, x12_);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x1_, x11_);
    x_SUBSS(&x2_, x0_);
    x_SUBSS(&x4_, x1_);
    x0_ = x4_;
    x_ANDPS(&x0_, x8_);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1aa28; }
    goto L_f1aa22;
L_f1aa22:
    rt_ucomi(&F, x10_.f[0], (x2_).f[0]);
    goto L_f1aa4c;
L_f1aa28:
    rt_ucomi(&F, x10_.f[0], (x4_).f[0]);
    x_DIVSS(&x2_, x4_);
    if (CC_BE(&F)) { goto L_f1aa3f; }
    goto L_f1aa32;
L_f1aa32:
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f1aa4e; }
    goto L_f1aa37;
L_f1aa37:
    x3_ = x2_;
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    goto L_f1aa4c;
L_f1aa3f:
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f1aa4e; }
    goto L_f1aa44;
L_f1aa44:
    x6_ = x2_;
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    goto L_f1aa4c;
L_f1aa4c:
    if (CC_A(&F)) { goto L_f1aa72; }
    goto L_f1aa4e;
L_f1aa4e:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(0) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1aa61ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1a9bd; }
    goto L_f1aa67;
L_f1aa67:
    goto L_f1aa72;
L_f1aa69:
    x8_ = XLDS(0x1f6ffe0ull, 4);
    goto L_f1aa72;
L_f1aa72:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1aa9d; }
    goto L_f1aa7b;
L_f1aa7b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1aa9d; }
    goto L_f1aa80;
L_f1aa80:
    R(1) = LDS64((R(4)+0x1e8ull));
    { uint64_t a_ = LDS64((R(4)+0x30ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1ae70; }
    goto L_f1aa93;
L_f1aa93:
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_f1ae70; }
    goto L_f1aa9d;
L_f1aa9d:
    x9_ = XLDS(0x1f6db88ull, 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    R(3) = LDS64((R(4)+0x50ull));
    goto L_f1aab1;
L_f1aab1:
    x3_ = XLDS((R(4)+0x1e0ull), 4);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f1ab20; }
    goto L_f1aabf;
L_f1aabf:
    x0_ = x6_;
    x_SUBSS(&x0_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LD32((R(13)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1aaf8; }
    goto L_f1aacc;
L_f1aacc:
    R(1) = LD64((R(13)+0x68ull));
    { uint64_t a_ = LD32((R(1)+R(6)+0x4ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1aaf8; }
    goto L_f1aad6;
L_f1aad6:
    R(0) = LD64((R(1)+R(6)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1aaf8; }
    goto L_f1aae0;
L_f1aae0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1aaf8; }
    goto L_f1aae6;
L_f1aae6:
    R(0) = R(12);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+R(6)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD8((R(0)+0x1dull)));
    goto L_f1aafa;
L_f1aaf8:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_f1aafa;
L_f1aafa:
    R(12) = LDS64((R(4)+0x200ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    XSTS((R(4)+0x1e0ull), x6_, 4);
    x_MULSS(&x0_, XLD((R(12)+R(0)*4), 4));
    x_ADDSS(&x1_, x0_);
    XSTS((R(4)+0x28ull), x1_, 4);
    goto L_f1ab28;
L_f1ab20:
    R(12) = LDS64((R(4)+0x200ull));
    goto L_f1ab28;
L_f1ab28:
    R(6) = LDS64((R(4)+0x30ull));
    R(11) = LDS64((R(4)+0x68ull));
    R(14) = R(6);
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x220ull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x24ull)));
    R(3) = (uint32_t)(LDS32((R(4)+0x20ull)));
    STS64((R(4)+0x40ull), R(6));
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1ab6b; }
    goto L_f1ab4f;
L_f1ab4f:
    R(0) = LDS64((R(4)+0x210ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(4)+0x24ull), (uint64_t)(uint32_t)R(7));
    ST64((R(0)+R(11)*8), R(6));
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    STS64((R(4)+0x68ull), R(11));
    goto L_f1ab72;
L_f1ab6b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(3));
    goto L_f1ab72;
L_f1ab72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ae62; }
    goto L_f1ab7b;
L_f1ab7b:
    R(1) = LD64((R(15)));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(6);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0xf1ab8cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f15550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ad30; }
    goto L_f1ab98;
L_f1ab98:
    R(6) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_f1aba0;
L_f1aba0:
    R(2) = LD64((R(3)));
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ad0e; }
    goto L_f1abb6;
L_f1abb6:
    R(0) = (uint32_t)(LD8((R(3)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1ad0e; }
    goto L_f1abc2;
L_f1abc2:
    { uint64_t a_ = LD8((R(3)+0xdull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1abdc; }
    goto L_f1abc8;
L_f1abc8:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf1abd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f18880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1ad2b; }
    goto L_f1abdc;
L_f1abdc:
    { uint64_t a_ = LD8((R(3)+0xeull)), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1abff; }
    goto L_f1abe2;
L_f1abe2:
    { uint64_t a_ = LD8((R(3)+0xfull)), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1abff; }
    goto L_f1abe8;
L_f1abe8:
    R(2) = LD64((R(3)));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf1abf3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f18880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1ad2b; }
    goto L_f1abff;
L_f1abff:
    R(2) = (uint32_t)(LD8((R(3)+0xcull)));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1ac14; }
    goto L_f1ac0a;
L_f1ac0a:
    R(1) = (R(4)+0x90ull);
    goto L_f1ac20;
L_f1ac14:
    R(1) = (R(2)+R(2)*2);
    R(1) = (R(4)+R(1)*4+0x9cull);
    goto L_f1ac20;
L_f1ac20:
    R(0) = (uint32_t)(LD8((R(3)+0xdull)));
    R(2) = (R(2)+R(2)*2);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfbull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ac94; }
    goto L_f1ac2c;
L_f1ac2c:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfbull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1ad0e; }
    goto L_f1ac36;
L_f1ac36:
    x1_ = XLD((R(4)+R(2)*4+0x90ull), 4);
    x_XORPS(&x2_, x2_);
    R(0) = (uint32_t)(LD8((R(3)+0xeull)));
    x_XORPS(&x3_, x3_);
    x0_ = XLD((R(1)), 4);
    x_SUBSS(&x0_, x1_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0xfull)));
    x3_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x15_);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f1ac85; }
    goto L_f1ac7c;
L_f1ac7c:
    x0_ = x2_;
    x2_ = x3_;
    x3_ = x0_;
    goto L_f1ac85;
L_f1ac85:
    x0_ = x11_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x14_);
    goto L_f1acf1;
L_f1ac94:
    x1_ = XLD((R(4)+R(2)*4+0x98ull), 4);
    x_XORPS(&x2_, x2_);
    R(0) = (uint32_t)(LD8((R(3)+0xeull)));
    x_XORPS(&x3_, x3_);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x0_, x1_);
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0xfull)));
    x3_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    x_MULSS(&x2_, x15_);
    x_MULSS(&x3_, x15_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_f1ace4; }
    goto L_f1acdb;
L_f1acdb:
    x0_ = x2_;
    x2_ = x3_;
    x3_ = x0_;
    goto L_f1ace4;
L_f1ace4:
    x0_ = x12_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x0_, x13_);
    goto L_f1acf1;
L_f1acf1:
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_f1ad0e; }
    goto L_f1acf6;
L_f1acf6:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_f1ad0e; }
    goto L_f1acfb;
L_f1acfb:
    R(2) = LD64((R(3)));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0xf1ad06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f18880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1ad2b; }
    goto L_f1ad0e;
L_f1ad0e:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ad2b; }
    goto L_f1ad17;
L_f1ad17:
    R(3) = R(0);
    R(0) = LD64((R(15)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(0)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1ad25ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1aba0; }
    goto L_f1ad2b;
L_f1ad2b:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_f1ad30;
L_f1ad30:
    R(11) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(0) = (uint32_t)(0xcccccccdull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(11); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)((R(2)+R(2)*4));
    { uint64_t a_ = LDS32((R(4)+0x60ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(6) = LDS64((R(4)+0x70ull));
    }
    R(3) = R(6);
    STS64((R(4)+0x70ull), R(3));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ada3; }
    goto L_f1ad62;
L_f1ad62:
    R(1) = LD64((R(15)));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1ad6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(12)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ada3; }
    goto L_f1ad77;
L_f1ad77:
    { uint64_t a_ = R(7), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ada3; }
    goto L_f1ad7c;
L_f1ad7c:
    { uint64_t a_ = LDS64((R(4)+0xe0ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ada3; }
    goto L_f1ad86;
L_f1ad86:
    x1_ = XLDS((R(4)+0x28ull), 4);
    R(6) = R(7);
    R(3) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(7));
    R(7) = (uint32_t)(LDS32((R(4)+0x24ull)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1ad9eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1a5d0;
L_f1ada3:
    R(1) = (uint32_t)((R(5)+0x1ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(0)+R(0)*2);
    x6_ = XLD((R(4)+R(1)*4+0x90ull), 4);
    x7_ = XLD((R(4)+R(1)*4+0x98ull), 4);
    x_SUBSS(&x6_, XLD((R(4)+R(2)*4+0x90ull), 4));
    x_SUBSS(&x7_, XLD((R(4)+R(2)*4+0x98ull), 4));
    x0_ = x6_;
    x1_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_f1ae4d; }
    goto L_f1adf8;
L_f1adf8:
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f1ae09; }
    goto L_f1ae00;
L_f1ae00:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f1ae11;
L_f1ae09:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf1ae11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1ae11;
L_f1ae11:
    R(5) = LDS64((R(4)+0x208ull));
    R(6) = R(7);
    x_XORPS(&x6_, XLDS(0x1f70010ull, 16));
    R(3) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(7) = (uint32_t)(LDS32((R(4)+0x24ull)));
    x_DIVSS(&x9_, x0_);
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(13));
    x0_ = x9_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x0_, x7_);
    XST((R(5)+0xcull), x6_, 4);
    XST((R(5)+0x4ull), x0_, 4);
    goto L_f1ae8a;
L_f1ae4d:
    R(5) = LDS64((R(4)+0x208ull));
    R(6) = R(7);
    R(7) = (uint32_t)(LDS32((R(4)+0x24ull)));
    R(3) = (uint32_t)(LDS32((R(4)+0x20ull)));
    goto L_f1ae8a;
L_f1ae62:
    R(5) = LDS64((R(4)+0x208ull));
    x0_ = x9_;
    goto L_f1ae93;
L_f1ae70:
    R(7) = (uint32_t)(LDS32((R(4)+0x24ull)));
    goto L_f1ae74;
L_f1ae74:
    R(3) = (uint32_t)(LDS32((R(4)+0x20ull)));
    R(6) = LDS64((R(4)+0x30ull));
    goto L_f1ae7d;
L_f1ae7d:
    R(14) = LDS64((R(4)+0x40ull));
    goto L_f1ae82;
L_f1ae82:
    R(5) = LDS64((R(4)+0x208ull));
    goto L_f1ae8a;
L_f1ae8a:
    x0_ = XLDS((R(4)+0x1e0ull), 4);
    goto L_f1ae93;
L_f1ae93:
    R(0) = LDS64((R(4)+0x1f8ull));
    R(1) = LDS64((R(4)+0x1f0ull));
    x15_ = XLDS((R(4)+0xf0ull), 16);
    x14_ = XLDS((R(4)+0x100ull), 16);
    x13_ = XLDS((R(4)+0x110ull), 16);
    x12_ = XLDS((R(4)+0x120ull), 16);
    x11_ = XLDS((R(4)+0x130ull), 16);
    x10_ = XLDS((R(4)+0x140ull), 16);
    x9_ = XLDS((R(4)+0x150ull), 16);
    x8_ = XLDS((R(4)+0x160ull), 16);
    x7_ = XLDS((R(4)+0x170ull), 16);
    x6_ = XLDS((R(4)+0x180ull), 16);
    XST((R(5)), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(1)), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f1af41; }
    goto L_f1af38;
L_f1af38:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f1af49;
L_f1af41:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf1af49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1af49;
L_f1af49:
    x_MULSS(&x0_, XLDS((R(4)+0x28ull), 4));
    R(8) = (R(5)+0x4ull);
    R(2) = LDS64((R(4)+0xe8ull));
    R(1) = (R(4)+0x78ull);
    ST64((R(5)+0x18ull), R(14));
    ST64((R(5)+0x20ull), R(6));
    XST((R(5)+0x10ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0xf1af72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LDS64((R(4)+0x218ull));
    R(14) = LDS64((R(4)+0x198ull));
    R(5) = LDS64((R(4)+0x1a8ull));
    x0_ = XLD((R(0)), 8);
    XST((R(8)), x0_, 8);
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1afa3; }
    goto L_f1af9f;
L_f1af9f:
    ST32((R(12)), (uint64_t)(uint32_t)R(7));
    goto L_f1afa3;
L_f1afa3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    goto L_f1afac;
L_f1afa7:
    R(0) = (uint32_t)(0x80000008ull);
    goto L_f1afac;
L_f1afac:
    R(7) = LDS64((R(4)+0x1a0ull));
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ + b_) & ~0ull;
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
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f1afd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f1afd0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffd78ull);
    { uint64_t a_ = R(4), b_ = 0x370ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x8_ = x3_;
    R(0) = LD64((R(5)+0x2c8ull));
    R(7) = R(2);
    R(14) = R(1);
    ST32((R(0)), 0x0ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1bb6b; }
    goto L_f1b012;
L_f1b012:
    R(1) = LD64((R(1)));
    R(4) -= 8; STS64(R(4), 0xf1b01aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f12f00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1bb6b; }
    goto L_f1b022;
L_f1b022:
    R(1) = LD64((R(14)+0xe0ull));
    STS64((R(4)+0x368ull), R(3));
    STS64((R(4)+0x360ull), R(6));
    STS64((R(4)+0x358ull), R(12));
    STS64((R(4)+0x350ull), R(13));
    STS64((R(4)+0x348ull), R(15));
    XSTS((R(4)+0x330ull), x6_, 16);
    XSTS((R(4)+0x320ull), x7_, 16);
    XSTS((R(4)+0x300ull), x9_, 16);
    XSTS((R(4)+0x2f0ull), x10_, 16);
    XSTS((R(4)+0x2e0ull), x11_, 16);
    XSTS((R(4)+0x2d0ull), x12_, 16);
    XSTS((R(4)+0x2c0ull), x13_, 16);
    XSTS((R(4)+0x2b0ull), x14_, 16);
    XSTS((R(4)+0x2a0ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0xf1b0a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f157c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(14)+0xe0ull));
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1b0b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f158f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x15_ = XLDS(0x1f70010ull, 4);
    R(6) = (uint32_t)(0x1ull);
    x10_ = XLDS(0x1f6d8f0ull, 4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST64((R(5)+0x20ull), R(0));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST64((R(0)+0x18ull), R(7));
    x_XORPS(&x7_, x7_);
    ST32((R(0)+0x14ull), 0x80000000ull);
    R(0) = (uint32_t)(0x40000000ull);
    ST32((R(5)+0x2c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x2b8ull));
    x_MULSS(&x8_, x8_);
    ST32((R(5)+0x298ull), (uint64_t)(uint32_t)R(6));
    ST64((R(0)), R(7));
    XST((R(5)+0x2a8ull), x8_, 4);
    goto L_f1b110;
L_f1b110:
    R(0) = LD64((R(5)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    STS64((R(4)+0x48ull), R(0));
    ST32((R(5)+0x2d0ull), (uint64_t)(uint32_t)R(6));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1b139; }
    goto L_f1b128;
L_f1b128:
    R(7) = (R(5)+0x20ull);
    R(6) = (R(5)+0x28ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_movs(c, 8, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(6) = (uint32_t)(LD32((R(5)+0x2d0ull)));
    goto L_f1b139;
L_f1b139:
    R(15) = LD64((R(0)+0x18ull));
    { uint64_t a_ = R(11), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(1) = LD64((R(14)));
    R(2) = R(15);
    STS64((R(4)+0x30ull), R(11));
    STS64((R(4)+0x38ull), R(15));
    R(4) -= 8; STS64(R(4), 0xf1b155ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f15550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x40ull), R(0));
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ba65; }
    goto L_f1b166;
L_f1b166:
    goto L_f1b170;
L_f1b170:
    R(12) = LD64((R(3)));
    R(1) = R(12);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ba26; }
    goto L_f1b186;
L_f1b186:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ba26; }
    goto L_f1b18f;
L_f1b18f:
    R(1) = LD64((R(14)+0xe0ull));
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0xf1b19eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f158f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    STS64((R(4)+0x50ull), R(0));
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ba21; }
    goto L_f1b1af;
L_f1b1af:
    { uint64_t a_ = LD32((R(0)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f1ba21; }
    goto L_f1b1b9;
L_f1b1b9:
    R(0) = LD64((R(14)));
    R(7) = R(12);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(2) = R(7);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(0)+0x68ull));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(2)+R(1)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = LD64((R(5)+0x2b0ull));
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    { uint64_t a_ = LD32((R(1)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ba1b; }
    goto L_f1b1fa;
L_f1b1fa:
    R(0) = (R(4)+0x58ull);
    R(8) = R(12);
    R(9) = (R(4)+0x68ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(15);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xf1b217ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f19e60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ba1b; }
    goto L_f1b21f;
L_f1b21f:
    x5_ = XLDS((R(4)+0x58ull), 4);
    x6_ = XLDS((R(4)+0x60ull), 4);
    x_SUBSS(&x5_, XLDS((R(4)+0x68ull), 4));
    x_SUBSS(&x6_, XLDS((R(4)+0x70ull), 4));
    R(0) = LD64((R(5)+0x2a0ull));
    x0_ = x5_;
    x4_ = XLD((R(0)), 4);
    x2_ = x6_;
    x3_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x4_, XLDS((R(4)+0x68ull), 4));
    x_SUBSS(&x3_, XLDS((R(4)+0x70ull), 4));
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_f1b27a; }
    goto L_f1b26a;
L_f1b26a:
    if (CC_NE(&F)) { goto L_f1b27a; }
    goto L_f1b26c;
L_f1b26c:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f1b2c5;
L_f1b27a:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x7_;
    x_DIVSS(&x1_, x2_);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f1b2c5;
L_f1b2c5:
    rt_ucomi(&F, x3_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_f1ba1b; }
    goto L_f1b2cf;
L_f1b2cf:
    { uint64_t a_ = LD32((R(3)+0x14ull)), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x14ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = LD64((R(14)+0xe0ull));
    R(1) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(3)+0x14ull)));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(3)+0x14ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x14ull), r_);
    }
    R(14) = LD64((R(14)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LD32((R(14)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1b37d; }
    goto L_f1b30b;
L_f1b30b:
    R(9) = LD64((R(14)+0x68ull));
    R(0) = R(12);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(6)+R(9)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1b37d; }
    goto L_f1b323;
L_f1b323:
    R(0) = LD64((R(6)+R(9)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1b37d; }
    goto L_f1b32d;
L_f1b32d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1b37d; }
    goto L_f1b332;
L_f1b332:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(6)+R(9)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(11) = (uint32_t)(LD8((R(8)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1b380; }
    goto L_f1b34a;
L_f1b34a:
    R(2) = (R(5)+0xffffffffffffffd0ull);
    goto L_f1b350;
L_f1b350:
    R(0) = (uint32_t)(LD16((R(8)+R(7)*2)));
    R(2) = (R(2)+0xcull);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+R(9)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4), 8);
    XST((R(2)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b379ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b350; }
    goto L_f1b37b;
L_f1b37b:
    goto L_f1b380;
L_f1b37d:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1b380;
L_f1b380:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1bb0d; }
    goto L_f1b38c;
L_f1b38c:
    x13_ = XLD((R(5)+0xffffffffffffffd8ull), 4);
    x14_ = XLD((R(5)+0xffffffffffffffd0ull), 4);
    x11_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x12_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_f1b3b0;
L_f1b3b0:
    R(0) = LD64((R(5)+0x2b8ull));
    R(1) = R(14);
    R(2) = LDS64((R(4)+0x38ull));
    R(7) = LD64((R(0)+R(15)*8));
    R(4) -= 8; STS64(R(4), 0xf1b3c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f15550(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1b3ef; }
    goto L_f1b3cd;
L_f1b3cd:
    goto L_f1b3d0;
L_f1b3d0:
    { uint64_t a_ = LD64((R(0))), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1bafc; }
    goto L_f1b3d9;
L_f1b3d9:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1b3ef; }
    goto L_f1b3e2;
L_f1b3e2:
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b3edull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b3d0; }
    goto L_f1b3ef;
L_f1b3ef:
    R(0) = R(7);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1b4a9; }
    goto L_f1b400;
L_f1b400:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1b4a9; }
    goto L_f1b409;
L_f1b409:
    R(0) = R(7);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1b4a9; }
    goto L_f1b422;
L_f1b422:
    R(9) = LD64((R(14)+0x68ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = LD32((R(6)+R(9)+0x4ull)), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1b4a9; }
    goto L_f1b437;
L_f1b437:
    R(0) = LD64((R(6)+R(9)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1b4a9; }
    goto L_f1b441;
L_f1b441:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1b4a9; }
    goto L_f1b446;
L_f1b446:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(6)+R(9)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(11) = (uint32_t)(LD8((R(8)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1b4ac; }
    goto L_f1b45e;
L_f1b45e:
    R(2) = (R(5)+0xffffffffffffff80ull);
    goto L_f1b470;
L_f1b470:
    R(0) = (uint32_t)(LD16((R(8)+R(7)*2)));
    R(2) = (R(2)+0xcull);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(6)+R(9)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4), 8);
    XST((R(2)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b499ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b470; }
    goto L_f1b49b;
L_f1b49b:
    x11_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x12_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    goto L_f1b4ac;
L_f1b4a9:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1b4ac;
L_f1b4ac:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1b763; }
    goto L_f1b4bb;
L_f1b4bb:
    R(0) = (R(3)+R(3)*2);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(0)*4+0xfffffffffffffff4ull);
    goto L_f1b4d0;
L_f1b4d0:
    x7_ = XLD((R(5)+R(6)+0xffffffffffffffd8ull), 4);
    R(2) = (uint32_t)(0x1ull);
    x8_ = XLD((R(5)+R(0)+0xffffffffffffffd0ull), 4);
    x_SUBSS(&x7_, XLD((R(5)+R(0)+0xffffffffffffffd8ull), 4));
    x_SUBSS(&x8_, XLD((R(5)+R(6)+0xffffffffffffffd0ull), 4));
    x6_ = x7_;
    x_MULSS(&x6_, x14_);
    x0_ = x8_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x6_, x0_);
    x9_ = x6_;
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f1b618; }
    goto L_f1b511;
L_f1b511:
    { uint64_t a_ = R(3), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f1b5d0; }
    goto L_f1b51b;
L_f1b51b:
    R(1) = (R(3)+0xfffffffffffffffbull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(5)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(2) = (R(1)*4+0x1ull);
    goto L_f1b540;
L_f1b540:
    x3_ = x8_;
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffecull), 4));
    x4_ = x7_;
    x_MULSS(&x3_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x5_ = x8_;
    x_MULSS(&x4_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x1_ = x3_;
    x_MAXSS(&x3_, x6_);
    x_MINSS(&x1_, x9_);
    x6_ = x8_;
    x_MULSS(&x6_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x2_ = x4_;
    x_MAXSS(&x4_, x3_);
    x_MINSS(&x2_, x1_);
    x_ADDSS(&x5_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(0)+0x10ull), 4));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x6_, x0_);
    x1_ = x5_;
    x_MINSS(&x1_, x2_);
    x_MAXSS(&x5_, x4_);
    x9_ = x6_;
    x_MINSS(&x9_, x1_);
    x_MAXSS(&x6_, x5_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b5caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b540; }
    goto L_f1b5d0;
L_f1b5d0:
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1b618; }
    goto L_f1b5d5;
L_f1b5d5:
    R(0) = (R(2)+R(2)*2);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(1)+R(0)*4);
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_f1b5e7;
L_f1b5e7:
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x1_, x0_);
    x0_ = x1_;
    x_MAXSS(&x1_, x6_);
    x_MINSS(&x0_, x9_);
    x6_ = x1_;
    x9_ = x0_;
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b616ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b5e7; }
    goto L_f1b618;
L_f1b618:
    x2_ = x7_;
    x0_ = x8_;
    x_MULSS(&x2_, x12_);
    R(2) = (uint32_t)(0x1ull);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x0_);
    x4_ = x2_;
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f1b733; }
    goto L_f1b63e;
L_f1b63e:
    { uint64_t a_ = R(7), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f1b6ed; }
    goto L_f1b648;
L_f1b648:
    R(0) = (R(11)+0xfffffffffffffffbull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(2) = (R(0)*4+0x1ull);
    goto L_f1b660;
L_f1b660:
    x3_ = x8_;
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    x5_ = x8_;
    x_MULSS(&x3_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x1_ = x3_;
    x_MAXSS(&x3_, x2_);
    x_MINSS(&x1_, x4_);
    x4_ = x7_;
    x_MULSS(&x4_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0x4ull), 4));
    x2_ = x4_;
    x_ADDSS(&x5_, x0_);
    x_MINSS(&x2_, x1_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)+0x10ull), 4));
    x_MAXSS(&x4_, x3_);
    x1_ = x5_;
    x_MINSS(&x1_, x2_);
    x2_ = x8_;
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_MAXSS(&x5_, x4_);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x4_ = x2_;
    x_MAXSS(&x2_, x5_);
    x_MINSS(&x4_, x1_);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b6e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b660; }
    goto L_f1b6ed;
L_f1b6ed:
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1b733; }
    goto L_f1b6f2;
L_f1b6f2:
    R(0) = (R(2)+R(2)*2);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(1)+R(0)*4);
    R(0) = R(7);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_f1b704;
L_f1b704:
    x1_ = x8_;
    x0_ = x7_;
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x1_, x0_);
    x0_ = x1_;
    x_MAXSS(&x1_, x2_);
    x_MINSS(&x0_, x4_);
    x2_ = x1_;
    x4_ = x0_;
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b731ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b704; }
    goto L_f1b733;
L_f1b733:
    x_ADDSS(&x9_, x10_);
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f1bafc; }
    goto L_f1b742;
L_f1b742:
    x_SUBSS(&x6_, x10_);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f1bafc; }
    goto L_f1b750;
L_f1b750:
    R(0) = R(6);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b75dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b4d0; }
    goto L_f1b763;
L_f1b763:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ba0f; }
    goto L_f1b76f;
L_f1b76f:
    R(0) = (R(11)+R(11)*2);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(0)*4+0xfffffffffffffff4ull);
    goto L_f1b780;
L_f1b780:
    x7_ = XLD((R(5)+R(0)+0xffffffffffffff80ull), 4);
    R(2) = (uint32_t)(0x1ull);
    x8_ = XLD((R(5)+R(6)+0xffffffffffffff88ull), 4);
    x_XORPS(&x7_, x15_);
    x_SUBSS(&x7_, XLD((R(5)+R(6)+0xffffffffffffff80ull), 4));
    x_SUBSS(&x8_, XLD((R(5)+R(0)+0xffffffffffffff88ull), 4));
    x0_ = x7_;
    x_MULSS(&x0_, x13_);
    x6_ = x8_;
    x_MULSS(&x6_, x14_);
    x_ADDSS(&x6_, x0_);
    x9_ = x6_;
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f1b8c8; }
    goto L_f1b7c5;
L_f1b7c5:
    { uint64_t a_ = R(3), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f1b880; }
    goto L_f1b7cf;
L_f1b7cf:
    R(1) = (R(3)+0xfffffffffffffffbull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(5)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    R(2) = (R(1)*4+0x1ull);
    goto L_f1b7f0;
L_f1b7f0:
    x3_ = x7_;
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffecull), 4));
    x4_ = x8_;
    x_MULSS(&x3_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x5_ = x7_;
    x_MULSS(&x4_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x5_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(0)), 4));
    x1_ = x3_;
    x_MAXSS(&x3_, x6_);
    x_MINSS(&x1_, x9_);
    x6_ = x7_;
    x_MULSS(&x6_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x2_ = x4_;
    x_MAXSS(&x4_, x3_);
    x_MINSS(&x2_, x1_);
    x_ADDSS(&x5_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(0)+0x10ull), 4));
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDSS(&x6_, x0_);
    x1_ = x5_;
    x_MINSS(&x1_, x2_);
    x_MAXSS(&x5_, x4_);
    x9_ = x6_;
    x_MINSS(&x9_, x1_);
    x_MAXSS(&x6_, x5_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b87aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b7f0; }
    goto L_f1b880;
L_f1b880:
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1b8c8; }
    goto L_f1b885;
L_f1b885:
    R(0) = (R(2)+R(2)*2);
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(1) = (R(1)+R(0)*4);
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_f1b897;
L_f1b897:
    x1_ = x7_;
    x0_ = x8_;
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x0_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x1_, x0_);
    x0_ = x1_;
    x_MAXSS(&x1_, x6_);
    x_MINSS(&x0_, x9_);
    x6_ = x1_;
    x9_ = x0_;
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b8c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b897; }
    goto L_f1b8c8;
L_f1b8c8:
    x2_ = x8_;
    x0_ = x7_;
    x_MULSS(&x2_, x12_);
    R(2) = (uint32_t)(0x1ull);
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x2_, x0_);
    x4_ = x2_;
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f1b9df; }
    goto L_f1b8ee;
L_f1b8ee:
    { uint64_t a_ = R(7), b_ = 0x5ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f1b99d; }
    goto L_f1b8f8;
L_f1b8f8:
    R(0) = (R(11)+0xfffffffffffffffbull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(5)+0xffffffffffffffa0ull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(2) = (R(0)*4+0x1ull);
    goto L_f1b910;
L_f1b910:
    x3_ = x7_;
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0xffffffffffffffecull), 4));
    x5_ = x7_;
    x_MULSS(&x3_, XLD((R(1)+0xfffffffffffffff4ull), 4));
    x_MULSS(&x5_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(1)), 4));
    x1_ = x3_;
    x_MAXSS(&x3_, x2_);
    x_MINSS(&x1_, x4_);
    x4_ = x8_;
    x_MULSS(&x4_, XLD((R(1)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x4_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0x4ull), 4));
    x2_ = x4_;
    x_ADDSS(&x5_, x0_);
    x_MINSS(&x2_, x1_);
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(1)+0x10ull), 4));
    x_MAXSS(&x4_, x3_);
    x1_ = x5_;
    x_MINSS(&x1_, x2_);
    x2_ = x7_;
    x_MULSS(&x2_, XLD((R(1)+0x18ull), 4));
    x_MAXSS(&x5_, x4_);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x2_, x0_);
    x4_ = x2_;
    x_MAXSS(&x2_, x5_);
    x_MINSS(&x4_, x1_);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b997ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b910; }
    goto L_f1b99d;
L_f1b99d:
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1b9df; }
    goto L_f1b9a2;
L_f1b9a2:
    R(0) = (R(2)+R(2)*2);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(1)+R(0)*4);
    goto L_f1b9ae;
L_f1b9ae:
    x1_ = x7_;
    x0_ = x8_;
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    x_MULSS(&x0_, XLD((R(1)), 4));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_ADDSS(&x1_, x0_);
    x0_ = x1_;
    x_MAXSS(&x1_, x2_);
    x_MINSS(&x0_, x4_);
    x2_ = x1_;
    x4_ = x0_;
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1b9ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b9ae; }
    goto L_f1b9df;
L_f1b9df:
    x_ADDSS(&x9_, x10_);
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f1bafc; }
    goto L_f1b9ee;
L_f1b9ee:
    x_SUBSS(&x6_, x10_);
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_f1bafc; }
    goto L_f1b9fc;
L_f1b9fc:
    R(0) = R(6);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1ba09ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b780; }
    goto L_f1ba0f;
L_f1ba0f:
    R(14) = LD64((R(5)+0x290ull));
    R(15) = LDS64((R(4)+0x38ull));
    goto L_f1ba1b;
L_f1ba1b:
    R(6) = (uint32_t)(LD32((R(5)+0x2d0ull)));
    goto L_f1ba21;
L_f1ba21:
    R(11) = LDS64((R(4)+0x30ull));
    goto L_f1ba26;
L_f1ba26:
    R(0) = LDS64((R(4)+0x40ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ba59; }
    goto L_f1ba34;
L_f1ba34:
    R(1) = LD64((R(14)));
    R(3) = R(0);
    x8_ = XLD((R(5)+0x2a8ull), 4);
    x_XORPS(&x7_, x7_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(1)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x40ull), R(3));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1ba53ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b170; }
    goto L_f1ba59;
L_f1ba59:
    x8_ = XLD((R(5)+0x2a8ull), 4);
    x_XORPS(&x7_, x7_);
    goto L_f1ba65;
L_f1ba65:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1ba68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b110; }
    goto L_f1ba6e;
L_f1ba6e:
    R(0) = (uint32_t)(LD32((R(5)+0x298ull)));
    R(1) = LD64((R(5)+0x2c8ull));
    x15_ = XLDS((R(4)+0x2a0ull), 16);
    x14_ = XLDS((R(4)+0x2b0ull), 16);
    x13_ = XLDS((R(4)+0x2c0ull), 16);
    x12_ = XLDS((R(4)+0x2d0ull), 16);
    x11_ = XLDS((R(4)+0x2e0ull), 16);
    x10_ = XLDS((R(4)+0x2f0ull), 16);
    x9_ = XLDS((R(4)+0x300ull), 16);
    x7_ = XLDS((R(4)+0x320ull), 16);
    x6_ = XLDS((R(4)+0x330ull), 16);
    R(15) = LDS64((R(4)+0x348ull));
    R(13) = LDS64((R(4)+0x350ull));
    R(12) = LDS64((R(4)+0x358ull));
    R(6) = LDS64((R(4)+0x360ull));
    R(3) = LDS64((R(4)+0x368ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x2c0ull)));
    goto L_f1bb70;
L_f1bafc:
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1bb02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1b3b0; }
    goto L_f1bb08;
L_f1bb08:
    R(3) = LDS64((R(4)+0x50ull));
    goto L_f1bb0d;
L_f1bb0d:
    { uint64_t a_ = R(13), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1bb29; }
    goto L_f1bb13;
L_f1bb13:
    R(0) = LD64((R(5)+0x2b8ull));
    { uint64_t a_ = LD32((R(5)+0x298ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(5)+0x298ull), r_);
    }
    ST64((R(0)+R(13)*8), R(12));
    { uint64_t a_ = R(13), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(13) = r_;
    }
    goto L_f1bb30;
L_f1bb29:
    { uint64_t a_ = LD32((R(5)+0x2c0ull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(5)+0x2c0ull), r_);
    }
    goto L_f1bb30;
L_f1bb30:
    R(11) = LDS64((R(4)+0x30ull));
    R(6) = (uint32_t)(LD32((R(5)+0x2d0ull)));
    R(14) = LD64((R(5)+0x290ull));
    R(15) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(11), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1bb4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1ba26; }
    goto L_f1bb51;
L_f1bb51:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    ST64((R(5)+R(11)*8+0x20ull), R(3));
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    ST32((R(5)+0x2d0ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x30ull), R(11));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1bb66ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1ba26;
L_f1bb6b:
    R(0) = (uint32_t)(0x80000008ull);
    goto L_f1bb70;
L_f1bb70:
    x8_ = XLDS((R(4)+0x310ull), 16);
    { uint64_t a_ = R(4), b_ = 0x370ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f1bb90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_f1bb90:
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(14) = (uint32_t)((uint64_t)(uint16_t)R(9));
    R(6) = R(1);
    R(5) = (uint32_t)((R(8)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1bbc9; }
    goto L_f1bbb3;
L_f1bbb3:
    R(0) = (uint32_t)(0x10ull);
    R(5) = LDS64((R(4)+0x40ull));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
L_f1bbc9:
    STS64((R(4)+0x30ull), R(3));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(7));
    R(7) = (uint32_t)(LDS16((R(4)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1bbf7; }
    goto L_f1bbde;
L_f1bbde:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(6)+0x8ull);
    goto L_f1bbe4;
L_f1bbe4:
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = LD16((R(0))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1bbf7; }
    goto L_f1bbe9;
L_f1bbe9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; rt_loop_tick(c, 0xf1bbf5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_f1bbe4; }
    goto L_f1bbf7;
L_f1bbf7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_f1bc16; }
    goto L_f1bbfc;
L_f1bbfc:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = (R(2)+0x10ull);
    R(4) -= 8; STS64(R(4), 0xf1bc16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f1bc16;
L_f1bc16:
    R(1) = LDS64((R(4)+0x58ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x40ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST16((R(6)+R(2)*8+0xaull), (uint64_t)(uint16_t)R(7));
    R(7) = LDS64((R(4)+0x38ull));
    ST64((R(6)+R(2)*8), R(1));
    ST16((R(6)+R(2)*8+0x8ull), (uint64_t)(uint16_t)R(14));
    R(6) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_f1bc50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8];
L_f1bc50:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(2);
    R(15) = R(8);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(11) = R(1);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c388; }
    goto L_f1bc7f;
L_f1bc7f:
    R(10) = LD64((R(1)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c388; }
    goto L_f1bc8b;
L_f1bc8b:
    R(0) = R(2);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(10)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1c388; }
    goto L_f1bca5;
L_f1bca5:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(10)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS64((R(4)+0x38ull), R(9));
    { uint64_t a_ = LD32((R(9)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1c388; }
    goto L_f1bcc3;
L_f1bcc3:
    R(0) = LD64((R(9)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c388; }
    goto L_f1bcd0;
L_f1bcd0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1c388; }
    goto L_f1bcda;
L_f1bcda:
    STS64((R(4)+0x1d0ull), R(5));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x1c8ull), R(6));
    R(6) = (uint32_t)(0x40000000ull);
    STS64((R(4)+0x1b8ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x1f8ull), R(1));
    R(0) = (uint32_t)(LD8((R(1)+0x1cull)));
    STS32((R(4)+0x220ull), (uint64_t)(uint32_t)R(2));
    R(5) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c26f; }
    goto L_f1bd29;
L_f1bd29:
    STS64((R(4)+0x1d8ull), R(3));
    R(3) = R(1);
    STS64((R(4)+0x1c0ull), R(7));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x1b0ull), R(13));
    R(13) = (R(0)*2+0xfffffffffffffffeull);
    STS64((R(4)+0x1a8ull), R(14));
    R(14) = LDS64((R(4)+0x210ull));
    XSTS((R(4)+0x190ull), x6_, 16);
    XSTS((R(4)+0x180ull), x7_, 16);
    x7_ = XLDS(0x1f6dfd4ull, 4);
    XSTS((R(4)+0x170ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    STS64((R(4)+0x30ull), R(1));
    goto L_f1bd90;
L_f1bd90:
    R(0) = (uint32_t)(LD16((R(1)+R(13)+0xcull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_f1c29e; }
    goto L_f1bda2;
L_f1bda2:
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(9)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1bdc4; }
    goto L_f1bdba;
L_f1bdba:
    R(5) = (uint32_t)(0x1ull);
    goto L_f1be7b;
L_f1bdc4:
    R(2) = LD64((R(11)));
    R(3) = R(8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(2)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_E(&F)) { goto L_f1be6e; }
    goto L_f1bdd8;
L_f1bdd8:
    R(0) = (uint32_t)(LD8((R(3)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1be51; }
    goto L_f1bde0;
L_f1bde0:
    R(8) = LD64((R(3)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1be51; }
    goto L_f1bde8;
L_f1bde8:
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1be51; }
    goto L_f1bdf5;
L_f1bdf5:
    R(0) = LD64((R(2)+0x68ull));
    R(1) = R(8);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(1)+R(0)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_E(&F)) { goto L_f1be51; }
    goto L_f1be19;
L_f1be19:
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    { uint64_t a_ = LD32((R(15)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1be51; }
    goto L_f1be26;
L_f1be26:
    R(0) = (uint32_t)(LD8((R(3)+0xfull)));
    R(1) = (R(4)+0x70ull);
    R(9) = (uint32_t)(LD8((R(3)+0xeull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(4)+0x28ull), R(8));
    STS16((R(4)+0x20ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf1be46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_f1bb90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LDS64((R(4)+0x1f0ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_f1be51;
L_f1be51:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1be6e; }
    goto L_f1be5a;
L_f1be5a:
    R(2) = LD64((R(11)));
    R(3) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(2)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf1be68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f1bdd8; }
    goto L_f1be6e;
L_f1be6e:
    R(5) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f1bf58; }
    goto L_f1be7b;
L_f1be7b:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1bea5; }
    goto L_f1be8c;
L_f1be8c:
    R(0) = (R(4)+0x78ull);
    goto L_f1be91;
L_f1be91:
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = LD16((R(0))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1bea5; }
    goto L_f1be97;
L_f1be97:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf1bea3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f1be91; }
    goto L_f1bea5;
L_f1bea5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_f1bed3; }
    goto L_f1beaa;
L_f1beaa:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x70ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(4)+0x80ull);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0xf1bed0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1bed3;
L_f1bed3:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(15) = (uint32_t)((R(5)+0x1ull));
    ST64((R(4)+R(3)*8+0x70ull), R(8));
    ST32((R(4)+R(3)*8+0x78ull), 0xffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_f1bf5b; }
    goto L_f1beed;
L_f1beed:
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(3) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1bf19; }
    goto L_f1befa;
L_f1befa:
    R(0) = (R(4)+0x78ull);
    R(9) = (uint32_t)(0x100ull);
    goto L_f1bf05;
L_f1bf05:
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(0))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1bf19; }
    goto L_f1bf0b;
L_f1bf0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf1bf17ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f1bf05; }
    goto L_f1bf19;
L_f1bf19:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_f1bf46; }
    goto L_f1bf1d;
L_f1bf1d:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(4)+0x70ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (R(4)+0x80ull);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0xf1bf43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1bf46;
L_f1bf46:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(4)+R(3)*8+0x70ull), R(8));
    ST32((R(4)+R(3)*8+0x78ull), 0x10000ffull);
    goto L_f1bf61;
L_f1bf58:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1bf5b;
L_f1bf5b:
    R(15) = (uint32_t)(0x10ull);
    goto L_f1bf61;
L_f1bf61:
    R(0) = LDS64((R(4)+0x1f8ull));
    R(9) = LDS64((R(4)+0x38ull));
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD16((R(0)+R(13))));
    R(10) = LD64((R(9)+0x20ull));
    R(3) = (R(0)+R(0)*2);
    R(0) = LDS64((R(4)+0x30ull));
    R(0) = (uint32_t)(LD16((R(0))));
    R(5) = (R(0)+R(0)*2);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1c1e9; }
    goto L_f1bf94;
L_f1bf94:
    R(1) = LDS64((R(4)+0x208ull));
    R(0) = (R(7)+R(7)*2);
    { uint64_t a_ = R(11), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(11) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (R(1)+R(0)*8);
    R(8) = (R(2)+0xcull);
    R(1) = (R(4)+0x80ull);
    goto L_f1bfb6;
L_f1bfb6:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c0c7; }
    goto L_f1bfbf;
L_f1bfbf:
    R(9) = LD64((R(1)));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c0c7; }
    goto L_f1bfcb;
L_f1bfcb:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0xaull))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x6_, x6_);
    x_DIVSS(&x6_, x7_);
    { uint64_t a_ = R(7), b_ = 0x12ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1c0c4; }
    goto L_f1bfe4;
L_f1bfe4:
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0x8ull))));
    x4_ = x8_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x5_ = t_; }
    x_CVTDQ2PS(&x5_, x5_);
    x_DIVSS(&x5_, x7_);
    x_SUBSS(&x4_, x5_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(10)+R(5)*4), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(10)+R(5)*4+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(10)+R(5)*4+0x8ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(10)+R(3)*4), 4));
    x2_ = x4_;
    x_MULSS(&x4_, XLD((R(10)+R(3)*4+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(10)+R(3)*4+0x4ull), 4));
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x5_, x4_);
    x3_ = x6_;
    x4_ = x8_;
    x_ADDSS(&x1_, x2_);
    x_SUBSS(&x4_, x6_);
    XSTS((R(4)+0x48ull), x5_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    x_UNPCKLPS(&x0_, x1_);
    x1_ = x6_;
    XST((R(2)), x0_, 8);
    x2_ = x4_;
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = x4_;
    x_MULSS(&x0_, XLD((R(10)+R(3)*4), 4));
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x3_, XLD((R(10)+R(5)*4), 4));
    x_MULSS(&x2_, XLD((R(10)+R(3)*4+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(10)+R(5)*4+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, XLD((R(10)+R(3)*4+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(10)+R(5)*4+0x8ull), 4));
    x_ADDSS(&x1_, x2_);
    x0_ = x3_;
    x_ADDSS(&x6_, x4_);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(8)), x0_, 8);
    XSTS((R(4)+0x54ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x54ull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(14)+R(7)*8), R(9));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_f1c0c7;
L_f1c0c4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_f1c0c7;
L_f1c0c7:
    R(9) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0xfffffffffffffffaull))));
    R(0) = (uint32_t)((uint64_t)(int64_t)(int16_t)(LD16((R(1)+0x8ull))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c1d3; }
    goto L_f1c0d9;
L_f1c0d9:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x6_, x6_);
    x_DIVSS(&x6_, x7_);
    { uint64_t a_ = R(7), b_ = 0x12ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1c1d0; }
    goto L_f1c0ee;
L_f1c0ee:
    x_XORPS(&x5_, x5_);
    x4_ = x8_;
    x5_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(9));
    x_DIVSS(&x5_, x7_);
    x_SUBSS(&x4_, x5_);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(10)+R(5)*4), 4));
    x1_ = x5_;
    x_MULSS(&x1_, XLD((R(10)+R(5)*4+0x4ull), 4));
    x_MULSS(&x5_, XLD((R(10)+R(5)*4+0x8ull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLD((R(10)+R(3)*4), 4));
    x2_ = x4_;
    x_MULSS(&x4_, XLD((R(10)+R(3)*4+0x8ull), 4));
    x_MULSS(&x2_, XLD((R(10)+R(3)*4+0x4ull), 4));
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x5_, x4_);
    x3_ = x6_;
    x4_ = x8_;
    x_ADDSS(&x1_, x2_);
    x_SUBSS(&x4_, x6_);
    XSTS((R(4)+0x60ull), x5_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    x_UNPCKLPS(&x0_, x1_);
    x1_ = x6_;
    XST((R(2)), x0_, 8);
    x0_ = x4_;
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    x2_ = x4_;
    x_MULSS(&x0_, XLD((R(10)+R(3)*4), 4));
    x_MULSS(&x3_, XLD((R(10)+R(5)*4), 4));
    x_MULSS(&x2_, XLD((R(10)+R(3)*4+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(10)+R(5)*4+0x4ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x4_, XLD((R(10)+R(3)*4+0x8ull), 4));
    x_MULSS(&x6_, XLD((R(10)+R(5)*4+0x8ull), 4));
    x_ADDSS(&x1_, x2_);
    x0_ = x3_;
    x_ADDSS(&x6_, x4_);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(8)), x0_, 8);
    XSTS((R(4)+0x6cull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(8)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c1c0; }
    goto L_f1c1bc;
L_f1c1bc:
    ST64((R(14)+R(7)*8), R(15));
    goto L_f1c1c0;
L_f1c1c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_f1c1d3;
L_f1c1d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_f1c1d3;
L_f1c1d3:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf1c1dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f1bfb6; }
    goto L_f1c1e1;
L_f1c1e1:
    R(9) = LDS64((R(4)+0x38ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1c1e9;
L_f1c1e9:
    R(3) = LDS64((R(4)+0x30ull));
    R(15) = LDS64((R(4)+0x200ull));
    R(11) = LDS64((R(4)+0x1f0ull));
    goto L_f1c1fe;
L_f1c1fe:
    R(2) = (uint32_t)(LDS32((R(4)+0x220ull)));
    goto L_f1c205;
L_f1c205:
    R(0) = LDS64((R(4)+0x1f8ull));
    R(13) = R(3);
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS64((R(4)+0x30ull), R(3));
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    STS32((R(4)+0x220ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(0)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(0);
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf1c230ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f1bd90; }
    goto L_f1c236;
L_f1c236:
    x8_ = XLDS((R(4)+0x170ull), 16);
    x7_ = XLDS((R(4)+0x180ull), 16);
    x6_ = XLDS((R(4)+0x190ull), 16);
    R(14) = LDS64((R(4)+0x1a8ull));
    R(13) = LDS64((R(4)+0x1b0ull));
    R(7) = LDS64((R(4)+0x1c0ull));
    R(3) = LDS64((R(4)+0x1d8ull));
    goto L_f1c26f;
L_f1c26f:
    R(1) = LDS64((R(4)+0x218ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(6) = LDS64((R(4)+0x1c8ull));
    R(5) = LDS64((R(4)+0x1d0ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(12));
    R(12) = LDS64((R(4)+0x1b8ull));
    { uint64_t a_ = R(4), b_ = 0x1e0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
L_f1c29e:
    R(10) = R(8);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c314; }
    goto L_f1c2a6;
L_f1c2a6:
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1c2b3; }
    goto L_f1c2ae;
L_f1c2ae:
    R(1) = R(8);
    goto L_f1c2d2;
L_f1c2b3:
    R(0) = LD64((R(11)));
    R(1) = R(9);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x68ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x1cull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    goto L_f1c2d2;
L_f1c2d2:
    R(10) = R(2);
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1c2f7; }
    goto L_f1c2dd;
L_f1c2dd:
    R(0) = LD64((R(9)+0x18ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(2)+R(0)+0x18ull)));
    { uint64_t a_ = LD32((R(15)+0x80ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1c2f7; }
    goto L_f1c2f2;
L_f1c2f2:
    R(10) = R(8);
    goto L_f1c305;
L_f1c2f7:
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c305; }
    goto L_f1c2fc;
L_f1c2fc:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf1c2ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f1c1fe; }
    goto L_f1c305;
L_f1c305:
    R(1) = LDS64((R(4)+0x1f8ull));
    R(2) = (uint32_t)(LDS32((R(4)+0x220ull)));
    goto L_f1c314;
L_f1c314:
    { uint64_t a_ = R(7), b_ = 0x12ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1c380; }
    goto L_f1c31a;
L_f1c31a:
    R(9) = LD64((R(9)+0x20ull));
    R(2) = (R(7)+R(7)*2);
    R(0) = (uint32_t)(LD16((R(3))));
    R(5) = LDS64((R(4)+0x208ull));
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(1)+R(13))));
    R(1) = (R(0)+R(0)*2);
    x0_ = XLD((R(9)+R(1)*4), 8);
    XST((R(5)+R(2)*8), x0_, 8);
    R(0) = (uint32_t)(LD32((R(9)+R(1)*4+0x8ull)));
    ST32((R(5)+R(2)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(9)+R(8)*4), 8);
    XST((R(5)+R(2)*8+0xcull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(9)+R(8)*4+0x8ull)));
    ST32((R(5)+R(2)*8+0x14ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c36d; }
    goto L_f1c369;
L_f1c369:
    ST64((R(14)+R(7)*8), R(10));
    goto L_f1c36d;
L_f1c36d:
    R(9) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf1c37bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f1c1fe;
L_f1c380:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; rt_loop_tick(c, 0xf1c383ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8];  } goto L_f1c205;
L_f1c388:
    R(0) = (uint32_t)(0x80000008ull);
    { uint64_t a_ = R(4), b_ = 0x1e0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; return;
}

void F_f1c3a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_f1c3a0:
    R(11) = R(4);
    ST64((R(11)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(11)+0xfffffffffffffe88ull);
    { uint64_t a_ = R(4), b_ = 0x258ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(13) = R(1);
    R(2) = LD64((R(1)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1cf92; }
    goto L_f1c3cd;
L_f1c3cd:
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1cf92; }
    goto L_f1c3e2;
L_f1c3e2:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = LD64((R(2)+0x68ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(4)+0x30ull), R(14));
    { uint64_t a_ = LD32((R(14)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1cf92; }
    goto L_f1c403;
L_f1c403:
    ST64((R(11)+0x18ull), R(6));
    R(1) = (R(4)+0x40ull);
    ST64((R(11)+0xffffffffffffffd8ull), R(7));
    R(2) = R(14);
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    R(4) -= 8; STS64(R(4), 0xf1c43full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e260(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0xe8ull));
    R(4) -= 8; STS64(R(4), 0xf1c44bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f157c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(13)+0xf0ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = R(3);
    ST32((R(0)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(13)+0xe8ull));
    R(4) -= 8; STS64(R(4), 0xf1c466ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f158f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(4)+0x40ull), 8);
    R(8) = R(0);
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    XST((R(0)), x0_, 8);
    ST32((R(0)+0x8ull), (uint64_t)(uint32_t)R(1));
    ST64((R(0)+0xcull), R(7));
    ST64((R(0)+0x18ull), R(3));
    ST32((R(0)+0x14ull), 0x40000000ull);
    R(1) = LD64((R(13)+0xf0ull));
    { uint64_t a_ = LD32((R(1)+0x20ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x20ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0xf1c49dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f159e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(13)+0xf0ull));
    R(7) = (uint32_t)(0x40000000ull);
    x12_ = XLDS(0x1f6e0e4ull, 4);
    x_XORPS(&x9_, x9_);
    x15_ = XLDS((R(4)+0x48ull), 4);
    x_XORPS(&x6_, x6_);
    x7_ = XLDS((R(4)+0x40ull), 4);
    x_XORPS(&x13_, x13_);
    { uint64_t a_ = LD32((R(9)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XST((R(5)+0x188ull), x9_, 4);
    XST((R(5)+0x180ull), x6_, 4);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(7));
    if (CC_E(&F)) { goto L_f1cdb5; }
    goto L_f1c4ea;
L_f1c4ea:
    STS64((R(4)+0x248ull), R(12));
    STS64((R(4)+0x240ull), R(15));
    XSTS((R(4)+0x210ull), x8_, 16);
    XSTS((R(4)+0x1f0ull), x10_, 16);
    XSTS((R(4)+0x1e0ull), x11_, 16);
    XSTS((R(4)+0x1b0ull), x14_, 16);
    x14_ = XLDS(0x1f6da9cull, 4);
    goto L_f1c530;
L_f1c530:
    R(0) = LD64((R(9)));
    R(10) = (uint32_t)(0x1ull);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(12) = LD64((R(0)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x20ull)));
    R(1) = R(0);
    STS64((R(4)+0x68ull), R(12));
    R(2) = (uint32_t)((R(0)+0xffffffffffffffffull));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(9)));
    R(7) = LD64((R(0)+R(1)*8+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1c5b2; }
    goto L_f1c564;
L_f1c564:
    R(2) = (uint32_t)((R(10)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1c58b; }
    goto L_f1c56e;
L_f1c56e:
    R(1) = LD64((R(9)));
    R(0) = LD64((R(1)+R(8)*8));
    R(1) = LD64((R(1)+R(8)*8+0x8ull));
    x0_ = XLD((R(0)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x10ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f1c58b; }
    goto L_f1c585;
L_f1c585:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    goto L_f1c58b;
L_f1c58b:
    R(1) = LD64((R(9)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(10) = (uint32_t)((R(10)*2+0x1ull));
    R(0) = LD64((R(1)+R(8)*8));
    ST64((R(1)+R(3)*8), R(0));
    R(3) = R(8);
    R(8) = (R(8)*2+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(9)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1c5b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1c564; }
    goto L_f1c5b2;
L_f1c5b2:
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1c5fe; }
    goto L_f1c5c2;
L_f1c5c2:
    x1_ = XLD((R(7)+0x10ull), 4);
    goto L_f1c5d0;
L_f1c5d0:
    R(8) = LD64((R(9)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(10) = LD64((R(8)+R(1)*8));
    x0_ = XLD((R(10)+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_f1c5fe; }
    goto L_f1c5e5;
L_f1c5e5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(8)+R(0)*8), R(10));
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1c5fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1c5d0; }
    goto L_f1c5fe;
L_f1c5fe:
    R(0) = LD64((R(9)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x60ull), 0x0ull);
    ST64((R(0)+R(1)*8), R(7));
    { uint64_t a_ = LD32((R(12)+0x14ull)), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(12)+0x14ull), r_);
    }
    { uint64_t a_ = LD32((R(12)+0x14ull)), b_ = 0x80000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(12)+0x14ull), r_);
    }
    R(0) = (uint32_t)(LD32((R(12)+0x14ull)));
    R(12) = LD64((R(12)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_f1c64f; }
    goto L_f1c634;
L_f1c634:
    R(1) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = LD64((R(13)+0xe8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(1)+0x18ull));
    STS64((R(4)+0x60ull), R(0));
    goto L_f1c64f;
L_f1c64f:
    R(14) = LD64((R(13)));
    R(0) = R(12);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1cd66; }
    goto L_f1c664;
L_f1c664:
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1cd66; }
    goto L_f1c66d;
L_f1c66d:
    R(0) = R(12);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(14)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1cd66; }
    goto L_f1c687;
L_f1c687:
    R(6) = LD64((R(14)+0x68ull));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = R(12);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = LD32((R(7)+R(6)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1cd66; }
    goto L_f1c6a2;
L_f1c6a2:
    R(0) = LD64((R(7)+R(6)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1cd66; }
    goto L_f1c6b0;
L_f1c6b0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1cd66; }
    goto L_f1c6b9;
L_f1c6b9:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(7)+R(6)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(15) = (uint32_t)(LD8((R(3)+0x1cull)));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c70b; }
    goto L_f1c6d4;
L_f1c6d4:
    R(2) = (R(5)+0xffffffffffffff80ull);
    goto L_f1c6e0;
L_f1c6e0:
    R(0) = (uint32_t)(LD16((R(3)+R(8)*2)));
    R(2) = (R(2)+0xcull);
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+R(6)+0x20ull));
    x0_ = XLD((R(0)+R(1)*4), 8);
    XST((R(2)+0xfffffffffffffff4ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(0)+R(1)*4+0x8ull)));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1c709ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1c6e0; }
    goto L_f1c70b;
L_f1c70b:
    R(0) = (uint32_t)((R(15)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c729; }
    goto L_f1c717;
L_f1c717:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0xf1c729ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1c729;
L_f1c729:
    { uint64_t a_ = R(3), b_ = LD64((R(7)+R(6)+0x18ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = LD64((R(7)+R(6)+0x10ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c7b9; }
    goto L_f1c742;
L_f1c742:
    R(3) = LD64((R(14)+0x78ull));
    R(9) = R(2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_E(&F)) { goto L_f1c7b9; }
    goto L_f1c752;
L_f1c752:
    R(11) = LD64((R(9)));
    R(0) = R(11);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c7a4; }
    goto L_f1c762;
L_f1c762:
    R(10) = (uint32_t)(LD8((R(9)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1c7a4; }
    goto L_f1c76c;
L_f1c76c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_f1c780;
L_f1c780:
    { uint64_t a_ = LD64((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c798; }
    goto L_f1c786;
L_f1c786:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1c794ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1c780; }
    goto L_f1c796;
L_f1c796:
    goto L_f1c7a4;
L_f1c798:
    R(0) = (uint32_t)((R(8)+R(10)*4));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(5)+R(1)*8+0xffffffffffffffe0ull), R(11));
    goto L_f1c7a4;
L_f1c7a4:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c7b9; }
    goto L_f1c7ad;
L_f1c7ad:
    R(9) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1c7b7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1c752; }
    goto L_f1c7b9;
L_f1c7b9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1cd66; }
    goto L_f1c7c2;
L_f1c7c2:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x78ull), R(15));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1cd55; }
    goto L_f1c7d2;
L_f1c7d2:
    R(0) = (R(15)+R(15)*2);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (R(0)*4+0xfffffffffffffff4ull);
    R(0) = R(15);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_f1c7f0;
L_f1c7f0:
    R(11) = (R(5)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1c800;
L_f1c800:
    R(2) = LD64((R(11)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c8c2; }
    goto L_f1c80c;
L_f1c80c:
    R(8) = LD64((R(13)));
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1c856; }
    goto L_f1c821;
L_f1c821:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(8)+0x84ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1c89e; }
    goto L_f1c82a;
L_f1c82a:
    R(8) = LD64((R(8)+0x88ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(9), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0xc0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1c89e; }
    goto L_f1c848;
L_f1c848:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c89e; }
    goto L_f1c84d;
L_f1c84d:
    R(0) = (uint32_t)(LD32((R(8)+0xb0ull)));
    goto L_f1c8a0;
L_f1c856:
    R(0) = R(2);
    { unsigned n_ = (unsigned)(0x14ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x64ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1c89e; }
    goto L_f1c868;
L_f1c868:
    R(10) = LD64((R(8)+0x68ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { unsigned n_ = (unsigned)(0x30ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = LD32((R(1)+R(10)+0x4ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1c89e; }
    goto L_f1c87d;
L_f1c87d:
    R(0) = LD64((R(1)+R(10)+0x8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c89e; }
    goto L_f1c887;
L_f1c887:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1c89e; }
    goto L_f1c88d;
L_f1c88d:
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(1)+R(10)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = (uint32_t)(LD32((R(0)+0x18ull)));
    goto L_f1c8a0;
L_f1c89e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1c8a0;
L_f1c8a0:
    R(1) = LD64((R(5)+0x198ull));
    { uint64_t a_ = LD32((R(1)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1ca41; }
    goto L_f1c8b3;
L_f1c8b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1c8bcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1c800; }
    goto L_f1c8c2;
L_f1c8c2:
    x8_ = XLD((R(5)+R(14)+0xffffffffffffff80ull), 4);
    x3_ = x7_;
    x9_ = XLD((R(5)+R(14)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x3_, x8_);
    x11_ = XLD((R(5)+R(7)+0xffffffffffffff80ull), 4);
    x2_ = x15_;
    x10_ = XLD((R(5)+R(7)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x2_, x9_);
    x5_ = x11_;
    x6_ = x10_;
    x_SUBSS(&x5_, x8_);
    x_SUBSS(&x6_, x9_);
    x0_ = x5_;
    x4_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x4_, x6_);
    x_ADDSS(&x4_, x0_);
    rt_ucomi(&F, x4_.f[0], (x13_).f[0]);
    if (CC_P(&F)) { goto L_f1c935; }
    goto L_f1c919;
L_f1c919:
    if (CC_NE(&F)) { goto L_f1c935; }
    goto L_f1c91b;
L_f1c91b:
    x4_ = XLDS(0x1f6db88ull, 4);
    x7_ = x13_;
    x_MULSS(&x2_, x2_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x2_, x3_);
    goto L_f1c987;
L_f1c935:
    x1_ = x2_;
    x0_ = x3_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_DIVSS(&x1_, x4_);
    x4_ = XLDS(0x1f6db88ull, 4);
    x_MAXSS(&x0_, x1_);
    x7_ = x4_;
    x_MINSS(&x7_, x0_);
    x0_ = x7_;
    x1_ = x7_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x1_, x3_);
    x2_ = x0_;
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    goto L_f1c987;
L_f1c987:
    rt_ucomi(&F, x2_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_f1ca2a; }
    goto L_f1c991;
L_f1c991:
    R(11) = LD64((R(5)+0x1b8ull));
    x12_ = x2_;
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1c9b0; }
    goto L_f1c9a1;
L_f1c9a1:
    R(1) = LD64((R(13)));
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0xf1c9adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST32((R(11)), (uint64_t)(uint32_t)R(0));
    goto L_f1c9b0;
L_f1c9b0:
    R(1) = LD64((R(5)+0x1a8ull));
    x_SUBSS(&x4_, x7_);
    x3_ = x11_;
    XST((R(5)+0x188ull), x6_, 4);
    x_MULSS(&x3_, x7_);
    x1_ = x7_;
    x_MULSS(&x1_, XLD((R(5)+R(7)+0xffffffffffffff84ull), 4));
    x0_ = x4_;
    x_MULSS(&x10_, x7_);
    x_MULSS(&x0_, x8_);
    x2_ = x4_;
    x_MULSS(&x2_, XLD((R(5)+R(14)+0xffffffffffffff84ull), 4));
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x3_, x0_);
    x9_ = x6_;
    x_ADDSS(&x1_, x2_);
    x6_ = x8_;
    x_ADDSS(&x10_, x4_);
    x_SUBSS(&x6_, x11_);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, x1_);
    XST((R(1)), x0_, 8);
    XST((R(5)+0xffffffffffffffd8ull), x10_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd8ull)));
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0x180ull), x6_, 4);
    goto L_f1ca3b;
L_f1ca2a:
    x6_ = XLD((R(5)+0x180ull), 4);
    x9_ = XLD((R(5)+0x188ull), 4);
    goto L_f1ca3b;
L_f1ca3b:
    x7_ = XLDS((R(4)+0x40ull), 4);
    goto L_f1ca41;
L_f1ca41:
    R(0) = R(6);
    R(14) = R(7);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1ca55ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1c7f0; }
    goto L_f1ca5b;
L_f1ca5b:
    x8_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(15)+R(15)*2);
    R(1) = (R(0)*4+0xfffffffffffffff4ull);
    XST((R(5)+0x188ull), x9_, 4);
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x180ull), x6_, 4);
    R(0) = R(15);
    STS64((R(4)+0x70ull), R(12));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x20ull), R(1));
    goto L_f1caa0;
L_f1caa0:
    R(14) = (R(5)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1cab0;
L_f1cab0:
    R(6) = LD64((R(14)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1cd20; }
    goto L_f1cabc;
L_f1cabc:
    { uint64_t a_ = R(6), b_ = LDS64((R(4)+0x60ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1cd0f; }
    goto L_f1cac7;
L_f1cac7:
    R(0) = R(6);
    { unsigned n_ = (unsigned)(0x10ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xfull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1cd0f; }
    goto L_f1cad8;
L_f1cad8:
    x0_ = XLD((R(5)+R(1)+0xffffffffffffff88ull), 4);
    x3_ = x15_;
    x1_ = XLD((R(5)+R(1)+0xffffffffffffff80ull), 4);
    x_SUBSS(&x3_, x0_);
    x5_ = XLD((R(5)+R(12)+0xffffffffffffff80ull), 4);
    x4_ = x7_;
    x6_ = XLD((R(5)+R(12)+0xffffffffffffff88ull), 4);
    x_SUBSS(&x5_, x1_);
    x_SUBSS(&x6_, x0_);
    x_SUBSS(&x4_, x1_);
    x0_ = x5_;
    x2_ = x6_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x2_, x6_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x13_).f[0]);
    if (CC_P(&F)) { goto L_f1cb31; }
    goto L_f1cb21;
L_f1cb21:
    if (CC_NE(&F)) { goto L_f1cb31; }
    goto L_f1cb23;
L_f1cb23:
    x_MULSS(&x3_, x3_);
    x_MULSS(&x4_, x4_);
    x_ADDSS(&x3_, x4_);
    goto L_f1cb79;
L_f1cb31:
    x1_ = x3_;
    x0_ = x4_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x1_, x0_);
    x0_ = x13_;
    x_DIVSS(&x1_, x2_);
    x2_ = x8_;
    x_MAXSS(&x0_, x1_);
    x_MINSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x1_, x5_);
    x_SUBSS(&x2_, x3_);
    x_SUBSS(&x1_, x4_);
    x3_ = x2_;
    x_MULSS(&x3_, x3_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x3_, x1_);
    goto L_f1cb79;
L_f1cb79:
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_A(&F)) { goto L_f1cd0f; }
    goto L_f1cb83;
L_f1cb83:
    R(1) = LD64((R(13)));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf1cb8full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f15610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(5)+0x198ull));
    { uint64_t a_ = LD32((R(1)+0x80ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1cd0a; }
    goto L_f1cba2;
L_f1cba2:
    R(1) = LD64((R(13)+0xe8ull));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf1cbb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f158f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1cbc3; }
    goto L_f1cbb9;
L_f1cbb9:
    { uint64_t a_ = LDS32((R(4)+0x28ull)), b_ = 0x20ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    STS32((R(4)+0x28ull), r_);
    }
    goto L_f1cd0a;
L_f1cbc3:
    R(7) = (uint32_t)(LD32((R(0)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_f1cd0a; }
    goto L_f1cbce;
L_f1cbce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x40000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1cc43; }
    goto L_f1cbd6;
L_f1cbd6:
    R(0) = LDS64((R(4)+0x20ull));
    x0_ = XLD((R(5)+R(12)+0xffffffffffffff88ull), 4);
    x5_ = XLD((R(5)+R(12)+0xffffffffffffff80ull), 4);
    x1_ = XLD((R(5)+R(12)+0xffffffffffffff84ull), 4);
    x4_ = XLD((R(5)+R(0)+0xffffffffffffff88ull), 4);
    x2_ = XLD((R(5)+R(0)+0xffffffffffffff80ull), 4);
    x3_ = XLD((R(5)+R(0)+0xffffffffffffff84ull), 4);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x5_, x14_);
    x_MULSS(&x4_, x14_);
    x_MULSS(&x2_, x14_);
    x_ADDSS(&x0_, x4_);
    x_MULSS(&x3_, x14_);
    x_MULSS(&x1_, x14_);
    x_ADDSS(&x5_, x2_);
    XSTS((R(4)+0x58ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x_ADDSS(&x1_, x3_);
    x0_ = x5_;
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_f1cc43;
L_f1cc43:
    R(1) = LDS64((R(4)+0x68ull));
    x0_ = XLD((R(3)+0x8ull), 4);
    x1_ = XLD((R(3)), 4);
    x2_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_SUBSS(&x1_, XLD((R(1)), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_f1cc89; }
    goto L_f1cc80;
L_f1cc80:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_f1cc96;
L_f1cc89:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0xf1cc91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(4)+0x68ull));
    goto L_f1cc96;
L_f1cc96:
    x_ADDSS(&x0_, XLD((R(1)+0x10ull), 4));
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_f1cca7; }
    goto L_f1cca1;
L_f1cca1:
    rt_ucomi(&F, x0_.f[0], (XLD((R(3)+0x10ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_f1cd0a; }
    goto L_f1cca7;
L_f1cca7:
    { uint64_t v_ = (uint64_t)(uint32_t)R(7); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(7) = (uint32_t)(v_ & ~(1ull << n_));
    }
    ST64((R(3)+0x18ull), R(6));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(7));
    R(0) = LD64((R(13)+0xe8ull));
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    XST((R(3)+0x10ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(1));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_f1ccec; }
    goto L_f1ccdb;
L_f1ccdb:
    R(1) = LD64((R(13)+0xf0ull));
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf1cceaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1cd0a;
L_f1ccec:
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1eull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ | (1ull << n_));
    }
    R(8) = R(3);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(13)+0xf0ull));
    { uint64_t a_ = LD32((R(1)+0x20ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(1)+0x20ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(1)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0xf1cd0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f159e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1cd0a;
L_f1cd0a:
    R(1) = LDS64((R(4)+0x20ull));
    goto L_f1cd0f;
L_f1cd0f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1cd1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1cab0; }
    goto L_f1cd20;
L_f1cd20:
    R(2) = LDS64((R(4)+0x70ull));
    R(1) = R(12);
    R(0) = R(2);
    STS64((R(4)+0x20ull), R(1));
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(12), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(4)+0x70ull), R(2));
    { uint64_t a_ = R(2), b_ = LDS64((R(4)+0x78ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1cd45ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1caa0; }
    goto L_f1cd4b;
L_f1cd4b:
    x6_ = XLD((R(5)+0x180ull), 4);
    goto L_f1cd66;
L_f1cd55:
    XST((R(5)+0x188ull), x9_, 4);
    XST((R(5)+0x180ull), x6_, 4);
    goto L_f1cd66;
L_f1cd66:
    R(9) = LD64((R(13)+0xf0ull));
    { uint64_t a_ = LD32((R(9)+0x20ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0xf1cd72ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_f1c530; }
    goto L_f1cd78;
L_f1cd78:
    R(7) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(14) = LDS64((R(4)+0x30ull));
    x14_ = XLDS((R(4)+0x1b0ull), 16);
    x11_ = XLDS((R(4)+0x1e0ull), 16);
    x10_ = XLDS((R(4)+0x1f0ull), 16);
    x8_ = XLDS((R(4)+0x210ull), 16);
    R(15) = LDS64((R(4)+0x240ull));
    R(12) = LDS64((R(4)+0x248ull));
    goto L_f1cdb5;
L_f1cdb5:
    R(6) = LD64((R(5)+0x1a8ull));
    x_SUBSS(&x7_, XLD((R(6)), 4));
    x_SUBSS(&x15_, XLD((R(6)+0x8ull), 4));
    x0_ = x7_;
    x1_ = x15_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (XLDS(0x1f6d8f0ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_f1ce3a; }
    goto L_f1cde3;
L_f1cde3:
    x0_ = x15_;
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x15_);
    x_ADDSS(&x1_, x13_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f1ce0d; }
    goto L_f1ce04;
L_f1ce04:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f1ce15;
L_f1ce0d:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf1ce15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1ce15;
L_f1ce15:
    x_DIVSS(&x15_, x0_);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x13_, x0_);
    x0_ = x7_;
    XSTS((R(4)+0x58ull), x15_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x_UNPCKLPS(&x0_, x13_);
    goto L_f1cecd;
L_f1ce3a:
    x0_ = x6_;
    x1_ = x9_;
    x_MULSS(&x1_, x9_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x1_, x13_);
    x_ADDSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f1ce64; }
    goto L_f1ce5b;
L_f1ce5b:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x1_);
    goto L_f1ce6c;
L_f1ce64:
    x0_ = x1_;
    R(4) -= 8; STS64(R(4), 0xf1ce6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1ce6c;
L_f1ce6c:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d8c8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_f1ce99; }
    goto L_f1ce75;
L_f1ce75:
    x_DIVSS(&x9_, x0_);
    x_DIVSS(&x13_, x0_);
    x_DIVSS(&x6_, x0_);
    XSTS((R(4)+0x30ull), x9_, 4);
    XSTS((R(4)+0x34ull), x13_, 4);
    XSTS((R(4)+0x38ull), x6_, 4);
    goto L_f1cec3;
L_f1ce99:
    x0_ = XLD(0x21cf230ull, 4);
    x1_ = XLD(0x21cf234ull, 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x0_ = XLD(0x21cf238ull, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    goto L_f1cec3;
L_f1cec3:
    x0_ = XLDS((R(4)+0x30ull), 8);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    goto L_f1cecd;
L_f1cecd:
    R(3) = LD64((R(5)+0x1b0ull));
    x15_ = XLDS((R(4)+0x1a0ull), 16);
    x13_ = XLDS((R(4)+0x1c0ull), 16);
    x9_ = XLDS((R(4)+0x200ull), 16);
    x7_ = XLDS((R(4)+0x220ull), 16);
    x6_ = XLDS((R(4)+0x230ull), 16);
    XST((R(3)), x0_, 8);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x0_.f[0], (x12_).f[0]);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    if (CC_A(&F)) { goto L_f1cf19; }
    goto L_f1cf0f;
L_f1cf0f:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x12_);
    goto L_f1cf22;
L_f1cf19:
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0xf1cf22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1cf22;
L_f1cf22:
    R(0) = LD64((R(5)+0x1a0ull));
    R(1) = (R(4)+0x50ull);
    R(8) = R(3);
    R(2) = R(14);
    XST((R(0)), x0_, 4);
    R(4) -= 8; STS64(R(4), 0xf1cf3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_f0e190(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(6);
    R(2) = R(14);
    x0_ = XLD((R(0)), 8);
    XST((R(3)), x0_, 8);
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(4)+0x50ull);
    R(4) -= 8; STS64(R(4), 0xf1cf5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_eff5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLDS((R(4)+0x1d0ull), 16);
    x0_ = XLD((R(0)), 8);
    XST((R(6)), x0_, 8);
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(7) = LDS64((R(4)+0x250ull));
    ST32((R(6)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(6) = LDS64((R(4)+0x290ull));
    { uint64_t a_ = R(4), b_ = 0x258ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_f1cf92:
    R(0) = (uint32_t)(0x80000008ull);
    { uint64_t a_ = R(4), b_ = 0x258ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_f1cfb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_f1cfb0:
    STS32((R(4)+0x8ull), 0x444e4156ull);
    R(8) = R(1);
    R(0) = (uint32_t)(LDS8((R(4)+0xaull)));
    R(2) = (uint32_t)(LDS8((R(4)+0x9ull)));
    STS32((R(4)+0x10ull), 0x10ull);
    STS8((R(4)+0x9ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x12ull)));
    STS8((R(4)+0xaull), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(LDS8((R(4)+0x11ull)));
    STS8((R(4)+0x11ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    STS8((R(4)+0x8ull), 0x44ull);
    STS8((R(4)+0xbull), 0x56ull);
    STS8((R(4)+0x10ull), 0x0ull);
    STS8((R(4)+0x13ull), 0x10ull);
    STS8((R(4)+0x12ull), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x444e4156ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1d00a; }
    goto L_f1d004;
L_f1d004:
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1d021; }
    goto L_f1d00a;
L_f1d00a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1d2a9; }
    goto L_f1d014;
L_f1d014:
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1d2a9; }
    goto L_f1d021;
L_f1d021:
    R(1) = (uint32_t)(LD8((R(1))));
    R(0) = (uint32_t)(LD8((R(8)+0x3ull)));
    ST8((R(8)+0x3ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    ST8((R(8)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x2ull)));
    ST8((R(8)+0x2ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x4ull)));
    ST8((R(8)+0x1ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x7ull)));
    ST8((R(8)+0x7ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x5ull)));
    ST8((R(8)+0x4ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x6ull)));
    ST8((R(8)+0x6ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x8ull)));
    ST8((R(8)+0x5ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0xbull)));
    ST8((R(8)+0xbull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x9ull)));
    ST8((R(8)+0x8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0xaull)));
    ST8((R(8)+0xaull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0xcull)));
    ST8((R(8)+0x9ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0xfull)));
    ST8((R(8)+0xfull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0xdull)));
    ST8((R(8)+0xcull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0xeull)));
    ST8((R(8)+0xeull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x10ull)));
    ST8((R(8)+0xdull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x13ull)));
    ST8((R(8)+0x13ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x11ull)));
    ST8((R(8)+0x10ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x12ull)));
    ST8((R(8)+0x12ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x14ull)));
    ST8((R(8)+0x11ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x17ull)));
    ST8((R(8)+0x17ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x15ull)));
    ST8((R(8)+0x14ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x16ull)));
    ST8((R(8)+0x16ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x18ull)));
    ST8((R(8)+0x15ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x1bull)));
    ST8((R(8)+0x1bull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x19ull)));
    ST8((R(8)+0x18ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x1aull)));
    ST8((R(8)+0x1aull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x1cull)));
    ST8((R(8)+0x19ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x1full)));
    ST8((R(8)+0x1full), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x1dull)));
    ST8((R(8)+0x1cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x1eull)));
    ST8((R(8)+0x1eull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x20ull)));
    ST8((R(8)+0x1dull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x23ull)));
    ST8((R(8)+0x23ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x21ull)));
    ST8((R(8)+0x20ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x22ull)));
    ST8((R(8)+0x22ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x24ull)));
    ST8((R(8)+0x21ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x27ull)));
    ST8((R(8)+0x27ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x25ull)));
    ST8((R(8)+0x24ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x26ull)));
    ST8((R(8)+0x26ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x28ull)));
    ST8((R(8)+0x25ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x2bull)));
    ST8((R(8)+0x28ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x2aull)));
    ST8((R(8)+0x2bull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x29ull)));
    ST8((R(8)+0x29ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x2aull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x2full)));
    R(1) = (uint32_t)(LD8((R(8)+0x2cull)));
    ST8((R(8)+0x2cull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x2full), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x2eull)));
    R(1) = (uint32_t)(LD8((R(8)+0x2dull)));
    ST8((R(8)+0x2dull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x2eull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x33ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x30ull)));
    ST8((R(8)+0x30ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x33ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x32ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x31ull)));
    ST8((R(8)+0x31ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x32ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x37ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x34ull)));
    ST8((R(8)+0x34ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x37ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x36ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x35ull)));
    ST8((R(8)+0x35ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x36ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x3bull)));
    R(1) = (uint32_t)(LD8((R(8)+0x38ull)));
    ST8((R(8)+0x38ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x3bull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x3aull)));
    R(1) = (uint32_t)(LD8((R(8)+0x39ull)));
    ST8((R(8)+0x39ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x3aull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x3full)));
    R(1) = (uint32_t)(LD8((R(8)+0x3cull)));
    ST8((R(8)+0x3cull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x3full), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x3eull)));
    R(1) = (uint32_t)(LD8((R(8)+0x3dull)));
    ST8((R(8)+0x3dull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x3eull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x43ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x40ull)));
    ST8((R(8)+0x40ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x43ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x42ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x41ull)));
    ST8((R(8)+0x41ull), (uint64_t)(uint8_t)R(0));
    ST8((R(8)+0x42ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(8)+0x47ull)));
    R(1) = (uint32_t)(LD8((R(8)+0x44ull)));
    ST8((R(8)+0x44ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(8)+0x46ull)));
    ST8((R(8)+0x47ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x45ull)));
    ST8((R(8)+0x45ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(8)+0x46ull), (uint64_t)(uint8_t)R(1));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
L_f1d2a9:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; return;
}

void F_f1d2b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_f1d2b0:
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD32((R(1))), b_ = 0x444e4156ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(9) = R(1);
    if (CC_NE(&F)) { goto L_f1d622; }
    goto L_f1d2c8;
L_f1d2c8:
    { uint64_t a_ = LD32((R(1)+0x4ull)), b_ = 0x10ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1d622; }
    goto L_f1d2d2;
L_f1d2d2:
    R(8) = (uint32_t)(LD32((R(1)+0x18ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x20ull), R(3));
    R(3) = (R(1)+0x48ull);
    R(2) = R(3);
    STS64((R(4)+0x28ull), R(5));
    STS64((R(4)+0x30ull), R(6));
    R(6) = (uint32_t)(LD32((R(1)+0x28ull)));
    R(0) = (uint32_t)((R(8)+R(8)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x38ull), R(7));
    R(0) = (uint32_t)(LD32((R(1)+0x14ull)));
    R(5) = R(3);
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    STS64((R(4)+0x8ull), R(14));
    R(14) = R(3);
    STS64((R(4)), R(15));
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    R(15) = R(3);
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = R(3);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)((R(8)+R(8)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1d39b; }
    goto L_f1d35d;
L_f1d35d:
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f1d370;
L_f1d370:
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(2)+0xfffffffffffffffeull)));
    ST8((R(2)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2))));
    R(1) = (uint32_t)(LD8((R(2)+0xffffffffffffffffull)));
    ST8((R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)), (uint64_t)(uint8_t)R(1));
    R(2) = (R(2)+0x4ull);
    R(0) = (uint32_t)(LD32((R(9)+0x18ull)));
    R(1) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf1d399ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f1d370; }
    goto L_f1d39b;
L_f1d39b:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(7) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = LD32((R(9)+0x14ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1d484; }
    goto L_f1d3ad;
L_f1d3ad:
    R(2) = (R(5)+0x3ull);
    goto L_f1d3b1;
L_f1d3b1:
    R(0) = (uint32_t)(LD8((R(2)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(2)+0xfffffffffffffffdull)));
    ST8((R(2)+0xfffffffffffffffdull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0xaull)));
    R(1) = (uint32_t)(LD8((R(2)+0x9ull)));
    ST8((R(2)+0x9ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0xaull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2))));
    R(1) = (uint32_t)(LD8((R(2)+0xffffffffffffffffull)));
    ST8((R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0xcull)));
    R(1) = (uint32_t)(LD8((R(2)+0xbull)));
    ST8((R(2)+0xbull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0xcull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x2ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x1ull)));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x2ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0xeull)));
    R(1) = (uint32_t)(LD8((R(2)+0xdull)));
    ST8((R(2)+0xdull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0xeull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x4ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x3ull)));
    ST8((R(2)+0x3ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x4ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x10ull)));
    R(1) = (uint32_t)(LD8((R(2)+0xfull)));
    ST8((R(2)+0xfull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x10ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x6ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x5ull)));
    ST8((R(2)+0x5ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x6ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x12ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x11ull)));
    ST8((R(2)+0x11ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x12ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x8ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x7ull)));
    ST8((R(2)+0x7ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x8ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x14ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x13ull)));
    ST8((R(2)+0x13ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x14ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(2)+0x15ull)));
    R(0) = (uint32_t)(LD8((R(2)+0x18ull)));
    ST8((R(2)+0x15ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x17ull)));
    ST8((R(2)+0x18ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(2)+0x16ull)));
    ST8((R(2)+0x16ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x17ull), (uint64_t)(uint8_t)R(1));
    R(2) = (R(2)+0x20ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0x14ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf1d47eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f1d3b1; }
    goto L_f1d484;
L_f1d484:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(5) = LDS64((R(4)+0x28ull));
    { uint64_t a_ = LD32((R(9)+0x1cull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1d4ff; }
    goto L_f1d492;
L_f1d492:
    R(2) = (R(14)+0x6ull);
    goto L_f1d4a0;
L_f1d4a0:
    R(0) = (uint32_t)(LD8((R(2)+0xfffffffffffffffdull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(2)+0xfffffffffffffffaull)));
    ST8((R(2)+0xfffffffffffffffaull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0xfffffffffffffffdull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0xfffffffffffffffcull)));
    R(1) = (uint32_t)(LD8((R(2)+0xfffffffffffffffbull)));
    ST8((R(2)+0xfffffffffffffffbull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0xfffffffffffffffcull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    R(1) = (uint32_t)(LD8((R(2)+0xfffffffffffffffeull)));
    ST8((R(2)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2))));
    R(1) = (uint32_t)(LD8((R(2)+0xffffffffffffffffull)));
    ST8((R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x3ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x2ull)));
    ST8((R(2)+0x2ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x3ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2)+0x5ull)));
    R(1) = (uint32_t)(LD8((R(2)+0x4ull)));
    ST8((R(2)+0x4ull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x5ull), (uint64_t)(uint8_t)R(1));
    R(2) = (R(2)+0xcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(9)+0x1cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf1d4fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f1d4a0; }
    goto L_f1d4ff;
L_f1d4ff:
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(14) = LDS64((R(4)+0x8ull));
    R(1) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1d54d; }
    goto L_f1d512;
L_f1d512:
    R(2) = (R(15)+0x2ull);
    goto L_f1d520;
L_f1d520:
    R(0) = (uint32_t)(LD8((R(2)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(2)+0xfffffffffffffffeull)));
    ST8((R(2)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)(LD8((R(2))));
    R(1) = (uint32_t)(LD8((R(2)+0xffffffffffffffffull)));
    ST8((R(2)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    ST8((R(2)), (uint64_t)(uint8_t)R(1));
    R(2) = (R(2)+0x4ull);
    R(0) = (uint32_t)(LD32((R(9)+0x20ull)));
    R(1) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf1d54bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f1d520; }
    goto L_f1d54d;
L_f1d54d:
    R(0) = (uint32_t)(LD32((R(9)+0x24ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(15) = LDS64((R(4)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1d581; }
    goto L_f1d55f;
L_f1d55f:
    goto L_f1d560;
L_f1d560:
    R(0) = (uint32_t)(LD8((R(10)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(10))));
    ST8((R(10)), (uint64_t)(uint8_t)R(0));
    ST8((R(10)+0x1ull), (uint64_t)(uint8_t)R(1));
    R(10) = (R(10)+0x2ull);
    R(0) = (uint32_t)(LD32((R(9)+0x24ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf1d57full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f1d560; }
    goto L_f1d581;
L_f1d581:
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1d60b; }
    goto L_f1d58b;
L_f1d58b:
    R(0) = (R(3)+0x3ull);
    goto L_f1d590;
L_f1d590:
    R(1) = (uint32_t)(LD8((R(0)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD8((R(0)+0xfffffffffffffffdull)));
    ST8((R(0)+0xfffffffffffffffdull), (uint64_t)(uint8_t)R(1));
    ST8((R(0)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)(LD8((R(0)+0x4ull)));
    R(2) = (uint32_t)(LD8((R(0)+0x3ull)));
    ST8((R(0)+0x3ull), (uint64_t)(uint8_t)R(1));
    ST8((R(0)+0x4ull), (uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)(LD8((R(0))));
    R(2) = (uint32_t)(LD8((R(0)+0xffffffffffffffffull)));
    ST8((R(0)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(1));
    ST8((R(0)), (uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)(LD8((R(0)+0x6ull)));
    R(2) = (uint32_t)(LD8((R(0)+0x5ull)));
    ST8((R(0)+0x5ull), (uint64_t)(uint8_t)R(1));
    ST8((R(0)+0x6ull), (uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)(LD8((R(0)+0x2ull)));
    R(2) = (uint32_t)(LD8((R(0)+0x1ull)));
    ST8((R(0)+0x1ull), (uint64_t)(uint8_t)R(1));
    ST8((R(0)+0x2ull), (uint64_t)(uint8_t)R(2));
    R(1) = (uint32_t)(LD8((R(0)+0x8ull)));
    R(2) = (uint32_t)(LD8((R(0)+0x7ull)));
    ST8((R(0)+0x7ull), (uint64_t)(uint8_t)R(1));
    ST8((R(0)+0x8ull), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(LD8((R(0)+0x9ull)));
    R(1) = (uint32_t)(LD8((R(0)+0xcull)));
    ST8((R(0)+0x9ull), (uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD8((R(0)+0xbull)));
    ST8((R(0)+0xcull), (uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(LD8((R(0)+0xaull)));
    ST8((R(0)+0xaull), (uint64_t)(uint8_t)R(1));
    ST8((R(0)+0xbull), (uint64_t)(uint8_t)R(2));
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(9)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf1d609ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f1d590; }
    goto L_f1d60b;
L_f1d60b:
    R(3) = LDS64((R(4)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x30ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
L_f1d622:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_f1d630(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_f1d630:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(8));
    ST64((R(1)), R(0));
    R(3) = R(2);
    ST64((R(1)+0x10ull), R(0));
    R(7) = R(1);
    ST64((R(1)+0x18ull), 0x1ull);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1d69a; }
    goto L_f1d65a;
L_f1d65a:
    R(1) = 0x1dab61aull;
    STS32((R(4)+0x30ull), 0x48ull);
    STS64((R(4)+0x28ull), R(1));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0xf1d689ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(3)+R(3));
    ST64((R(7)), R(0));
    ST64((R(7)+0x18ull), R(1));
    ST64((R(7)+0x10ull), R(3));
    goto L_f1d6b0;
L_f1d69a:
    ST64((R(1)), R(0));
    ST64((R(1)+0x10ull), R(3));
    R(1) = (R(2)+R(2));
    ST64((R(7)+0x18ull), R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1d6c9; }
    goto L_f1d6ae;
L_f1d6ae:
    goto L_f1d6b0;
L_f1d6b0:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1d6bf; }
    goto L_f1d6b5;
L_f1d6b5:
    x_XORPS(&x0_, x0_);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x10ull), x0_, 16);
    goto L_f1d6bf;
L_f1d6bf:
    { uint64_t a_ = R(0), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0xf1d6c7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_f1d6b0; }
    goto L_f1d6c9;
L_f1d6c9:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_f1d6e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_f1d6e0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1d8bd; }
    goto L_f1d6fa;
L_f1d6fa:
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    STS64((R(4)+0x60ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1d713; }
    goto L_f1d706;
L_f1d706:
    R(7) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f1d8a6; }
    goto L_f1d711;
L_f1d711:
    goto L_f1d718;
L_f1d713:
    R(7) = (uint32_t)(0x4ull);
    goto L_f1d718;
L_f1d718:
    R(2) = LD64((R(1)+0x8ull));
    R(9) = (uint32_t)(0x10ull);
    R(1) = LD64(0x21cbb60ull);
    STS32((R(4)+0x38ull), 0x58ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(0) = 0x1dab61aull;
    STS64((R(4)+0x30ull), R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x20ull), 0x52ull);
    R(4) -= 8; STS64(R(4), 0xf1d757ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_809bc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1d8a6; }
    goto L_f1d760;
L_f1d760:
    R(8) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(9) = (uint32_t)((R(7)+0xffffffffffffffffull));
    x3_ = XLDS(0x1f70010ull, 4);
    ST64((R(3)+0x8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1d818; }
    goto L_f1d77d;
L_f1d77d:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    goto L_f1d790;
L_f1d790:
    x0_ = XLD(0x20d9b40ull, 8);
    R(2) = (R(2)+0xd0ull);
    R(1) = LD64((R(3)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    XST((R(2)+R(1)+0xffffffffffffff34ull), x0_, 8);
    R(0) = (uint32_t)(LD32(0x20d9b48ull));
    ST32((R(2)+R(1)+0xffffffffffffff3cull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD(0x20d9b40ull, 4);
    x2_ = XLD(0x20d9b44ull, 4);
    x_XORPS(&x1_, x3_);
    x0_ = XLD(0x20d9b48ull, 4);
    x_XORPS(&x2_, x3_);
    x_UNPCKLPS(&x1_, x2_);
    x_XORPS(&x0_, x3_);
    XST((R(2)+R(1)+0xffffffffffffff40ull), x1_, 8);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(2)+R(1)+0xffffffffffffff48ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+R(1)+0xfffffffffffffff0ull), 0x1ull);
    ST32((R(2)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(2)+R(0)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf1d812ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f1d790; }
    goto L_f1d818;
L_f1d818:
    x0_ = XLD(0x20d9b40ull, 8);
    R(2) = LD64((R(3)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    XST((R(8)+R(2)+0x4ull), x0_, 8);
    R(0) = (uint32_t)(LD32(0x20d9b48ull));
    ST32((R(8)+R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD(0x20d9b40ull, 4);
    x2_ = XLD(0x20d9b44ull, 4);
    x_XORPS(&x1_, x3_);
    x0_ = XLD(0x20d9b48ull, 4);
    x_XORPS(&x2_, x3_);
    x_XORPS(&x0_, x3_);
    x_UNPCKLPS(&x1_, x2_);
    XST((R(8)+R(2)+0x10ull), x1_, 8);
    XSTS((R(4)+0x48ull), x0_, 4);
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(8)+R(2)+0x18ull), (uint64_t)(uint32_t)R(1));
    ST32((R(8)+R(2)+0xc0ull), 0x1ull);
    ST32((R(8)+R(2)+0xc8ull), (uint64_t)(uint32_t)R(6));
    R(1) = LD64((R(3)+0x8ull));
    ST32((R(8)+R(1)+0xc4ull), 0xffffffffull);
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(7));
    goto L_f1d8a6;
L_f1d8a6:
    R(0) = (uint32_t)(LD32((R(3))));
    R(7) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1d8bd; }
    goto L_f1d8b2;
L_f1d8b2:
    R(3) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
L_f1d8bd:
    R(2) = LD64((R(3)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD32((R(8)+R(2)+0xc4ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x68ull));
    ST32((R(8)+R(2)+0xc4ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_f1d8f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_f1d8f0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1d9bf; }
    goto L_f1d904;
L_f1d904:
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    STS64((R(4)+0x50ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1d91d; }
    goto L_f1d910;
L_f1d910:
    R(7) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f1d9ad; }
    goto L_f1d91b;
L_f1d91b:
    goto L_f1d922;
L_f1d91d:
    R(7) = (uint32_t)(0x4ull);
    goto L_f1d922;
L_f1d922:
    R(2) = LD64((R(1)+0x8ull));
    R(0) = 0x1dab61aull;
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)(0x10ull);
    STS32((R(4)+0x38ull), 0x58ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x28ull), 0x0ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    STS32((R(4)+0x20ull), 0x52ull);
    R(4) -= 8; STS64(R(4), 0xf1d963ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_809bc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1d9ad; }
    goto L_f1d968;
L_f1d968:
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(8) = (uint32_t)((R(7)+0xffffffffffffffffull));
    ST64((R(3)+0x8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1d993; }
    goto L_f1d978;
L_f1d978:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    goto L_f1d980;
L_f1d980:
    R(0) = LD64((R(3)+0x8ull));
    R(2) = (R(2)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(2)+R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0xf1d991ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_f1d980; }
    goto L_f1d993;
L_f1d993:
    R(1) = LD64((R(3)+0x8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    ST32((R(1)+R(2)*8+0x8ull), 0xffffffffull);
    R(1) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(7));
    goto L_f1d9ad;
L_f1d9ad:
    R(0) = (uint32_t)(LD32((R(3))));
    R(7) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1d9bf; }
    goto L_f1d9b9;
L_f1d9b9:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_f1d9bf:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD32((R(8)+0x8ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(1));
    ST32((R(8)+0x8ull), 0x0ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_f1d9e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14];
L_f1d9e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(1);
    R(1) = LD64((R(1)+0x38ull));
    R(14) = R(8);
    STS64((R(4)+0x58ull), R(9));
    R(7) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1da21; }
    goto L_f1da0f;
L_f1da0f:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xf1da19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    R(9) = R(0);
    STS64((R(4)+0x58ull), R(0));
    goto L_f1da21;
L_f1da21:
    R(3) = LD64((R(6)+0x48ull));
    R(0) = 0x4924924924924925ull;
    R(1) = LD64((R(6)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1da83; }
    goto L_f1da4c;
L_f1da4c:
    R(8) = (uint32_t)(LD32((R(14))));
    goto L_f1da50;
L_f1da50:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xe0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(0)+R(3))), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1da7b; }
    goto L_f1da63;
L_f1da63:
    { uint64_t a_ = R(0), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f1da7e;
L_f1da7b:
    R(2) = R(1);
    goto L_f1da7e;
L_f1da7e:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; rt_loop_tick(c, 0xf1da81ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14];  } goto L_f1da50; }
    goto L_f1da83;
L_f1da83:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1daa5; }
    goto L_f1da88;
L_f1da88:
    R(0) = LD64((R(9)));
    R(1) = (R(4)+0x20ull);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(9);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf1da9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11];  }
    STS64((R(4)+0x58ull), 0x0ull);
    goto L_f1daa5;
L_f1daa5:
    R(1) = LD64((R(6)+0x50ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1daba; }
    goto L_f1daae;
L_f1daae:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32((R(14))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f1daba; }
    goto L_f1dab5;
L_f1dab5:
    ST64((R(7)), R(3));
    goto L_f1dabd;
L_f1daba:
    ST64((R(7)), R(1));
    goto L_f1dabd;
L_f1dabd:
    R(11) = (R(4)+0x70ull);
    R(0) = R(7);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(7) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; return;
}

void F_f1dae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_f1dae0:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(1)));
    R(7) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1db42; }
    goto L_f1daf5;
L_f1daf5:
    STS64((R(4)+0x40ull), R(6));
    R(6) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1db1b; }
    goto L_f1db03;
L_f1db03:
    R(1) = (R(3)+0x80ull);
    R(4) -= 8; STS64(R(4), 0xf1db0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_f1e080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = R(3), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xf1db19ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_f1db03; }
    goto L_f1db1b;
L_f1db1b:
    R(2) = LD64((R(7)));
    R(8) = (uint32_t)(0x52ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf1db30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(6) = LDS64((R(4)+0x40ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)), R(0));
    ST64((R(7)+0x8ull), R(0));
    ST64((R(7)+0x10ull), R(0));
    goto L_f1db42;
L_f1db42:
    R(3) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_f1db50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_f1db50:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    R(6) = R(9);
    R(2) = LD64((R(1)));
    R(14) = R(8);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1db8b; }
    goto L_f1db79;
L_f1db79:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x52ull);
    R(4) -= 8; STS64(R(4), 0xf1db8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_f1db8b;
L_f1db8b:
    ST64((R(3)), R(7));
    R(0) = (R(14)+R(14)*2);
    R(1) = (R(7)+R(0)*4);
    ST64((R(3)+0x8ull), R(1));
    R(0) = (R(6)+R(6)*2);
    R(6) = LDS64((R(4)+0x48ull));
    R(1) = (R(7)+R(0)*4);
    R(7) = LDS64((R(4)+0x50ull));
    ST64((R(3)+0x10ull), R(1));
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; return;
}

void F_f1dbc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_f1dbc0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffeb0ull);
    { uint64_t a_ = R(4), b_ = 0x250ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = R(2);
    R(6) = R(8);
    R(2) = (R(5)+0x180ull);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0xf1dbebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f1e0e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = LDS64((R(5)+0x180ull));
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x50ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1dc13; }
    goto L_f1dbf8;
L_f1dbf8:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD32((R(6))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f1dc13; }
    goto L_f1dbfe;
L_f1dbfe:
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    ST64((R(14)), R(3));
    { uint64_t a_ = R(4), b_ = 0x250ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
L_f1dc13:
    x0_ = XLDS(0x1f6f600ull, 16);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x4_ = XLD(0x20d9b44ull, 4);
    x2_ = XLD(0x20d9b48ull, 4);
    x5_ = XLDS(0x1f6dca8ull, 4);
    x3_ = x2_;
    XSTS((R(4)+0x34ull), x0_, 16);
    STS64((R(4)+0x288ull), R(15));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD(0x20d9b40ull, 8);
    XSTS((R(4)+0x70ull), x0_, 8);
    x0_ = XLDS(0x1f70010ull, 4);
    x_XORPS(&x3_, x0_);
    XSTS((R(4)+0x240ull), x6_, 16);
    STS64((R(4)+0x44ull), R(0));
    x6_ = x4_;
    x1_ = XLDS((R(4)+0x40ull), 16);
    STS64((R(4)+0x5cull), 0x100ull);
    x_XORPS(&x6_, x0_);
    XSTS((R(4)+0x230ull), x7_, 16);
    x7_ = XLD(0x20d9b40ull, 4);
    XSTS((R(4)+0x220ull), x8_, 16);
    x8_ = x7_;
    x_XORPS(&x8_, x0_);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    x0_ = x8_;
    R(0) = (uint32_t)(LD32(0x20d9b48ull));
    x_UNPCKLPS(&x0_, x6_);
    XSTS((R(4)+0x7cull), x0_, 8);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x210ull), x9_, 16);
    x9_ = XLDS(0x1f6d9fcull, 4);
    x_SHUFPS(&x1_, x1_, 147);
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    memcpy(&x1_, &x5_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(15));
    x0_ = XLDS((R(4)+0x30ull), 16);
    STS64((R(4)+0x68ull), R(15));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(15));
    XSTS((R(5)+0x20ull), x0_, 16);
    STS64((R(5)+0xffffffffffffffe0ull), R(15));
    x0_ = XLDS((R(4)+0x50ull), 16);
    STS64((R(5)), R(15));
    XSTS((R(4)+0x200ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x9_, 4);
    XSTS((R(5)+0x10ull), x3_, 4);
    R(0) = (uint32_t)(LDS32((R(5)+0x10ull)));
    x_SHUFPS(&x0_, x0_, 225);
    XSTS((R(4)+0x50ull), x0_, 16);
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6))));
    XSTS((R(5)+0x40ull), x0_, 16);
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(5)+0x60ull), x7_, 4);
    XSTS((R(5)+0x50ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0x64ull), x4_, 4);
    x_SHUFPS(&x0_, x10_, 85);
    XSTS((R(5)+0x8cull), x0_, 4);
    XSTS((R(5)+0x68ull), x2_, 4);
    XSTS((R(5)+0x6cull), x8_, 4);
    XSTS((R(5)+0x70ull), x6_, 4);
    XSTS((R(5)+0x74ull), x3_, 4);
    XSTS((R(5)+0x88ull), x10_, 4);
    XSTS((R(5)+0x90ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x10_, 16);
    XSTS((R(5)+0xffffffffffffff98ull), x10_, 16);
    XSTS((R(5)+0xffffffffffffffa8ull), x10_, 16);
    XSTS((R(5)+0xffffffffffffffb8ull), x10_, 16);
    XSTS((R(5)+0xffffffffffffffc8ull), x10_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(5)+0x30ull), x1_, 16);
    XSTS((R(5)+0x78ull), x10_, 16);
    R(2) = (R(5)+0xffffffffffffffa8ull);
    STS64((R(5)+0xd0ull), R(15));
    R(1) = (R(5)+0x98ull);
    R(4) -= 8; STS64(R(4), 0xf1ddd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_96ea40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(9) = (R(5)+0x18ull);
    STS64((R(5)+0xe0ull), R(0));
    R(2) = (R(5)+0x180ull);
    R(0) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(1) = (R(7)+0x48ull);
    STS64((R(5)+0xe8ull), R(0));
    x_XORPS(&x0_, x0_);
    R(0) = LDS64((R(5)));
    R(8) = R(3);
    STS64((R(5)+0xf0ull), R(0));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 16);
    STS64((R(5)), R(15));
    R(4) -= 8; STS64(R(4), 0xf1de15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_f1e2a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x180ull));
    R(6) = LDS64((R(5)+0xe0ull));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x10_ = XLDS((R(4)+0x200ull), 16);
    x9_ = XLDS((R(4)+0x210ull), 16);
    x8_ = XLDS((R(4)+0x220ull), 16);
    x7_ = XLDS((R(4)+0x230ull), 16);
    x6_ = XLDS((R(4)+0x240ull), 16);
    ST64((R(14)), R(0));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1df3e; }
    goto L_f1de5e;
L_f1de5e:
    R(7) = LD64(0x21cbb60ull);
    R(1) = R(7);
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1deff; }
    goto L_f1de75;
L_f1de75:
    R(2) = (uint32_t)((R(15)+0x52ull));
    R(4) -= 8; STS64(R(4), 0xf1de7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xf1de8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1df2c; }
    goto L_f1de96;
L_f1de96:
    R(8) = (uint32_t)((R(15)+0x52ull));
    R(1) = R(7);
    R(2) = (R(5)+0x180ull);
    R(4) -= 8; STS64(R(4), 0xf1dea9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1defc; }
    goto L_f1deb1;
L_f1deb1:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x198ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xf1dec5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(5)+0x198ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(5)+0x198ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1dee8; }
    goto L_f1ded4;
L_f1ded4:
    R(8) = (uint32_t)(LD32((R(7)+0x39f4ull)));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1dee6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1df2c;
L_f1dee8:
    R(8) = (uint32_t)(LD32((R(7)+0x39f8ull)));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1defaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1df2c;
L_f1defc:
    R(1) = R(7);
    goto L_f1deff;
L_f1deff:
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf1df07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1df1b; }
    goto L_f1df0c;
L_f1df0c:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xf1df19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_f1df2c;
L_f1df1b:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1df2c; }
    goto L_f1df24;
L_f1df24:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf1df2cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1df2c;
L_f1df2c:
    x_XORPS(&x0_, x0_);
    STS64((R(5)+0xf0ull), R(15));
    XSTS((R(5)+0xe0ull), x0_, 16);
    goto L_f1df3e;
L_f1df3e:
    R(1) = LDS64((R(5)+0xd0ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1df64; }
    goto L_f1df4a;
L_f1df4a:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0x98ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf1df5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS64((R(5)+0xd0ull), R(15));
    goto L_f1df64;
L_f1df64:
    R(6) = LDS64((R(5)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e042; }
    goto L_f1df71;
L_f1df71:
    R(7) = LD64(0x21cbb60ull);
    R(1) = R(7);
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e015; }
    goto L_f1df88;
L_f1df88:
    R(2) = (uint32_t)(0x52ull);
    R(4) -= 8; STS64(R(4), 0xf1df92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0xf1dfa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1e042; }
    goto L_f1dfaa;
L_f1dfaa:
    R(8) = (uint32_t)(0x52ull);
    R(2) = (R(5)+0x198ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1dfbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(0))), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e012; }
    goto L_f1dfc7;
L_f1dfc7:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x198ull), R(15));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0xf1dfdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    STS32((R(5)+0x198ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS64((R(5)+0x198ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1dffe; }
    goto L_f1dfea;
L_f1dfea:
    R(8) = (uint32_t)(LD32((R(7)+0x39f4ull)));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1dffcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1e042;
L_f1dffe:
    R(8) = (uint32_t)(LD32((R(7)+0x39f8ull)));
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1e010ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1e042;
L_f1e012:
    R(1) = R(7);
    goto L_f1e015;
L_f1e015:
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf1e01dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e031; }
    goto L_f1e022;
L_f1e022:
    R(8) = LD64((R(0)));
    R(2) = R(6);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0xf1e02full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_f1e042;
L_f1e031:
    { uint64_t a_ = LD8((R(7)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e042; }
    goto L_f1e03a;
L_f1e03a:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf1e042ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_f1e042;
L_f1e042:
    R(1) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(15) = LDS64((R(4)+0x288ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e063; }
    goto L_f1e053;
L_f1e053:
    R(0) = LD64((R(1)));
    R(2) = (R(5)+0xffffffffffffffa8ull);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf1e063ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_f1e063;
L_f1e063:
    { uint64_t a_ = R(4), b_ = 0x250ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_f1e080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_f1e080:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x48ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e0b4; }
    goto L_f1e098;
L_f1e098:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(7)+0x52ull));
    R(4) -= 8; STS64(R(4), 0xf1e0a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    ST64((R(3)+0x48ull), R(7));
    ST64((R(3)+0x50ull), R(7));
    ST64((R(3)+0x58ull), R(7));
    goto L_f1e0b4;
L_f1e0b4:
    R(1) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e0cd; }
    goto L_f1e0bd;
L_f1e0bd:
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf1e0c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(3)+0x38ull), R(7));
    goto L_f1e0cd;
L_f1e0cd:
    R(3) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_f1e0e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_f1e0e0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(1);
    R(1) = LD64((R(1)+0x38ull));
    R(6) = R(8);
    STS64((R(4)+0x58ull), R(9));
    R(3) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e11b; }
    goto L_f1e109;
L_f1e109:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xf1e113ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(9) = R(0);
    STS64((R(4)+0x58ull), R(0));
    goto L_f1e11b;
L_f1e11b:
    R(8) = LD64((R(7)+0x48ull));
    R(0) = 0x4924924924924925ull;
    R(1) = LD64((R(7)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1e183; }
    goto L_f1e146;
L_f1e146:
    R(10) = (uint32_t)(LD32((R(6))));
    goto L_f1e150;
L_f1e150:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0xe0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(0)+R(8))), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1e17b; }
    goto L_f1e163;
L_f1e163:
    { uint64_t a_ = R(0), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = 0xffffffffffffffffull;
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f1e17e;
L_f1e17b:
    R(2) = R(1);
    goto L_f1e17e;
L_f1e17e:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0xf1e181ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_f1e150; }
    goto L_f1e183;
L_f1e183:
    ST64((R(3)), R(8));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e19f; }
    goto L_f1e18b;
L_f1e18b:
    R(0) = LD64((R(9)));
    R(1) = (R(4)+0x20ull);
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(9);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf1e19full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_f1e19f;
L_f1e19f:
    R(11) = (R(4)+0x70ull);
    R(0) = R(3);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_f1e1c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_f1e1c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = R(1);
    R(1) = LD64((R(1)+0x38ull));
    R(7) = R(8);
    STS64((R(4)+0x58ull), R(10));
    R(6) = R(2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e1fb; }
    goto L_f1e1e9;
L_f1e1e9:
    R(0) = LD64((R(1)));
    R(2) = (R(4)+0x20ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xf1e1f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(10) = R(0);
    STS64((R(4)+0x58ull), R(0));
    goto L_f1e1fb;
L_f1e1fb:
    R(9) = LD64((R(3)+0x48ull));
    R(0) = 0x2aaaaaaaaaaaaaabull;
    R(1) = LD64((R(3)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1e26a; }
    goto L_f1e225;
L_f1e225:
    R(11) = (uint32_t)(LD32((R(7))));
    goto L_f1e230;
L_f1e230:
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(0) = (R(1)+R(1)*2);
    { uint64_t a_ = LD32((R(9)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (R(9)+R(0)*4);
    if (CC_L(&F)) { goto L_f1e254; }
    goto L_f1e244;
L_f1e244:
    if (CC_G(&F)) { goto L_f1e24f; }
    goto L_f1e246;
L_f1e246:
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    { uint64_t a_ = LD32((R(8)+0x4ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f1e254; }
    goto L_f1e24f;
L_f1e24f:
    R(2) = R(1);
    goto L_f1e265;
L_f1e254:
    R(0) = 0xffffffffffffffffull;
    R(9) = (R(8)+0xcull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_f1e265;
L_f1e265:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0xf1e268ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_f1e230; }
    goto L_f1e26a;
L_f1e26a:
    ST64((R(6)), R(9));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e286; }
    goto L_f1e272;
L_f1e272:
    R(0) = LD64((R(10)));
    R(1) = (R(4)+0x20ull);
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(1) = R(10);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf1e286ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_f1e286;
L_f1e286:
    R(11) = (R(4)+0x70ull);
    R(0) = R(6);
    R(3) = LD64((R(11)+0x10ull));
    R(6) = LD64((R(11)+0x18ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_f1e2a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f1e2a0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x8ull));
    R(3) = R(8);
    R(12) = R(2);
    R(7) = R(1);
    R(8) = R(9);
    { uint64_t a_ = R(6), b_ = LD64((R(1)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e4ef; }
    goto L_f1e2c7;
L_f1e2c7:
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1e2f0; }
    goto L_f1e2cc;
L_f1e2cc:
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0xf1e2d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f1edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x8ull), r_);
    }
    R(0) = R(12);
    ST64((R(12)), R(3));
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_f1e2f0:
    R(2) = (R(4)+0x38ull);
    STS64((R(4)+0x120ull), R(15));
    STS64((R(4)+0x30ull), R(7));
    R(4) -= 8; STS64(R(4), 0xf1e307ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f1edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = (R(6)+0xffffffffffffff20ull);
    R(2) = R(6);
    R(8) = R(15);
    R(4) -= 8; STS64(R(4), 0xf1e319ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f1edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = LD64((R(7)+0x8ull)), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(7)+0x8ull), r_);
    }
    { uint64_t a_ = R(15), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e4b9; }
    goto L_f1e32a;
L_f1e32a:
    STS64((R(4)+0x150ull), R(5));
    R(7) = (R(15)+0x198ull);
    STS64((R(4)+0x158ull), R(13));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x160ull), R(14));
    goto L_f1e350;
L_f1e350:
    R(7) = (R(7)+0xffffffffffffff20ull);
    { uint64_t a_ = R(15), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(5) = (R(7)+0xffffffffffffffc8ull);
    R(6) = (R(7)+0xfffffffffffffee8ull);
    R(0) = (uint32_t)(LD32((R(15))));
    ST32((R(7)+0xffffffffffffff48ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(7)+0xfffffffffffffe70ull), 16);
    XST((R(7)+0xffffffffffffff50ull), x0_, 16);
    x1_ = XLD((R(7)+0xfffffffffffffe80ull), 16);
    XST((R(7)+0xffffffffffffff60ull), x1_, 16);
    x0_ = XLD((R(7)+0xfffffffffffffe90ull), 16);
    XST((R(7)+0xffffffffffffff70ull), x0_, 16);
    x1_ = XLD((R(7)+0xfffffffffffffea0ull), 16);
    XST((R(7)+0xffffffffffffff80ull), x1_, 16);
    x0_ = XLD((R(7)+0xfffffffffffffeb0ull), 16);
    XST((R(7)+0xffffffffffffff90ull), x0_, 16);
    x1_ = XLD((R(7)+0xfffffffffffffec0ull), 8);
    XST((R(7)+0xffffffffffffffa0ull), x1_, 8);
    x0_ = XLD((R(7)+0xfffffffffffffec8ull), 16);
    XST((R(7)+0xffffffffffffffa8ull), x0_, 16);
    x0_ = XLD((R(7)+0xfffffffffffffed8ull), 8);
    XST((R(7)+0xffffffffffffffb8ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffee0ull)));
    ST32((R(7)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(5), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e43d; }
    goto L_f1e3e5;
L_f1e3e5:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e3fc; }
    goto L_f1e3ed;
L_f1e3ed:
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf1e3f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(7)), R(13));
    goto L_f1e3fc;
L_f1e3fc:
    R(1) = LD64((R(7)+0xffffffffffffff20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e43d; }
    goto L_f1e408;
L_f1e408:
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1e433; }
    goto L_f1e40d;
L_f1e40d:
    R(0) = LD64((R(1)));
    R(2) = R(5);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xf1e416ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(7)), R(0));
    R(1) = LD64((R(7)+0xffffffffffffff20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e43d; }
    goto L_f1e425;
L_f1e425:
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf1e431ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_f1e436;
L_f1e433:
    ST64((R(7)), R(1));
    goto L_f1e436;
L_f1e436:
    ST64((R(7)+0xffffffffffffff20ull), R(13));
    goto L_f1e43d;
L_f1e43d:
    R(6) = (R(7)+0x10ull);
    R(14) = (R(7)+0xffffffffffffff30ull);
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e498; }
    goto L_f1e44d;
L_f1e44d:
    R(2) = LD64((R(6)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e46b; }
    goto L_f1e455;
L_f1e455:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x52ull);
    R(4) -= 8; STS64(R(4), 0xf1e467ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(7)+0x18ull), R(13));
    goto L_f1e46b;
L_f1e46b:
    R(0) = LD64((R(14)));
    ST64((R(6)), R(0));
    R(0) = LD64((R(7)+0xffffffffffffff38ull));
    ST64((R(7)+0x18ull), R(0));
    R(0) = LD64((R(7)+0xffffffffffffff40ull));
    ST64((R(7)+0x20ull), R(0));
    ST64((R(14)), R(13));
    ST64((R(7)+0xffffffffffffff38ull), R(13));
    ST64((R(7)+0xffffffffffffff40ull), R(13));
    goto L_f1e498;
L_f1e498:
    { uint64_t a_ = R(15), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf1e49bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f1e350; }
    goto L_f1e4a1;
L_f1e4a1:
    R(14) = LDS64((R(4)+0x160ull));
    R(13) = LDS64((R(4)+0x158ull));
    R(5) = LDS64((R(4)+0x150ull));
    goto L_f1e4b9;
L_f1e4b9:
    R(2) = (R(4)+0x38ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0xf1e4c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f1e510(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(4)+0xb8ull);
    R(4) -= 8; STS64(R(4), 0xf1e4d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f1e080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(15) = LDS64((R(4)+0x120ull));
    R(0) = R(12);
    ST64((R(12)), R(3));
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
L_f1e4ef:
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf1e4f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_f1e990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(12)), R(0));
    R(0) = R(12);
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f1e510(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f1e510:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2))));
    R(7) = (R(2)+0x80ull);
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    R(3) = (R(1)+0x80ull);
    x0_ = XLD((R(2)+0x8ull), 16);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(1);
    XST((R(1)+0x8ull), x0_, 16);
    x1_ = XLD((R(2)+0x18ull), 16);
    XST((R(1)+0x18ull), x1_, 16);
    x0_ = XLD((R(2)+0x28ull), 16);
    XST((R(1)+0x28ull), x0_, 16);
    x1_ = XLD((R(2)+0x38ull), 16);
    XST((R(1)+0x38ull), x1_, 16);
    x0_ = XLD((R(2)+0x48ull), 16);
    XST((R(1)+0x48ull), x0_, 16);
    x1_ = XLD((R(2)+0x58ull), 8);
    XST((R(1)+0x58ull), x1_, 8);
    x0_ = XLD((R(2)+0x60ull), 16);
    XST((R(1)+0x60ull), x0_, 16);
    x0_ = XLD((R(2)+0x70ull), 8);
    XST((R(1)+0x70ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(2)+0x78ull)));
    ST32((R(1)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e5dd; }
    goto L_f1e58a;
L_f1e58a:
    R(1) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e5a3; }
    goto L_f1e593;
L_f1e593:
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf1e59full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(3)+0x38ull), R(5));
    goto L_f1e5a3;
L_f1e5a3:
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e5dd; }
    goto L_f1e5ac;
L_f1e5ac:
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1e5d5; }
    goto L_f1e5b1;
L_f1e5b1:
    R(0) = LD64((R(1)));
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0xf1e5baull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(3)+0x38ull), R(0));
    R(1) = LD64((R(7)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e5dd; }
    goto L_f1e5c7;
L_f1e5c7:
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x20ull)); R(4) -= 8; STS64(R(4), 0xf1e5d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_f1e5d9;
L_f1e5d5:
    ST64((R(3)+0x38ull), R(1));
    goto L_f1e5d9;
L_f1e5d9:
    ST64((R(7)+0x38ull), R(5));
    goto L_f1e5dd;
L_f1e5dd:
    { uint64_t a_ = R(7), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e630; }
    goto L_f1e5ea;
L_f1e5ea:
    R(2) = LD64((R(3)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e60f; }
    goto L_f1e5f2;
L_f1e5f2:
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)(0x52ull);
    R(4) -= 8; STS64(R(4), 0xf1e604ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(3)), R(5));
    ST64((R(3)+0x8ull), R(5));
    ST64((R(3)+0x10ull), R(5));
    goto L_f1e60f;
L_f1e60f:
    R(0) = LD64((R(7)));
    ST64((R(3)), R(0));
    R(0) = LD64((R(7)+0x8ull));
    ST64((R(3)+0x8ull), R(0));
    R(0) = LD64((R(7)+0x10ull));
    ST64((R(3)+0x10ull), R(0));
    ST64((R(7)), R(5));
    ST64((R(7)+0x8ull), R(5));
    ST64((R(7)+0x10ull), R(5));
    goto L_f1e630;
L_f1e630:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(6);
    R(6) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f1e650(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_f1e650:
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
    R(6) = R(8);
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(5) = R(2);
    R(7) = R(1);
    { uint64_t a_ = R(0), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1e718; }
    goto L_f1e68b;
L_f1e68b:
    goto L_f1e690;
L_f1e690:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1e7ae; }
    goto L_f1e699;
L_f1e699:
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (R(4)+0x30ull);
    R(8) = R(5);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1e6adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f1ef40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(15) = LDS64((R(4)+0x30ull));
    R(1) = R(6);
    R(14) = LDS64((R(4)+0x38ull));
    R(0) = R(15);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = R(5);
    R(8) = R(6);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1e6f4; }
    goto L_f1e6e4;
L_f1e6e4:
    R(2) = R(15);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1e6efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f1e650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(7) = R(14);
    goto L_f1e702;
L_f1e6f4:
    R(2) = R(5);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0xf1e6ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f1e650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(5) = R(15);
    goto L_f1e702;
L_f1e702:
    R(0) = R(5);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x200ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf1e712ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f1e690; }
    goto L_f1e718;
L_f1e718:
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e96f; }
    goto L_f1e721;
L_f1e721:
    R(2) = (R(7)+0x10ull);
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e96f; }
    goto L_f1e72e;
L_f1e72e:
    R(8) = (R(2)+0xcull);
    goto L_f1e740;
L_f1e740:
    x1_ = XLD((R(8)+0xfffffffffffffffcull), 4);
    R(1) = R(2);
    x0_ = XLD((R(8)+0xfffffffffffffff8ull), 4);
    x2_ = XLD((R(2)), 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    x1_ = XLD((R(7)), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD((R(8)), 4);
    XSTS((R(4)+0x30ull), x2_, 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    if (CC_BE(&F)) { goto L_f1e925; }
    goto L_f1e77d;
L_f1e77d:
    R(0) = R(2);
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1e7a1; }
    goto L_f1e785;
L_f1e785:
    goto L_f1e790;
L_f1e790:
    x0_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)+0x10ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf1e79full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f1e790; }
    goto L_f1e7a1;
L_f1e7a1:
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(7)), x0_, 16);
    goto L_f1e95e;
L_f1e7ae:
    R(6) = R(5);
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(6) = r_;
    } }
    R(9) = R(6);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1e8ca; }
    goto L_f1e7c7;
L_f1e7c7:
    R(11) = (R(6)+0xffffffffffffffffull);
    R(0) = R(9);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(10) = (R(7)+0xcull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_f1e7e0;
L_f1e7e0:
    x0_ = XLD((R(10)+0xffffffffffffffe8ull), 4);
    R(10) = (R(10)+0xfffffffffffffff0ull);
    x2_ = XLD((R(10)+0xfffffffffffffff4ull), 4);
    { uint64_t a_ = R(9), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(9) = r_;
    }
    x1_ = XLD((R(10)+0xfffffffffffffffcull), 4);
    R(2) = R(9);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(8) = R(9);
    x0_ = XLD((R(10)), 4);
    XSTS((R(4)+0x3cull), x0_, 4);
    XSTS((R(4)+0x30ull), x2_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1e85c; }
    goto L_f1e821;
L_f1e821:
    R(1) = (R(8)+R(8));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(0)*8+0x20ull), 4)).f[0]);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = R(8);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8), 16);
    XST((R(7)+R(2)*8), x0_, 16);
    R(2) = R(8);
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf1e85aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f1e821; }
    goto L_f1e85c;
L_f1e85c:
    { uint64_t a_ = R(8), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1e87d; }
    goto L_f1e861;
L_f1e861:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1e87d; }
    goto L_f1e867;
L_f1e867:
    R(0) = R(6);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(7)+R(0)*8+0xfffffffffffffff0ull), 16);
    XST((R(7)+R(2)*8), x0_, 16);
    R(2) = (R(6)+0xffffffffffffffffull);
    goto L_f1e87d;
L_f1e87d:
    R(0) = (R(2)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1e8b5; }
    goto L_f1e889;
L_f1e889:
    goto L_f1e890;
L_f1e890:
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x2_.f[0], (XLD((R(7)+R(1)*8), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f1e8b5; }
    goto L_f1e89c;
L_f1e89c:
    x0_ = XLD((R(7)+R(1)*8), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(7)+R(2)*8), x0_, 16);
    R(2) = R(0);
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf1e8b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f1e890; }
    goto L_f1e8b5;
L_f1e8b5:
    x0_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(7)+R(2)*8), x0_, 16);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf1e8c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f1e7e0; }
    goto L_f1e8ca;
L_f1e8ca:
    { uint64_t a_ = R(6), b_ = 0x2ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f1e96f; }
    goto L_f1e8d4;
L_f1e8d4:
    R(6) = (R(5)+0xfffffffffffffff0ull);
    goto L_f1e8e0;
L_f1e8e0:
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
    R(4) -= 8; STS64(R(4), 0xf1e90bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_f1f4a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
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
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf1e921ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f1e8e0; }
    goto L_f1e923;
L_f1e923:
    goto L_f1e96f;
L_f1e925:
    x0_ = XLD((R(8)+0xffffffffffffffe4ull), 4);
    R(0) = (R(8)+0xffffffffffffffe4ull);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_f1e956; }
    goto L_f1e934;
L_f1e934:
    goto L_f1e940;
L_f1e940:
    x0_ = XLD((R(0)), 16);
    XST((R(1)), x0_, 16);
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf1e954ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f1e940; }
    goto L_f1e956;
L_f1e956:
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(1)), x0_, 16);
    goto L_f1e95e;
L_f1e95e:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0xf1e969ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_f1e740; }
    goto L_f1e96f;
L_f1e96f:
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_f1e990(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_f1e990:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LD64((R(1)));
    R(9) = R(2);
    R(7) = R(2);
    R(11) = 0x4924924924924925ull;
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(6) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    R(0) = R(11);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(9), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(5) = R(8);
    R(3) = R(2);
    R(8) = (uint32_t)(0x7fffffffull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(0) = R(3);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = R(11);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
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
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1eb6b; }
    goto L_f1e9f6;
L_f1e9f6:
    R(1) = LD64((R(6)+0x10ull));
    R(0) = R(11);
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x70ull), R(12));
    STS64((R(4)+0x78ull), R(13));
    STS64((R(4)+0x80ull), R(14));
    STS64((R(4)+0x40ull), R(15));
    R(15) = (R(2)+0x1ull);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f1ea48; }
    goto L_f1ea3d;
L_f1ea3d:
    R(8) = (R(1)+R(2));
    { uint64_t a_ = R(8), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(8) = R(15);
    }
    goto L_f1ea48;
L_f1ea48:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0xe0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(12) = r_;
    }
    R(9) = (uint32_t)(0x52ull);
    STS32((R(4)+0x30ull), 0x5eull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = R(12);
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    R(4) -= 8; STS64(R(4), 0xf1ea84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(3), (int64_t)0xe0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(13) = r_;
    }
    R(8) = R(5);
    R(14) = R(0);
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0xf1ea9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f1edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(5) = LD64((R(6)+0x8ull));
    R(3) = LD64((R(6)));
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1ead0; }
    goto L_f1eaa8;
L_f1eaa8:
    R(7) = R(14);
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1eaf1; }
    goto L_f1eab0;
L_f1eab0:
    R(8) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1eabbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f1edb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(7), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf1eaccull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f1eab0; }
    goto L_f1eace;
L_f1eace:
    goto L_f1eaf1;
L_f1ead0:
    R(9) = R(14);
    R(8) = R(7);
    R(2) = R(3);
    R(4) -= 8; STS64(R(4), 0xf1eadeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f1ed50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = LD64((R(6)+0x8ull));
    R(9) = (R(13)+0xe0ull);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1eaf1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f1ed50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_f1eaf1;
L_f1eaf1:
    R(3) = LD64((R(6)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1eb2f; }
    goto L_f1eaf9;
L_f1eaf9:
    R(7) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1eb1a; }
    goto L_f1eb02;
L_f1eb02:
    R(1) = (R(3)+0x80ull);
    R(4) -= 8; STS64(R(4), 0xf1eb0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_f1e080(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(3), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0xf1eb18ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_f1eb02; }
    goto L_f1eb1a;
L_f1eb1a:
    R(2) = LD64((R(6)));
    R(8) = (uint32_t)(0x52ull);
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf1eb2full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_f1eb2f;
L_f1eb2f:
    ST64((R(6)), R(14));
    R(0) = R(13);
    R(13) = LDS64((R(4)+0x78ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(15), (int64_t)0xe0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(15) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(6)+0x8ull), R(1));
    R(1) = (R(12)+R(14));
    R(14) = LDS64((R(4)+0x80ull));
    R(12) = LDS64((R(4)+0x70ull));
    ST64((R(6)+0x10ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_f1eb6b:
    R(4) -= 8; STS64(R(4), 0xf1eb70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_604a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0xf1eb70ull, "int3"); return;
}

void F_f1eb80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_f1eb80:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(1)));
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(6) = R(1);
    R(1) = LD64((R(1)+0x8ull));
    R(15) = R(8);
    R(8) = 0x2aaaaaaaaaaaaaabull;
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(8);
    R(7) = (uint32_t)(0x7fffffffull);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(14) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x3full) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(0) = R(8);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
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
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ed49; }
    goto L_f1ebea;
L_f1ebea:
    R(1) = LD64((R(6)+0x10ull));
    R(0) = R(8);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x60ull), R(5));
    R(5) = (R(2)+0x1ull);
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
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
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_f1ec28; }
    goto L_f1ec1d;
L_f1ec1d:
    R(7) = (R(1)+R(2));
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(7) = R(5);
    }
    goto L_f1ec28;
L_f1ec28:
    R(1) = LD64(0x21cbb60ull);
    R(0) = 0x1dab61aull;
    R(9) = (uint32_t)(0x52ull);
    STS32((R(4)+0x30ull), 0x5eull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(7)+R(7)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    R(4) -= 8; STS64(R(4), 0xf1ec62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    x0_ = XLD((R(15)), 8);
    R(1) = (R(14)+R(14)*2);
    R(9) = (R(1)*4);
    R(10) = R(0);
    XST((R(9)+R(0)), x0_, 8);
    R(2) = R(0);
    R(1) = (uint32_t)(LD32((R(15)+0x8ull)));
    R(14) = (R(9)+R(0));
    ST32((R(14)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(8) = LD64((R(6)+0x8ull));
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(3), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1ecbd; }
    goto L_f1ec97;
L_f1ec97:
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ed1c; }
    goto L_f1eca0;
L_f1eca0:
    x0_ = XLD((R(1)), 8);
    XST((R(2)), x0_, 8);
    R(2) = (R(2)+0xcull);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf1ecb9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f1eca0; }
    goto L_f1ecbb;
L_f1ecbb:
    goto L_f1ed1c;
L_f1ecbd:
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1eceb; }
    goto L_f1ecc2;
L_f1ecc2:
    goto L_f1ecd0;
L_f1ecd0:
    x0_ = XLD((R(1)), 8);
    XST((R(2)), x0_, 8);
    R(2) = (R(2)+0xcull);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf1ece9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f1ecd0; }
    goto L_f1eceb;
L_f1eceb:
    R(2) = LD64((R(6)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ed1c; }
    goto L_f1ecf4;
L_f1ecf4:
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_f1ed00;
L_f1ed00:
    x0_ = XLD((R(3)), 8);
    XST((R(9)+R(3)+0xcull), x0_, 8);
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(9)+R(3)+0x14ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(3), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0xf1ed1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_f1ed00; }
    goto L_f1ed1c;
L_f1ed1c:
    R(9) = R(7);
    R(8) = R(5);
    R(2) = R(10);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0xf1ed2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_f1db50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(5) = LDS64((R(4)+0x60ull));
    R(0) = R(14);
    R(3) = LDS64((R(4)+0x68ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_f1ed49:
    R(4) -= 8; STS64(R(4), 0xf1ed4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_604a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_trap(c, 0xf1ed4eull, "int3"); return;
}

void F_f1ed50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_f1ed50:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(9);
    R(6) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ed8e; }
    goto L_f1ed6d;
L_f1ed6d:
    goto L_f1ed70;
L_f1ed70:
    R(8) = R(3);
    R(2) = R(7);
    R(4) -= 8; STS64(R(4), 0xf1ed7bull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_f1edb0(c); r0_ = c->r[0]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(7), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0xf1ed8cull); r0_ = c->r[0]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_f1ed70; }
    goto L_f1ed8e;
L_f1ed8e:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(7);
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_f1edb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_f1edb0:
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(8))));
    R(6) = (R(2)+0x80ull);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(8)+0x8ull), 16);
    R(5) = R(8);
    XST((R(2)+0x8ull), x0_, 16);
    x1_ = XLD((R(8)+0x18ull), 16);
    XST((R(2)+0x18ull), x1_, 16);
    x0_ = XLD((R(8)+0x28ull), 16);
    XST((R(2)+0x28ull), x0_, 16);
    x1_ = XLD((R(8)+0x38ull), 16);
    XST((R(2)+0x38ull), x1_, 16);
    R(0) = (uint32_t)(LD32((R(8)+0x48ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x4cull)));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x50ull)));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x54ull)));
    ST32((R(2)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x58ull)));
    ST32((R(2)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x5cull)));
    ST32((R(2)+0x5cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(8)+0x60ull), 16);
    XST((R(2)+0x60ull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(8)+0x70ull)));
    ST32((R(2)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x74ull)));
    ST32((R(2)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(8)+0x78ull)));
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    ST64((R(6)+0x38ull), R(14));
    R(1) = LD64((R(8)+0xb8ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ee5f; }
    goto L_f1ee53;
L_f1ee53:
    R(0) = LD64((R(1)));
    R(2) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0xf1ee5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    ST64((R(6)+0x38ull), R(0));
    goto L_f1ee5f;
L_f1ee5f:
    ST64((R(6)+0x48ull), R(14));
    ST64((R(6)+0x50ull), R(14));
    ST64((R(6)+0x58ull), R(14));
    R(7) = LD64((R(5)+0xc8ull));
    R(5) = LD64((R(5)+0xd0ull));
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1ef1f; }
    goto L_f1ee82;
L_f1ee82:
    R(9) = (uint32_t)(0x52ull);
    STS32((R(4)+0x30ull), 0x5eull);
    R(1) = R(5);
    STS64((R(4)+0x50ull), R(3));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0x2aaaaaaaaaaaaaabull;
    { int64_t hi_; uint64_t lo_ = MULS64((int64_t)R(0), (int64_t)R(1), &hi_); R(0) = lo_; R(2) = (uint64_t)hi_;
    F.fcin = (hi_ != ((int64_t)lo_ >> 63)); FL(F_MUL, 64, 0, 0, lo_); }
    R(1) = LD64(0x21cbb60ull);
    R(8) = (uint32_t)((R(9)+0xffffffffffffffbeull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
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
    R(0) = (R(2)+R(2)*2);
    R(3) = (R(0)*4);
    R(0) = 0x1dab61aull;
    R(2) = R(3);
    STS64((R(4)+0x28ull), R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0xf1eee5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(6)+0x48ull), R(0));
    ST64((R(6)+0x50ull), R(0));
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = LDS64((R(4)+0x50ull));
    ST64((R(6)+0x58ull), R(0));
    R(1) = LD64((R(6)+0x48ull));
    goto L_f1ef00;
L_f1ef00:
    x0_ = XLD((R(7)), 8);
    XST((R(1)), x0_, 8);
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t a_ = R(7), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0xf1ef19ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_f1ef00; }
    goto L_f1ef1b;
L_f1ef1b:
    ST64((R(6)+0x50ull), R(1));
    goto L_f1ef1f;
L_f1ef1f:
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_f1ef40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_f1ef40:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    STS64((R(4)+0x20ull), R(14));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = R(8);
    R(0) = (R(8)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(14) = R(1);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(3) = R(8);
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(6) = R(2);
    R(1) = R(2);
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_f1efdd; }
    goto L_f1ef8a;
L_f1ef8a:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(10) = (R(0)+R(2));
    R(8) = (R(9)+R(2));
    R(2) = R(10);
    R(4) -= 8; STS64(R(4), 0xf1efacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f1f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(11);
    R(8) = (R(0)+R(11));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(11);
    R(4) -= 8; STS64(R(4), 0xf1efbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f1f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (R(3)+0xfffffffffffffff0ull);
    R(1) = (R(3)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(3)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0xf1efd5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f1f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(8) = R(2);
    R(1) = R(10);
    goto L_f1efe1;
L_f1efdd:
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_f1efe1;
L_f1efe1:
    R(2) = R(11);
    R(4) -= 8; STS64(R(4), 0xf1efe9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; F_f1f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = (R(11)+0x10ull);
    { uint64_t a_ = R(6), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1f021; }
    goto L_f1eff2;
L_f1eff2:
    goto L_f1f000;
L_f1f000:
    x0_ = XLD((R(11)+0xfffffffffffffff0ull), 4);
    R(0) = (R(11)+0xfffffffffffffff0ull);
    x1_ = XLD((R(11)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f1f021; }
    goto L_f1f014;
L_f1f014:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f1f021; }
    goto L_f1f019;
L_f1f019:
    R(11) = R(0);
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf1f01full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f1f000; }
    goto L_f1f021;
L_f1f021:
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1f047; }
    goto L_f1f026;
L_f1f026:
    x1_ = XLD((R(11)), 4);
    goto L_f1f030;
L_f1f030:
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f1f047; }
    goto L_f1f039;
L_f1f039:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f1f047; }
    goto L_f1f03e;
L_f1f03e:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf1f045ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f1f030; }
    goto L_f1f047;
L_f1f047:
    R(2) = R(1);
    R(9) = R(11);
    goto L_f1f050;
L_f1f050:
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1f26d; }
    goto L_f1f059;
L_f1f059:
    R(0) = R(3);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f1f210; }
    goto L_f1f071;
L_f1f071:
    R(8) = (R(2)+0x20ull);
    goto L_f1f080;
L_f1f080:
    x0_ = XLD((R(11)), 4);
    x1_ = XLD((R(2)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f1f0d8; }
    goto L_f1f08e;
L_f1f08e:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f1f26d; }
    goto L_f1f097;
L_f1f097:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1f0d4; }
    goto L_f1f09c;
L_f1f09c:
    x4_ = XLD((R(1)), 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0xcull), 4);
    x0_ = XLD((R(2)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(1)), x0_, 16);
    XST((R(2)), x4_, 16);
    goto L_f1f0d4;
L_f1f0d4:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_f1f0d8;
L_f1f0d8:
    x1_ = XLD((R(8)+0xfffffffffffffff0ull), 4);
    R(0) = (R(8)+0xfffffffffffffff0ull);
    x0_ = XLD((R(11)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f1f136; }
    goto L_f1f0ec;
L_f1f0ec:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f1f388; }
    goto L_f1f0f5;
L_f1f0f5:
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1f132; }
    goto L_f1f0fa;
L_f1f0fa:
    x4_ = XLD((R(1)), 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0xcull), 4);
    x0_ = XLD((R(0)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(1)), x0_, 16);
    XST((R(0)), x4_, 16);
    goto L_f1f132;
L_f1f132:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_f1f136;
L_f1f136:
    x0_ = XLD((R(11)), 4);
    x1_ = XLD((R(8)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f1f191; }
    goto L_f1f145;
L_f1f145:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f1f390; }
    goto L_f1f14e;
L_f1f14e:
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1f18d; }
    goto L_f1f153;
L_f1f153:
    x4_ = XLD((R(1)), 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0xcull), 4);
    x0_ = XLD((R(8)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(1)), x0_, 16);
    XST((R(8)), x4_, 16);
    goto L_f1f18d;
L_f1f18d:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_f1f191;
L_f1f191:
    x1_ = XLD((R(8)+0x10ull), 4);
    R(0) = (R(8)+0x10ull);
    x0_ = XLD((R(11)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f1f1ef; }
    goto L_f1f1a5;
L_f1f1a5:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f1f388; }
    goto L_f1f1ae;
L_f1f1ae:
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1f1eb; }
    goto L_f1f1b3;
L_f1f1b3:
    x4_ = XLD((R(1)), 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0xcull), 4);
    x0_ = XLD((R(0)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(1)), x0_, 16);
    XST((R(0)), x4_, 16);
    goto L_f1f1eb;
L_f1f1eb:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_f1f1ef;
L_f1f1ef:
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (R(3)+0xffffffffffffffd0ull);
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf1f1feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f1f080; }
    goto L_f1f204;
L_f1f204:
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1f26d; }
    goto L_f1f209;
L_f1f209:
    goto L_f1f210;
L_f1f210:
    x0_ = XLD((R(11)), 4);
    x1_ = XLD((R(2)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f1f264; }
    goto L_f1f21e;
L_f1f21e:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f1f26d; }
    goto L_f1f223;
L_f1f223:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1f260; }
    goto L_f1f228;
L_f1f228:
    x4_ = XLD((R(1)), 4);
    x1_ = XLD((R(1)+0x4ull), 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    x3_ = XLD((R(1)+0xcull), 4);
    x0_ = XLD((R(2)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(1)), x0_, 16);
    XST((R(2)), x4_, 16);
    goto L_f1f260;
L_f1f260:
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_f1f264;
L_f1f264:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf1f26bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f1f210; }
    goto L_f1f26d;
L_f1f26d:
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f1f2e9; }
    goto L_f1f272;
L_f1f272:
    R(0) = (R(9)+0xfffffffffffffff0ull);
    goto L_f1f280;
L_f1f280:
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(11)), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f1f2d9; }
    goto L_f1f28e;
L_f1f28e:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_f1f2e6; }
    goto L_f1f293;
L_f1f293:
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1f2d9; }
    goto L_f1f29c;
L_f1f29c:
    x4_ = XLD((R(11)), 4);
    x1_ = XLD((R(11)+0x4ull), 4);
    x2_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    x0_ = XLD((R(0)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(11)), x0_, 16);
    XST((R(0)), x4_, 16);
    goto L_f1f2d9;
L_f1f2d9:
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf1f2e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f1f280; }
    goto L_f1f2e6;
L_f1f2e6:
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    goto L_f1f2e9;
L_f1f2e9:
    if (CC_NE(&F)) { goto L_f1f398; }
    goto L_f1f2ef;
L_f1f2ef:
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1f476; }
    goto L_f1f2f8;
L_f1f2f8:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1f33a; }
    goto L_f1f2fd;
L_f1f2fd:
    x4_ = XLD((R(11)), 4);
    x1_ = XLD((R(11)+0x4ull), 4);
    x2_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    x0_ = XLD((R(1)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(11)), x0_, 16);
    XST((R(1)), x4_, 16);
    goto L_f1f33a;
L_f1f33a:
    x4_ = XLD((R(11)), 4);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(11)+0x4ull), 4);
    x2_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    x0_ = XLD((R(2)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    XST((R(11)), x0_, 16);
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(2)), x4_, 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf1f383ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f1f050;
L_f1f388:
    R(2) = R(0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf1f38bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f1f26d;
L_f1f390:
    R(2) = R(8);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf1f393ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f1f26d;
L_f1f398:
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1f433; }
    goto L_f1f3a5;
L_f1f3a5:
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1f3ed; }
    goto L_f1f3ae;
L_f1f3ae:
    x4_ = XLD((R(9)), 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    x2_ = XLD((R(9)+0x8ull), 4);
    x3_ = XLD((R(9)+0xcull), 4);
    x0_ = XLD((R(11)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(9)), x0_, 16);
    XST((R(11)), x4_, 16);
    goto L_f1f3ed;
L_f1f3ed:
    x4_ = XLD((R(11)), 4);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(11)+0x4ull), 4);
    x2_ = XLD((R(11)+0x8ull), 4);
    x3_ = XLD((R(11)+0xcull), 4);
    x0_ = XLD((R(1)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(11)), x0_, 16);
    XST((R(1)), x4_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf1f42eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f1f050;
L_f1f433:
    x4_ = XLD((R(2)), 4);
    x1_ = XLD((R(2)+0x4ull), 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    x3_ = XLD((R(2)+0xcull), 4);
    x0_ = XLD((R(9)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    XST((R(2)), x0_, 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(9)), x4_, 16);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0xf1f471ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_f1f050;
L_f1f476:
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(14);
    R(6) = LDS64((R(4)+0x48ull));
    R(7) = LDS64((R(4)+0x50ull));
    ST64((R(14)), R(11));
    ST64((R(14)+0x8ull), R(1));
    R(14) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_f1f4a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_f1f4a0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    STS64((R(4)+0x18ull), R(7));
    R(6) = (R(8)+0xffffffffffffffffull);
    R(10) = R(1);
    R(3) = R(6);
    R(7) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    R(11) = R(2);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1f50f; }
    goto L_f1f4c7;
L_f1f4c7:
    goto L_f1f4d0;
L_f1f4d0:
    R(1) = (R(11)+R(11));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = R(1);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8+0x10ull), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+R(0)*8+0x20ull), 4)).f[0]);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(0) = R(11);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(10)+R(0)*8), 16);
    XST((R(10)+R(2)*8), x0_, 16);
    R(2) = R(11);
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf1f50dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f1f4d0; }
    goto L_f1f50f;
L_f1f50f:
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1f52e; }
    goto L_f1f514;
L_f1f514:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1f52e; }
    goto L_f1f51a;
L_f1f51a:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(10)+R(8)*8+0xfffffffffffffff0ull), 16);
    XST((R(10)+R(2)*8), x0_, 16);
    R(2) = R(6);
    goto L_f1f52e;
L_f1f52e:
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1f56e; }
    goto L_f1f533;
L_f1f533:
    goto L_f1f540;
L_f1f540:
    x0_ = XLD((R(9)), 4);
    R(0) = (R(2)+0xffffffffffffffffull);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = R(0);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    rt_ucomi(&F, x0_.f[0], (XLD((R(10)+R(1)*8), 4)).f[0]);
    if (CC_BE(&F)) { goto L_f1f56e; }
    goto L_f1f559;
L_f1f559:
    x0_ = XLD((R(10)+R(1)*8), 16);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(10)+R(2)*8), x0_, 16);
    R(2) = R(0);
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0xf1f56cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_f1f540; }
    goto L_f1f56e;
L_f1f56e:
    x0_ = XLD((R(9)), 16);
    R(3) = LDS64((R(4)+0x8ull));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(6) = LDS64((R(4)+0x10ull));
    R(7) = LDS64((R(4)+0x18ull));
    XST((R(10)+R(2)*8), x0_, 16);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_f1f590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_f1f590:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(2)), 4);
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_f1f5d5; }
    goto L_f1f5a1;
L_f1f5a1:
    x1_ = XLD((R(2)+0x4ull), 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    x3_ = XLD((R(2)+0xcull), 4);
    x0_ = XLD((R(1)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(2)), x0_, 16);
    XST((R(1)), x4_, 16);
    goto L_f1f5d5;
L_f1f5d5:
    x4_ = XLD((R(8)), 4);
    x0_ = XLD((R(2)), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_f1f658; }
    goto L_f1f5e3;
L_f1f5e3:
    x1_ = XLD((R(8)+0x4ull), 4);
    x2_ = XLD((R(8)+0x8ull), 4);
    x3_ = XLD((R(8)+0xcull), 4);
    x0_ = XLD((R(2)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    XST((R(8)), x0_, 16);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(2)), x4_, 16);
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_f1f658; }
    goto L_f1f624;
L_f1f624:
    x1_ = XLD((R(2)+0x4ull), 4);
    x2_ = XLD((R(2)+0x8ull), 4);
    x3_ = XLD((R(2)+0xcull), 4);
    x0_ = XLD((R(1)), 16);
    x_SHUFPS(&x4_, x4_, 225);
    memcpy(&x4_, &x1_, 4);
    x_SHUFPS(&x4_, x4_, 198);
    memcpy(&x4_, &x2_, 4);
    x_SHUFPS(&x4_, x4_, 39);
    memcpy(&x4_, &x3_, 4);
    x_SHUFPS(&x4_, x4_, 57);
    XST((R(2)), x0_, 16);
    XST((R(1)), x4_, 16);
    goto L_f1f658;
L_f1f658:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_f1f660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_f1f660:
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    XSTS((R(4)+0x10ull), x6_, 16);
    XSTS((R(4)), x7_, 16);
    x5_ = XLD((R(0)+0x10ull), 4);
    x6_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x6_, XLD((R(0)+0x8ull), 4));
    x_SUBSS(&x5_, XLD((R(0)+0x4ull), 4));
    x7_ = XLD((R(0)+0xcull), 4);
    x_SUBSS(&x7_, XLD((R(0)), 4));
    x2_ = XLD((R(0)+0x1cull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x1_ = XLD((R(0)+0x20ull), 4);
    x0_ = x6_;
    x_SUBSS(&x1_, XLD((R(0)+0x8ull), 4));
    x3_ = XLD((R(0)+0x18ull), 4);
    x4_ = x5_;
    x_SUBSS(&x3_, XLD((R(0)), 4));
    x_MULSS(&x0_, x2_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x6_, x3_);
    x_SUBSS(&x4_, x0_);
    x_MULSS(&x5_, x3_);
    x0_ = x7_;
    x_MULSS(&x7_, x2_);
    x_MULSS(&x0_, x1_);
    x_MULSS(&x4_, x4_);
    x_SUBSS(&x7_, x5_);
    x_SUBSS(&x6_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x4_, x6_);
    x_ADDSS(&x4_, x7_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_f1f705; }
    goto L_f1f6f3;
L_f1f6f3:
    if (CC_NE(&F)) { goto L_f1f705; }
    goto L_f1f6f5;
L_f1f6f5:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_f1f705:
    x6_ = XLDS((R(4)+0x10ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x7_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_f1f720(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_f1f720:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(11) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = x3_;
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f1fb5d; }
    goto L_f1f74c;
L_f1f74c:
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    R(9) = (uint32_t)(0x2ull);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    R(0) = (R(1)+0xfffffffffffffffeull);
    XSTS((R(4)), x13_, 16);
    x_XORPS(&x13_, x13_);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f1fa52; }
    goto L_f1f783;
L_f1f783:
    R(0) = (uint32_t)(LD16((R(2))));
    STS64((R(4)+0x90ull), R(3));
    R(3) = (R(11)+0xfffffffffffffffaull);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    STS64((R(4)+0x80ull), R(6));
    R(1) = (R(0)+R(0)*2);
    x10_ = XLD((R(8)+R(1)*4), 4);
    R(6) = (R(2)+0x6ull);
    x11_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x12_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    R(9) = (R(3)*4+0x2ull);
    goto L_f1f7d0;
L_f1f7d0:
    R(0) = (uint32_t)(LD16((R(6)+0xfffffffffffffffcull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(6)+0xfffffffffffffffeull)));
    x2_ = XLD((R(8)+R(1)*4), 4);
    x4_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x2_, x10_);
    x3_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_SUBSS(&x4_, x12_);
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(6))));
    x5_ = XLD((R(8)+R(2)*4), 4);
    x_SUBSS(&x3_, x11_);
    x6_ = XLD((R(8)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x5_, x10_);
    x0_ = x2_;
    x_SUBSS(&x6_, x12_);
    x_MULSS(&x2_, x2_);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(6)+0x2ull)));
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x6_);
    x1_ = x5_;
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x5_, x5_);
    x2_ = XLD((R(8)+R(2)*4), 4);
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x2_, x10_);
    x_MULSS(&x4_, x4_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x6_, x6_);
    x0_ = XLD((R(8)+R(2)*4+0x4ull), 4);
    x_ADDSS(&x3_, x4_);
    x4_ = XLD((R(8)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x0_, x11_);
    x_SUBSS(&x4_, x12_);
    x_ADDSS(&x8_, x1_);
    x_MAXSS(&x7_, x3_);
    x3_ = XLD((R(8)+R(2)*4+0x4ull), 4);
    x_MULSS(&x0_, x0_);
    x_SUBSS(&x3_, x11_);
    R(2) = (R(0)+R(0)*2);
    x_ADDSS(&x0_, x5_);
    x5_ = XLD((R(8)+R(1)*4), 4);
    x_SUBSS(&x5_, x10_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x0_, x6_);
    x6_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x1_ = x5_;
    x_SUBSS(&x6_, x12_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x4_, x4_);
    x_MAXSS(&x7_, x0_);
    x_MULSS(&x5_, x5_);
    x0_ = x2_;
    x_MULSS(&x2_, x2_);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x6_, x6_);
    x2_ = XLD((R(8)+R(1)*4), 4);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_SUBSS(&x2_, x10_);
    x_SUBSS(&x0_, x11_);
    x_ADDSS(&x3_, x4_);
    x4_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x4_, x12_);
    x_ADDSS(&x8_, x1_);
    x_MULSS(&x0_, x0_);
    x_MAXSS(&x7_, x3_);
    x_ADDSS(&x0_, x5_);
    x5_ = XLD((R(8)+R(2)*4), 4);
    x_SUBSS(&x5_, x10_);
    x_ADDSS(&x0_, x6_);
    x6_ = XLD((R(8)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x6_, x12_);
    x1_ = x5_;
    x_MULSS(&x1_, x4_);
    x_MAXSS(&x7_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x1_, x0_);
    x3_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_ADDSS(&x8_, x1_);
    x0_ = XLD((R(8)+R(2)*4+0x4ull), 4);
    x_SUBSS(&x3_, x11_);
    R(0) = (uint32_t)(LD16((R(6)+0x4ull)));
    x_SUBSS(&x0_, x11_);
    x_MULSS(&x2_, x2_);
    { uint64_t a_ = R(6), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x_MULSS(&x4_, x4_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x3_, x2_);
    x2_ = XLD((R(8)+R(2)*4), 4);
    x_MULSS(&x6_, x6_);
    x_SUBSS(&x2_, x10_);
    x_ADDSS(&x0_, x5_);
    x5_ = XLD((R(8)+R(1)*4), 4);
    x_ADDSS(&x3_, x4_);
    x4_ = XLD((R(8)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x5_, x10_);
    x_SUBSS(&x4_, x12_);
    x_ADDSS(&x0_, x6_);
    x6_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_MAXSS(&x7_, x3_);
    x3_ = XLD((R(8)+R(2)*4+0x4ull), 4);
    x_SUBSS(&x3_, x11_);
    x1_ = x5_;
    x_MULSS(&x1_, x4_);
    x_SUBSS(&x6_, x12_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x5_, x5_);
    x_MAXSS(&x7_, x0_);
    x_MULSS(&x3_, x3_);
    x0_ = x2_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x6_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_ADDSS(&x3_, x2_);
    x_SUBSS(&x0_, x11_);
    x_ADDSS(&x8_, x1_);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x0_, x5_);
    x_MAXSS(&x7_, x3_);
    x_ADDSS(&x0_, x6_);
    x_MAXSS(&x7_, x0_);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0xf1fa33ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_f1f7d0; }
    goto L_f1fa39;
L_f1fa39:
    R(6) = LDS64((R(4)+0x80ull));
    R(3) = LDS64((R(4)+0x90ull));
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_f1fb1a; }
    goto L_f1fa52;
L_f1fa52:
    R(0) = (uint32_t)(LD16((R(10))));
    R(1) = (R(0)+R(0)*2);
    x10_ = XLD((R(8)+R(1)*4), 4);
    x11_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x12_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    goto L_f1fa6e;
L_f1fa6e:
    R(0) = (uint32_t)(LD16((R(10)+R(9)*2+0xfffffffffffffffeull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(10)+R(9)*2)));
    x2_ = XLD((R(8)+R(1)*4), 4);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    x4_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x2_, x10_);
    x3_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_SUBSS(&x4_, x12_);
    R(2) = (R(0)+R(0)*2);
    x5_ = XLD((R(8)+R(2)*4), 4);
    x_SUBSS(&x3_, x11_);
    x6_ = XLD((R(8)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x5_, x10_);
    x_SUBSS(&x6_, x12_);
    x0_ = x2_;
    x_MULSS(&x2_, x2_);
    x_MULSS(&x3_, x3_);
    x_MULSS(&x0_, x6_);
    x1_ = x5_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x3_, x2_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x5_, x5_);
    x_SUBSS(&x1_, x0_);
    x0_ = XLD((R(8)+R(2)*4+0x4ull), 4);
    x_ADDSS(&x3_, x4_);
    x_MULSS(&x6_, x6_);
    x_SUBSS(&x0_, x11_);
    x_ADDSS(&x8_, x1_);
    x_MAXSS(&x7_, x3_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x0_, x5_);
    x_ADDSS(&x0_, x6_);
    x_MAXSS(&x7_, x0_);
    { uint64_t a_ = R(9), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0xf1fb14ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_f1fa6e; }
    goto L_f1fb1a;
L_f1fb1a:
    x12_ = XLDS((R(4)+0x10ull), 16);
    x11_ = XLDS((R(4)+0x20ull), 16);
    x10_ = XLDS((R(4)+0x30ull), 16);
    x6_ = XLDS((R(4)+0x70ull), 16);
    rt_ucomi(&F, x13_.f[0], (x8_).f[0]);
    x13_ = XLDS((R(4)), 16);
    if (CC_AE(&F)) { goto L_f1fb5d; }
    goto L_f1fb3c;
L_f1fb3c:
    x_MULSS(&x9_, XLDS(0x1f6d95cull, 4));
    x_MULSS(&x8_, x8_);
    x_MULSS(&x9_, x9_);
    x_MULSS(&x9_, x7_);
    rt_ucomi(&F, x9_.f[0], (x8_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    goto L_f1fb5f;
L_f1fb5d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_f1fb5f;
L_f1fb5f:
    x7_ = XLDS((R(4)+0x60ull), 16);
    x8_ = XLDS((R(4)+0x50ull), 16);
    x9_ = XLDS((R(4)+0x40ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_f1fb80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8];
L_f1fb80:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x2030ull));
    R(0) = 0x1f0ccf8ull;
    R(3) = R(1);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1fbaf; }
    goto L_f1fb9c;
L_f1fb9c:
    R(8) = (uint32_t)(LD32((R(1)+0x2048ull)));
    R(1) = LD64(0x21cbb60ull);
    R(4) -= 8; STS64(R(4), 0xf1fbafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_f1fbaf;
L_f1fbaf:
    R(1) = (R(3)+0x10ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; TAIL F_600d60(c); return;
}

void F_f1fbc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_f1fbc0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(1);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)0x1aull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = LD64((R(12)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x40ull), R(1));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x0_ = XLD((R(0)+R(1)), 16);
    x1_ = XLD((R(0)+R(1)+0x10ull), 8);
    R(0) = (uint32_t)(LD16((R(0)+R(1)+0x18ull)));
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(0));
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 8);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(6));
    STS16((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint16_t)R(0));
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f1fdee; }
    goto L_f1fc1f;
L_f1fc1f:
    R(10) = LD64((R(12)+0x20ull));
    R(13) = (R(6)+0xfffffffffffffffdull);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = (uint32_t)((R(11)+0x2ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1fc31;
L_f1fc31:
    R(8) = (R(11)+R(11));
    R(0) = (uint32_t)(LD16((R(5)+R(8)+0xffffffffffffffe4ull)));
    R(9) = (R(11)*4);
    R(1) = (R(11)+0x1ull);
    R(2) = (R(0)+R(0)*2);
    x1_ = XLD((R(10)+R(2)*4), 4);
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    x2_ = XLD((R(10)+R(2)*4+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLD((R(10)+R(2)*4+0x8ull), 4);
    if (CC_GE(&F)) {
    R(1) = R(6);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)(LD16((R(5)+R(1)*2+0xffffffffffffffe4ull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(5)+R(8)+0xffffffffffffffe6ull)));
    x_SUBSS(&x2_, XLD((R(10)+R(1)*4+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(10)+R(1)*4), 4));
    x_SUBSS(&x0_, XLD((R(10)+R(1)*4+0x8ull), 4));
    R(2) = (R(0)+R(0)*2);
    R(0) = (R(11)+0x2ull);
    x_MULSS(&x2_, x2_);
    if (CC_GE(&F)) {
    R(0) = R(6);
    }
    x_MULSS(&x1_, x1_);
    R(0) = (uint32_t)(LD16((R(5)+R(0)*2+0xffffffffffffffe4ull)));
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(10)+R(2)*4), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(5)+R(8)+0xffffffffffffffe8ull)));
    x_SUBSS(&x1_, XLD((R(10)+R(1)*4), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(10)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(10)+R(1)*4+0x8ull), 4));
    x_MULSS(&x1_, x1_);
    XST((R(5)+R(9)+0xffffffffffffffc0ull), x2_, 4);
    x2_ = XLD((R(10)+R(2)*4+0x4ull), 4);
    R(2) = (R(0)+R(0)*2);
    x_SUBSS(&x2_, XLD((R(10)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, x0_);
    R(0) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(11)+0x3ull);
    if (CC_GE(&F)) {
    R(1) = R(6);
    }
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_MULSS(&x2_, x2_);
    R(0) = (uint32_t)(LD16((R(5)+R(1)*2+0xffffffffffffffe4ull)));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(10)+R(2)*4), 4);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD16((R(5)+R(8)+0xffffffffffffffeaull)));
    x_SUBSS(&x1_, XLD((R(10)+R(1)*4), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(10)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(10)+R(1)*4+0x8ull), 4));
    x_MULSS(&x1_, x1_);
    XST((R(5)+R(9)+0xffffffffffffffc4ull), x2_, 4);
    x2_ = XLD((R(10)+R(2)*4+0x4ull), 4);
    R(2) = (R(0)+R(0)*2);
    x_SUBSS(&x2_, XLD((R(10)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, x0_);
    R(0) = (uint32_t)((R(7)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = R(11);
    if (CC_GE(&F)) {
    R(1) = R(6);
    }
    x_MULSS(&x2_, x2_);
    R(0) = (uint32_t)(LD16((R(5)+R(1)*2+0xffffffffffffffe4ull)));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(10)+R(2)*4), 4);
    R(1) = (R(0)+R(0)*2);
    x_SUBSS(&x1_, XLD((R(10)+R(1)*4), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(10)+R(2)*4+0x8ull), 4);
    x_SUBSS(&x0_, XLD((R(10)+R(1)*4+0x8ull), 4));
    x_MULSS(&x1_, x1_);
    XST((R(5)+R(9)+0xffffffffffffffc8ull), x2_, 4);
    x2_ = XLD((R(10)+R(2)*4+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(10)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    XST((R(5)+R(9)+0xffffffffffffffccull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf1fdd7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f1fc31; }
    goto L_f1fddd;
L_f1fddd:
    R(6) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_f1fdfe; }
    goto L_f1fde6;
L_f1fde6:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1fe78;
L_f1fdee:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f1fe78; }
    goto L_f1fdf7;
L_f1fdf7:
    R(10) = LD64((R(12)+0x20ull));
    goto L_f1fe01;
L_f1fdfe:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_f1fe01;
L_f1fe01:
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(9) = (uint32_t)((R(14)+0x1ull));
    goto L_f1fe09;
L_f1fe09:
    R(0) = (uint32_t)(LD16((R(5)+R(11)*2+0xffffffffffffffe4ull)));
    R(8) = (R(11)+0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = R(8);
    x1_ = XLD((R(10)+R(2)*4), 4);
    if (CC_GE(&F)) {
    R(0) = R(13);
    }
    x2_ = XLD((R(10)+R(2)*4+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x0_ = XLD((R(10)+R(2)*4+0x8ull), 4);
    R(0) = (uint32_t)(LD16((R(5)+R(0)*2+0xffffffffffffffe4ull)));
    R(1) = (R(0)+R(0)*2);
    x_SUBSS(&x2_, XLD((R(10)+R(1)*4+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(10)+R(1)*4), 4));
    x_SUBSS(&x0_, XLD((R(10)+R(1)*4+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    XST((R(5)+R(11)*4+0xffffffffffffffc0ull), x2_, 4);
    R(11) = R(8);
    { uint64_t a_ = R(8), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf1fe76ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f1fe09; }
    goto L_f1fe78;
L_f1fe78:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f20059; }
    goto L_f1fe82;
L_f1fe82:
    goto L_f1fe90;
L_f1fe90:
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    R(2) = (uint32_t)(0x1ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(14) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(10) = R(13);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_f1ff8b; }
    goto L_f1feaf;
L_f1feaf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_f1ff5c; }
    goto L_f1feb9;
L_f1feb9:
    R(3) = (uint32_t)((R(14)+0xfffffffffffffffdull));
    R(0) = (uint32_t)((R(2)+0x2ull));
    goto L_f1fec0;
L_f1fec0:
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffc0ull), 4);
    x3_ = x1_;
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1fed4; }
    goto L_f1fece;
L_f1fece:
    x1_ = x0_;
    R(10) = R(1);
    goto L_f1fed4;
L_f1fed4:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffc4ull), 4);
    x2_ = x1_;
    if (CC_BE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(9) = (uint32_t)R(9); }
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1feef; }
    goto L_f1feec;
L_f1feec:
    x1_ = x0_;
    goto L_f1feef;
L_f1feef:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(11) = (R(0)+0xffffffffffffffffull);
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffc8ull), 4);
    x3_ = x1_;
    if (CC_BE(&F)) {
    R(11) = R(10);
    }
    R(10) = (uint32_t)((R(2)+0x1ull));
    if (CC_BE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(10) = (uint32_t)R(10); }
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1ff13; }
    goto L_f1ff10;
L_f1ff10:
    x1_ = x0_;
    goto L_f1ff13;
L_f1ff13:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    R(9) = (uint32_t)((R(2)+0x2ull));
    R(8) = R(0);
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffccull), 4);
    x2_ = x1_;
    if (CC_BE(&F)) {
    R(8) = R(11);
    }
    if (CC_BE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(9) = (uint32_t)R(9); }
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1ff36; }
    goto L_f1ff33;
L_f1ff33:
    x1_ = x0_;
    goto L_f1ff36;
L_f1ff36:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(10) = (R(0)+0x1ull);
    if (CC_BE(&F)) {
    R(10) = R(8);
    }
    R(8) = (uint32_t)((R(2)+0x3ull));
    if (CC_BE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf1ff56ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f1fec0; }
    goto L_f1ff5c;
L_f1ff5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f1ff8b; }
    goto L_f1ff61;
L_f1ff61:
    x0_ = XLD((R(5)+R(1)*4+0xffffffffffffffc0ull), 4);
    x2_ = x1_;
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_f1ff75; }
    goto L_f1ff6f;
L_f1ff6f:
    x1_ = x0_;
    R(10) = R(1);
    goto L_f1ff75;
L_f1ff75:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_BE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf1ff89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f1ff61; }
    goto L_f1ff8b;
L_f1ff8b:
    x0_ = XLD((R(12)+0x20b0ull), 4);
    x_MULSS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_f20059; }
    goto L_f1ffa2;
L_f1ffa2:
    R(0) = (uint32_t)((R(8)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(10)+0x1ull);
    R(7) = (R(5)+0xffffffffffffffe4ull);
    R(11) = (uint32_t)(LD16((R(7)+R(10)*2)));
    R(7) = (R(7)+R(10)*2);
    if (CC_GE(&F)) {
    R(1) = R(13);
    }
    R(3) = (uint32_t)(LD16((R(5)+R(1)*2+0xffffffffffffffe4ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f20011; }
    goto L_f1ffc9;
L_f1ffc9:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(12)+0x10ull)), (int64_t)0x1aull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(15) = r_;
    }
    R(9) = LD64((R(12)));
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_f20011; }
    goto L_f1ffdb;
L_f1ffdb:
    goto L_f1ffe0;
L_f1ffe0:
    { uint64_t a_ = LD8((R(9)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    if (CC_BE(&F)) { goto L_f20008; }
    goto L_f1ffea;
L_f1ffea:
    R(1) = (R(9)+0xcull);
    goto L_f1fff0;
L_f1fff0:
    { uint64_t a_ = LD16((R(1))), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_f1fff9; }
    goto L_f1fff6;
L_f1fff6:
    ST16((R(1)), (uint64_t)(uint16_t)R(3));
    goto L_f1fff9;
L_f1fff9:
    R(0) = (uint32_t)(LD8((R(9)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf20006ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f1fff0; }
    goto L_f20008;
L_f20008:
    { uint64_t a_ = R(9), b_ = 0x1aull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf2000full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f1ffe0; }
    goto L_f20011;
L_f20011:
    R(0) = (uint32_t)((R(14)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_f20047; }
    goto L_f2001a;
L_f2001a:
    R(9) = (R(5)+0xffffffffffffffc0ull);
    R(9) = (R(9)+R(10)*4);
    goto L_f20022;
L_f20022:
    R(0) = (uint32_t)(LD32((R(9)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(9) = (R(9)+0x4ull);
    R(0) = (uint32_t)(LD16((R(7)+0x2ull)));
    ST16((R(7)), (uint64_t)(uint16_t)R(0));
    R(7) = (R(7)+0x2ull);
    R(6) = (uint32_t)(LDS8((R(5)+0xfffffffffffffff0ull)));
    R(0) = (uint32_t)((R(6)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf20045ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f20022; }
    goto L_f20047;
L_f20047:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0xffull, r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0xf20053ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_f1fe90; }
    goto L_f20059;
L_f20059:
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)LD64((R(12)+0x10ull)), (int64_t)0x1aull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    R(2) = LD64((R(12)));
    R(3) = LDS64((R(4)+0x90ull));
    R(1) = (uint32_t)(LD16((R(0)+R(2)+0xfffffffffffffffeull)));
    x1_ = XLD((R(0)+R(2)+0xffffffffffffffe6ull), 16);
    x0_ = XLD((R(0)+R(2)+0xfffffffffffffff6ull), 8);
    R(0) = LDS64((R(5)+0x40ull));
    XST((R(2)+R(0)), x1_, 16);
    XST((R(2)+R(0)+0x10ull), x0_, 8);
    ST16((R(2)+R(0)+0x18ull), (uint64_t)(uint16_t)R(1));
    { uint64_t a_ = LD64((R(12)+0x10ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(12)+0x10ull), r_);
    }
    R(2) = LD64((R(12)+0x50ull));
    R(0) = LD64((R(12)+0x40ull));
    R(1) = R(0);
    R(0) = (uint32_t)(LD32((R(0)+R(2)*4+0xfffffffffffffffcull)));
    R(2) = LDS64((R(5)+0x48ull));
    ST32((R(1)+R(2)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(12)+0x50ull)), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    ST64((R(12)+0x50ull), r_);
    }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}
