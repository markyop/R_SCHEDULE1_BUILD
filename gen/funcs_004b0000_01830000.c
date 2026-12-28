#define LIFTED 1
#include "rt.h"
void F_18198f0(CPU* __restrict);
void F_1830a30(CPU* __restrict);
void F_18322e0(CPU* __restrict);
void F_1833b30(CPU* __restrict);
void F_18359f0(CPU* __restrict);
void F_1837920(CPU* __restrict);
void F_1c97210(CPU* __restrict);
void F_1c97270(CPU* __restrict);
void F_1c97ce0(CPU* __restrict);

void F_1830a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1830a30:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffeb8ull);
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x50ull), R(0));
    R(10) = LD64((R(5)+0x170ull));
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x170ull), x14_, 16);
    R(11) = R(9);
    x14_ = XLD(0x2103100ull, 16);
    ST64((R(5)+0xfffffffffffffff0ull), R(9));
    R(9) = R(8);
    ST64((R(5)+0xffffffffffffff80ull), R(8));
    R(8) = R(2);
    STS32((R(4)+0x58ull), 0x3f800000ull);
    ST64((R(5)+0xffffffffffffff88ull), R(2));
    R(2) = R(1);
    STS64((R(4)+0x70ull), R(1));
    x0_ = XLD((R(8)+0x28ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x1_ = XLDS((R(4)+0x60ull), 4);
    x0_ = XLDS((R(4)+0x58ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x14_, x1_);
    x_ANDPS(&x0_, XLD(0x2103100ull, 16));
    ST32((R(10)), (uint64_t)(uint32_t)R(15));
    x_ORPS(&x14_, x0_);
    R(1) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0x10ull), x14_, 16);
    ST64((R(5)+0xffffffffffffffc8ull), R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1830aff; }
    goto L_1830ae1;
L_1830ae1:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(15));
    goto L_1830af0;
L_1830af0:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    if (CC_E(&F)) { goto L_1830b04; }
    goto L_1830af4;
L_1830af4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1830afdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1830af0; }
    goto L_1830aff;
L_1830aff:
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(15));
    goto L_1830b04;
L_1830b04:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(8)+0x68ull)), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1830b1a; }
    goto L_1830b10;
L_1830b10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1830b1a; }
    goto L_1830b15;
L_1830b15:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1830b1d;
L_1830b1a:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1830b1d;
L_1830b1d:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(7) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(6));
    R(3) = R(9);
    if (CC_G(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(7) = (uint32_t)R(7); }
    ST64((R(5)+0xffffffffffffffa8ull), R(3));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1830b79; }
    goto L_1830b46;
L_1830b46:
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1830b79; }
    goto L_1830b4f;
L_1830b4f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (R(9)+0x10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(6) = R(9);
    { uint64_t a_ = R(1), b_ = 0x9ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_XORPS(&x0_, x0_);
    XST((R(9)), x0_, 16);
    { uint64_t a_ = R(9), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(5)+0xffffffffffffff80ull), R(9));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_movs(c, 8, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_1830b79;
L_1830b79:
    x6_ = XLDS(0x1f6e070ull, 4);
    x7_ = XLDS(0x1f6da9cull, 4);
    STS64((R(4)+0x218ull), R(12));
    STS64((R(4)+0x210ull), R(13));
    STS64((R(4)+0x208ull), R(14));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1831b57; }
    goto L_1830bb0;
L_1830bb0:
    XSTS((R(4)+0x1d0ull), x8_, 16);
    R(0) = R(15);
    XSTS((R(4)+0x1c0ull), x9_, 16);
    XSTS((R(4)+0x1b0ull), x10_, 16);
    XSTS((R(4)+0x1a0ull), x11_, 16);
    XSTS((R(4)+0x190ull), x12_, 16);
    XSTS((R(4)+0x180ull), x13_, 16);
    XSTS((R(4)+0x160ull), x15_, 16);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    goto L_1830c00;
L_1830c00:
    R(13) = (R(0)+0x1ull);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(5)+0xffffffffffffffb0ull), R(13));
    R(1) = (uint32_t)(LD16((R(13)+0x8ull)));
    R(7) = (uint32_t)(LD16((R(13))));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x10ull)));
    R(0) = (uint32_t)(LD16((R(13)+0xcull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = (R(1)*2+0x3ull);
    { uint64_t a_ = R(12), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(14) = (R(12)+R(1)*4);
    R(6) = (R(12)+0xfull);
    R(6) = (R(6)+R(0)*4);
    R(0) = (uint32_t)(LD16((R(13)+0x2ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(13)+0xaull)));
    R(3) = (R(2)+R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    { uint64_t a_ = LD32((R(2)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(1)+R(7)*2);
    R(7) = R(15);
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    R(0) = (R(8)+R(13));
    ST64((R(5)+0xffffffffffffffa0ull), R(0));
    if (CC_LE(&F)) { goto L_1830e98; }
    goto L_1830c9f;
L_1830c9f:
    R(13) = R(11);
    STS64((R(4)+0x28ull), R(11));
    R(0) = R(2);
    goto L_1830cb0;
L_1830cb0:
    { uint64_t a_ = LD64((R(13))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1830cf9; }
    goto L_1830cb7;
L_1830cb7:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = LD16((R(14))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1830e6b; }
    goto L_1830cc4;
L_1830cc4:
    R(1) = R(7);
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1830ce0;
L_1830ce0:
    XST((R(1)), x0_, 16);
    R(1) = (R(1)+0x10ull);
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1830cf2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1830ce0; }
    goto L_1830cf4;
L_1830cf4:
    goto L_1830e66;
L_1830cf9:
    R(0) = LD64((R(13)));
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(15) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1830d09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(5)+0xffffffffffffff80ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(14))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1830e63; }
    goto L_1830d1d;
L_1830d1d:
    x12_ = XLD(0x2101780ull, 16);
    R(1) = R(7);
    x13_ = XLD(0x2101880ull, 16);
    x14_ = XLD(0x2101790ull, 16);
    x15_ = XLD(0x21017a0ull, 16);
    x10_ = XLD(0x2101860ull, 16);
    x11_ = XLD(0x2101770ull, 16);
    R(13) = LD64((R(5)+0xffffffffffffffa0ull));
    STS32((R(4)+0x68ull), 0x3f800000ull);
    x9_ = XLDS((R(4)+0x68ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1830d80;
L_1830d80:
    R(0) = (uint32_t)(LD16((R(13)+R(7)*2)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD32((R(12)+R(7)*4)));
    x_CVTDQ2PS(&x0_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLDS(0x1d20864ull, 4));
    XSTS((R(4)+0x68ull), x0_, 4);
    x8_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1830dcb; }
    goto L_1830db5;
L_1830db5:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1830dc4; }
    goto L_1830dbb;
L_1830dbb:
    x5_ = XLD(0x2103180ull, 16);
    goto L_1830e2a;
L_1830dc4:
    x5_ = XLD((R(0)+R(15)), 16);
    goto L_1830e2a;
L_1830dcb:
    x2_ = XLD((R(0)+R(15)), 8);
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
    goto L_1830e2a;
L_1830e2a:
    x0_ = XLD(0x2103100ull, 16);
    x1_ = x9_;
    x_ANDPS(&x1_, x0_);
    XST((R(5)), x5_, 16);
    x_ANDNPS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x_ORPS(&x1_, x0_);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x_MULPS(&x1_, x8_);
    XST((R(1)), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1830e58ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1830d80; }
    goto L_1830e5e;
L_1830e5e:
    R(13) = LDS64((R(4)+0x28ull));
    goto L_1830e63;
L_1830e63:
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1830e66;
L_1830e66:
    R(0) = LDS64((R(4)+0x70ull));
    goto L_1830e6b;
L_1830e6b:
    R(2) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS64((R(4)+0x28ull), R(13));
    { uint64_t a_ = R(14), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1830e85ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1830cb0; }
    goto L_1830e8b;
L_1830e8b:
    x14_ = XLD((R(5)+0x10ull), 16);
    R(13) = LD64((R(5)+0xffffffffffffffb0ull));
    R(10) = LD64((R(5)+0xffffffffffffffc8ull));
    goto L_1830e98;
L_1830e98:
    R(0) = (uint32_t)(LD16((R(13))));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(10))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(10)), r_);
    }
    R(1) = (uint32_t)(LD16((R(13)+0x8ull)));
    R(0) = (uint32_t)(LD16((R(13))));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18318bd; }
    goto L_1830ecc;
L_1830ecc:
    R(0) = (uint32_t)((R(15)*4));
    ST64((R(5)+0xffffffffffffffe0ull), R(1));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(1)+R(1)*2);
    R(0) = (uint32_t)((R(1)*4));
    ST64((R(5)+0xffffffffffffffe8ull), R(14));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xffffffffffffffd8ull), R(0));
    x_XORPS(&x13_, x13_);
    goto L_1830f00;
L_1830f00:
    R(8) = (R(2)+R(3));
    x8_ = x13_;
    R(2) = R(9);
    R(7) = (R(10)+R(3));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (R(3)+R(10)*2);
    x9_ = x13_;
    x10_ = x13_;
    x11_ = x13_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_183118a; }
    goto L_1830f2b;
L_1830f2b:
    goto L_1830f30;
L_1830f30:
    x2_ = XLD((R(2)), 16);
    R(0) = (uint32_t)((R(9)*4));
    x3_ = XLD((R(2)+0x10ull), 16);
    x4_ = XLD((R(2)+0x20ull), 16);
    x5_ = XLD((R(2)+0x30ull), 16);
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(3))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x2ull)));
    XSTS((R(4)+0x38ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x3ull)));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7))));
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x2ull)));
    XSTS((R(4)+0x38ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x3ull)));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6))));
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x9_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x9_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x2ull)));
    x_CVTDQ2PS(&x1_, x1_);
    XSTS((R(4)+0x38ull), x0_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8))));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x10_, x1_);
    x_ADDPS(&x10_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x2ull)));
    XSTS((R(4)+0x38ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x3ull)));
    XSTS((R(4)+0x50ull), x1_, 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x11_, x1_);
    x_ADDPS(&x11_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1831184ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1830f30; }
    goto L_183118a;
L_183118a:
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_183124d; }
    goto L_1831193;
L_1831193:
    R(1) = (R(14)+R(7));
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = R(3);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(7) = R(10);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_18311b0;
L_18311b0:
    x2_ = XLD((R(2)), 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(9)+R(1))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1))));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(6)+R(1))));
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x8_, x1_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(8)+R(1))));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x9_, x1_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x10_, x1_);
    XSTS((R(4)+0x38ull), x0_, 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x11_, x1_);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1831247ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18311b0; }
    goto L_183124d;
L_183124d:
    R(9) = LD64((R(5)+0xffffffffffffff90ull));
    R(0) = (uint32_t)((R(11)*4));
    R(14) = LD64((R(5)+0xffffffffffffff88ull));
    R(2) = (uint32_t)((R(0)+0x2ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(7) = (uint32_t)((R(0)+0x3ull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x12_ = x13_;
    x_MAXPS(&x12_, x8_);
    R(0) = (uint32_t)(LD16((R(9)+R(8)*2)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(6)*2)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(1)*2)));
    x5_ = x13_;
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    x8_ = x13_;
    x_MULPS(&x12_, x14_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    x_MAXPS(&x5_, x9_);
    R(2) = (uint32_t)(LD16((R(9)+R(0)*2)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x20ull), x12_, 4);
    x0_ = x12_;
    R(2) = LD64((R(5)+0xffffffffffffffb8ull));
    x9_ = x13_;
    x2_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x12_, 85);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x12_;
    R(9) = (uint32_t)(LD16((R(2)+R(0)*2)));
    R(11) = (uint32_t)(LD16((R(2)+R(8)*2)));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (uint32_t)(LD16((R(2)+R(1)*2)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = (uint32_t)(LDS32((R(4)+0x78ull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)(LD16((R(2)+R(6)*2)));
    x4_ = XLDS((R(4)+0x20ull), 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(14) = LD64((R(14)+R(0)*8+0x30ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    x_MAXPS(&x8_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    x_MAXPS(&x9_, x11_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(4)+0x40ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x12_, 170);
    XSTS((R(4)+0x20ull), x0_, 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    x_MULPS(&x5_, x14_);
    x_MULPS(&x8_, x14_);
    x_MULPS(&x9_, x14_);
    if (CC_B(&F)) { goto L_1831361; }
    goto L_183135e;
L_183135e:
    x2_ = x6_;
    goto L_1831361;
L_1831361:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1831369; }
    goto L_1831366;
L_1831366:
    x4_ = x6_;
    goto L_1831369;
L_1831369:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1831371; }
    goto L_183136e;
L_183136e:
    x3_ = x6_;
    goto L_1831371;
L_1831371:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_183137b; }
    goto L_1831376;
L_1831376:
    x0_ = x3_;
    goto L_183137e;
L_183137b:
    x0_ = x4_;
    goto L_183137e;
L_183137e:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1831386; }
    goto L_1831383;
L_1831383:
    x0_ = x2_;
    goto L_1831386;
L_1831386:
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x2_, x1_);
    x0_ = x1_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x7_);
    R(7) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x0_).f[0]);
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18313fb; }
    goto L_18313ec;
L_18313ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18313fb; }
    goto L_18313f3;
L_18313f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1831403; }
    goto L_18313fb;
L_18313fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1831403;
L_1831403:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x5_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = x5_;
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x5_, 85);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x0_, 4);
    x4_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    x0_ = x5_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_SHUFPS(&x0_, x5_, 170);
    XSTS((R(4)+0x20ull), x0_, 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(14) = LD64((R(1)+R(0)*8+0x30ull));
    R(0) = LDS64((R(4)+0x70ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(4)+0x48ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_183148a; }
    goto L_1831487;
L_1831487:
    x1_ = x6_;
    goto L_183148a;
L_183148a:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1831492; }
    goto L_183148f;
L_183148f:
    x4_ = x6_;
    goto L_1831492;
L_1831492:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_183149a; }
    goto L_1831497;
L_1831497:
    x3_ = x6_;
    goto L_183149a;
L_183149a:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18314a4; }
    goto L_183149f;
L_183149f:
    x0_ = x3_;
    goto L_18314a7;
L_18314a4:
    x0_ = x4_;
    goto L_18314a7;
L_18314a7:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_18314af; }
    goto L_18314ac;
L_18314ac:
    x0_ = x1_;
    goto L_18314af;
L_18314af:
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)+0x20ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x7_);
    R(7) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831527; }
    goto L_1831518;
L_1831518:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831527; }
    goto L_183151f;
L_183151f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_183152f; }
    goto L_1831527;
L_1831527:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_183152f;
L_183152f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x8_, 4);
    x2_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = x8_;
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x8_, 85);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x0_, 4);
    x4_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    x0_ = x8_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x0_, x8_, 170);
    XSTS((R(4)+0x20ull), x0_, 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(14) = LD64((R(1)+R(0)*8+0x30ull));
    R(0) = LDS64((R(4)+0x70ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(4)+0x50ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_18315bb; }
    goto L_18315b8;
L_18315b8:
    x2_ = x6_;
    goto L_18315bb;
L_18315bb:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_18315c3; }
    goto L_18315c0;
L_18315c0:
    x4_ = x6_;
    goto L_18315c3;
L_18315c3:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_18315cb; }
    goto L_18315c8;
L_18315c8:
    x3_ = x6_;
    goto L_18315cb;
L_18315cb:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18315d5; }
    goto L_18315d0;
L_18315d0:
    x0_ = x3_;
    goto L_18315d8;
L_18315d5:
    x0_ = x4_;
    goto L_18315d8;
L_18315d8:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_18315e0; }
    goto L_18315dd;
L_18315dd:
    x0_ = x2_;
    goto L_18315e0;
L_18315e0:
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_MULSS(&x2_, x1_);
    x0_ = x1_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x7_);
    R(7) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x0_).f[0]);
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831655; }
    goto L_1831646;
L_1831646:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831655; }
    goto L_183164d;
L_183164d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_183165d; }
    goto L_1831655;
L_1831655:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_183165d;
L_183165d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x9_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = x9_;
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x9_, 85);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x20ull), x0_, 4);
    x4_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    x0_ = x9_;
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x0_, x9_, 170);
    XSTS((R(4)+0x20ull), x0_, 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(1));
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(14) = LD64((R(1)+R(0)*8+0x30ull));
    R(0) = LDS64((R(4)+0x70ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_18316e9; }
    goto L_18316e6;
L_18316e6:
    x1_ = x6_;
    goto L_18316e9;
L_18316e9:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_18316f1; }
    goto L_18316ee;
L_18316ee:
    x4_ = x6_;
    goto L_18316f1;
L_18316f1:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_18316f9; }
    goto L_18316f6;
L_18316f6:
    x3_ = x6_;
    goto L_18316f9;
L_18316f9:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1831703; }
    goto L_18316fe;
L_18316fe:
    x0_ = x3_;
    goto L_1831706;
L_1831703:
    x0_ = x4_;
    goto L_1831706;
L_1831706:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_183170e; }
    goto L_183170b;
L_183170b:
    x0_ = x1_;
    goto L_183170e;
L_183170e:
    XSTS((R(4)+0x20ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)+0x20ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x7_);
    R(7) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831786; }
    goto L_1831777;
L_1831777:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831786; }
    goto L_183177e;
L_183177e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_183178e; }
    goto L_1831786;
L_1831786:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_183178e;
L_183178e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS8((R(4)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1831887; }
    goto L_18317c8;
L_18317c8:
    R(7) = LD64((R(5)+0xffffffffffffffa8ull));
    x_MULPS(&x12_, XLD(0x2102fe0ull, 16));
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffff9cull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(13) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_ADDPS(&x12_, XLD((R(7)+R(0)*8), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    XST((R(7)+R(0)*8), x12_, 16);
    x_MULPS(&x5_, XLD(0x2102fe0ull, 16));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x5_, XLD((R(7)+R(0)*8), 16));
    XST((R(7)+R(0)*8), x5_, 16);
    x_MULPS(&x8_, XLD(0x2102fe0ull, 16));
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x8_, XLD((R(7)+R(0)*8), 16));
    XST((R(7)+R(0)*8), x8_, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_MULPS(&x9_, XLD(0x2102fe0ull, 16));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x9_, XLD((R(7)+R(0)*8), 16));
    XST((R(7)+R(0)*8), x9_, 16);
    goto L_1831887;
L_1831887:
    R(11) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(10) = LD64((R(5)+0xffffffffffffffe0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = LD64((R(5)+0xffffffffffffffd8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa0ull)));
    R(14) = LD64((R(5)+0xffffffffffffffe8ull));
    R(15) = (uint32_t)(LDS32((R(4)+0x28ull)));
    R(2) = (R(10)+R(10)*2);
    R(9) = LD64((R(5)+0xffffffffffffff80ull));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18318b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1830f00; }
    goto L_18318b9;
L_18318b9:
    R(13) = LD64((R(5)+0xffffffffffffffb0ull));
    goto L_18318bd;
L_18318bd:
    R(14) = (uint32_t)((R(0)*4));
    R(0) = (uint32_t)(LD16((R(13))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1831ad7; }
    goto L_18318d3;
L_18318d3:
    R(1) = LD64((R(5)+0xffffffffffffffb8ull));
    x_XORPS(&x8_, x8_);
    R(7) = LD64((R(5)+0xffffffffffffff90ull));
    R(12) = LD64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    ST64((R(5)+0xffffffffffffff90ull), R(7));
    R(11) = (R(1)+R(0)*2);
    goto L_1831900;
L_1831900:
    R(0) = (uint32_t)(LD16((R(13)+0x8ull)));
    x2_ = x8_;
    R(1) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1831942; }
    goto L_1831910;
L_1831910:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1831912;
L_1831912:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x1_ = XLD((R(1)), 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1831940ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1831912; }
    goto L_1831942;
L_1831942:
    R(2) = (uint32_t)(LD16((R(11))));
    x3_ = x8_;
    R(1) = (uint32_t)(LDS32((R(4)+0x78ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(5)+0xffffffffffffff98ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LD16((R(7)+R(11))));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    x_MAXPS(&x3_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(15) = LD64((R(1)+R(0)*8+0x30ull));
    R(0) = LDS64((R(4)+0x70ull));
    x_MULPS(&x3_, x14_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x28ull), x3_, 4);
    x0_ = x3_;
    x2_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x3_, 85);
    XSTS((R(4)+0x28ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    x5_ = XLDS((R(4)+0x28ull), 4);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 170);
    XSTS((R(4)+0x28ull), x0_, 4);
    x4_ = XLDS((R(4)+0x28ull), 4);
    if (CC_B(&F)) { goto L_18319b9; }
    goto L_18319b6;
L_18319b6:
    x2_ = x6_;
    goto L_18319b9;
L_18319b9:
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_18319c1; }
    goto L_18319be;
L_18319be:
    x5_ = x6_;
    goto L_18319c1;
L_18319c1:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_18319c9; }
    goto L_18319c6;
L_18319c6:
    x4_ = x6_;
    goto L_18319c9;
L_18319c9:
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_18319d3; }
    goto L_18319ce;
L_18319ce:
    x0_ = x4_;
    goto L_18319d6;
L_18319d3:
    x0_ = x5_;
    goto L_18319d6;
L_18319d6:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_18319de; }
    goto L_18319db;
L_18319db:
    x0_ = x2_;
    goto L_18319de;
L_18319de:
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x2_, x1_);
    x0_ = x1_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x7_);
    R(6) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x0_).f[0]);
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831a53; }
    goto L_1831a44;
L_1831a44:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831a53; }
    goto L_1831a4b;
L_1831a4b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1831a5b; }
    goto L_1831a53;
L_1831a53:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1831a5b;
L_1831a5b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(7)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS8((R(4)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(15)+R(0)*4), (uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_1831abe; }
    goto L_1831a91;
L_1831a91:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LDS32((R(4)+0x58ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULPS(&x3_, XLD(0x2102fe0ull, 16));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(5)+0xffffffffffffff9cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    R(0) = (uint32_t)((R(8)+R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xffffffffffffffa8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x3_, XLD((R(0)), 16));
    XST((R(0)), x3_, 16);
    goto L_1831abe;
L_1831abe:
    R(0) = (uint32_t)(LD16((R(13))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(7) = LD64((R(5)+0xffffffffffffff90ull));
    { uint64_t a_ = R(11), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1831ad1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1831900; }
    goto L_1831ad7;
L_1831ad7:
    R(10) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(15) = (uint32_t)(0x0ull);
    R(0) = LD64((R(5)+0xffffffffffffffc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(2) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    R(9) = LD64((R(5)+0xffffffffffffff80ull));
    R(11) = LD64((R(5)+0xfffffffffffffff0ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = LD64((R(5)+0xffffffffffffffc8ull));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1831b0aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1830c00; }
    goto L_1831b10;
L_1831b10:
    R(8) = LD64((R(5)+0xffffffffffffff88ull));
    R(3) = LD64((R(5)+0xffffffffffffffa8ull));
    x15_ = XLDS((R(4)+0x160ull), 16);
    x13_ = XLDS((R(4)+0x180ull), 16);
    x12_ = XLDS((R(4)+0x190ull), 16);
    x11_ = XLDS((R(4)+0x1a0ull), 16);
    x10_ = XLDS((R(4)+0x1b0ull), 16);
    x9_ = XLDS((R(4)+0x1c0ull), 16);
    x8_ = XLDS((R(4)+0x1d0ull), 16);
    goto L_1831b57;
L_1831b57:
    { uint64_t a_ = LDS8((R(4)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x14_ = XLDS((R(4)+0x170ull), 16);
    if (CC_E(&F)) { goto L_1832296; }
    goto L_1831b6b;
L_1831b6b:
    R(7) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(8)+0x30ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(15));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x20ull), R(1));
    R(1) = LD64((R(8)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x28ull), R(1));
    R(1) = LD64((R(8)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x30ull), R(1));
    R(1) = LD64((R(8)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x38ull), R(1));
    R(1) = LD64((R(8)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x40ull), R(1));
    R(1) = LD64((R(8)+0x58ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x48ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_183216b; }
    goto L_1831bcf;
L_1831bcf:
    R(2) = (R(3)+0x10ull);
    ST64((R(5)+0xffffffffffffffd0ull), R(2));
    goto L_1831be0;
L_1831be0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(15);
    ST64((R(5)+0xffffffffffffffb0ull), R(2));
    R(10) = R(3);
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    STS64((R(4)+0x70ull), R(9));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST64((R(5)+0xffffffffffffffb8ull), R(1));
    R(1) = R(2);
    R(2) = LD64((R(5)+0xffffffffffffffb8ull));
    goto L_1831c10;
L_1831c10:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_183212d; }
    goto L_1831c18;
L_1831c18:
    R(6) = LD64((R(5)+R(0)*8+0x20ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(13) = R(1);
    ST64((R(5)+0xffffffffffffffc8ull), R(1));
    R(0) = (uint32_t)((R(7)+R(7)));
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST64((R(5)+0xffffffffffffffe8ull), R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = (uint32_t)((R(8)+0x1ull));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(8)+R(7)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffff80ull), R(6));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xffffffffffffffd8ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffe0ull), R(1));
    ST64((R(5)+0xffffffffffffff88ull), R(0));
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    goto L_1831c72;
L_1831c72:
    R(11) = (R(1)+R(14));
    R(7) = R(13);
    R(15) = R(11);
    R(8) = (R(6)+R(14)*4);
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(3) = R(0);
    R(13) = (uint32_t)(0xfffffff1ull);
    goto L_1831c92;
L_1831c92:
    x1_ = XLD((R(7)+0xfffffffffffffff0ull), 16);
    XSTS((R(4)+0x28ull), x1_, 4);
    x0_ = x1_;
    x5_ = XLDS((R(4)+0x28ull), 4);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x4_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    if (CC_B(&F)) { goto L_1831cce; }
    goto L_1831ccb;
L_1831ccb:
    x5_ = x6_;
    goto L_1831cce;
L_1831cce:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1831cd6; }
    goto L_1831cd3;
L_1831cd3:
    x4_ = x6_;
    goto L_1831cd6;
L_1831cd6:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1831cde; }
    goto L_1831cdb;
L_1831cdb:
    x3_ = x6_;
    goto L_1831cde;
L_1831cde:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1831ce8; }
    goto L_1831ce3;
L_1831ce3:
    x0_ = x3_;
    goto L_1831ceb;
L_1831ce8:
    x0_ = x4_;
    goto L_1831ceb;
L_1831ceb:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1831cf3; }
    goto L_1831cf0;
L_1831cf0:
    x0_ = x5_;
    goto L_1831cf3;
L_1831cf3:
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x44000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)+0x28ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x7_);
    R(6) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831d67; }
    goto L_1831d58;
L_1831d58:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831d67; }
    goto L_1831d5f;
L_1831d5f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1831d6f; }
    goto L_1831d67;
L_1831d67:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1831d6f;
L_1831d6f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(12)*4), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(7)), 16);
    XSTS((R(4)+0x28ull), x1_, 4);
    x0_ = x1_;
    x2_ = XLDS((R(4)+0x28ull), 4);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x4_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    if (CC_B(&F)) { goto L_1831dd6; }
    goto L_1831dd3;
L_1831dd3:
    x2_ = x6_;
    goto L_1831dd6;
L_1831dd6:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1831dde; }
    goto L_1831ddb;
L_1831ddb:
    x4_ = x6_;
    goto L_1831dde;
L_1831dde:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1831de6; }
    goto L_1831de3;
L_1831de3:
    x3_ = x6_;
    goto L_1831de6;
L_1831de6:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1831df0; }
    goto L_1831deb;
L_1831deb:
    x0_ = x3_;
    goto L_1831df3;
L_1831df0:
    x0_ = x4_;
    goto L_1831df3;
L_1831df3:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1831dfb; }
    goto L_1831df8;
L_1831df8:
    x0_ = x2_;
    goto L_1831dfb;
L_1831dfb:
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x44000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x2_, x1_);
    x0_ = x1_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x7_);
    R(6) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x0_).f[0]);
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831e6c; }
    goto L_1831e5d;
L_1831e5d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831e6c; }
    goto L_1831e64;
L_1831e64:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1831e74; }
    goto L_1831e6c;
L_1831e6c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1831e74;
L_1831e74:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(7)+R(9)*8+0xfffffffffffffff0ull), 16);
    XSTS((R(4)+0x28ull), x1_, 4);
    x0_ = x1_;
    x5_ = XLDS((R(4)+0x28ull), 4);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = XLD((R(7)+R(9)*8+0xfffffffffffffff8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x4_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    if (CC_B(&F)) { goto L_1831edf; }
    goto L_1831edc;
L_1831edc:
    x5_ = x6_;
    goto L_1831edf;
L_1831edf:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1831ee7; }
    goto L_1831ee4;
L_1831ee4:
    x4_ = x6_;
    goto L_1831ee7;
L_1831ee7:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1831eef; }
    goto L_1831eec;
L_1831eec:
    x3_ = x6_;
    goto L_1831eef;
L_1831eef:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1831ef9; }
    goto L_1831ef4;
L_1831ef4:
    x0_ = x3_;
    goto L_1831efc;
L_1831ef9:
    x0_ = x4_;
    goto L_1831efc;
L_1831efc:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1831f04; }
    goto L_1831f01;
L_1831f01:
    x0_ = x5_;
    goto L_1831f04;
L_1831f04:
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x44000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)+0x28ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x7_);
    R(6) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831f78; }
    goto L_1831f69;
L_1831f69:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1831f78; }
    goto L_1831f70;
L_1831f70:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1831f80; }
    goto L_1831f78;
L_1831f78:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1831f80;
L_1831f80:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(15)*4), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(7)+R(9)*8), 16);
    XSTS((R(4)+0x28ull), x1_, 4);
    x0_ = x1_;
    x2_ = XLDS((R(4)+0x28ull), 4);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = XLD((R(7)+R(9)*8+0x8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x4_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    if (CC_B(&F)) { goto L_1831feb; }
    goto L_1831fe8;
L_1831fe8:
    x2_ = x6_;
    goto L_1831feb;
L_1831feb:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1831ff3; }
    goto L_1831ff0;
L_1831ff0:
    x4_ = x6_;
    goto L_1831ff3;
L_1831ff3:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1831ffb; }
    goto L_1831ff8;
L_1831ff8:
    x3_ = x6_;
    goto L_1831ffb;
L_1831ffb:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1832005; }
    goto L_1832000;
L_1832000:
    x0_ = x3_;
    goto L_1832008;
L_1832005:
    x0_ = x4_;
    goto L_1832008;
L_1832008:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1832010; }
    goto L_183200d;
L_183200d:
    x0_ = x2_;
    goto L_1832010;
L_1832010:
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x44000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_MULSS(&x2_, x1_);
    x0_ = x1_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x7_);
    R(6) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x0_).f[0]);
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832081; }
    goto L_1832072;
L_1832072:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832081; }
    goto L_1832079;
L_1832079:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1832089; }
    goto L_1832081;
L_1832081:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1832089;
L_1832089:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(11)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(7)), 16);
    x_ADDPS(&x0_, XLD((R(7)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x0_, XLD((R(7)+R(9)*8+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x0_, XLD((R(7)+R(9)*8), 16));
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_MULPS(&x0_, XLD(0x2102fe0ull, 16));
    XST((R(10)), x0_, 16);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18320e2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1831c92; }
    goto L_18320e8;
L_18320e8:
    R(13) = LD64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(13), b_ = LD64((R(5)+0xfffffffffffffff0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(5)+0xffffffffffffffe8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffffc0ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffffc0ull), r_);
    }
    R(1) = LD64((R(5)+0xffffffffffffffe0ull));
    R(2) = LD64((R(5)+0xffffffffffffffd8ull));
    R(0) = LD64((R(5)+0xffffffffffffff88ull));
    R(6) = LD64((R(5)+0xffffffffffffff80ull));
    ST64((R(5)+0xffffffffffffffc8ull), R(13));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x183210dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1831c72; }
    goto L_1832113;
L_1832113:
    R(7) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(0) = LD64((R(5)+0xffffffffffffff90ull));
    R(8) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(1) = LD64((R(5)+0xffffffffffffffb0ull));
    R(2) = LD64((R(5)+0xffffffffffffffb8ull));
    R(9) = LDS64((R(4)+0x70ull));
    goto L_183212d;
L_183212d:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffffb0ull), R(1));
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    { uint64_t a_ = R(0), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x183213full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1831c10; }
    goto L_1832145;
L_1832145:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(0x0ull);
    R(2) = LD64((R(5)+0xffffffffffffffd0ull));
    R(3) = LD64((R(5)+0xffffffffffffffa8ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1832165ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1831be0; }
    goto L_183216b;
L_183216b:
    R(9) = LD64((R(5)+0xffffffffffffffa8ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    goto L_1832172;
L_1832172:
    x1_ = XLD((R(9)), 16);
    R(6) = LD64((R(5)+R(15)*8+0x20ull));
    x0_ = x1_;
    XSTS((R(4)+0x28ull), x1_, 4);
    x5_ = XLDS((R(4)+0x28ull), 4);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = XLD((R(9)+0x8ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x4_ = XLDS((R(4)+0x28ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    if (CC_B(&F)) { goto L_18321b4; }
    goto L_18321b1;
L_18321b1:
    x5_ = x6_;
    goto L_18321b4;
L_18321b4:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_18321bc; }
    goto L_18321b9;
L_18321b9:
    x4_ = x6_;
    goto L_18321bc;
L_18321bc:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_18321c4; }
    goto L_18321c1;
L_18321c1:
    x3_ = x6_;
    goto L_18321c4;
L_18321c4:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18321ce; }
    goto L_18321c9;
L_18321c9:
    x0_ = x3_;
    goto L_18321d1;
L_18321ce:
    x0_ = x4_;
    goto L_18321d1;
L_18321d1:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_18321d9; }
    goto L_18321d6;
L_18321d6:
    x0_ = x5_;
    goto L_18321d9;
L_18321d9:
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)+0x28ull), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x7_);
    R(7) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832251; }
    goto L_1832242;
L_1832242:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832251; }
    goto L_1832249;
L_1832249:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1832259; }
    goto L_1832251;
L_1832251:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1832259;
L_1832259:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(15), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(6)+R(8)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(15), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1832290ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1832172; }
    goto L_1832296;
L_1832296:
    R(14) = LDS64((R(4)+0x208ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(13) = LDS64((R(4)+0x210ull));
    R(12) = LDS64((R(4)+0x218ull));
    R(1) = LD64((R(5)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18322bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x1f0ull), 16);
    x7_ = XLDS((R(4)+0x1e0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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

void F_18322e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18322e0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffef8ull);
    { uint64_t a_ = R(4), b_ = 0x1e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    ST64((R(5)+0x20ull), R(0));
    x0_ = XLD((R(2)+0x28ull), 4);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(3) = LD64((R(5)+0x130ull));
    R(12) = R(1);
    XSTS((R(4)+0x38ull), x0_, 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    XSTS((R(4)+0x180ull), x10_, 16);
    x10_ = XLD(0x2103100ull, 16);
    STS32((R(4)+0x30ull), 0x3f800000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x10_, x1_);
    x_ANDPS(&x0_, XLD(0x2103100ull, 16));
    ST32((R(3)), (uint64_t)(uint32_t)R(11));
    x_ORPS(&x10_, x0_);
    STS64((R(4)+0x60ull), R(1));
    R(1) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xffffffffffffffb0ull), R(9));
    R(9) = R(2);
    XST((R(5)+0xffffffffffffffe0ull), x10_, 16);
    STS64((R(4)+0x70ull), R(8));
    STS64((R(4)+0x50ull), R(2));
    ST64((R(5)+0xffffffffffffffa0ull), R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18323a1; }
    goto L_183238b;
L_183238b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(2));
    goto L_1832392;
L_1832392:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    if (CC_E(&F)) { goto L_18323a6; }
    goto L_1832396;
L_1832396:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x183239full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1832392; }
    goto L_18323a1;
L_18323a1:
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(11));
    goto L_18323a6;
L_18323a6:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(9)+0x68ull)), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18323bd; }
    goto L_18323b3;
L_18323b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18323bd; }
    goto L_18323b8;
L_18323b8:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18323c0;
L_18323bd:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18323c0;
L_18323c0:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0xcull), (uint64_t)(uint8_t)R(7));
    STS64((R(4)+0x228ull), R(6));
    R(10) = R(8);
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    ST64((R(5)+0xffffffffffffff80ull), R(8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1832426; }
    goto L_18323f2;
L_18323f2:
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1832426; }
    goto L_18323fb;
L_18323fb:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (R(8)+0x10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(6) = R(8);
    { uint64_t a_ = R(1), b_ = 0x9ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_XORPS(&x0_, x0_);
    XST((R(8)), x0_, 16);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x70ull), R(8));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_movs(c, 8, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_1832426;
L_1832426:
    x6_ = XLDS(0x1f6e070ull, 4);
    x7_ = XLDS(0x1f6da9cull, 4);
    STS64((R(4)+0x1e0ull), R(13));
    STS64((R(4)+0x1d8ull), R(14));
    STS64((R(4)+0x1d0ull), R(15));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = LD32((R(12)+0x8ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18333b8; }
    goto L_183245e;
L_183245e:
    XSTS((R(4)+0x1a0ull), x8_, 16);
    R(0) = R(11);
    XSTS((R(4)+0x190ull), x9_, 16);
    XSTS((R(4)+0x170ull), x11_, 16);
    XSTS((R(4)+0x160ull), x12_, 16);
    XSTS((R(4)+0x150ull), x13_, 16);
    XSTS((R(4)+0x140ull), x14_, 16);
    x14_ = XLD(0x2101860ull, 16);
    XSTS((R(4)+0x130ull), x15_, 16);
    x15_ = XLD(0x2101770ull, 16);
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    goto L_18324c0;
L_18324c0:
    R(13) = (R(0)+0x1ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    { uint64_t a_ = R(13), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(5)+0xffffffffffffff88ull), R(13));
    R(1) = (uint32_t)(LD16((R(13)+0x8ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x10ull)));
    R(7) = (uint32_t)(LD16((R(13))));
    R(0) = (uint32_t)(LD16((R(13)+0xcull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(11) = (R(1)*2+0x3ull);
    { uint64_t a_ = R(11), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(14) = (R(8)+R(13));
    { uint64_t a_ = R(11), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(11), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (R(11)+R(1)*4);
    R(6) = (R(11)+0xfull);
    R(6) = (R(6)+R(0)*4);
    R(0) = (uint32_t)(LD16((R(13)+0x2ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(13)+0xaull)));
    R(10) = (R(2)+R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x68ull), R(1));
    R(0) = (R(1)+R(7)*2);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(5)+0xffffffffffffff90ull), R(0));
    { uint64_t a_ = LD32((R(12)+0xcull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_183270a; }
    goto L_1832558;
L_1832558:
    R(3) = LD64((R(5)+0xffffffffffffffb0ull));
    R(13) = LDS64((R(4)+0x70ull));
    goto L_1832561;
L_1832561:
    { uint64_t a_ = LD64((R(3))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18325a9; }
    goto L_1832567;
L_1832567:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = LD16((R(9))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18326ec; }
    goto L_1832574;
L_1832574:
    R(2) = R(1);
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1832590;
L_1832590:
    XST((R(2)), x0_, 16);
    R(2) = (R(2)+0x10ull);
    R(0) = (uint32_t)(LD16((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18325a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1832590; }
    goto L_18325a4;
L_18325a4:
    goto L_18326ec;
L_18325a9:
    R(6) = LD64((R(3)));
    R(2) = (uint32_t)(LD32((R(6)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18325c4; }
    goto L_18325b3;
L_18325b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18325bd; }
    goto L_18325b8;
L_18325b8:
    R(7) = R(8);
    goto L_18325c9;
L_18325bd:
    R(7) = (uint32_t)(0x8ull);
    goto L_18325c9;
L_18325c4:
    R(7) = (uint32_t)(0x10ull);
    goto L_18325c9;
L_18325c9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(6)+0x20ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(9))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18326e9; }
    goto L_18325db;
L_18325db:
    R(2) = R(1);
    STS32((R(4)+0x40ull), 0x3f800000ull);
    x9_ = XLDS((R(4)+0x40ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1832600;
L_1832600:
    R(0) = (uint32_t)(LD16((R(14)+R(1)*2)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD32((R(11)+R(1)*4)));
    x_CVTDQ2PS(&x0_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLDS(0x1d20864ull, 4));
    XSTS((R(4)+0x40ull), x0_, 4);
    x8_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_183264a; }
    goto L_1832634;
L_1832634:
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1832643; }
    goto L_183263a;
L_183263a:
    x5_ = XLD(0x2103180ull, 16);
    goto L_18326b5;
L_1832643:
    x5_ = XLD((R(0)+R(8)), 16);
    goto L_18326b5;
L_183264a:
    x2_ = XLD((R(0)+R(8)), 8);
    x_PUNPCKLWD(&x2_, XLD(0x2101780ull, 16));
    x1_ = XLD(0x2101790ull, 16);
    x4_ = x2_;
    x_PAND(&x4_, XLD(0x2101880ull, 16));
    x3_ = XLD(0x21017a0ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PANDN(&x1_, x14_);
    x5_ = x0_;
    x_PXOR(&x4_, x2_);
    x_PADDD(&x5_, x15_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_SUBPS(&x5_, x15_);
    x_PADDD(&x0_, x14_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_18326b5;
L_18326b5:
    x0_ = XLD(0x2103100ull, 16);
    x1_ = x9_;
    x_ANDPS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x5_, 16);
    x_ANDNPS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x_ORPS(&x1_, x0_);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_MULPS(&x1_, x8_);
    XST((R(2)), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD16((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18326e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1832600; }
    goto L_18326e9;
L_18326e9:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18326ec;
L_18326ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(12)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18326fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1832561; }
    goto L_1832702;
L_1832702:
    R(13) = LD64((R(5)+0xffffffffffffff88ull));
    R(3) = LD64((R(5)+0xffffffffffffffa0ull));
    goto L_183270a;
L_183270a:
    R(0) = (uint32_t)(LD16((R(13))));
    { uint64_t a_ = LD32((R(3))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)), r_);
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD16((R(13)+0x8ull)));
    R(0) = (uint32_t)(LD16((R(13))));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1833134; }
    goto L_183273c;
L_183273c:
    x14_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(0) = (uint32_t)((R(15)*4));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(1)+R(1)*2);
    R(0) = (uint32_t)((R(1)*4));
    ST64((R(5)+0xffffffffffffffc0ull), R(1));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(5)+0xffffffffffffffb8ull), R(0));
    x_XORPS(&x13_, x13_);
    ST64((R(5)+0xffffffffffffffc8ull), R(14));
    goto L_1832770;
L_1832770:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(2)+R(10));
    R(2) = LDS64((R(4)+0x70ull));
    R(7) = (R(11)+R(10));
    R(6) = (R(10)+R(11)*2);
    x8_ = x13_;
    x9_ = x13_;
    x10_ = x13_;
    x11_ = x13_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18329fe; }
    goto L_183279d;
L_183279d:
    goto L_18327a0;
L_18327a0:
    x2_ = XLD((R(2)), 16);
    R(0) = (uint32_t)((R(9)*4));
    x3_ = XLD((R(2)+0x10ull), 16);
    x4_ = XLD((R(2)+0x20ull), 16);
    x5_ = XLD((R(2)+0x30ull), 16);
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(10))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(10)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(10)+0x2ull)));
    XSTS((R(4)+0x10ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(10)+0x3ull)));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7))));
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x18ull), x1_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(4)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x2ull)));
    XSTS((R(4)+0x10ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x3ull)));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6))));
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x18ull), x1_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x9_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(4)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x9_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x2ull)));
    x_CVTDQ2PS(&x1_, x1_);
    XSTS((R(4)+0x10ull), x0_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8))));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x18ull), x1_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x10_, x1_);
    x_ADDPS(&x10_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x2ull)));
    XSTS((R(4)+0x10ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x3ull)));
    XSTS((R(4)+0x28ull), x1_, 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x18ull), x1_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x11_, x0_);
    x0_ = XLDS((R(4)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x11_, x1_);
    x_ADDPS(&x11_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18329f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18327a0; }
    goto L_18329fe;
L_18329fe:
    { uint64_t a_ = R(14), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1832abd; }
    goto L_1832a07;
L_1832a07:
    R(1) = (R(14)+R(7));
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = R(10);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(7) = R(11);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1832a20;
L_1832a20:
    x2_ = XLD((R(2)), 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(9)+R(1))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1))));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x10ull), x0_, 4);
    x1_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(6)+R(1))));
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x8_, x1_);
    XSTS((R(4)+0x10ull), x0_, 4);
    x1_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(8)+R(1))));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x9_, x1_);
    XSTS((R(4)+0x10ull), x0_, 4);
    x1_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x10_, x1_);
    XSTS((R(4)+0x10ull), x0_, 4);
    x1_ = XLDS((R(4)+0x10ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x11_, x1_);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1832ab7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1832a20; }
    goto L_1832abd;
L_1832abd:
    R(9) = LDS64((R(4)+0x68ull));
    R(0) = (uint32_t)((R(3)*4));
    R(14) = LDS64((R(4)+0x50ull));
    R(2) = (uint32_t)((R(0)+0x2ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(7) = (uint32_t)((R(0)+0x3ull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x12_ = x13_;
    x_MAXPS(&x12_, x8_);
    R(0) = (uint32_t)(LD16((R(9)+R(8)*2)));
    STS32((R(4)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(6)*2)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(1)*2)));
    x5_ = x13_;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x8_ = x13_;
    x_MULPS(&x12_, x14_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    x_MAXPS(&x5_, x9_);
    R(2) = (uint32_t)(LD16((R(9)+R(0)*2)));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    XSTS((R(4)+0x8ull), x12_, 4);
    x0_ = x12_;
    R(2) = LD64((R(5)+0xffffffffffffff90ull));
    x9_ = x13_;
    x2_ = XLDS((R(4)+0x8ull), 4);
    x_SHUFPS(&x0_, x12_, 85);
    XSTS((R(4)+0x8ull), x0_, 4);
    x0_ = x12_;
    R(11) = (uint32_t)(LD16((R(2)+R(0)*2)));
    R(3) = (uint32_t)(LD16((R(2)+R(8)*2)));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)(LD16((R(2)+R(6)*2)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (uint32_t)(LD16((R(2)+R(1)*2)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x4_ = XLDS((R(4)+0x8ull), 4);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    R(1) = (uint32_t)(LDS32((R(4)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(14) = LD64((R(14)+R(0)*8+0x30ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MAXPS(&x8_, x10_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    x_MAXPS(&x9_, x11_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x18ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x12_, 170);
    XSTS((R(4)+0x8ull), x0_, 4);
    x3_ = XLDS((R(4)+0x8ull), 4);
    x_MULPS(&x5_, x14_);
    x_MULPS(&x8_, x14_);
    x_MULPS(&x9_, x14_);
    if (CC_B(&F)) { goto L_1832bd0; }
    goto L_1832bcd;
L_1832bcd:
    x2_ = x6_;
    goto L_1832bd0;
L_1832bd0:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1832bd8; }
    goto L_1832bd5;
L_1832bd5:
    x4_ = x6_;
    goto L_1832bd8;
L_1832bd8:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1832be0; }
    goto L_1832bdd;
L_1832bdd:
    x3_ = x6_;
    goto L_1832be0;
L_1832be0:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1832bea; }
    goto L_1832be5;
L_1832be5:
    x0_ = x3_;
    goto L_1832bed;
L_1832bea:
    x0_ = x4_;
    goto L_1832bed;
L_1832bed:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1832bf5; }
    goto L_1832bf2;
L_1832bf2:
    x0_ = x2_;
    goto L_1832bf5;
L_1832bf5:
    XSTS((R(4)+0x8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x8ull), 4);
    x_MULSS(&x2_, x1_);
    x0_ = x1_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x7_);
    R(7) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x0_).f[0]);
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832c6a; }
    goto L_1832c5b;
L_1832c5b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832c6a; }
    goto L_1832c62;
L_1832c62:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1832c72; }
    goto L_1832c6a;
L_1832c6a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1832c72;
L_1832c72:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x8ull), x5_, 4);
    x1_ = XLDS((R(4)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = x5_;
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x5_, 85);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x8ull), x0_, 4);
    x4_ = XLDS((R(4)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    x0_ = x5_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x0_, x5_, 170);
    XSTS((R(4)+0x8ull), x0_, 4);
    x3_ = XLDS((R(4)+0x8ull), 4);
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x50ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(14) = LD64((R(1)+R(0)*8+0x30ull));
    R(0) = LDS64((R(4)+0x60ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x20ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1832cf8; }
    goto L_1832cf5;
L_1832cf5:
    x1_ = x6_;
    goto L_1832cf8;
L_1832cf8:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1832d00; }
    goto L_1832cfd;
L_1832cfd:
    x4_ = x6_;
    goto L_1832d00;
L_1832d00:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1832d08; }
    goto L_1832d05;
L_1832d05:
    x3_ = x6_;
    goto L_1832d08;
L_1832d08:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1832d12; }
    goto L_1832d0d;
L_1832d0d:
    x0_ = x3_;
    goto L_1832d15;
L_1832d12:
    x0_ = x4_;
    goto L_1832d15;
L_1832d15:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1832d1d; }
    goto L_1832d1a;
L_1832d1a:
    x0_ = x1_;
    goto L_1832d1d;
L_1832d1d:
    XSTS((R(4)+0x8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x7_);
    R(7) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832d95; }
    goto L_1832d86;
L_1832d86:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832d95; }
    goto L_1832d8d;
L_1832d8d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1832d9d; }
    goto L_1832d95;
L_1832d95:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1832d9d;
L_1832d9d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x8ull), x8_, 4);
    x2_ = XLDS((R(4)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = x8_;
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x8_, 85);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x8ull), x0_, 4);
    x4_ = XLDS((R(4)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    x0_ = x8_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_SHUFPS(&x0_, x8_, 170);
    XSTS((R(4)+0x8ull), x0_, 4);
    x3_ = XLDS((R(4)+0x8ull), 4);
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x50ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(14) = LD64((R(1)+R(0)*8+0x30ull));
    R(0) = LDS64((R(4)+0x60ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x28ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1832e28; }
    goto L_1832e25;
L_1832e25:
    x2_ = x6_;
    goto L_1832e28;
L_1832e28:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1832e30; }
    goto L_1832e2d;
L_1832e2d:
    x4_ = x6_;
    goto L_1832e30;
L_1832e30:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1832e38; }
    goto L_1832e35;
L_1832e35:
    x3_ = x6_;
    goto L_1832e38;
L_1832e38:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1832e42; }
    goto L_1832e3d;
L_1832e3d:
    x0_ = x3_;
    goto L_1832e45;
L_1832e42:
    x0_ = x4_;
    goto L_1832e45;
L_1832e45:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1832e4d; }
    goto L_1832e4a;
L_1832e4a:
    x0_ = x2_;
    goto L_1832e4d;
L_1832e4d:
    XSTS((R(4)+0x8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)+0x8ull), 4);
    x_MULSS(&x2_, x1_);
    x0_ = x1_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x7_);
    R(7) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x0_).f[0]);
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832ec2; }
    goto L_1832eb3;
L_1832eb3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832ec2; }
    goto L_1832eba;
L_1832eba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1832eca; }
    goto L_1832ec2;
L_1832ec2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1832eca;
L_1832eca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x8ull), x9_, 4);
    x1_ = XLDS((R(4)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = x9_;
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x9_, 85);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x8ull), x0_, 4);
    x4_ = XLDS((R(4)+0x8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    x0_ = x9_;
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_SHUFPS(&x0_, x9_, 170);
    XSTS((R(4)+0x8ull), x0_, 4);
    x3_ = XLDS((R(4)+0x8ull), 4);
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0x50ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(14) = LD64((R(1)+R(0)*8+0x30ull));
    R(0) = LDS64((R(4)+0x60ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(4)+0x10ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1832f55; }
    goto L_1832f52;
L_1832f52:
    x1_ = x6_;
    goto L_1832f55;
L_1832f55:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1832f5d; }
    goto L_1832f5a;
L_1832f5a:
    x4_ = x6_;
    goto L_1832f5d;
L_1832f5d:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1832f65; }
    goto L_1832f62;
L_1832f62:
    x3_ = x6_;
    goto L_1832f65;
L_1832f65:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1832f6f; }
    goto L_1832f6a;
L_1832f6a:
    x0_ = x3_;
    goto L_1832f72;
L_1832f6f:
    x0_ = x4_;
    goto L_1832f72;
L_1832f72:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1832f7a; }
    goto L_1832f77;
L_1832f77:
    x0_ = x1_;
    goto L_1832f7a;
L_1832f7a:
    XSTS((R(4)+0x8ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)+0x8ull), 4);
    x0_ = x2_;
    x_MULSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x7_);
    R(7) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832ff2; }
    goto L_1832fe3;
L_1832fe3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1832ff2; }
    goto L_1832fea;
L_1832fea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1832ffa; }
    goto L_1832ff2;
L_1832ff2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1832ffa;
L_1832ffa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS8((R(4)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(14)+R(0)*4), (uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_18330f3; }
    goto L_1833034;
L_1833034:
    R(7) = LD64((R(5)+0xffffffffffffff80ull));
    x_MULPS(&x12_, XLD(0x2102fe0ull, 16));
    R(2) = (uint32_t)(LDS32((R(4)+0x7cull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffa8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x18ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(13) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x_ADDPS(&x12_, XLD((R(7)+R(0)*8), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    XST((R(7)+R(0)*8), x12_, 16);
    x_MULPS(&x5_, XLD(0x2102fe0ull, 16));
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x5_, XLD((R(7)+R(0)*8), 16));
    XST((R(7)+R(0)*8), x5_, 16);
    x_MULPS(&x8_, XLD(0x2102fe0ull, 16));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x8_, XLD((R(7)+R(0)*8), 16));
    XST((R(7)+R(0)*8), x8_, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x10ull)));
    x_MULPS(&x9_, XLD(0x2102fe0ull, 16));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x9_, XLD((R(7)+R(0)*8), 16));
    XST((R(7)+R(0)*8), x9_, 16);
    goto L_18330f3;
L_18330f3:
    R(3) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(11) = LD64((R(5)+0xffffffffffffffc0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = LD64((R(5)+0xffffffffffffffb8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(14) = LD64((R(5)+0xffffffffffffffc8ull));
    R(15) = (uint32_t)(LDS32((R(4))));
    R(2) = (R(11)+R(11)*2);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1833117ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1832770; }
    goto L_183311d;
L_183311d:
    x14_ = XLD(0x2101860ull, 16);
    x10_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(13) = LD64((R(5)+0xffffffffffffff88ull));
    R(12) = LDS64((R(4)+0x60ull));
    goto L_1833134;
L_1833134:
    R(14) = (uint32_t)((R(0)*4));
    R(0) = (uint32_t)(LD16((R(13))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1833349; }
    goto L_183314a;
L_183314a:
    R(1) = LD64((R(5)+0xffffffffffffff90ull));
    x_XORPS(&x8_, x8_);
    R(7) = LDS64((R(4)+0x68ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(4)+0x68ull), R(7));
    R(3) = (R(1)+R(0)*2);
    goto L_1833170;
L_1833170:
    R(0) = (uint32_t)(LD16((R(13)+0x8ull)));
    x2_ = x8_;
    R(1) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18331bf; }
    goto L_1833182;
L_1833182:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1833190;
L_1833190:
    R(0) = (uint32_t)(LD8((R(10))));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x1_ = XLD((R(1)), 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)), x0_, 4);
    x0_ = XLDS((R(4)), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18331bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1833190; }
    goto L_18331bf;
L_18331bf:
    R(2) = (uint32_t)(LD16((R(3))));
    x3_ = x8_;
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(4)+0x78ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD16((R(7)+R(3))));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(12)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = LDS64((R(4)+0x50ull));
    x_MAXPS(&x3_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(15) = LD64((R(1)+R(0)*8+0x30ull));
    x_MULPS(&x3_, x10_);
    XSTS((R(4)), x3_, 4);
    x0_ = x3_;
    x2_ = XLDS((R(4)), 4);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x3_, 85);
    XSTS((R(4)), x0_, 4);
    x0_ = x3_;
    x5_ = XLDS((R(4)), 4);
    x_SHUFPS(&x0_, x3_, 170);
    XSTS((R(4)), x0_, 4);
    x4_ = XLDS((R(4)), 4);
    if (CC_B(&F)) { goto L_183322d; }
    goto L_183322a;
L_183322a:
    x2_ = x6_;
    goto L_183322d;
L_183322d:
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1833235; }
    goto L_1833232;
L_1833232:
    x5_ = x6_;
    goto L_1833235;
L_1833235:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_183323d; }
    goto L_183323a;
L_183323a:
    x4_ = x6_;
    goto L_183323d;
L_183323d:
    rt_ucomi(&F, x5_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_1833247; }
    goto L_1833242;
L_1833242:
    x0_ = x4_;
    goto L_183324a;
L_1833247:
    x0_ = x5_;
    goto L_183324a;
L_183324a:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1833252; }
    goto L_183324f;
L_183324f:
    x0_ = x2_;
    goto L_1833252;
L_1833252:
    XSTS((R(4)), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4))));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)), 4);
    x_MULSS(&x2_, x1_);
    x0_ = x1_;
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x7_);
    R(6) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x0_).f[0]);
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18332c3; }
    goto L_18332b4;
L_18332b4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18332c3; }
    goto L_18332bb;
L_18332bb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18332cb; }
    goto L_18332c3;
L_18332c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_18332cb;
L_18332cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(7)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS8((R(4)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    ST32((R(15)+R(0)*4), (uint64_t)(uint32_t)R(1));
    if (CC_E(&F)) { goto L_183332f; }
    goto L_1833301;
L_1833301:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LDS32((R(4)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    x_MULPS(&x3_, XLD(0x2102fe0ull, 16));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LDS32((R(4)+0x7cull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    R(0) = (uint32_t)((R(8)+R(2)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0xffffffffffffff80ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x3_, XLD((R(0)), 16));
    XST((R(0)), x3_, 16);
    goto L_183332f;
L_183332f:
    R(0) = (uint32_t)(LD16((R(13))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(3), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1833343ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1833170; }
    goto L_1833349;
L_1833349:
    R(3) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(0) = LD64((R(5)+0xffffffffffffff98ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(12)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(3) = LD64((R(5)+0xffffffffffffffa0ull));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1833367ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18324c0; }
    goto L_183336d;
L_183336d:
    R(9) = LDS64((R(4)+0x50ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = LD64((R(5)+0xffffffffffffff80ull));
    x15_ = XLDS((R(4)+0x130ull), 16);
    x14_ = XLDS((R(4)+0x140ull), 16);
    x13_ = XLDS((R(4)+0x150ull), 16);
    x12_ = XLDS((R(4)+0x160ull), 16);
    x11_ = XLDS((R(4)+0x170ull), 16);
    x9_ = XLDS((R(4)+0x190ull), 16);
    x8_ = XLDS((R(4)+0x1a0ull), 16);
    goto L_18333b8;
L_18333b8:
    { uint64_t a_ = LDS8((R(4)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x10_ = XLDS((R(4)+0x180ull), 16);
    if (CC_E(&F)) { goto L_1833ada; }
    goto L_18333cc;
L_18333cc:
    R(7) = (uint32_t)(LD32((R(12)+0x10ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = LD64((R(9)+0x30ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xfffffffffffffff0ull), R(1));
    R(1) = LD64((R(9)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xfffffffffffffff8ull), R(1));
    R(1) = LD64((R(9)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)), R(1));
    R(1) = LD64((R(9)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x8ull), R(1));
    R(1) = LD64((R(9)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x10ull), R(1));
    R(1) = LD64((R(9)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x18ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18339b6; }
    goto L_1833432;
L_1833432:
    R(2) = (R(10)+0x10ull);
    ST64((R(5)+0xffffffffffffffa8ull), R(2));
    goto L_1833440;
L_1833440:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(11);
    ST64((R(5)+0xffffffffffffff88ull), R(2));
    STS64((R(4)+0x68ull), R(0));
    STS64((R(4)+0x50ull), R(9));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    ST64((R(5)+0xffffffffffffff90ull), R(1));
    R(1) = R(2);
    R(2) = LD64((R(5)+0xffffffffffffff90ull));
    goto L_1833470;
L_1833470:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1833976; }
    goto L_1833478;
L_1833478:
    R(6) = LD64((R(5)+R(0)*8+0xfffffffffffffff0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(13) = R(1);
    ST64((R(5)+0xffffffffffffffa0ull), R(1));
    R(0) = (uint32_t)((R(7)+R(7)));
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST64((R(5)+0xffffffffffffffc0ull), R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    ST64((R(5)+0xffffffffffffffc8ull), R(0));
    R(0) = (uint32_t)((R(8)+0x1ull));
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(8)+R(7)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(12), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(4)+0x60ull), R(6));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0xffffffffffffffb0ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(5)+0xffffffffffffffb8ull), R(1));
    STS64((R(4)+0x70ull), R(0));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    goto L_18334e0;
L_18334e0:
    R(11) = (R(1)+R(14));
    R(7) = R(13);
    R(15) = R(11);
    R(8) = (R(6)+R(14)*4);
    { uint64_t a_ = R(15), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(3) = R(0);
    R(13) = (uint32_t)(0xfffffff1ull);
    goto L_1833500;
L_1833500:
    x1_ = XLD((R(7)+0xfffffffffffffff0ull), 16);
    XSTS((R(4)), x1_, 4);
    x0_ = x1_;
    x5_ = XLDS((R(4)), 4);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    XSTS((R(4)), x0_, 4);
    x4_ = XLDS((R(4)), 4);
    XSTS((R(4)), x1_, 4);
    x3_ = XLDS((R(4)), 4);
    if (CC_B(&F)) { goto L_1833536; }
    goto L_1833533;
L_1833533:
    x5_ = x6_;
    goto L_1833536;
L_1833536:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_183353e; }
    goto L_183353b;
L_183353b:
    x4_ = x6_;
    goto L_183353e;
L_183353e:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1833546; }
    goto L_1833543;
L_1833543:
    x3_ = x6_;
    goto L_1833546;
L_1833546:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1833550; }
    goto L_183354b;
L_183354b:
    x0_ = x3_;
    goto L_1833553;
L_1833550:
    x0_ = x4_;
    goto L_1833553;
L_1833553:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_183355b; }
    goto L_1833558;
L_1833558:
    x0_ = x5_;
    goto L_183355b;
L_183355b:
    XSTS((R(4)), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4))));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x44000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x7_);
    R(6) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18335cb; }
    goto L_18335bc;
L_18335bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18335cb; }
    goto L_18335c3;
L_18335c3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18335d3; }
    goto L_18335cb;
L_18335cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_18335d3;
L_18335d3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(12)*4), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(7)), 16);
    XSTS((R(4)), x1_, 4);
    x0_ = x1_;
    x2_ = XLDS((R(4)), 4);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = XLD((R(7)+0x8ull), 4);
    XSTS((R(4)), x0_, 4);
    x4_ = XLDS((R(4)), 4);
    XSTS((R(4)), x1_, 4);
    x3_ = XLDS((R(4)), 4);
    if (CC_B(&F)) { goto L_1833634; }
    goto L_1833631;
L_1833631:
    x2_ = x6_;
    goto L_1833634;
L_1833634:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_183363c; }
    goto L_1833639;
L_1833639:
    x4_ = x6_;
    goto L_183363c;
L_183363c:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1833644; }
    goto L_1833641;
L_1833641:
    x3_ = x6_;
    goto L_1833644;
L_1833644:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_183364e; }
    goto L_1833649;
L_1833649:
    x0_ = x3_;
    goto L_1833651;
L_183364e:
    x0_ = x4_;
    goto L_1833651;
L_1833651:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1833659; }
    goto L_1833656;
L_1833656:
    x0_ = x2_;
    goto L_1833659;
L_1833659:
    XSTS((R(4)), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4))));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x44000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)), 4);
    x_MULSS(&x2_, x1_);
    x0_ = x1_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x7_);
    R(6) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x0_).f[0]);
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18336c6; }
    goto L_18336b7;
L_18336b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18336c6; }
    goto L_18336be;
L_18336be:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18336ce; }
    goto L_18336c6;
L_18336c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_18336ce;
L_18336ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(7)+R(9)*8+0xfffffffffffffff0ull), 16);
    XSTS((R(4)), x1_, 4);
    x0_ = x1_;
    x5_ = XLDS((R(4)), 4);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = XLD((R(7)+R(9)*8+0xfffffffffffffff8ull), 4);
    XSTS((R(4)), x0_, 4);
    x4_ = XLDS((R(4)), 4);
    XSTS((R(4)), x1_, 4);
    x3_ = XLDS((R(4)), 4);
    if (CC_B(&F)) { goto L_1833733; }
    goto L_1833730;
L_1833730:
    x5_ = x6_;
    goto L_1833733;
L_1833733:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_183373b; }
    goto L_1833738;
L_1833738:
    x4_ = x6_;
    goto L_183373b;
L_183373b:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1833743; }
    goto L_1833740;
L_1833740:
    x3_ = x6_;
    goto L_1833743;
L_1833743:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_183374d; }
    goto L_1833748;
L_1833748:
    x0_ = x3_;
    goto L_1833750;
L_183374d:
    x0_ = x4_;
    goto L_1833750;
L_1833750:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1833758; }
    goto L_1833755;
L_1833755:
    x0_ = x5_;
    goto L_1833758;
L_1833758:
    XSTS((R(4)), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4))));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x44000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x7_);
    R(6) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18337c8; }
    goto L_18337b9;
L_18337b9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18337c8; }
    goto L_18337c0;
L_18337c0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18337d0; }
    goto L_18337c8;
L_18337c8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_18337d0;
L_18337d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(15)*4), (uint64_t)(uint32_t)R(1));
    x1_ = XLD((R(7)+R(9)*8), 16);
    XSTS((R(4)), x1_, 4);
    x0_ = x1_;
    x2_ = XLDS((R(4)), 4);
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = XLD((R(7)+R(9)*8+0x8ull), 4);
    XSTS((R(4)), x0_, 4);
    x4_ = XLDS((R(4)), 4);
    XSTS((R(4)), x1_, 4);
    x3_ = XLDS((R(4)), 4);
    if (CC_B(&F)) { goto L_1833835; }
    goto L_1833832;
L_1833832:
    x2_ = x6_;
    goto L_1833835;
L_1833835:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_183383d; }
    goto L_183383a;
L_183383a:
    x4_ = x6_;
    goto L_183383d;
L_183383d:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1833845; }
    goto L_1833842;
L_1833842:
    x3_ = x6_;
    goto L_1833845;
L_1833845:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_183384f; }
    goto L_183384a;
L_183384a:
    x0_ = x3_;
    goto L_1833852;
L_183384f:
    x0_ = x4_;
    goto L_1833852;
L_1833852:
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_183385a; }
    goto L_1833857;
L_1833857:
    x0_ = x2_;
    goto L_183385a;
L_183385a:
    XSTS((R(4)), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4))));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0x44000000ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    x1_ = XLDS((R(4)), 4);
    x_MULSS(&x2_, x1_);
    x0_ = x1_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x1_, x7_);
    R(6) = CVTT64((double)(x2_).f[0]);
    R(0) = CVTT64((double)(x0_).f[0]);
    R(1) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18338c7; }
    goto L_18338b8;
L_18338b8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18338c7; }
    goto L_18338bf;
L_18338bf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18338cf; }
    goto L_18338c7;
L_18338c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_18338cf;
L_18338cf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+R(11)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(7)), 16);
    x_ADDPS(&x0_, XLD((R(7)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x0_, XLD((R(7)+R(9)*8+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x0_, XLD((R(7)+R(9)*8), 16));
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_MULPS(&x0_, XLD(0x2102fe0ull, 16));
    XST((R(10)), x0_, 16);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1833928ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1833500; }
    goto L_183392e;
L_183392e:
    R(13) = LD64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(13), b_ = LD64((R(5)+0xffffffffffffffc8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(14), b_ = LD64((R(5)+0xffffffffffffffc0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD64((R(5)+0xffffffffffffff98ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(5)+0xffffffffffffff98ull), r_);
    }
    R(1) = LD64((R(5)+0xffffffffffffffb8ull));
    R(2) = LD64((R(5)+0xffffffffffffffb0ull));
    R(0) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x60ull));
    ST64((R(5)+0xffffffffffffffa0ull), R(13));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1833955ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18334e0; }
    goto L_183395b;
L_183395b:
    R(7) = (uint32_t)(LDS32((R(4)+0x30ull)));
    R(0) = LDS64((R(4)+0x68ull));
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    R(1) = LD64((R(5)+0xffffffffffffff88ull));
    R(2) = LD64((R(5)+0xffffffffffffff90ull));
    R(9) = LDS64((R(4)+0x50ull));
    goto L_1833976;
L_1833976:
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    ST64((R(5)+0xffffffffffffff88ull), R(1));
    STS64((R(4)+0x68ull), R(0));
    { uint64_t a_ = R(0), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1833989ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1833470; }
    goto L_183398f;
L_183398f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LDS32((R(4)+0x58ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(0x0ull);
    R(2) = LD64((R(5)+0xffffffffffffffa8ull));
    R(10) = LD64((R(5)+0xffffffffffffff80ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18339b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1833440; }
    goto L_18339b6;
L_18339b6:
    R(9) = LD64((R(5)+0xffffffffffffff80ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    goto L_18339c0;
L_18339c0:
    x1_ = XLD((R(9)), 16);
    R(6) = LD64((R(5)+R(11)*8+0xfffffffffffffff0ull));
    x0_ = x1_;
    XSTS((R(4)), x1_, 4);
    x5_ = XLDS((R(4)), 4);
    rt_ucomi(&F, x5_.f[0], (x6_).f[0]);
    x_SHUFPS(&x0_, x1_, 85);
    x1_ = XLD((R(9)+0x8ull), 4);
    XSTS((R(4)), x0_, 4);
    x4_ = XLDS((R(4)), 4);
    XSTS((R(4)), x1_, 4);
    x3_ = XLDS((R(4)), 4);
    if (CC_B(&F)) { goto L_18339fc; }
    goto L_18339f9;
L_18339f9:
    x5_ = x6_;
    goto L_18339fc;
L_18339fc:
    rt_ucomi(&F, x4_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1833a04; }
    goto L_1833a01;
L_1833a01:
    x4_ = x6_;
    goto L_1833a04;
L_1833a04:
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    if (CC_B(&F)) { goto L_1833a0c; }
    goto L_1833a09;
L_1833a09:
    x3_ = x6_;
    goto L_1833a0c;
L_1833a0c:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1833a16; }
    goto L_1833a11;
L_1833a11:
    x0_ = x3_;
    goto L_1833a19;
L_1833a16:
    x0_ = x4_;
    goto L_1833a19;
L_1833a19:
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1833a21; }
    goto L_1833a1e;
L_1833a1e:
    x0_ = x5_;
    goto L_1833a21;
L_1833a21:
    XSTS((R(4)), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4))));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(0xfffffff1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfffffff1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0x44000000ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)), (uint64_t)(uint32_t)R(0));
    x2_ = XLDS((R(4)), 4);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x7_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x2_, x7_);
    R(7) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1833a95; }
    goto L_1833a86;
L_1833a86:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1833a95; }
    goto L_1833a8d;
L_1833a8d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1833a9d; }
    goto L_1833a95;
L_1833a95:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1833a9d;
L_1833a9d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(2)+0xfull));
    { unsigned n_ = (unsigned)(0x1bull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xf8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(6)+R(8)*4), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(11), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1833ad4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18339c0; }
    goto L_1833ada;
L_1833ada:
    R(15) = LDS64((R(4)+0x1d0ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(14) = LDS64((R(4)+0x1d8ull));
    R(13) = LDS64((R(4)+0x1e0ull));
    R(6) = LDS64((R(4)+0x228ull));
    R(1) = LD64((R(5)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1833b08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLDS((R(4)+0x1c0ull), 16);
    x7_ = XLDS((R(4)+0x1b0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1e8ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1833b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1833b30:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe10ull);
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x240ull), x14_, 16);
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x120ull), R(0));
    x0_ = XLD((R(2)+0x28ull), 4);
    R(11) = R(8);
    R(15) = LDS64((R(5)+0x240ull));
    R(10) = R(1);
    x14_ = XLD(0x2103100ull, 16);
    R(13) = R(2);
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    STS32((R(4)+0x60ull), 0x3f800000ull);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x14_, x1_);
    x_ANDPS(&x0_, XLD(0x2103100ull, 16));
    STS64((R(5)+0xffffffffffffff88ull), R(8));
    x_ORPS(&x14_, x0_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x78ull), R(1));
    ST32((R(15)), (uint64_t)(uint32_t)R(8));
    R(1) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xb0ull), x14_, 16);
    STS64((R(5)), R(9));
    STS64((R(5)+0x8ull), R(2));
    STS64((R(5)+0xffffffffffffffd0ull), R(15));
    STS64((R(5)+0x28ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1833bf4; }
    goto L_1833be0;
L_1833be0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(2));
    goto L_1833be6;
L_1833be6:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    if (CC_E(&F)) { goto L_1833bf8; }
    goto L_1833bea;
L_1833bea:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1833bf2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1833be6; }
    goto L_1833bf4;
L_1833bf4:
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(8));
    goto L_1833bf8;
L_1833bf8:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(13)+0x68ull)), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1833c0e; }
    goto L_1833c04;
L_1833c04:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1833c0e; }
    goto L_1833c09;
L_1833c09:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1833c11;
L_1833c0e:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1833c11;
L_1833c11:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(7));
    STS64((R(4)+0x2e0ull), R(6));
    R(9) = R(11);
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    STS64((R(5)+0xffffffffffffffb0ull), R(11));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1833c75; }
    goto L_1833c42;
L_1833c42:
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1833c75; }
    goto L_1833c4b;
L_1833c4b:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (R(11)+0x10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(6) = R(11);
    { uint64_t a_ = R(1), b_ = 0x9ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_XORPS(&x0_, x0_);
    XST((R(11)), x0_, 16);
    { uint64_t a_ = R(11), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    STS64((R(5)+0xffffffffffffff88ull), R(11));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_movs(c, 8, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_1833c75;
L_1833c75:
    STS64((R(4)+0x2e8ull), R(3));
    STS64((R(4)+0x2d8ull), R(12));
    XSTS((R(4)+0x2c0ull), x6_, 16);
    XSTS((R(4)+0x2b0ull), x7_, 16);
    XSTS((R(4)+0x2a0ull), x8_, 16);
    XSTS((R(4)+0x290ull), x9_, 16);
    XSTS((R(4)+0x280ull), x10_, 16);
    XSTS((R(4)+0x270ull), x11_, 16);
    XSTS((R(4)+0x260ull), x12_, 16);
    XSTS((R(4)+0x250ull), x13_, 16);
    XSTS((R(4)+0x230ull), x15_, 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(8));
    R(14) = (uint32_t)(0x10ull);
    { uint64_t a_ = LD32((R(10)+0x8ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1834f33; }
    goto L_1833ce9;
L_1833ce9:
    R(9) = (R(10)+0x28ull);
    STS64((R(5)+0xffffffffffffffa0ull), R(9));
    goto L_1833cf1;
L_1833cf1:
    R(1) = (uint32_t)(LD16((R(9))));
    R(7) = (uint32_t)(LD16((R(9)+0xfffffffffffffff8ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x8ull)));
    R(0) = (uint32_t)(LD16((R(9)+0x4ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(12) = (R(1)*2+0xfffffffffffffffbull);
    { uint64_t a_ = R(12), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(6) = (R(0)*4+0xfull);
    R(0) = (uint32_t)(LD16((R(9)+0xfffffffffffffffaull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(14) = (R(12)+R(1)*4);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(9)+0x2ull)));
    R(3) = (R(2)+R(6));
    STS64((R(4)+0x28ull), R(3));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    R(0) = (R(1)+R(7)*2);
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    R(0) = (R(9)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD32((R(10)+0xcull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1833f59; }
    goto L_1833d85;
L_1833d85:
    R(13) = LDS64((R(5)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x70ull), R(13));
    goto L_1833d90;
L_1833d90:
    { uint64_t a_ = LD64((R(13))), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1833dc9; }
    goto L_1833d96;
L_1833d96:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = LD16((R(14))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1833f29; }
    goto L_1833da2;
L_1833da2:
    R(1) = R(7);
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1833db0;
L_1833db0:
    XST((R(1)), x0_, 16);
    R(1) = (R(1)+0x10ull);
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1833dc2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1833db0; }
    goto L_1833dc4;
L_1833dc4:
    goto L_1833f29;
L_1833dc9:
    R(0) = LD64((R(13)));
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(15) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1833dd9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(11) = LDS64((R(5)+0xffffffffffffff88ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = LD16((R(14))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1833f24; }
    goto L_1833deb;
L_1833deb:
    x10_ = XLD(0x2101780ull, 16);
    R(1) = R(7);
    x11_ = XLD(0x2101880ull, 16);
    x12_ = XLD(0x2101790ull, 16);
    x13_ = XLD(0x21017a0ull, 16);
    x8_ = XLD(0x2101860ull, 16);
    x9_ = XLD(0x2101770ull, 16);
    R(13) = LDS64((R(4)+0x30ull));
    STS32((R(4)+0x58ull), 0x3f800000ull);
    x7_ = XLDS((R(4)+0x58ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x7_, x7_, 0);
    goto L_1833e42;
L_1833e42:
    R(0) = (uint32_t)(LD16((R(13)+R(7)*2)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD32((R(12)+R(7)*4)));
    x_CVTDQ2PS(&x0_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLDS(0x1d20864ull, 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    x6_ = XLDS((R(4)+0x58ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1833e8b; }
    goto L_1833e75;
L_1833e75:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1833e84; }
    goto L_1833e7b;
L_1833e7b:
    x5_ = XLD(0x2103180ull, 16);
    goto L_1833eea;
L_1833e84:
    x5_ = XLD((R(0)+R(15)), 16);
    goto L_1833eea;
L_1833e8b:
    x2_ = XLD((R(0)+R(15)), 8);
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
    goto L_1833eea;
L_1833eea:
    x0_ = XLD(0x2103100ull, 16);
    x1_ = x7_;
    x_ANDPS(&x1_, x0_);
    XSTS((R(5)+0x90ull), x5_, 16);
    x_ANDNPS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x_ORPS(&x1_, x0_);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x_MULPS(&x1_, x6_);
    XST((R(1)), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1833f19ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1833e42; }
    goto L_1833f1f;
L_1833f1f:
    R(13) = LDS64((R(4)+0x70ull));
    goto L_1833f24;
L_1833f24:
    R(10) = LDS64((R(4)+0x78ull));
    goto L_1833f29;
L_1833f29:
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS64((R(4)+0x70ull), R(13));
    { uint64_t a_ = R(14), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1833f42ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1833d90; }
    goto L_1833f48;
L_1833f48:
    R(13) = LDS64((R(5)+0x8ull));
    R(3) = LDS64((R(4)+0x28ull));
    R(9) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(15) = LDS64((R(5)+0xffffffffffffffd0ull));
    goto L_1833f59;
L_1833f59:
    R(0) = (uint32_t)(LD16((R(9)+0xfffffffffffffff8ull)));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(15))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(15)), r_);
    }
    R(1) = (uint32_t)(LD16((R(9))));
    R(0) = (uint32_t)(LD16((R(9)+0xfffffffffffffff8ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(15));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1834c42; }
    goto L_1833f8c;
L_1833f8c:
    R(12) = (uint32_t)(LD32(0x213e4acull));
    R(0) = (uint32_t)((R(15)*4));
    STS32((R(4)+0x20ull), 0x437f0000ull);
    R(2) = (R(1)+R(1)*2);
    x3_ = XLDS((R(4)+0x20ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x_XORPS(&x13_, x13_);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_XORPS(&x12_, x12_);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xc0ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x358637bdull);
    x4_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x437f0000ull);
    x14_ = XLDS((R(4)+0x20ull), 4);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)*4));
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xe0ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xd0ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x437f0000ull);
    x15_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x50ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x40ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x437f0000ull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x70ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x80ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    XSTS((R(5)+0x60ull), x0_, 16);
    STS64((R(5)+0x20ull), R(1));
    STS64((R(5)+0xffffffffffffffd8ull), R(14));
    XSTS((R(5)+0x30ull), x3_, 16);
    XSTS((R(5)+0xa0ull), x4_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    STS64((R(4)+0x70ull), R(12));
    STS64((R(5)+0x18ull), R(0));
    goto L_18340e0;
L_18340e0:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(2)+R(3));
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    R(7) = (R(10)+R(3));
    R(6) = (R(3)+R(10)*2);
    x6_ = x13_;
    x7_ = x13_;
    x8_ = x13_;
    x9_ = x13_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_183436d; }
    goto L_183410c;
L_183410c:
    goto L_1834110;
L_1834110:
    x2_ = XLD((R(2)), 16);
    R(0) = (uint32_t)((R(9)*4));
    x3_ = XLD((R(2)+0x10ull), 16);
    x4_ = XLD((R(2)+0x20ull), 16);
    x5_ = XLD((R(2)+0x30ull), 16);
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(3))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x2ull)));
    XSTS((R(4)+0x20ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x3ull)));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7))));
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x1_);
    x_ADDPS(&x6_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x2ull)));
    XSTS((R(4)+0x20ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x3ull)));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6))));
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x7_, x1_);
    x_ADDPS(&x7_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x2ull)));
    x_CVTDQ2PS(&x1_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8))));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x2ull)));
    XSTS((R(4)+0x20ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x3ull)));
    XSTS((R(4)+0x50ull), x1_, 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x9_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x183435cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1834110; }
    goto L_1834362;
L_1834362:
    x3_ = XLDS((R(5)+0x30ull), 16);
    x4_ = XLDS((R(5)+0xa0ull), 16);
    goto L_183436d;
L_183436d:
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_183442b; }
    goto L_1834376;
L_1834376:
    R(1) = (R(14)+R(7));
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = R(3);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(7) = R(10);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1834390;
L_1834390:
    x2_ = XLD((R(2)), 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(9)+R(1))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1))));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(6)+R(1))));
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x6_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(8)+R(1))));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x7_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x8_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x9_, x1_);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1834425ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1834390; }
    goto L_183442b;
L_183442b:
    R(10) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(0) = (uint32_t)((R(11)*4));
    x0_ = XLDS((R(5)+0xb0ull), 16);
    R(2) = (uint32_t)((R(0)+0x2ull));
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)+0x3ull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x10_ = x13_;
    x_MAXPS(&x10_, x7_);
    R(9) = (uint32_t)(LD16((R(10)+R(8)*2)));
    R(0) = (uint32_t)(LD16((R(10)+R(6)*2)));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(10)+R(1)*2)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    x11_ = x13_;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    x7_ = x13_;
    x_MAXPS(&x11_, x6_);
    STS32((R(5)+0x10ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD16((R(10)+R(0)*2)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(2) = LDS64((R(5)+0xffffffffffffffc8ull));
    x_MULPS(&x11_, x0_);
    x_MAXPS(&x7_, x8_);
    R(14) = (uint32_t)(LD16((R(2)+R(0)*2)));
    R(7) = (uint32_t)(LD16((R(2)+R(6)*2)));
    R(6) = (uint32_t)(LD16((R(2)+R(1)*2)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    R(15) = (uint32_t)(LD16((R(2)+R(8)*2)));
    x8_ = x13_;
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    x6_ = x11_;
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x1_ = x11_;
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LDS64((R(4)+0x78ull));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x_SHUFPS(&x6_, x11_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    x_MULPS(&x10_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x_MULPS(&x7_, x0_);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x_MAXPS(&x8_, x9_);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(13)+R(0)*8+0x30ull));
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULPS(&x8_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    x_MAXPS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((c->gsbase+(0x58ull)));
    x_SHUFPS(&x1_, x11_, 170);
    x_MAXPS(&x1_, x4_);
    R(0) = LD64((R(0)+R(12)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x3_);
    if (CC_LE(&F)) { goto L_1834583; }
    goto L_1834554;
L_1834554:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x1834560ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1834583; }
    goto L_1834569;
L_1834569:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1834583ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1834583;
L_1834583:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(0) = LD64((R(0)+R(12)*8));
    R(12) = (uint32_t)(0x10ull);
    R(1) = (uint32_t)(LD32((R(12)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18345f1; }
    goto L_18345a2;
L_18345a2:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x18345aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18345f1; }
    goto L_18345b7;
L_18345b7:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18345f1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18345f1;
L_18345f1:
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0xc0ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS((R(5)+0x30ull), 16));
    if (CC_E(&F)) { goto L_1834656; }
    goto L_183464c;
L_183464c:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1834656;
L_1834656:
    R(2) = LDS64((R(5)+0xffffffffffffff98ull));
    x1_ = x10_;
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    x6_ = x10_;
    x_SHUFPS(&x6_, x10_, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_CVTPS2DQ(&x0_, x3_);
    x_SHUFPS(&x1_, x10_, 170);
    x_MAXPS(&x1_, XLDS((R(5)+0xd0ull), 16));
    x_PACKSSDW(&x0_, x12_);
    x_PACKUSWB(&x0_, x12_);
    ST32((R(2)+R(1)*4), x0_.q[0]);
    x0_ = x10_;
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    R(1) = LD64((c->gsbase+(0x58ull)));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    x_SHUFPS(&x0_, x10_, 85);
    x_MAXPS(&x6_, x0_);
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(13)+R(0)*8+0x30ull));
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = LDS64((R(4)+0x78ull));
    x_MAXPS(&x6_, x1_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x70ull));
    x_MULPS(&x6_, x14_);
    R(0) = LD64((R(1)+R(0)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(5)+0xffffffffffffffc0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1834718; }
    goto L_18346e4;
L_18346e4:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x18346f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1834713; }
    goto L_18346f9;
L_18346f9:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1834713ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1834713;
L_1834713:
    R(2) = (uint32_t)(0x10ull);
    goto L_1834718;
L_1834718:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = LDS64((R(4)+0x70ull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1834786; }
    goto L_1834737;
L_1834737:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x1834743ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1834786; }
    goto L_183474c;
L_183474c:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1834786ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1834786;
L_1834786:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff90ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0xe0ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x10_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x14_);
    if (CC_E(&F)) { goto L_18347eb; }
    goto L_18347e1;
L_18347e1:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_18347eb;
L_18347eb:
    R(2) = LDS64((R(5)+0xffffffffffffff98ull));
    x1_ = x7_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    x6_ = x7_;
    x_SHUFPS(&x6_, x7_, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_CVTPS2DQ(&x0_, x3_);
    x_SHUFPS(&x1_, x7_, 170);
    x_MAXPS(&x1_, XLDS((R(5)+0x40ull), 16));
    x_PACKSSDW(&x0_, x12_);
    x_PACKUSWB(&x0_, x12_);
    ST32((R(2)+R(1)*4), x0_.q[0]);
    x0_ = x7_;
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    R(1) = LD64((c->gsbase+(0x58ull)));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    x_SHUFPS(&x0_, x7_, 85);
    x_MAXPS(&x6_, x0_);
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(13)+R(0)*8+0x30ull));
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = LDS64((R(4)+0x78ull));
    x_MAXPS(&x6_, x1_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x70ull));
    x_MULPS(&x6_, x15_);
    R(0) = LD64((R(1)+R(0)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(4)+0x48ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18348a5; }
    goto L_1834871;
L_1834871:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x183487dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18348a0; }
    goto L_1834886;
L_1834886:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18348a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18348a0;
L_18348a0:
    R(2) = (uint32_t)(0x10ull);
    goto L_18348a5;
L_18348a5:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = LDS64((R(4)+0x70ull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1834913; }
    goto L_18348c4;
L_18348c4:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x18348d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1834913; }
    goto L_18348d9;
L_18348d9:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1834913ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1834913;
L_1834913:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff90ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x50ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x15_);
    if (CC_E(&F)) { goto L_1834974; }
    goto L_183496a;
L_183496a:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1834974;
L_1834974:
    R(2) = LDS64((R(5)+0xffffffffffffff98ull));
    x1_ = x8_;
    x9_ = XLDS((R(5)+0x70ull), 16);
    x6_ = x8_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x6_, x8_, 0);
    x_CVTPS2DQ(&x0_, x3_);
    x_SHUFPS(&x1_, x8_, 170);
    x_MAXPS(&x1_, XLDS((R(5)+0x60ull), 16));
    x_PACKSSDW(&x0_, x12_);
    x_PACKUSWB(&x0_, x12_);
    ST32((R(2)+R(1)*4), x0_.q[0]);
    x0_ = x8_;
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    R(1) = LD64((c->gsbase+(0x58ull)));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x50ull)));
    x_SHUFPS(&x0_, x8_, 85);
    x_MAXPS(&x6_, x0_);
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(13)+R(0)*8+0x30ull));
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = LDS64((R(4)+0x78ull));
    x_MAXPS(&x6_, x1_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x70ull));
    x_MULPS(&x6_, x9_);
    R(0) = LD64((R(1)+R(0)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(4)+0x20ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1834a39; }
    goto L_1834a05;
L_1834a05:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x1834a11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1834a34; }
    goto L_1834a1a;
L_1834a1a:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1834a34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1834a34;
L_1834a34:
    R(2) = (uint32_t)(0x10ull);
    goto L_1834a39;
L_1834a39:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = LDS64((R(4)+0x70ull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1834aa7; }
    goto L_1834a58;
L_1834a58:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x1834a64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1834aa7; }
    goto L_1834a6d;
L_1834a6d:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1834aa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1834aa7;
L_1834aa7:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff90ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x80ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x8_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x9_);
    if (CC_E(&F)) { goto L_1834b0c; }
    goto L_1834b02;
L_1834b02:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1834b0c;
L_1834b0c:
    { uint64_t a_ = LDS8((R(4)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = LDS64((R(5)+0xffffffffffffff98ull));
    x_CVTPS2DQ(&x0_, x3_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    x_PACKSSDW(&x0_, x12_);
    x_PACKUSWB(&x0_, x12_);
    ST32((R(2)+R(1)*4), x0_.q[0]);
    if (CC_E(&F)) { goto L_1834bf3; }
    goto L_1834b31;
L_1834b31:
    R(8) = LDS64((R(5)+0xffffffffffffffb0ull));
    x_MULPS(&x11_, XLD(0x2102fe0ull, 16));
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0x10ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x11_, XLD((R(8)+R(0)*8), 16));
    XST((R(8)+R(0)*8), x11_, 16);
    x_MULPS(&x10_, XLD(0x2102fe0ull, 16));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x10_, XLD((R(8)+R(0)*8), 16));
    XST((R(8)+R(0)*8), x10_, 16);
    x_MULPS(&x7_, XLD(0x2102fe0ull, 16));
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x7_, XLD((R(8)+R(0)*8), 16));
    XST((R(8)+R(0)*8), x7_, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x_MULPS(&x8_, XLD(0x2102fe0ull, 16));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x8_, XLD((R(8)+R(0)*8), 16));
    XST((R(8)+R(0)*8), x8_, 16);
    goto L_1834bf3;
L_1834bf3:
    R(11) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(10) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = LDS64((R(5)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa8ull)));
    x3_ = XLDS((R(5)+0x30ull), 16);
    x4_ = XLDS((R(5)+0xa0ull), 16);
    R(2) = (R(10)+R(10)*2);
    R(12) = LDS64((R(4)+0x70ull));
    R(14) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(15) = (uint32_t)(LDS32((R(4)+0x28ull)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1834c2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18340e0; }
    goto L_1834c31;
L_1834c31:
    x14_ = XLDS((R(5)+0xb0ull), 16);
    R(9) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(10) = LDS64((R(4)+0x78ull));
    goto L_1834c42;
L_1834c42:
    R(2) = (uint32_t)((R(0)*4));
    R(0) = (uint32_t)(LD16((R(9)+0xfffffffffffffff8ull)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1834eff; }
    goto L_1834c5a;
L_1834c5a:
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    x_XORPS(&x9_, x9_);
    R(7) = LDS64((R(5)+0xffffffffffffffb8ull));
    x_XORPS(&x10_, x10_);
    STS32((R(4)+0x28ull), 0x437f0000ull);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    x8_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x3b808081ull);
    x12_ = XLDS((R(4)+0x28ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x28ull), 0x358637bdull);
    x11_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    R(12) = (R(1)+R(0)*2);
    x_SHUFPS(&x12_, x12_, 0);
    STS64((R(5)+0xffffffffffffffb8ull), R(7));
    goto L_1834cc0;
L_1834cc0:
    R(0) = (uint32_t)(LD16((R(9))));
    x2_ = x9_;
    R(1) = LDS64((R(5)+0xffffffffffffff88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1834d02; }
    goto L_1834cd0;
L_1834cd0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1834cd2;
L_1834cd2:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x1_ = XLD((R(1)), 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1834d00ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1834cd2; }
    goto L_1834d02;
L_1834d02:
    R(15) = (uint32_t)(LD16((R(7)+R(12))));
    x6_ = x9_;
    R(7) = (uint32_t)(LD16((R(12))));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff80ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(5)+0xffffffffffffffe0ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((c->gsbase+(0x58ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)LD32((R(10)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(14) = (uint32_t)(r_);
    }
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    x_MAXPS(&x6_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = LD64((R(13)+R(0)*8+0x30ull));
    x_MULPS(&x6_, x14_);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    x0_ = x6_;
    x7_ = x6_;
    R(0) = LD64((R(1)+R(0)*8));
    x1_ = x6_;
    x_SHUFPS(&x7_, x6_, 0);
    x_SHUFPS(&x0_, x6_, 85);
    x_MAXPS(&x7_, x0_);
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_SHUFPS(&x1_, x6_, 170);
    x_MAXPS(&x1_, x11_);
    x_MAXPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    if (CC_LE(&F)) { goto L_1834dba; }
    goto L_1834d86;
L_1834d86:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x1834d92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1834db5; }
    goto L_1834d9b;
L_1834d9b:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1834db5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1834db5;
L_1834db5:
    R(2) = (uint32_t)(0x10ull);
    goto L_1834dba;
L_1834dba:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1834e29; }
    goto L_1834dda;
L_1834dda:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x1834de6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1834e29; }
    goto L_1834def;
L_1834def:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1834e29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1834e29;
L_1834e29:
    { uint64_t a_ = LDS32((R(4)+0x28ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x7_, x7_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x7_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, x12_);
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x6_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x8_);
    if (CC_E(&F)) { goto L_1834e8b; }
    goto L_1834e81;
L_1834e81:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1834e8b;
L_1834e8b:
    { uint64_t a_ = LDS8((R(4)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = LDS64((R(5)+0xffffffffffffffd8ull));
    x_CVTPS2DQ(&x0_, x3_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    x_PACKSSDW(&x0_, x10_);
    x_PACKUSWB(&x0_, x10_);
    ST32((R(2)+R(1)*4), x0_.q[0]);
    if (CC_E(&F)) { goto L_1834ed7; }
    goto L_1834eac;
L_1834eac:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LDS32((R(4)+0x60ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    x_MULPS(&x6_, XLD(0x2102fe0ull, 16));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffe8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(0) = (uint32_t)((R(6)+R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0xffffffffffffffb0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x6_, XLD((R(0)), 16));
    XST((R(0)), x6_, 16);
    goto L_1834ed7;
L_1834ed7:
    R(2) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = R(12), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(9) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(10) = LDS64((R(4)+0x78ull));
    R(7) = LDS64((R(5)+0xffffffffffffffb8ull));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD16((R(9)+0xfffffffffffffff8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1834ef9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1834cc0; }
    goto L_1834eff;
L_1834eff:
    R(15) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { uint64_t a_ = R(9), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(11) = LDS64((R(5)+0xffffffffffffff88ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(10)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(15));
    R(15) = LDS64((R(5)+0xffffffffffffffd0ull));
    STS64((R(5)+0xffffffffffffffa0ull), R(9));
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1834f20ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1833cf1; }
    goto L_1834f26;
L_1834f26:
    R(9) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)(0x10ull);
    goto L_1834f33;
L_1834f33:
    { uint64_t a_ = LDS8((R(4)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1835954; }
    goto L_1834f3e;
L_1834f3e:
    R(7) = (uint32_t)(LD32((R(10)+0x10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(13)+0x30ull));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0xf0ull), R(1));
    R(1) = LD64((R(13)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0xf8ull), R(1));
    R(1) = LD64((R(13)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x100ull), R(1));
    R(1) = LD64((R(13)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x108ull), R(1));
    R(1) = LD64((R(13)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x110ull), R(1));
    R(1) = LD64((R(13)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x118ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1835791; }
    goto L_1834fb5;
L_1834fb5:
    R(2) = (R(9)+0x10ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(2));
    goto L_1834fc0;
L_1834fc0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffffd0ull), R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(8);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x78ull), R(0));
    STS64((R(5)+0xffffffffffffffe8ull), R(8));
    STS64((R(4)+0x70ull), R(2));
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    goto L_1834ff0;
L_1834ff0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1835745; }
    goto L_1834ff8;
L_1834ff8:
    R(11) = LD64((R(5)+R(0)*8+0xf0ull));
    R(12) = R(8);
    R(6) = (uint32_t)(LD32(0x213e4acull));
    R(0) = (uint32_t)((R(7)+R(7)));
    R(3) = LD64((c->gsbase+(0x58ull)));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x_XORPS(&x8_, x8_);
    STS64((R(5)+0x8ull), R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffff98ull), R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+R(7)));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (uint32_t)((R(7)+0xffffffffffffffffull));
    STS32((R(4)+0x28ull), 0x437f0000ull);
    x9_ = XLDS((R(4)+0x28ull), 4);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x28ull), 0x3b808081ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x80ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x358637bdull);
    x13_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x437f0000ull);
    x10_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x70ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x358637bdull);
    x14_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x437f0000ull);
    x11_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x60ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x358637bdull);
    x15_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x437f0000ull);
    x12_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x40ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x50ull), x0_, 16);
    STS64((R(5)+0xffffffffffffff90ull), R(11));
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    x_SHUFPS(&x12_, x12_, 0);
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    STS64((R(5)+0xffffffffffffffa0ull), R(2));
    STS64((R(5)+0x10ull), R(9));
    STS64((R(5)), R(8));
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), R(10));
    STS64((R(5)+0xffffffffffffff88ull), R(10));
    goto L_1835170;
L_1835170:
    R(0) = (R(8)+R(1));
    STS64((R(5)+0xffffffffffffffc8ull), R(10));
    R(7) = R(2);
    R(15) = (R(11)+R(1)*4);
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x20ull), R(2));
    STS64((R(5)+0x18ull), R(0));
    goto L_18351a0;
L_18351a0:
    x7_ = XLD((R(7)+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x0_ = x7_;
    x6_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x6_, x7_, 0);
    x1_ = x7_;
    x_MAXPS(&x6_, x0_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+R(6)*8));
    x_SHUFPS(&x1_, x7_, 170);
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MAXPS(&x1_, x13_);
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x9_);
    if (CC_LE(&F)) { goto L_183520e; }
    goto L_18351df;
L_18351df:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x18351ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_183520e; }
    goto L_18351f4;
L_18351f4:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x183520eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_183520e;
L_183520e:
    R(0) = LD64((R(3)+R(6)*8));
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_183526d; }
    goto L_183521e;
L_183521e:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x183522aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_183526d; }
    goto L_1835233;
L_1835233:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x183526dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_183526d;
L_183526d:
    { uint64_t a_ = LDS32((R(4)+0x28ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x80ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x9_);
    if (CC_E(&F)) { goto L_18352d2; }
    goto L_18352c8;
L_18352c8:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_18352d2;
L_18352d2:
    R(1) = LDS64((R(5)+0xffffffffffffffd8ull));
    x_CVTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x0_, x8_);
    x_PACKUSWB(&x0_, x8_);
    ST32((R(15)+R(1)*4), x0_.q[0]);
    x7_ = XLD((R(7)), 16);
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x0_ = x7_;
    x6_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x6_, x7_, 0);
    x1_ = x7_;
    x_MAXPS(&x6_, x0_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+R(6)*8));
    x_SHUFPS(&x1_, x7_, 170);
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MAXPS(&x1_, x14_);
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x10_);
    if (CC_LE(&F)) { goto L_1835357; }
    goto L_1835328;
L_1835328:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x1835334ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1835357; }
    goto L_183533d;
L_183533d:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1835357ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1835357;
L_1835357:
    R(0) = LD64((R(3)+R(6)*8));
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18353b6; }
    goto L_1835367;
L_1835367:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x1835373ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18353b6; }
    goto L_183537c;
L_183537c:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18353b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18353b6;
L_18353b6:
    { uint64_t a_ = LDS32((R(4)+0x28ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x70ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x10_);
    if (CC_E(&F)) { goto L_1835418; }
    goto L_183540e;
L_183540e:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1835418;
L_1835418:
    x_CVTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x0_, x8_);
    x_PACKUSWB(&x0_, x8_);
    ST32((R(15)), x0_.q[0]);
    x7_ = XLD((R(7)+R(12)*8+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x0_ = x7_;
    x6_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x6_, x7_, 0);
    x1_ = x7_;
    x_MAXPS(&x6_, x0_);
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+R(6)*8));
    x_SHUFPS(&x1_, x7_, 170);
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MAXPS(&x1_, x15_);
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x11_);
    if (CC_LE(&F)) { goto L_183549b; }
    goto L_183546c;
L_183546c:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x1835478ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_183549b; }
    goto L_1835481;
L_1835481:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x183549bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_183549b;
L_183549b:
    R(0) = LD64((R(3)+R(6)*8));
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18354fa; }
    goto L_18354ab;
L_18354ab:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x18354b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18354fa; }
    goto L_18354c0;
L_18354c0:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18354faull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18354fa;
L_18354fa:
    { uint64_t a_ = LDS32((R(4)+0x28ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x60ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x11_);
    if (CC_E(&F)) { goto L_183555c; }
    goto L_1835552;
L_1835552:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_183555c;
L_183555c:
    R(1) = LDS64((R(5)+0x20ull));
    x_CVTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x0_, x8_);
    x_PACKUSWB(&x0_, x8_);
    ST32((R(15)+R(1)*4), x0_.q[0]);
    x7_ = XLD((R(7)+R(12)*8), 16);
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x1_ = x7_;
    x0_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_MAXPS(&x1_, XLDS((R(5)+0x50ull), 16));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+R(6)*8));
    x6_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_SHUFPS(&x6_, x7_, 0);
    x_MAXPS(&x6_, x0_);
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x12_);
    if (CC_LE(&F)) { goto L_18355e3; }
    goto L_18355b4;
L_18355b4:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x18355c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18355e3; }
    goto L_18355c9;
L_18355c9:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18355e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18355e3;
L_18355e3:
    R(0) = LD64((R(3)+R(6)*8));
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1835642; }
    goto L_18355f3;
L_18355f3:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x18355ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1835642; }
    goto L_1835608;
L_1835608:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1835642ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1835642;
L_1835642:
    { uint64_t a_ = LDS32((R(4)+0x28ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x40ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x12_);
    if (CC_E(&F)) { goto L_18356a4; }
    goto L_183569a;
L_183569a:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_18356a4;
L_18356a4:
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(1) = LDS64((R(5)+0x18ull));
    x_CVTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x0_, x8_);
    x_PACKUSWB(&x0_, x8_);
    ST32((R(15)+R(1)*4), x0_.q[0]);
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x1_ = XLD((R(7)), 16);
    x_ADDPS(&x1_, XLD((R(7)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x1_, XLD((R(7)+R(12)*8+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x1_, XLD((R(7)+R(12)*8), 16));
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_MULPS(&x1_, XLD(0x2102fe0ull, 16));
    XST((R(0)), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc8ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffc8ull), r_);
    }
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18356f1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18351a0; }
    goto L_18356f7;
L_18356f7:
    R(2) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(1) = LDS64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = R(2), b_ = LDS64((R(5)+0xffffffffffffff98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = LDS64((R(5)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff88ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffff88ull), r_);
    }
    R(8) = LDS64((R(5)));
    R(9) = LDS64((R(5)+0x10ull));
    R(10) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(11) = LDS64((R(5)+0xffffffffffffff90ull));
    STS64((R(5)+0xffffffffffffffa0ull), R(2));
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1835724ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1835170; }
    goto L_183572a;
L_183572a:
    R(7) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(0) = LDS64((R(4)+0x78ull));
    R(2) = LDS64((R(4)+0x70ull));
    R(10) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(8) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_1835745;
L_1835745:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(14) = (uint32_t)(0x10ull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x70ull), R(2));
    STS64((R(4)+0x78ull), R(0));
    { uint64_t a_ = R(0), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x183575full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1834ff0; }
    goto L_1835765;
L_1835765:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(5)+0xffffffffffffffa8ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(0x0ull);
    R(2) = LDS64((R(5)+0xffffffffffffffe0ull));
    R(9) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    R(14) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x183578bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1834fc0; }
    goto L_1835791;
L_1835791:
    R(7) = (uint32_t)(LD32(0x213e4acull));
    x_XORPS(&x9_, x9_);
    R(6) = LD64((c->gsbase+(0x58ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    STS32((R(4)+0x28ull), 0x437f0000ull);
    x8_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x3b808081ull);
    x11_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x358637bdull);
    x10_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    R(3) = (uint32_t)(0x10ull);
    goto L_18357f0;
L_18357f0:
    x7_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+R(7)*8));
    x0_ = x7_;
    R(15) = (uint32_t)(LD32((R(13)+0x24ull)));
    x6_ = x7_;
    R(14) = LD64((R(5)+R(8)*8+0xf0ull));
    x1_ = x7_;
    x_SHUFPS(&x6_, x7_, 0);
    R(1) = (uint32_t)(LD32((R(3)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_SHUFPS(&x0_, x7_, 85);
    x_MAXPS(&x6_, x0_);
    x_SHUFPS(&x1_, x7_, 170);
    x_MAXPS(&x1_, x10_);
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x8_);
    if (CC_LE(&F)) { goto L_1835860; }
    goto L_1835831;
L_1835831:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x183583dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1835860; }
    goto L_1835846;
L_1835846:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1835860ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1835860;
L_1835860:
    R(0) = LD64((R(6)+R(7)*8));
    R(1) = (uint32_t)(LD32((R(3)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18358be; }
    goto L_183586f;
L_183586f:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x183587bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18358be; }
    goto L_1835884;
L_1835884:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18358beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18358be;
L_18358be:
    x0_ = XLD(0x2101940ull, 16);
    x_ADDPS(&x6_, x6_);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, x11_);
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_183591f; }
    goto L_1835915;
L_1835915:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_183591f;
L_183591f:
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(8) = LDS64((R(5)+0x28ull));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    STS64((R(5)+0x28ull), R(8));
    x_CVTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x0_, x9_);
    x_PACKUSWB(&x0_, x9_);
    ST32((R(14)+R(12)*4), x0_.q[0]);
    { uint64_t a_ = R(8), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x183594eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18357f0; }
    goto L_1835954;
L_1835954:
    x15_ = XLDS((R(4)+0x230ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x13_ = XLDS((R(4)+0x250ull), 16);
    x12_ = XLDS((R(4)+0x260ull), 16);
    x11_ = XLDS((R(4)+0x270ull), 16);
    x10_ = XLDS((R(4)+0x280ull), 16);
    x9_ = XLDS((R(4)+0x290ull), 16);
    x8_ = XLDS((R(4)+0x2a0ull), 16);
    x7_ = XLDS((R(4)+0x2b0ull), 16);
    x6_ = XLDS((R(4)+0x2c0ull), 16);
    R(12) = LDS64((R(4)+0x2d8ull));
    R(6) = LDS64((R(4)+0x2e0ull));
    R(3) = LDS64((R(4)+0x2e8ull));
    R(1) = LDS64((R(5)+0x120ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18359ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x240ull), 16);
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18359f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18359f0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffe20ull);
    { uint64_t a_ = R(4), b_ = 0x2e0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x240ull), x14_, 16);
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x120ull), R(0));
    x0_ = XLD((R(2)+0x28ull), 4);
    R(12) = R(1);
    R(0) = LDS64((R(5)+0x230ull));
    R(13) = R(2);
    x14_ = XLD(0x2103100ull, 16);
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    STS32((R(4)+0x60ull), 0x3f800000ull);
    x0_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x14_, x1_);
    x_ANDPS(&x0_, XLD(0x2103100ull, 16));
    STS64((R(5)), R(9));
    x_ORPS(&x14_, x0_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xffffffffffffff80ull), R(1));
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    R(1) = (uint32_t)(LD32((R(1)+0x10ull)));
    STS64((R(5)+0x10ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XSTS((R(5)+0xb0ull), x14_, 16);
    STS64((R(5)+0xffffffffffffffb0ull), R(8));
    STS64((R(5)+0x8ull), R(2));
    STS64((R(5)+0x28ull), R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1835ab2; }
    goto L_1835a9c;
L_1835a9c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    goto L_1835aa3;
L_1835aa3:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    if (CC_E(&F)) { goto L_1835ab7; }
    goto L_1835aa7;
L_1835aa7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1835ab0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1835aa3; }
    goto L_1835ab2;
L_1835ab2:
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(9));
    goto L_1835ab7;
L_1835ab7:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(13)+0x68ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1835acd; }
    goto L_1835ac3;
L_1835ac3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1835acd; }
    goto L_1835ac8;
L_1835ac8:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1835ad0;
L_1835acd:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1835ad0;
L_1835ad0:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(7));
    STS64((R(4)+0x2d8ull), R(6));
    R(11) = R(8);
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    STS64((R(5)+0xffffffffffffffa8ull), R(8));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1835b34; }
    goto L_1835b01;
L_1835b01:
    R(0) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1835b34; }
    goto L_1835b0a;
L_1835b0a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (R(8)+0x10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(6) = R(8);
    { uint64_t a_ = R(1), b_ = 0x9ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_XORPS(&x0_, x0_);
    XST((R(8)), x0_, 16);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(5)+0xffffffffffffffb0ull), R(8));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_movs(c, 8, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_1835b34;
L_1835b34:
    STS64((R(4)+0x328ull), R(3));
    STS64((R(4)+0x2d0ull), R(15));
    XSTS((R(4)+0x2c0ull), x6_, 16);
    XSTS((R(4)+0x2b0ull), x7_, 16);
    XSTS((R(4)+0x2a0ull), x8_, 16);
    XSTS((R(4)+0x290ull), x9_, 16);
    XSTS((R(4)+0x280ull), x10_, 16);
    XSTS((R(4)+0x270ull), x11_, 16);
    XSTS((R(4)+0x260ull), x12_, 16);
    XSTS((R(4)+0x250ull), x13_, 16);
    XSTS((R(4)+0x230ull), x15_, 16);
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(9));
    R(14) = (uint32_t)(0x10ull);
    { uint64_t a_ = LD32((R(12)+0x8ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1836e63; }
    goto L_1835ba9;
L_1835ba9:
    x10_ = XLD(0x2101780ull, 16);
    R(11) = (R(12)+0x28ull);
    x11_ = XLD(0x2101880ull, 16);
    x12_ = XLD(0x2101790ull, 16);
    x13_ = XLD(0x21017a0ull, 16);
    x8_ = XLD(0x2101860ull, 16);
    x9_ = XLD(0x2101770ull, 16);
    STS64((R(5)+0xffffffffffffff98ull), R(11));
    goto L_1835bf0;
L_1835bf0:
    R(1) = (uint32_t)(LD16((R(11))));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(11)+0x8ull)));
    R(7) = (uint32_t)(LD16((R(11)+0xfffffffffffffff8ull)));
    R(0) = (uint32_t)(LD16((R(11)+0x4ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = (R(1)*2+0xfffffffffffffffbull);
    { uint64_t a_ = R(10), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(14) = (R(8)+R(11));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(6) = (R(0)*4+0xfull);
    R(0) = (uint32_t)(LD16((R(11)+0xfffffffffffffffaull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(9) = (R(10)+R(1)*4);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(11)+0x2ull)));
    R(3) = (R(2)+R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    R(0) = (R(1)+R(7)*2);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    { uint64_t a_ = LD32((R(12)+0xcull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1835e1e; }
    goto L_1835c7a;
L_1835c7a:
    R(11) = LDS64((R(5)));
    R(13) = LDS64((R(5)+0xffffffffffffffb0ull));
    goto L_1835c82;
L_1835c82:
    { uint64_t a_ = LD64((R(11))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1835cc9; }
    goto L_1835c88;
L_1835c88:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = LD16((R(9))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1835e00; }
    goto L_1835c95;
L_1835c95:
    R(2) = R(1);
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1835cb0;
L_1835cb0:
    XST((R(2)), x0_, 16);
    R(2) = (R(2)+0x10ull);
    R(0) = (uint32_t)(LD16((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1835cc2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1835cb0; }
    goto L_1835cc4;
L_1835cc4:
    goto L_1835e00;
L_1835cc9:
    R(6) = LD64((R(11)));
    R(2) = (uint32_t)(LD32((R(6)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1835ce4; }
    goto L_1835cd3;
L_1835cd3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1835cdd; }
    goto L_1835cd8;
L_1835cd8:
    R(7) = R(8);
    goto L_1835ce9;
L_1835cdd:
    R(7) = (uint32_t)(0x8ull);
    goto L_1835ce9;
L_1835ce4:
    R(7) = (uint32_t)(0x10ull);
    goto L_1835ce9;
L_1835ce9:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(6)+0x20ull);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(9))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1835dfd; }
    goto L_1835cfb;
L_1835cfb:
    R(2) = R(1);
    STS32((R(4)+0x58ull), 0x3f800000ull);
    x7_ = XLDS((R(4)+0x58ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_SHUFPS(&x7_, x7_, 0);
    goto L_1835d20;
L_1835d20:
    R(0) = (uint32_t)(LD16((R(14)+R(1)*2+0xfffffffffffffff8ull)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD32((R(10)+R(1)*4)));
    x_CVTDQ2PS(&x0_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(7), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLDS(0x1d20864ull, 4));
    XSTS((R(4)+0x58ull), x0_, 4);
    x6_ = XLDS((R(4)+0x58ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1835d69; }
    goto L_1835d53;
L_1835d53:
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1835d62; }
    goto L_1835d59;
L_1835d59:
    x5_ = XLD(0x2103180ull, 16);
    goto L_1835dc8;
L_1835d62:
    x5_ = XLD((R(0)+R(8)), 16);
    goto L_1835dc8;
L_1835d69:
    x2_ = XLD((R(0)+R(8)), 8);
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
    goto L_1835dc8;
L_1835dc8:
    x0_ = XLD(0x2103100ull, 16);
    x1_ = x7_;
    x_ANDPS(&x1_, x0_);
    XSTS((R(5)+0x90ull), x5_, 16);
    x_ANDNPS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x_ORPS(&x1_, x0_);
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_MULPS(&x1_, x6_);
    XST((R(2)), x1_, 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD16((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1835df7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1835d20; }
    goto L_1835dfd;
L_1835dfd:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1835e00;
L_1835e00:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(12)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1835e10ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1835c82; }
    goto L_1835e16;
L_1835e16:
    R(13) = LDS64((R(5)+0x8ull));
    R(11) = LDS64((R(5)+0xffffffffffffff98ull));
    goto L_1835e1e;
L_1835e1e:
    R(0) = (uint32_t)(LD16((R(11)+0xfffffffffffffff8ull)));
    R(1) = LDS64((R(5)+0x10ull));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)), r_);
    }
    R(1) = (uint32_t)(LD16((R(11))));
    R(0) = (uint32_t)(LD16((R(11)+0xfffffffffffffff8ull)));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1836b40; }
    goto L_1835e54;
L_1835e54:
    R(12) = (uint32_t)(LD32(0x213e4acull));
    R(0) = (uint32_t)((R(15)*4));
    STS32((R(4)+0x28ull), 0x437f0000ull);
    R(2) = (R(1)+R(1)*2);
    x3_ = XLDS((R(4)+0x28ull), 4);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x28ull), 0x3b808081ull);
    x_XORPS(&x13_, x13_);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_XORPS(&x12_, x12_);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xc0ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x358637bdull);
    x4_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x437f0000ull);
    x14_ = XLDS((R(4)+0x28ull), 4);
    R(14) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)*4));
    STS32((R(4)+0x28ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xe0ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0xd0ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x437f0000ull);
    x15_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x50ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x40ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x437f0000ull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x70ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x80ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    XSTS((R(5)+0x60ull), x0_, 16);
    STS64((R(5)+0x20ull), R(1));
    STS64((R(5)+0xffffffffffffffd0ull), R(14));
    XSTS((R(5)+0x30ull), x3_, 16);
    XSTS((R(5)+0xa0ull), x4_, 16);
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    STS64((R(4)+0x78ull), R(12));
    STS64((R(5)+0x18ull), R(0));
    goto L_1835fb0;
L_1835fb0:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(2)+R(3));
    R(2) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(7) = (R(10)+R(3));
    R(6) = (R(3)+R(10)*2);
    x6_ = x13_;
    x7_ = x13_;
    x8_ = x13_;
    x9_ = x13_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_183623d; }
    goto L_1835fdc;
L_1835fdc:
    goto L_1835fe0;
L_1835fe0:
    x2_ = XLD((R(2)), 16);
    R(0) = (uint32_t)((R(9)*4));
    x3_ = XLD((R(2)+0x10ull), 16);
    x4_ = XLD((R(2)+0x20ull), 16);
    x5_ = XLD((R(2)+0x30ull), 16);
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(3))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x2ull)));
    XSTS((R(4)+0x28ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x3ull)));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7))));
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x6_, x1_);
    x_ADDPS(&x6_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x2ull)));
    XSTS((R(4)+0x28ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x3ull)));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6))));
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x7_, x1_);
    x_ADDPS(&x7_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x2ull)));
    x_CVTDQ2PS(&x1_, x1_);
    XSTS((R(4)+0x28ull), x0_, 4);
    XSTS((R(4)+0x50ull), x1_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8))));
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x2ull)));
    XSTS((R(4)+0x28ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x3ull)));
    XSTS((R(4)+0x50ull), x1_, 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x40ull), x1_, 4);
    x1_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x9_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x183622cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1835fe0; }
    goto L_1836232;
L_1836232:
    x3_ = XLDS((R(5)+0x30ull), 16);
    x4_ = XLDS((R(5)+0xa0ull), 16);
    goto L_183623d;
L_183623d:
    { uint64_t a_ = R(14), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18362fb; }
    goto L_1836246;
L_1836246:
    R(1) = (R(14)+R(7));
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = R(3);
    { uint64_t a_ = R(9), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(7) = R(10);
    { uint64_t a_ = R(7), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1836260;
L_1836260:
    x2_ = XLD((R(2)), 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(9)+R(1))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1))));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(6)+R(1))));
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x6_, x1_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(8)+R(1))));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x7_, x1_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x8_, x1_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x9_, x1_);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18362f5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1836260; }
    goto L_18362fb;
L_18362fb:
    R(10) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(0) = (uint32_t)((R(11)*4));
    x0_ = XLDS((R(5)+0xb0ull), 16);
    R(2) = (uint32_t)((R(0)+0x2ull));
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)+0x3ull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x10_ = x13_;
    x_MAXPS(&x10_, x7_);
    R(9) = (uint32_t)(LD16((R(10)+R(8)*2)));
    R(0) = (uint32_t)(LD16((R(10)+R(6)*2)));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(10)+R(1)*2)));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    x11_ = x13_;
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    x7_ = x13_;
    x_MAXPS(&x11_, x6_);
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(LD16((R(10)+R(0)*2)));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(2));
    R(2) = LDS64((R(5)+0xffffffffffffffc8ull));
    x_MULPS(&x11_, x0_);
    x_MAXPS(&x7_, x8_);
    R(14) = (uint32_t)(LD16((R(2)+R(0)*2)));
    R(7) = (uint32_t)(LD16((R(2)+R(6)*2)));
    R(6) = (uint32_t)(LD16((R(2)+R(1)*2)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(15) = (uint32_t)(LD16((R(2)+R(8)*2)));
    x8_ = x13_;
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    x6_ = x11_;
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x1_ = x11_;
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LDS64((R(5)+0xffffffffffffff80ull));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x_SHUFPS(&x6_, x11_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    x_MULPS(&x10_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x_MULPS(&x7_, x0_);
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    x_MAXPS(&x8_, x9_);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(13)+R(0)*8+0x30ull));
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_MULPS(&x8_, x0_);
    x0_ = x11_;
    x_SHUFPS(&x0_, x11_, 85);
    x_MAXPS(&x6_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((c->gsbase+(0x58ull)));
    x_SHUFPS(&x1_, x11_, 170);
    x_MAXPS(&x1_, x4_);
    R(0) = LD64((R(0)+R(12)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x3_);
    if (CC_LE(&F)) { goto L_1836453; }
    goto L_1836424;
L_1836424:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x1836430ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1836453; }
    goto L_1836439;
L_1836439:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1836453ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1836453;
L_1836453:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(0) = LD64((R(0)+R(12)*8));
    R(12) = (uint32_t)(0x10ull);
    R(1) = (uint32_t)(LD32((R(12)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18364c1; }
    goto L_1836472;
L_1836472:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x183647eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18364c1; }
    goto L_1836487;
L_1836487:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18364c1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18364c1;
L_18364c1:
    { uint64_t a_ = LDS32((R(5)+0xfffffffffffffff0ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0xc0ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x11_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, XLDS((R(5)+0x30ull), 16));
    if (CC_E(&F)) { goto L_1836526; }
    goto L_183651c;
L_183651c:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1836526;
L_1836526:
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    x1_ = x10_;
    R(1) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    x6_ = x10_;
    x_SHUFPS(&x6_, x10_, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x_CVTPS2DQ(&x0_, x3_);
    x_SHUFPS(&x1_, x10_, 170);
    x_MAXPS(&x1_, XLDS((R(5)+0xd0ull), 16));
    x_PACKSSDW(&x0_, x12_);
    x_PACKUSWB(&x0_, x12_);
    ST32((R(2)+R(1)*4), x0_.q[0]);
    x0_ = x10_;
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    R(1) = LD64((c->gsbase+(0x58ull)));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    x_SHUFPS(&x0_, x10_, 85);
    x_MAXPS(&x6_, x0_);
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(13)+R(0)*8+0x30ull));
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    x_MAXPS(&x6_, x1_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x78ull));
    x_MULPS(&x6_, x14_);
    R(0) = LD64((R(1)+R(0)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(5)+0xffffffffffffffc4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18365e7; }
    goto L_18365b3;
L_18365b3:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x18365bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18365e2; }
    goto L_18365c8;
L_18365c8:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18365e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18365e2;
L_18365e2:
    R(2) = (uint32_t)(0x10ull);
    goto L_18365e7;
L_18365e7:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = LDS64((R(4)+0x78ull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1836655; }
    goto L_1836606;
L_1836606:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x1836612ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1836655; }
    goto L_183661b;
L_183661b:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1836655ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1836655;
L_1836655:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff90ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0xe0ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x10_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x14_);
    if (CC_E(&F)) { goto L_18366ba; }
    goto L_18366b0;
L_18366b0:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_18366ba;
L_18366ba:
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    x1_ = x7_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    x6_ = x7_;
    x_SHUFPS(&x6_, x7_, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x_CVTPS2DQ(&x0_, x3_);
    x_SHUFPS(&x1_, x7_, 170);
    x_MAXPS(&x1_, XLDS((R(5)+0x40ull), 16));
    x_PACKSSDW(&x0_, x12_);
    x_PACKUSWB(&x0_, x12_);
    ST32((R(2)+R(1)*4), x0_.q[0]);
    x0_ = x7_;
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    R(1) = LD64((c->gsbase+(0x58ull)));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    x_SHUFPS(&x0_, x7_, 85);
    x_MAXPS(&x6_, x0_);
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(13)+R(0)*8+0x30ull));
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    x_MAXPS(&x6_, x1_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x78ull));
    x_MULPS(&x6_, x15_);
    R(0) = LD64((R(1)+R(0)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(4)+0x48ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1836773; }
    goto L_183673f;
L_183673f:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x183674bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_183676e; }
    goto L_1836754;
L_1836754:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x183676eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_183676e;
L_183676e:
    R(2) = (uint32_t)(0x10ull);
    goto L_1836773;
L_1836773:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = LDS64((R(4)+0x78ull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18367e1; }
    goto L_1836792;
L_1836792:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x183679eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18367e1; }
    goto L_18367a7;
L_18367a7:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18367e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18367e1;
L_18367e1:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff90ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x50ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x15_);
    if (CC_E(&F)) { goto L_1836842; }
    goto L_1836838;
L_1836838:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1836842;
L_1836842:
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    x1_ = x8_;
    x9_ = XLDS((R(5)+0x70ull), 16);
    x6_ = x8_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_SHUFPS(&x6_, x8_, 0);
    x_CVTPS2DQ(&x0_, x3_);
    x_SHUFPS(&x1_, x8_, 170);
    x_MAXPS(&x1_, XLDS((R(5)+0x60ull), 16));
    x_PACKSSDW(&x0_, x12_);
    x_PACKUSWB(&x0_, x12_);
    ST32((R(2)+R(1)*4), x0_.q[0]);
    x0_ = x8_;
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    R(1) = LD64((c->gsbase+(0x58ull)));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x50ull)));
    x_SHUFPS(&x0_, x8_, 85);
    x_MAXPS(&x6_, x0_);
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(13)+R(0)*8+0x30ull));
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    x_MAXPS(&x6_, x1_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x78ull));
    x_MULPS(&x6_, x9_);
    R(0) = LD64((R(1)+R(0)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(4)+0x28ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1836906; }
    goto L_18368d2;
L_18368d2:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x18368deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1836901; }
    goto L_18368e7;
L_18368e7:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1836901ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1836901;
L_1836901:
    R(2) = (uint32_t)(0x10ull);
    goto L_1836906;
L_1836906:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = LDS64((R(4)+0x78ull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1836974; }
    goto L_1836925;
L_1836925:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x1836931ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1836974; }
    goto L_183693a;
L_183693a:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1836974ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1836974;
L_1836974:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff90ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x80ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x8_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x9_);
    if (CC_E(&F)) { goto L_18369d9; }
    goto L_18369cf;
L_18369cf:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_18369d9;
L_18369d9:
    { uint64_t a_ = LDS8((R(4)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = LDS64((R(5)+0xffffffffffffff88ull));
    x_CVTPS2DQ(&x0_, x3_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    x_PACKSSDW(&x0_, x12_);
    x_PACKUSWB(&x0_, x12_);
    ST32((R(2)+R(1)*4), x0_.q[0]);
    if (CC_E(&F)) { goto L_1836ac0; }
    goto L_18369fe;
L_18369fe:
    R(8) = LDS64((R(5)+0xffffffffffffffa8ull));
    x_MULPS(&x11_, XLD(0x2102fe0ull, 16));
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe0ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(15) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(15) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(14) = (uint32_t)(r_);
    } else R(14) = (uint32_t)R(14); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x11_, XLD((R(8)+R(0)*8), 16));
    XST((R(8)+R(0)*8), x11_, 16);
    x_MULPS(&x10_, XLD(0x2102fe0ull, 16));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc4ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x10_, XLD((R(8)+R(0)*8), 16));
    XST((R(8)+R(0)*8), x10_, 16);
    x_MULPS(&x7_, XLD(0x2102fe0ull, 16));
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x7_, XLD((R(8)+R(0)*8), 16));
    XST((R(8)+R(0)*8), x7_, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    x_MULPS(&x8_, XLD(0x2102fe0ull, 16));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x8_, XLD((R(8)+R(0)*8), 16));
    XST((R(8)+R(0)*8), x8_, 16);
    goto L_1836ac0;
L_1836ac0:
    R(11) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(10) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = LDS64((R(5)+0x18ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    x3_ = XLDS((R(5)+0x30ull), 16);
    x4_ = XLDS((R(5)+0xa0ull), 16);
    R(2) = (R(10)+R(10)*2);
    R(12) = LDS64((R(4)+0x78ull));
    R(14) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(15) = (uint32_t)(LDS32((R(4)+0x20ull)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1836af8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1835fb0; }
    goto L_1836afe;
L_1836afe:
    x10_ = XLD(0x2101780ull, 16);
    x11_ = XLD(0x2101880ull, 16);
    x12_ = XLD(0x2101790ull, 16);
    x13_ = XLD(0x21017a0ull, 16);
    x8_ = XLD(0x2101860ull, 16);
    x9_ = XLD(0x2101770ull, 16);
    x14_ = XLDS((R(5)+0xb0ull), 16);
    R(12) = LDS64((R(5)+0xffffffffffffff80ull));
    goto L_1836b40;
L_1836b40:
    R(11) = LDS64((R(5)+0xffffffffffffff98ull));
    R(2) = (uint32_t)((R(0)*4));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD16((R(11)+0xfffffffffffffff8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1836e39; }
    goto L_1836b5c;
L_1836b5c:
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    x_XORPS(&x9_, x9_);
    R(7) = LDS64((R(5)+0xffffffffffffffb8ull));
    x_XORPS(&x10_, x10_);
    STS32((R(4)+0x20ull), 0x437f0000ull);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    x8_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x12_ = XLDS((R(4)+0x20ull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x20ull), 0x358637bdull);
    x11_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    R(12) = (R(1)+R(0)*2);
    x_SHUFPS(&x12_, x12_, 0);
    STS64((R(5)+0xffffffffffffffb8ull), R(7));
    goto L_1836bc0;
L_1836bc0:
    R(0) = (uint32_t)(LD16((R(11))));
    x2_ = x9_;
    R(1) = LDS64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1836c02; }
    goto L_1836bd0;
L_1836bd0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1836bd2;
L_1836bd2:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x1_ = XLD((R(1)), 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1836c00ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1836bd2; }
    goto L_1836c02;
L_1836c02:
    R(15) = (uint32_t)(LD16((R(7)+R(12))));
    x6_ = x9_;
    R(7) = (uint32_t)(LD16((R(12))));
    R(1) = (uint32_t)(LDS32((R(4)+0x70ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(5)+0xffffffffffffffd8ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(1) = LD64((c->gsbase+(0x58ull)));
    x_MAXPS(&x6_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(13)+R(0)*8+0x30ull));
    x_MULPS(&x6_, x14_);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = LDS64((R(5)+0xffffffffffffff80ull));
    x0_ = x6_;
    x7_ = x6_;
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(14) * (int64_t)(int32_t)LD32((R(0)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(14) = (uint32_t)(r_);
    }
    x1_ = x6_;
    R(0) = (uint32_t)(LD32(0x213e4acull));
    x_SHUFPS(&x7_, x6_, 0);
    x_SHUFPS(&x0_, x6_, 85);
    x_MAXPS(&x7_, x0_);
    R(0) = LD64((R(1)+R(0)*8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_SHUFPS(&x1_, x6_, 170);
    x_MAXPS(&x1_, x11_);
    x_MAXPS(&x7_, x1_);
    x_MULPS(&x7_, x8_);
    if (CC_LE(&F)) { goto L_1836cbf; }
    goto L_1836c8b;
L_1836c8b:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x1836c97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1836cba; }
    goto L_1836ca0;
L_1836ca0:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1836cbaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1836cba;
L_1836cba:
    R(2) = (uint32_t)(0x10ull);
    goto L_1836cbf;
L_1836cbf:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1836d2e; }
    goto L_1836cdf;
L_1836cdf:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x1836cebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1836d2e; }
    goto L_1836cf4;
L_1836cf4:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1836d2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1836d2e;
L_1836d2e:
    { uint64_t a_ = LDS32((R(4)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x7_, x7_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x7_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, x12_);
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x6_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x8_);
    if (CC_E(&F)) { goto L_1836d90; }
    goto L_1836d86;
L_1836d86:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1836d90;
L_1836d90:
    { uint64_t a_ = LDS8((R(4)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = LDS64((R(5)+0xffffffffffffffd0ull));
    x_CVTPS2DQ(&x0_, x3_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(14));
    x_PACKSSDW(&x0_, x10_);
    x_PACKUSWB(&x0_, x10_);
    ST32((R(2)+R(1)*4), x0_.q[0]);
    if (CC_E(&F)) { goto L_1836ddc; }
    goto L_1836db1;
L_1836db1:
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LDS32((R(4)+0x60ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    x_MULPS(&x6_, XLD(0x2102fe0ull, 16));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffe0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(15) = (uint32_t)(r_);
    } else R(15) = (uint32_t)R(15); }
    R(0) = (uint32_t)((R(6)+R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0xffffffffffffffa8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x6_, XLD((R(0)), 16));
    XST((R(0)), x6_, 16);
    goto L_1836ddc;
L_1836ddc:
    R(2) = (uint32_t)(LDS32((R(4)+0x58ull)));
    { uint64_t a_ = R(12), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(11) = LDS64((R(5)+0xffffffffffffff98ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(5)+0xffffffffffffffb8ull));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD16((R(11)+0xfffffffffffffff8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1836df9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1836bc0; }
    goto L_1836dff;
L_1836dff:
    x10_ = XLD(0x2101780ull, 16);
    x11_ = XLD(0x2101880ull, 16);
    x12_ = XLD(0x2101790ull, 16);
    x13_ = XLD(0x21017a0ull, 16);
    x8_ = XLD(0x2101860ull, 16);
    x9_ = XLD(0x2101770ull, 16);
    R(12) = LDS64((R(5)+0xffffffffffffff80ull));
    goto L_1836e39;
L_1836e39:
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { uint64_t a_ = R(11), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffff98ull), R(11));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(12)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1836e50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1835bf0; }
    goto L_1836e56;
L_1836e56:
    R(11) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = (uint32_t)(0x10ull);
    goto L_1836e63;
L_1836e63:
    { uint64_t a_ = LDS8((R(4)+0x38ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1837884; }
    goto L_1836e6e;
L_1836e6e:
    R(7) = (uint32_t)(LD32((R(12)+0x10ull)));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(13)+0x30ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0xf0ull), R(1));
    R(1) = LD64((R(13)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0xf8ull), R(1));
    R(1) = LD64((R(13)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x100ull), R(1));
    R(1) = LD64((R(13)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x108ull), R(1));
    R(1) = LD64((R(13)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x110ull), R(1));
    R(1) = LD64((R(13)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x118ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18376bf; }
    goto L_1836ee6;
L_1836ee6:
    R(2) = (R(11)+0x10ull);
    STS64((R(5)+0xffffffffffffffd8ull), R(2));
    goto L_1836ef0;
L_1836ef0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = R(9);
    STS64((R(5)+0xffffffffffffffc8ull), R(11));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    STS64((R(5)+0xffffffffffffffe0ull), R(8));
    STS64((R(4)+0x78ull), R(2));
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    goto L_1836f20;
L_1836f20:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1837674; }
    goto L_1836f28;
L_1836f28:
    R(11) = LD64((R(5)+R(0)*8+0xf0ull));
    R(12) = R(8);
    R(6) = (uint32_t)(LD32(0x213e4acull));
    R(0) = (uint32_t)((R(7)+R(7)));
    R(3) = LD64((c->gsbase+(0x58ull)));
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x_XORPS(&x8_, x8_);
    STS64((R(5)+0x10ull), R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    R(0) = (uint32_t)((R(10)+0x1ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+R(7)));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(10) = (uint32_t)((R(7)+0xffffffffffffffffull));
    STS32((R(4)+0x20ull), 0x437f0000ull);
    x9_ = XLDS((R(4)+0x20ull), 4);
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x20ull), 0x3b808081ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x80ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x358637bdull);
    x13_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x437f0000ull);
    x10_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x70ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x358637bdull);
    x14_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x437f0000ull);
    x11_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x60ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x358637bdull);
    x15_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x437f0000ull);
    x12_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x40ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(5)+0x50ull), x0_, 16);
    STS64((R(5)+0xffffffffffffff90ull), R(11));
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x13_, x13_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x14_, x14_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    x_SHUFPS(&x15_, x15_, 0);
    x_SHUFPS(&x12_, x12_, 0);
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    STS64((R(5)+0xffffffffffffffb8ull), R(2));
    STS64((R(5)), R(9));
    STS64((R(5)+0x8ull), R(8));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), R(10));
    STS64((R(5)+0xffffffffffffff80ull), R(10));
    goto L_18370a0;
L_18370a0:
    R(0) = (R(8)+R(1));
    STS64((R(5)+0xffffffffffffff98ull), R(10));
    R(7) = R(2);
    R(15) = (R(11)+R(1)*4);
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x20ull), R(2));
    STS64((R(5)+0x18ull), R(0));
    goto L_18370d0;
L_18370d0:
    x7_ = XLD((R(7)+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x0_ = x7_;
    x6_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x6_, x7_, 0);
    x1_ = x7_;
    x_MAXPS(&x6_, x0_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+R(6)*8));
    x_SHUFPS(&x1_, x7_, 170);
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MAXPS(&x1_, x13_);
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x9_);
    if (CC_LE(&F)) { goto L_183713e; }
    goto L_183710f;
L_183710f:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x183711bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_183713e; }
    goto L_1837124;
L_1837124:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x183713eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_183713e;
L_183713e:
    R(0) = LD64((R(3)+R(6)*8));
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_183719d; }
    goto L_183714e;
L_183714e:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x183715aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_183719d; }
    goto L_1837163;
L_1837163:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x183719dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_183719d;
L_183719d:
    { uint64_t a_ = LDS32((R(4)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x80ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x9_);
    if (CC_E(&F)) { goto L_1837202; }
    goto L_18371f8;
L_18371f8:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1837202;
L_1837202:
    R(1) = LDS64((R(5)+0xffffffffffffffd0ull));
    x_CVTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x0_, x8_);
    x_PACKUSWB(&x0_, x8_);
    ST32((R(15)+R(1)*4), x0_.q[0]);
    x7_ = XLD((R(7)), 16);
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x0_ = x7_;
    x6_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x6_, x7_, 0);
    x1_ = x7_;
    x_MAXPS(&x6_, x0_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+R(6)*8));
    x_SHUFPS(&x1_, x7_, 170);
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MAXPS(&x1_, x14_);
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x10_);
    if (CC_LE(&F)) { goto L_1837287; }
    goto L_1837258;
L_1837258:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x1837264ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1837287; }
    goto L_183726d;
L_183726d:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1837287ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1837287;
L_1837287:
    R(0) = LD64((R(3)+R(6)*8));
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18372e6; }
    goto L_1837297;
L_1837297:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x18372a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18372e6; }
    goto L_18372ac;
L_18372ac:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18372e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18372e6;
L_18372e6:
    { uint64_t a_ = LDS32((R(4)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x70ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x10_);
    if (CC_E(&F)) { goto L_1837348; }
    goto L_183733e;
L_183733e:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1837348;
L_1837348:
    x_CVTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x0_, x8_);
    x_PACKUSWB(&x0_, x8_);
    ST32((R(15)), x0_.q[0]);
    x7_ = XLD((R(7)+R(12)*8+0xfffffffffffffff0ull), 16);
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x0_ = x7_;
    x6_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    x_SHUFPS(&x6_, x7_, 0);
    x1_ = x7_;
    x_MAXPS(&x6_, x0_);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+R(6)*8));
    x_SHUFPS(&x1_, x7_, 170);
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_MAXPS(&x1_, x15_);
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x11_);
    if (CC_LE(&F)) { goto L_18373cb; }
    goto L_183739c;
L_183739c:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x18373a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18373cb; }
    goto L_18373b1;
L_18373b1:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18373cbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18373cb;
L_18373cb:
    R(0) = LD64((R(3)+R(6)*8));
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_183742a; }
    goto L_18373db;
L_18373db:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x18373e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_183742a; }
    goto L_18373f0;
L_18373f0:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x183742aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_183742a;
L_183742a:
    { uint64_t a_ = LDS32((R(4)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x60ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x11_);
    if (CC_E(&F)) { goto L_183748c; }
    goto L_1837482;
L_1837482:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_183748c;
L_183748c:
    R(1) = LDS64((R(5)+0x20ull));
    x_CVTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x0_, x8_);
    x_PACKUSWB(&x0_, x8_);
    ST32((R(15)+R(1)*4), x0_.q[0]);
    x7_ = XLD((R(7)+R(12)*8), 16);
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x1_ = x7_;
    x0_ = x7_;
    x_SHUFPS(&x1_, x7_, 170);
    x_MAXPS(&x1_, XLDS((R(5)+0x50ull), 16));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+R(6)*8));
    x6_ = x7_;
    x_SHUFPS(&x0_, x7_, 85);
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_SHUFPS(&x6_, x7_, 0);
    x_MAXPS(&x6_, x0_);
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x12_);
    if (CC_LE(&F)) { goto L_1837513; }
    goto L_18374e4;
L_18374e4:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x18374f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1837513; }
    goto L_18374f9;
L_18374f9:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1837513ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1837513;
L_1837513:
    R(0) = LD64((R(3)+R(6)*8));
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1837572; }
    goto L_1837523;
L_1837523:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x183752full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1837572; }
    goto L_1837538;
L_1837538:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1837572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1837572;
L_1837572:
    { uint64_t a_ = LDS32((R(4)+0x20ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x6_, x6_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, XLDS((R(5)+0x40ull), 16));
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x12_);
    if (CC_E(&F)) { goto L_18375d4; }
    goto L_18375ca;
L_18375ca:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_18375d4;
L_18375d4:
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(1) = LDS64((R(5)+0x18ull));
    x_CVTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x0_, x8_);
    x_PACKUSWB(&x0_, x8_);
    ST32((R(15)+R(1)*4), x0_.q[0]);
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x1_ = XLD((R(7)), 16);
    x_ADDPS(&x1_, XLD((R(7)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x1_, XLD((R(7)+R(12)*8+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x1_, XLD((R(7)+R(12)*8), 16));
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_MULPS(&x1_, XLD(0x2102fe0ull, 16));
    XST((R(0)), x1_, 16);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff98ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffff98ull), r_);
    }
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1837621ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18370d0; }
    goto L_1837627;
L_1837627:
    R(2) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(1) = LDS64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = R(2), b_ = LDS64((R(5)+0xffffffffffffff88ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = LDS64((R(5)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff80ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffff80ull), r_);
    }
    R(8) = LDS64((R(5)+0x8ull));
    R(9) = LDS64((R(5)));
    R(10) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(11) = LDS64((R(5)+0xffffffffffffff90ull));
    STS64((R(5)+0xffffffffffffffb8ull), R(2));
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1837654ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18370a0; }
    goto L_183765a;
L_183765a:
    R(7) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffe8ull));
    R(2) = LDS64((R(4)+0x78ull));
    R(10) = (uint32_t)(LDS32((R(4)+0x68ull)));
    R(1) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(8) = LDS64((R(5)+0xffffffffffffffe0ull));
    goto L_1837674;
L_1837674:
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(14) = (uint32_t)(0x10ull);
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x78ull), R(2));
    STS64((R(5)+0xffffffffffffffe8ull), R(0));
    { uint64_t a_ = R(0), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x183768dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1836f20; }
    goto L_1837693;
L_1837693:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LDS32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0x0ull);
    R(2) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(11) = LDS64((R(5)+0xffffffffffffffa8ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(10));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(7));
    R(14) = (uint32_t)(0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18376b9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1836ef0; }
    goto L_18376bf;
L_18376bf:
    R(7) = (uint32_t)(LD32(0x213e4acull));
    x_XORPS(&x9_, x9_);
    R(6) = LD64((c->gsbase+(0x58ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffa8ull));
    STS32((R(4)+0x20ull), 0x437f0000ull);
    x8_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x11_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x358637bdull);
    x10_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    x_SHUFPS(&x8_, x8_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    R(3) = (uint32_t)(0x10ull);
    goto L_1837720;
L_1837720:
    x7_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+R(7)*8));
    x0_ = x7_;
    R(15) = (uint32_t)(LD32((R(13)+0x24ull)));
    x6_ = x7_;
    R(14) = LD64((R(5)+R(9)*8+0xf0ull));
    x1_ = x7_;
    x_SHUFPS(&x6_, x7_, 0);
    R(1) = (uint32_t)(LD32((R(3)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_SHUFPS(&x0_, x7_, 85);
    x_MAXPS(&x6_, x0_);
    x_SHUFPS(&x1_, x7_, 170);
    x_MAXPS(&x1_, x10_);
    x_MAXPS(&x6_, x1_);
    x_MULPS(&x6_, x8_);
    if (CC_LE(&F)) { goto L_1837790; }
    goto L_1837761;
L_1837761:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x183776dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1837790; }
    goto L_1837776;
L_1837776:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1837790ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1837790;
L_1837790:
    R(0) = LD64((R(6)+R(7)*8));
    R(1) = (uint32_t)(LD32((R(3)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18377ee; }
    goto L_183779f;
L_183779f:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x18377abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18377ee; }
    goto L_18377b4;
L_18377b4:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    STS32((R(4)+0x30ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18377eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18377ee;
L_18377ee:
    x0_ = XLD(0x2101940ull, 16);
    x_ADDPS(&x6_, x6_);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x6_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, x11_);
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x7_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_183784f; }
    goto L_1837845;
L_1837845:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_183784f;
L_183784f:
    R(0) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(9) = LDS64((R(5)+0x28ull));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    STS64((R(5)+0x28ull), R(9));
    x_CVTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x0_, x9_);
    x_PACKUSWB(&x0_, x9_);
    ST32((R(14)+R(12)*4), x0_.q[0]);
    { uint64_t a_ = R(9), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x183787eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1837720; }
    goto L_1837884;
L_1837884:
    x15_ = XLDS((R(4)+0x230ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x13_ = XLDS((R(4)+0x250ull), 16);
    x12_ = XLDS((R(4)+0x260ull), 16);
    x11_ = XLDS((R(4)+0x270ull), 16);
    x10_ = XLDS((R(4)+0x280ull), 16);
    x9_ = XLDS((R(4)+0x290ull), 16);
    x8_ = XLDS((R(4)+0x2a0ull), 16);
    x7_ = XLDS((R(4)+0x2b0ull), 16);
    x6_ = XLDS((R(4)+0x2c0ull), 16);
    R(15) = LDS64((R(4)+0x2d0ull));
    R(6) = LDS64((R(4)+0x2d8ull));
    R(3) = LDS64((R(4)+0x328ull));
    R(1) = LDS64((R(5)+0x120ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18378fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x14_ = XLDS((R(4)+0x240ull), 16);
    { uint64_t a_ = R(4), b_ = 0x2e0ull, r_ = (a_ + b_) & ~0ull;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1837920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1837920:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x60ull), R(0));
    R(11) = LDS64((R(5)+0x180ull));
    R(10) = R(2);
    x3_ = XLD(0x2103100ull, 16);
    R(15) = R(8);
    STS32((R(4)+0x48ull), 0x3f800000ull);
    STS64((R(5)+0xffffffffffffffb8ull), R(9));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(10)+0x28ull), 4);
    XSTS((R(4)+0x50ull), x0_, 4);
    x1_ = XLDS((R(4)+0x50ull), 4);
    x0_ = XLDS((R(4)+0x48ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_SHUFPS(&x0_, x0_, 0);
    x_ANDNPS(&x3_, x1_);
    x_ANDPS(&x0_, XLD(0x2103100ull, 16));
    ST32((R(11)), (uint64_t)(uint32_t)R(9));
    x_ORPS(&x3_, x0_);
    R(7) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(4)+0x70ull), R(2));
    R(2) = R(1);
    XSTS((R(5)+0x10ull), x3_, 16);
    STS64((R(4)+0x78ull), R(8));
    STS64((R(4)+0x60ull), R(1));
    STS64((R(5)+0xffffffffffffffb0ull), R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18379cf; }
    goto L_18379b9;
L_18379b9:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    goto L_18379c0;
L_18379c0:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    if (CC_E(&F)) { goto L_18379d4; }
    goto L_18379c4;
L_18379c4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x20ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18379cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18379c0; }
    goto L_18379cf;
L_18379cf:
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(9));
    goto L_18379d4;
L_18379d4:
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(10)+0x68ull)), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18379ea; }
    goto L_18379e0;
L_18379e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18379ea; }
    goto L_18379e5;
L_18379e5:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18379ed;
L_18379ea:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18379ed;
L_18379ed:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(1) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(6));
    STS64((R(5)+0xffffffffffffff98ull), R(8));
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1837a47; }
    goto L_1837a13;
L_1837a13:
    R(1) = (uint32_t)((R(0)+R(0)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1837a47; }
    goto L_1837a1c;
L_1837a1c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(7) = (R(8)+0x10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(1), b_ = 0x9ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(6) = R(8);
    { uint64_t a_ = R(15), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    XST((R(8)), x0_, 16);
    STS64((R(4)+0x78ull), R(15));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_movs(c, 8, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_1837a47;
L_1837a47:
    STS64((R(4)+0x230ull), R(3));
    STS64((R(4)+0x228ull), R(12));
    STS64((R(4)+0x220ull), R(13));
    STS64((R(4)+0x218ull), R(14));
    XSTS((R(4)+0x200ull), x6_, 16);
    x6_ = XLD(0x21018b0ull, 16);
    XSTS((R(4)+0x1f0ull), x7_, 16);
    XSTS((R(4)+0x1e0ull), x8_, 16);
    XSTS((R(4)+0x1d0ull), x9_, 16);
    XSTS((R(4)+0x1c0ull), x10_, 16);
    XSTS((R(4)+0x1b0ull), x11_, 16);
    x11_ = XLD(0x21016f0ull, 16);
    XSTS((R(4)+0x1a0ull), x12_, 16);
    x12_ = XLD(0x2101660ull, 16);
    XSTS((R(4)+0x190ull), x13_, 16);
    x13_ = XLD(0x2101740ull, 16);
    XSTS((R(4)+0x180ull), x14_, 16);
    x14_ = XLD(0x21017b0ull, 16);
    XSTS((R(4)+0x170ull), x15_, 16);
    x15_ = XLD(0x2101810ull, 16);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(2)+0x8ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18387bd; }
    goto L_1837b03;
L_1837b03:
    R(13) = (R(2)+0x28ull);
    STS64((R(5)+0xffffffffffffffa0ull), R(13));
    goto L_1837b10;
L_1837b10:
    R(1) = (uint32_t)(LD16((R(13))));
    R(7) = (uint32_t)(LD16((R(13)+0xfffffffffffffff8ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(13)+0x8ull)));
    R(0) = (uint32_t)(LD16((R(13)+0x4ull)));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(9));
    R(12) = (R(1)*2+0xfffffffffffffffbull);
    { uint64_t a_ = R(12), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(12), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(6) = (R(0)*4+0xfull);
    { uint64_t a_ = R(12), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint32_t)(LD16((R(13)+0xfffffffffffffffaull)));
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(14) = (R(12)+R(1)*4);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(13)+0x2ull)));
    R(3) = (R(2)+R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0xffffffffffffff80ull), R(1));
    R(0) = (R(1)+R(7)*2);
    R(7) = R(9);
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    R(0) = (R(13)+0xfffffffffffffff8ull);
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD32((R(2)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0x68ull), R(0));
    if (CC_LE(&F)) { goto L_1837dbd; }
    goto L_1837ba6;
L_1837ba6:
    R(13) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(0) = R(2);
    goto L_1837bb0;
L_1837bb0:
    { uint64_t a_ = LD64((R(13))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1837bf9; }
    goto L_1837bb7;
L_1837bb7:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(14))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1837d65; }
    goto L_1837bc4;
L_1837bc4:
    R(1) = R(7);
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_1837be0;
L_1837be0:
    XST((R(1)), x0_, 16);
    R(1) = (R(1)+0x10ull);
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1837bf2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1837be0; }
    goto L_1837bf4;
L_1837bf4:
    goto L_1837d60;
L_1837bf9:
    R(0) = LD64((R(13)));
    R(1) = (uint32_t)(LD32((R(0)+0x1cull)));
    R(15) = (R(0)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x1837c09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = LD16((R(14))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1837d5b; }
    goto L_1837c1b;
L_1837c1b:
    x10_ = XLD(0x2101780ull, 16);
    R(1) = R(7);
    x11_ = XLD(0x2101880ull, 16);
    x12_ = XLD(0x2101790ull, 16);
    x13_ = XLD(0x21017a0ull, 16);
    x7_ = XLD(0x2101860ull, 16);
    x8_ = XLD(0x2101770ull, 16);
    R(9) = LDS64((R(4)+0x68ull));
    STS32((R(4)+0x20ull), 0x3f800000ull);
    x9_ = XLDS((R(4)+0x20ull), 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x78ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_SHUFPS(&x9_, x9_, 0);
    goto L_1837c80;
L_1837c80:
    R(0) = (uint32_t)(LD16((R(9)+R(7)*2)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD32((R(12)+R(7)*4)));
    x_CVTDQ2PS(&x0_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(2), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLDS(0x1d20864ull, 4));
    XSTS((R(4)+0x20ull), x0_, 4);
    x6_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1837cc8; }
    goto L_1837cb2;
L_1837cb2:
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1837cc1; }
    goto L_1837cb8;
L_1837cb8:
    x5_ = XLD(0x2103180ull, 16);
    goto L_1837d25;
L_1837cc1:
    x5_ = XLD((R(0)+R(15)), 16);
    goto L_1837d25;
L_1837cc8:
    x2_ = XLD((R(0)+R(15)), 8);
    x1_ = x12_;
    x_PUNPCKLWD(&x2_, x10_);
    x3_ = x13_;
    x4_ = x2_;
    x_PAND(&x4_, x11_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    x_PANDN(&x1_, x7_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PXOR(&x4_, x2_);
    x5_ = x0_;
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_PADDD(&x5_, x8_);
    x_PADDD(&x0_, x7_);
    x_SUBPS(&x5_, x8_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1837d25;
L_1837d25:
    x0_ = XLD(0x2103100ull, 16);
    x1_ = x9_;
    x_ANDPS(&x1_, x0_);
    XSTS((R(5)+0xfffffffffffffff0ull), x5_, 16);
    x_ANDNPS(&x0_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    x_ORPS(&x1_, x0_);
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    x_MULPS(&x1_, x6_);
    XST((R(1)), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD16((R(14))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1837d52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1837c80; }
    goto L_1837d58;
L_1837d58:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1837d5b;
L_1837d5b:
    R(15) = LDS64((R(4)+0x78ull));
    goto L_1837d60;
L_1837d60:
    R(0) = LDS64((R(4)+0x60ull));
    goto L_1837d65;
L_1837d65:
    R(2) = (uint32_t)(LDS32((R(4)+0x5cull)));
    { uint64_t a_ = R(13), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(14), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(0)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1837d7aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1837bb0; }
    goto L_1837d80;
L_1837d80:
    x11_ = XLD(0x21016f0ull, 16);
    x12_ = XLD(0x2101660ull, 16);
    x6_ = XLD(0x21018b0ull, 16);
    x13_ = XLD(0x2101740ull, 16);
    x14_ = XLD(0x21017b0ull, 16);
    x15_ = XLD(0x2101810ull, 16);
    R(13) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(11) = LDS64((R(5)+0xffffffffffffffb0ull));
    goto L_1837dbd;
L_1837dbd:
    R(0) = (uint32_t)(LD16((R(13)+0xfffffffffffffff8ull)));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = LD32((R(11))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(11)), r_);
    }
    R(1) = (uint32_t)(LD16((R(13))));
    R(0) = (uint32_t)(LD16((R(13)+0xfffffffffffffff8ull)));
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18385dc; }
    goto L_1837de8;
L_1837de8:
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    R(0) = (uint32_t)((R(11)*4));
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(1)+R(1)*2);
    R(0) = (uint32_t)((R(1)*4));
    STS64((R(5)+0xffffffffffffffc8ull), R(12));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    x_XORPS(&x3_, x3_);
    goto L_1837e12;
L_1837e12:
    R(6) = (R(2)+R(3));
    R(2) = R(15);
    R(8) = (R(10)+R(3));
    x7_ = x3_;
    R(7) = (R(3)+R(10)*2);
    x8_ = x3_;
    x9_ = x3_;
    x10_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1838099; }
    goto L_1837e39;
L_1837e39:
    goto L_1837e40;
L_1837e40:
    x2_ = XLD((R(2)), 16);
    R(0) = (uint32_t)((R(9)*4));
    x3_ = XLD((R(2)+0x10ull), 16);
    x4_ = XLD((R(2)+0x20ull), 16);
    x5_ = XLD((R(2)+0x30ull), 16);
    { uint64_t a_ = R(2), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+R(3))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x2ull)));
    XSTS((R(4)+0x20ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(3)+0x3ull)));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8))));
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x7_, x1_);
    x_ADDPS(&x7_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x2ull)));
    XSTS((R(4)+0x20ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(8)+0x3ull)));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x40ull), x1_, 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7))));
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x1_, x4_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x8_, x1_);
    x_ADDPS(&x8_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x2ull)));
    x_CVTDQ2PS(&x1_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(7)+0x3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6))));
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x9_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x9_, x1_);
    x_ADDPS(&x9_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x1ull)));
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x2ull)));
    XSTS((R(4)+0x20ull), x0_, 4);
    x_CVTDQ2PS(&x1_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1)+R(6)+0x3ull)));
    XSTS((R(4)+0x40ull), x1_, 4);
    x_CVTDQ2PS(&x0_, x0_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x1_ = t_; }
    XSTS((R(4)+0x38ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x1_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x10_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x10_, x1_);
    x_ADDPS(&x10_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1838090ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1837e40; }
    goto L_1838096;
L_1838096:
    x_XORPS(&x3_, x3_);
    goto L_1838099;
L_1838099:
    { uint64_t a_ = R(12), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_183815b; }
    goto L_18380a2;
L_18380a2:
    R(1) = (R(12)+R(8));
    { uint64_t a_ = R(7), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(9) = R(3);
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = R(10);
    { uint64_t a_ = R(8), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    goto L_18380c0;
L_18380c0:
    x2_ = XLD((R(2)), 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(9)+R(1))));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(1))));
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(7)+R(1))));
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x7_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD8((R(6)+R(1))));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x8_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_ADDPS(&x9_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x2_);
    x_ADDPS(&x10_, x1_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1838155ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18380c0; }
    goto L_183815b;
L_183815b:
    R(9) = LDS64((R(5)+0xffffffffffffff80ull));
    R(0) = (uint32_t)((R(14)*4));
    x2_ = XLDS((R(5)+0x10ull), 16);
    R(2) = (uint32_t)((R(0)+0x2ull));
    x5_ = XLD(0x2101920ull, 16);
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)+0x3ull));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    x1_ = x3_;
    x_MAXPS(&x1_, x8_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD16((R(9)+R(8)*2)));
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD16((R(9)+R(6)*2)));
    x8_ = XLD(0x2101850ull, 16);
    x0_ = x3_;
    STS32((R(5)+0xffffffffffffff8cull), (uint64_t)(uint32_t)R(0));
    x4_ = x6_;
    R(0) = (uint32_t)(LD16((R(9)+R(1)*2)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    x_MULPS(&x1_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    x_MAXPS(&x0_, x7_);
    R(2) = (uint32_t)(LD16((R(9)+R(0)*2)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(2));
    R(2) = LDS64((R(5)+0xffffffffffffffa8ull));
    x7_ = XLD(0x21018d0ull, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 16);
    x1_ = x3_;
    x_MAXPS(&x1_, x9_);
    R(9) = (uint32_t)(LD16((R(2)+R(0)*2)));
    R(7) = (uint32_t)(LD16((R(2)+R(8)*2)));
    R(8) = (uint32_t)(LD16((R(2)+R(1)*2)));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(6) = (uint32_t)(LD16((R(2)+R(6)*2)));
    R(2) = LDS64((R(4)+0x70ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_MULPS(&x1_, x2_);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_MULPS(&x0_, x2_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xffffffffffffffe0ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    x1_ = x3_;
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    R(1) = LDS64((R(4)+0x60ull));
    x_PANDN(&x4_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(5)+0x20ull), x0_, 16);
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    x_MAXPS(&x1_, x10_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    x_PADDD(&x4_, x13_);
    x_MULPS(&x0_, x7_);
    R(2) = LD64((R(2)+R(0)*8+0x30ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_PSUBD(&x4_, x14_);
    x_MULPS(&x1_, x2_);
    x2_ = x5_;
    x_PCMPGTD(&x2_, x4_);
    x_CVTTPS2DQ(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x5cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(5)), x1_, 16);
    x1_ = x15_;
    x_PCMPGTD(&x1_, x4_);
    x_PADDD(&x3_, x8_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x3_, x2_);
    x_PAND(&x4_, x1_);
    x9_ = XLD(0x2101750ull, 16);
    x10_ = XLDS((R(5)+0x20ull), 16);
    x_PANDN(&x1_, x9_);
    x_POR(&x4_, x1_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x0_ = x10_;
    x_PAND(&x0_, x6_);
    x4_ = x6_;
    x_POR(&x3_, x0_);
    x2_ = x5_;
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, x12_);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, x11_);
    x_POR(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    ST64((R(2)+R(1)*8), x1_.q[0]);
    x_PANDN(&x4_, x0_);
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PADDD(&x4_, x13_);
    R(1) = LDS64((R(4)+0x70ull));
    x_PSUBD(&x4_, x14_);
    x_PCMPGTD(&x2_, x4_);
    x_MULPS(&x0_, x7_);
    x1_ = x15_;
    R(2) = LD64((R(1)+R(0)*8+0x30ull));
    x_PCMPGTD(&x1_, x4_);
    R(1) = LDS64((R(4)+0x60ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, x9_);
    x_POR(&x4_, x1_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_CVTTPS2DQ(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffff8cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x_PADDD(&x3_, x8_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x30ull)));
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_PAND(&x0_, x6_);
    x_POR(&x3_, x2_);
    x4_ = x6_;
    x_POR(&x3_, x0_);
    x2_ = x5_;
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x1_, x12_);
    x_PAND(&x0_, x11_);
    x_POR(&x1_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    ST64((R(2)+R(1)*8), x1_.q[0]);
    x_PANDN(&x4_, x0_);
    R(1) = LDS64((R(4)+0x70ull));
    x_PADDD(&x4_, x13_);
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PSUBD(&x4_, x14_);
    x_PCMPGTD(&x2_, x4_);
    x_MULPS(&x0_, x7_);
    R(2) = LD64((R(1)+R(0)*8+0x30ull));
    x1_ = x15_;
    R(1) = LDS64((R(4)+0x60ull));
    x_PCMPGTD(&x1_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, x9_);
    x_CVTTPS2DQ(&x3_, x0_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_POR(&x4_, x1_);
    x_PADDD(&x3_, x8_);
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x38ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_POR(&x3_, x2_);
    x_PAND(&x0_, x6_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x40ull)));
    x_POR(&x3_, x0_);
    x_PSHUFHW(&x1_, x3_, 13);
    x4_ = x6_;
    x_PSRLDQ(&x1_, x1_, 4);
    x2_ = x5_;
    x_PAND(&x1_, x12_);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, x11_);
    x_POR(&x1_, x0_);
    x0_ = XLDS((R(5)), 16);
    ST64((R(2)+R(1)*8), x1_.q[0]);
    x_PANDN(&x4_, x0_);
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PADDD(&x4_, x13_);
    R(1) = LDS64((R(4)+0x70ull));
    x_PSUBD(&x4_, x14_);
    x_PCMPGTD(&x2_, x4_);
    x_MULPS(&x0_, x7_);
    x1_ = x15_;
    R(2) = LD64((R(1)+R(0)*8+0x30ull));
    x_PCMPGTD(&x1_, x4_);
    R(1) = LDS64((R(4)+0x60ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_CVTTPS2DQ(&x3_, x0_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_PADDD(&x3_, x8_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x4_, x1_);
    x_PAND(&x3_, x2_);
    x_PANDN(&x1_, x9_);
    x_POR(&x4_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(4)+0x20ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_PANDN(&x2_, x4_);
    { uint64_t a_ = LDS8((R(4)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_POR(&x3_, x2_);
    x2_ = XLDS((R(5)), 16);
    x0_ = x2_;
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_PAND(&x0_, x6_);
    x_POR(&x3_, x0_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x1_, x12_);
    x_PAND(&x0_, x11_);
    x_POR(&x1_, x0_);
    ST64((R(2)+R(1)*8), x1_.q[0]);
    if (CC_E(&F)) { goto L_18385b1; }
    goto L_18384ef;
L_18384ef:
    R(2) = LDS64((R(5)+0xffffffffffffff98ull));
    x_MULPS(&x10_, XLD(0x2102fe0ull, 16));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(0) = (uint32_t)(LDS32((R(4)+0x5cull)));
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(12) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(12) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x10_, XLD((R(2)+R(0)*8), 16));
    XST((R(2)+R(0)*8), x10_, 16);
    x_MULPS(&x0_, XLD(0x2102fe0ull, 16));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff88ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8cull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x0_, XLD((R(2)+R(0)*8), 16));
    XST((R(2)+R(0)*8), x0_, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, XLD(0x2102fe0ull, 16));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x0_, XLD((R(2)+R(0)*8), 16));
    XST((R(2)+R(0)*8), x0_, 16);
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    x_MULPS(&x2_, XLD(0x2102fe0ull, 16));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(13); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x2_, XLD((R(2)+R(0)*8), 16));
    XST((R(2)+R(0)*8), x2_, 16);
    goto L_18385b1;
L_18385b1:
    { uint64_t a_ = R(3), b_ = LDS64((R(5)+0xffffffffffffffc0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(2) = (R(10)+R(10)*2);
    R(0) = (uint32_t)(LDS32((R(4)+0x68ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    R(12) = LDS64((R(5)+0xffffffffffffffc8ull));
    x_XORPS(&x3_, x3_);
    R(9) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18385d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1837e12; }
    goto L_18385d6;
L_18385d6:
    R(13) = LDS64((R(5)+0xffffffffffffffa0ull));
    goto L_18385fd;
L_18385dc:
    x5_ = XLD(0x2101920ull, 16);
    x7_ = XLD(0x21018d0ull, 16);
    x8_ = XLD(0x2101850ull, 16);
    x9_ = XLD(0x2101750ull, 16);
    goto L_18385fd;
L_18385fd:
    R(11) = (uint32_t)((R(0)*4));
    R(0) = (uint32_t)(LD16((R(13)+0xfffffffffffffff8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_183878c; }
    goto L_1838613;
L_1838613:
    R(1) = LDS64((R(5)+0xffffffffffffffa8ull));
    x_XORPS(&x3_, x3_);
    R(7) = LDS64((R(5)+0xffffffffffffff80ull));
    R(9) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(5)+0xffffffffffffff80ull), R(7));
    R(10) = (R(1)+R(0)*2);
    goto L_1838630;
L_1838630:
    R(0) = (uint32_t)(LD16((R(13))));
    x2_ = x3_;
    R(1) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1838671; }
    goto L_183863f;
L_183863f:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1838641;
L_1838641:
    R(0) = (uint32_t)(LD8((R(3))));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x1_ = XLD((R(1)), 16);
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLDS((R(4)+0x68ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x2_, x0_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x183866full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1838641; }
    goto L_1838671;
L_1838671:
    R(8) = (uint32_t)(LD16((R(7)+R(10))));
    x10_ = x3_;
    R(7) = (uint32_t)(LD16((R(10))));
    x4_ = x6_;
    R(1) = (uint32_t)(LDS32((R(4)+0x58ull)));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(5)+0xffffffffffffff94ull)), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x1_ = x15_;
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(1) = LDS64((R(4)+0x70ull));
    x_MAXPS(&x10_, x2_);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(2) = LD64((R(1)+R(0)*8+0x30ull));
    x2_ = x5_;
    x_MULPS(&x10_, XLDS((R(5)+0x10ull), 16));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LDS64((R(4)+0x60ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    x_PANDN(&x4_, x10_);
    x_PADDD(&x4_, x13_);
    x0_ = x10_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PSUBD(&x4_, x14_);
    x_PCMPGTD(&x1_, x4_);
    x_MULPS(&x0_, x7_);
    x_PCMPGTD(&x2_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x4_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = LDS8((R(4)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x_PANDN(&x1_, x9_);
    x_CVTTPS2DQ(&x3_, x0_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    x_POR(&x4_, x1_);
    x0_ = x10_;
    x_PADDD(&x3_, x8_);
    x_PAND(&x0_, x6_);
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x0_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x1_, x12_);
    x_PAND(&x0_, x11_);
    x_POR(&x1_, x0_);
    ST64((R(2)+R(1)*8), x1_.q[0]);
    if (CC_E(&F)) { goto L_183876d; }
    goto L_183873f;
L_183873f:
    x_MULPS(&x10_, XLD(0x2102fe0ull, 16));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LDS32((R(4)+0x48ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((R(6)+R(7)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LDS64((R(5)+0xffffffffffffff98ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x10_, XLD((R(0)), 16));
    XST((R(0)), x10_, 16);
    goto L_183876d;
L_183876d:
    R(0) = (uint32_t)(LD16((R(13)+0xfffffffffffffff8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(10), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_XORPS(&x3_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1838783ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1838630; }
    goto L_1838789;
L_1838789:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_183878c;
L_183878c:
    R(11) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = R(13), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(2) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(11));
    STS64((R(5)+0xffffffffffffffa0ull), R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(2)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = LDS64((R(5)+0xffffffffffffffb0ull));
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18387aeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1837b10; }
    goto L_18387b4;
L_18387b4:
    R(8) = LDS64((R(5)+0xffffffffffffff98ull));
    R(10) = LDS64((R(4)+0x70ull));
    goto L_18387bd;
L_18387bd:
    { uint64_t a_ = LDS8((R(4)+0x28ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1838c8f; }
    goto L_18387c8;
L_18387c8:
    R(7) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(10)+0x30ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x30ull), R(1));
    R(1) = LD64((R(10)+0x38ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x38ull), R(1));
    R(1) = LD64((R(10)+0x40ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x40ull), R(1));
    R(1) = LD64((R(10)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x48ull), R(1));
    R(1) = LD64((R(10)+0x50ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x50ull), R(1));
    R(1) = LD64((R(10)+0x58ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x58ull), R(1));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1838bc1; }
    goto L_183882b;
L_183882b:
    R(11) = (R(8)+0x10ull);
    goto L_1838830;
L_1838830:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = R(9);
    R(10) = R(8);
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    STS64((R(4)+0x78ull), R(6));
    R(9) = R(11);
    STS64((R(5)+0xffffffffffffffb0ull), R(11));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    STS64((R(5)+0xffffffffffffff80ull), R(2));
    goto L_1838860;
L_1838860:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1838b84; }
    goto L_1838868;
L_1838868:
    R(2) = LD64((R(5)+R(0)*8+0x30ull));
    R(8) = R(6);
    x7_ = XLD(0x2101920ull, 16);
    R(0) = (uint32_t)((R(7)+R(7)));
    x8_ = XLD(0x21018d0ull, 16);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x9_ = XLD(0x2101850ull, 16);
    R(3) = R(9);
    x10_ = XLD(0x2101750ull, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(13) = R(0);
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    R(0) = (uint32_t)((R(1)+0x1ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(13), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(13) = r_;
    } }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+R(7)));
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = R(11), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(12), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(5)+0xffffffffffffffa0ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffc0ull), R(11));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18388e0;
L_18388e0:
    R(7) = (R(6)+R(12));
    R(1) = R(3);
    R(9) = R(7);
    R(2) = (R(2)+R(6)*8);
    { uint64_t a_ = R(9), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(11) = R(0);
    goto L_1838900;
L_1838900:
    x5_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    x4_ = x6_;
    x_PANDN(&x4_, x5_);
    x0_ = x5_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PADDD(&x4_, x13_);
    x_PSUBD(&x4_, x14_);
    x_MULPS(&x0_, x8_);
    x_PAND(&x5_, x6_);
    x1_ = x15_;
    x_PCMPGTD(&x1_, x4_);
    x2_ = x7_;
    x_PCMPGTD(&x2_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, x10_);
    x_POR(&x4_, x1_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_PADDD(&x3_, x9_);
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x4_ = x6_;
    x_POR(&x3_, x5_);
    x2_ = x7_;
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, x12_);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, x11_);
    x_POR(&x1_, x0_);
    ST64((R(2)+R(15)*8), x1_.q[0]);
    x1_ = x15_;
    x5_ = XLD((R(1)), 16);
    x_PANDN(&x4_, x5_);
    x0_ = x5_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PADDD(&x4_, x13_);
    x_PSUBD(&x4_, x14_);
    x_MULPS(&x0_, x8_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x2_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x5_, x6_);
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, x10_);
    x_POR(&x4_, x1_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_PADDD(&x3_, x9_);
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x4_ = x6_;
    x_POR(&x3_, x5_);
    x2_ = x7_;
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x1_, x12_);
    x_PAND(&x0_, x11_);
    x_POR(&x1_, x0_);
    ST64((R(2)), x1_.q[0]);
    x1_ = x15_;
    x5_ = XLD((R(1)+R(8)*8+0xfffffffffffffff0ull), 16);
    x_PANDN(&x4_, x5_);
    x0_ = x5_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PADDD(&x4_, x13_);
    x_PSUBD(&x4_, x14_);
    x_MULPS(&x0_, x8_);
    x_PCMPGTD(&x2_, x4_);
    x_PCMPGTD(&x1_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, x10_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_POR(&x4_, x1_);
    x_PADDD(&x3_, x9_);
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_PAND(&x5_, x6_);
    x4_ = x6_;
    x_POR(&x3_, x5_);
    x2_ = x7_;
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, x12_);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, x11_);
    x_POR(&x1_, x0_);
    ST64((R(2)+R(9)*8), x1_.q[0]);
    x1_ = x15_;
    x5_ = XLD((R(1)+R(8)*8), 16);
    x_PANDN(&x4_, x5_);
    x0_ = x5_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PADDD(&x4_, x13_);
    x_MULPS(&x0_, x8_);
    x_PSUBD(&x4_, x14_);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x2_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x5_, x6_);
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, x10_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_POR(&x4_, x1_);
    x_PADDD(&x3_, x9_);
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x5_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x1_, x12_);
    x_PAND(&x0_, x11_);
    x_POR(&x1_, x0_);
    ST64((R(2)+R(7)*8), x1_.q[0]);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x0_ = XLD((R(1)), 16);
    x_ADDPS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x0_, XLD((R(1)+R(8)*8+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x0_, XLD((R(1)+R(8)*8), 16));
    { uint64_t a_ = R(1), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x0_, XLD(0x2102fe0ull, 16));
    XST((R(10)), x0_, 16);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1838b48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1838900; }
    goto L_1838b4e;
L_1838b4e:
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0xffffffffffffffc8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(13), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(11) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(0) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(2) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1838b65ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18388e0; }
    goto L_1838b6b;
L_1838b6b:
    R(7) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(0) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    R(9) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(2) = LDS64((R(5)+0xffffffffffffff80ull));
    R(6) = LDS64((R(4)+0x78ull));
    goto L_1838b84;
L_1838b84:
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    STS64((R(5)+0xffffffffffffffb0ull), R(9));
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    { uint64_t a_ = R(0), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1838b96ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1838860; }
    goto L_1838b9c;
L_1838b9c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LDS32((R(4)+0x68ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0x0ull);
    R(8) = LDS64((R(5)+0xffffffffffffff98ull));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    R(11) = (R(8)+0x10ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1838bbbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1838830; }
    goto L_1838bc1;
L_1838bc1:
    x7_ = XLD(0x2101920ull, 16);
    x8_ = XLD(0x21018d0ull, 16);
    x9_ = XLD(0x2101850ull, 16);
    x10_ = XLD(0x2101750ull, 16);
    R(2) = LDS64((R(5)+0xffffffffffffff98ull));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    goto L_1838bf0;
L_1838bf0:
    x5_ = XLD((R(2)), 16);
    R(2) = (R(2)+0x10ull);
    R(1) = LD64((R(5)+R(9)*8+0x30ull));
    x0_ = x5_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x4_ = x6_;
    x_PANDN(&x4_, x5_);
    x_MULPS(&x0_, x8_);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    x_PADDD(&x4_, x13_);
    x1_ = x15_;
    x_PSUBD(&x4_, x14_);
    x2_ = x7_;
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x2_, x4_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PAND(&x5_, x6_);
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, x10_);
    x_POR(&x4_, x1_);
    x_CVTTPS2DQ(&x3_, x0_);
    x_PADDD(&x3_, x9_);
    x_PAND(&x3_, x2_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x5_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x1_, x12_);
    x_PAND(&x0_, x11_);
    x_POR(&x1_, x0_);
    R(0) = x1_.q[0];
    ST64((R(1)+R(7)*8), R(0));
    { uint64_t a_ = R(9), b_ = 0x6ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1838c89ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1838bf0; }
    goto L_1838c8f;
L_1838c8f:
    x15_ = XLDS((R(4)+0x170ull), 16);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x14_ = XLDS((R(4)+0x180ull), 16);
    x13_ = XLDS((R(4)+0x190ull), 16);
    x12_ = XLDS((R(4)+0x1a0ull), 16);
    x11_ = XLDS((R(4)+0x1b0ull), 16);
    x10_ = XLDS((R(4)+0x1c0ull), 16);
    x9_ = XLDS((R(4)+0x1d0ull), 16);
    x8_ = XLDS((R(4)+0x1e0ull), 16);
    x7_ = XLDS((R(4)+0x1f0ull), 16);
    x6_ = XLDS((R(4)+0x200ull), 16);
    R(14) = LDS64((R(4)+0x218ull));
    R(13) = LDS64((R(4)+0x220ull));
    R(12) = LDS64((R(4)+0x228ull));
    R(3) = LDS64((R(4)+0x230ull));
    R(1) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1838d15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
