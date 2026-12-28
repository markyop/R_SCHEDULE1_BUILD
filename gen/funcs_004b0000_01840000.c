#define LIFTED 1
#include "rt.h"
void F_18198f0(CPU* __restrict);
void F_1828e70(CPU* __restrict);
void F_182a380(CPU* __restrict);
void F_182b890(CPU* __restrict);
void F_182e130(CPU* __restrict);
void F_1830a30(CPU* __restrict);
void F_18322e0(CPU* __restrict);
void F_1833b30(CPU* __restrict);
void F_18359f0(CPU* __restrict);
void F_1837920(CPU* __restrict);
void F_1838d30(CPU* __restrict);
void F_183a070(CPU* __restrict);
void F_183a9a0(CPU* __restrict);
void F_1843a20(CPU* __restrict);
void F_1847860(CPU* __restrict);
void F_1847960(CPU* __restrict);
void F_1847a90(CPU* __restrict);
void F_1847bf0(CPU* __restrict);
void F_1847cb0(CPU* __restrict);
void F_1847d70(CPU* __restrict);
void F_1847e40(CPU* __restrict);
void F_1847eb0(CPU* __restrict);
void F_1847f00(CPU* __restrict);
void F_1847f50(CPU* __restrict);
void F_1847f70(CPU* __restrict);
void F_1847fb0(CPU* __restrict);
void F_18492c0(CPU* __restrict);
void F_1849330(CPU* __restrict);
void F_18493d0(CPU* __restrict);
void F_1849440(CPU* __restrict);
void F_1849530(CPU* __restrict);
void F_184c680(CPU* __restrict);
void F_187a570(CPU* __restrict);
void F_187a730(CPU* __restrict);
void F_187b160(CPU* __restrict);
void F_1c97210(CPU* __restrict);
void F_1c97270(CPU* __restrict);
void F_1c97ce0(CPU* __restrict);

void F_1843a20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1843a20:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffd28ull);
    { uint64_t a_ = R(4), b_ = 0x3d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64(0x20c2218ull);
    { uint64_t a_ = R(0), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(5)+0x220ull), R(0));
    R(3) = LDS64((R(5)+0x340ull));
    R(14) = R(8);
    STS64((R(5)+0x68ull), R(3));
    R(7) = R(2);
    XSTS((R(4)+0x390ull), x9_, 16);
    R(13) = R(1);
    STS64((R(4)+0x78ull), R(9));
    STS64((R(5)+0x60ull), R(8));
    STS64((R(5)+0xffffffffffffffd8ull), R(2));
    STS64((R(5)+0xfffffffffffffff8ull), R(1));
    R(4) -= 8; STS64(R(4), 0x1843a80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_187a730(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_1843a92; }
    goto L_1843a84;
L_1843a84:
    { uint64_t a_ = LD8(0x2101840ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS8((R(4)+0x32ull), 0x1ull);
    if (CC_E(&F)) { goto L_1843a97; }
    goto L_1843a92;
L_1843a92:
    STS8((R(4)+0x32ull), 0x0ull);
    goto L_1843a97;
L_1843a97:
    x0_ = XLD((R(13)+0x2cull), 4);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(LD16((R(7)+0x10ull)));
    R(8) = (uint32_t)(0xfafafafaull);
    ST32((R(3)), (uint64_t)(uint32_t)R(15));
    R(1) = R(14);
    R(6) = LD64((R(13)+0x60ull));
    x9_ = XLD((R(13)+0x38ull), 4);
    R(2) = (uint32_t)(LD32((R(7)+0xcull)));
    R(3) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x8ull)));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(12) = (uint32_t)(r_);
    } else R(12) = (uint32_t)R(12); }
    XSTS((R(5)+0x50ull), x0_, 16);
    XSTS((R(4)+0x68ull), x9_, 4);
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x1843aecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1849530(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(6)+R(3)*4)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1843af8; }
    goto L_1843af1;
L_1843af1:
    ST32((R(6)+R(3)*4), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1843afa;
L_1843af8:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1843afa;
L_1843afa:
    x1_ = XLD((R(13)+0x2cull), 4);
    x0_ = x1_;
    x_SUBSS(&x0_, XLD((R(6)+R(3)*4+0x4ull), 4));
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6d894ull, 4)).f[0]);
    if (CC_A(&F)) { goto L_1843b1d; }
    goto L_1843b19;
L_1843b19:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1843b25;
L_1843b1d:
    XST((R(6)+R(3)*4+0x4ull), x1_, 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1843b25;
L_1843b25:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1843b2d; }
    goto L_1843b29;
L_1843b29:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1843b3d; }
    goto L_1843b2d;
L_1843b2d:
    x9_ = XLDS(0x1f6e1d0ull, 4);
    XSTS((R(4)+0x68ull), x9_, 4);
    goto L_1843b3d;
L_1843b3d:
    x4_ = XLD((R(13)+0x3cull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_MULSS(&x4_, XLDS(0x1f6d954ull, 4));
    STS8((R(4)+0x30ull), (uint64_t)(uint8_t)R(0));
    STS8((R(4)+0x31ull), (uint64_t)(uint8_t)R(0));
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(15));
    XSTS((R(4)+0x6cull), x4_, 4);
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1845c6b; }
    goto L_1843b69;
L_1843b69:
    XSTS((R(4)+0x3c0ull), x6_, 16);
    R(1) = R(15);
    XSTS((R(4)+0x3b0ull), x7_, 16);
    x_XORPS(&x3_, x3_);
    XSTS((R(4)+0x3a0ull), x8_, 16);
    XSTS((R(4)+0x380ull), x10_, 16);
    XSTS((R(4)+0x370ull), x11_, 16);
    x11_ = XLD(0x2101860ull, 16);
    XSTS((R(4)+0x360ull), x12_, 16);
    x12_ = XLD(0x2101770ull, 16);
    XSTS((R(4)+0x350ull), x13_, 16);
    x13_ = XLDS(0x1f6e070ull, 4);
    XSTS((R(4)+0x340ull), x14_, 16);
    x14_ = XLDS(0x1d20884ull, 4);
    XSTS((R(4)+0x330ull), x15_, 16);
    x15_ = XLDS(0x1f6da9cull, 4);
    STS64((R(5)), R(1));
    goto L_1843bf0;
L_1843bf0:
    R(12) = (R(1)+0x1ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(12), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(12) = r_;
    } }
    { uint64_t a_ = R(12), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS64((R(5)+0x8ull), R(12));
    R(1) = (uint32_t)(LD16((R(12)+0x8ull)));
    R(9) = (uint32_t)(LD16((R(12))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(12)+0x10ull)));
    R(7) = (uint32_t)(LD16((R(12)+0x4ull)));
    R(0) = (uint32_t)(LD16((R(12)+0xcull)));
    R(6) = (R(1)*2+0x3ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(12), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(14) = (R(6)+0xfull);
    R(14) = (R(14)+R(0)*4);
    R(0) = (uint32_t)(LD16((R(12)+0x2ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (R(6)+R(8)*4);
    { uint64_t a_ = R(14), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(12)+0xaull)));
    R(15) = (R(14)+R(2));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (R(9)*4);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS64((R(5)+0x10ull), R(3));
    R(0) = (R(3)+R(9)*2);
    STS64((R(4)+0x58ull), R(0));
    R(0) = (R(10)+R(12));
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(10) = (R(3)+R(1));
    R(0) = (R(7)+R(9)*2);
    STS64((R(5)+0xfffffffffffffff0ull), R(10));
    R(0) = (R(3)+R(0)*2);
    STS64((R(5)+0xffffffffffffffa8ull), R(0));
    R(0) = (R(9)+R(7));
    R(0) = (R(3)+R(0)*4);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(0) = (R(7)+R(7)*2);
    R(0) = (R(3)+R(0)*2);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LDS8((R(4)+0x30ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    if (CC_NE(&F)) { goto L_1843cd3; }
    goto L_1843cc5;
L_1843cc5:
    { uint64_t a_ = LD16((R(12)+0x6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    STS8((R(4)+0x30ull), 0x0ull);
    if (CC_BE(&F)) { goto L_1843cd8; }
    goto L_1843cd3;
L_1843cd3:
    STS8((R(4)+0x30ull), 0x1ull);
    goto L_1843cd8;
L_1843cd8:
    { uint64_t a_ = LDS8((R(4)+0x31ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1843ce9; }
    goto L_1843cdf;
L_1843cdf:
    STS8((R(4)+0x31ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1843cee; }
    goto L_1843ce9;
L_1843ce9:
    STS8((R(4)+0x31ull), 0x1ull);
    goto L_1843cee;
L_1843cee:
    R(9) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(4)+0x78ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x8_ = XLD(0x2103180ull, 16);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(9)+0xcull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1843eea; }
    goto L_1843d14;
L_1843d14:
    R(7) = LDS64((R(5)+0x60ull));
    R(0) = R(9);
    R(13) = LDS64((R(5)+0xffffffffffffffd0ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1843d22;
L_1843d22:
    { uint64_t a_ = LD64((R(7))), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1843d5e; }
    goto L_1843d27;
L_1843d27:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = LD16((R(11))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1843eb0; }
    goto L_1843d34;
L_1843d34:
    x_XORPS(&x0_, x0_);
    goto L_1843d40;
L_1843d40:
    XST((R(1)), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(11))));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1843d57ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1843d40; }
    goto L_1843d59;
L_1843d59:
    goto L_1843eac;
L_1843d5e:
    R(3) = LD64((R(7)));
    R(9) = (uint32_t)(LD32((R(3)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1843d7d; }
    goto L_1843d6a;
L_1843d6a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1843d75; }
    goto L_1843d70;
L_1843d70:
    R(9) = R(12);
    goto L_1843d83;
L_1843d75:
    R(9) = (uint32_t)(0x8ull);
    goto L_1843d83;
L_1843d7d:
    R(9) = (uint32_t)(0x10ull);
    goto L_1843d83;
L_1843d83:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(12));
    x7_ = XLD(0x2103180ull, 16);
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = LD16((R(11))), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1843e7d; }
    goto L_1843d97;
L_1843d97:
    goto L_1843da0;
L_1843da0:
    R(0) = (uint32_t)(LD16((R(13)+R(2)*2)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(0) = (uint32_t)(LD32((R(6)+R(2)*4)));
    x_CVTDQ2PS(&x0_, x0_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)R(9), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_MULSS(&x0_, XLDS(0x1d1db14ull, 4));
    XSTS((R(4)+0x60ull), x0_, 4);
    x6_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    { uint64_t a_ = R(9), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1843de8; }
    goto L_1843dd2;
L_1843dd2:
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1843de1; }
    goto L_1843dd8;
L_1843dd8:
    x5_ = XLD(0x2103180ull, 16);
    goto L_1843e53;
L_1843de1:
    x5_ = XLD((R(0)+R(3)+0x20ull), 16);
    goto L_1843e53;
L_1843de8:
    x2_ = XLD((R(0)+R(3)+0x20ull), 8);
    x_PUNPCKLWD(&x2_, XLD(0x2101780ull, 16));
    x1_ = XLD(0x2101790ull, 16);
    x4_ = x2_;
    x_PAND(&x4_, XLD(0x2101880ull, 16));
    x3_ = XLD(0x21017a0ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PCMPGTD(&x3_, x4_);
    x0_ = x4_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(13)); x0_ = t_; }
    x_PANDN(&x1_, x11_);
    x5_ = x0_;
    x_PXOR(&x4_, x2_);
    x_PADDD(&x5_, x12_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(16)); x4_ = t_; }
    x_SUBPS(&x5_, x12_);
    x_PADDD(&x0_, x11_);
    x_PADDD(&x1_, x0_);
    x_ANDPS(&x5_, x3_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x5_, x3_);
    x_ORPS(&x5_, x4_);
    goto L_1843e53;
L_1843e53:
    x_MULPS(&x6_, x5_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    XSTS((R(5)+0xe0ull), x5_, 16);
    XST((R(1)), x6_, 16);
    x_ADDPS(&x7_, x6_);
    R(0) = (uint32_t)(LD16((R(11))));
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1843e77ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1843da0; }
    goto L_1843e7d;
L_1843e7d:
    R(0) = LD64((R(7)));
    { uint64_t a_ = LD32((R(0)+0x18ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1843ea8; }
    goto L_1843e86;
L_1843e86:
    x0_ = XLD(0x2103100ull, 16);
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(12));
    x1_ = XLDS((R(4)+0x60ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_ANDPS(&x1_, x0_);
    x_ANDNPS(&x0_, x7_);
    x7_ = x1_;
    x_ORPS(&x7_, x0_);
    goto L_1843ea8;
L_1843ea8:
    x_ADDPS(&x8_, x7_);
    goto L_1843eac;
L_1843eac:
    R(0) = LDS64((R(5)+0xffffffffffffffd8ull));
    goto L_1843eb0;
L_1843eb0:
    R(9) = (uint32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = R(11), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(0)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1843ec9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1843d22; }
    goto L_1843ecf;
L_1843ecf:
    x4_ = XLDS((R(4)+0x6cull), 4);
    x_XORPS(&x3_, x3_);
    R(13) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = LDS64((R(5)+0x8ull));
    R(3) = LDS64((R(5)+0x10ull));
    R(10) = LDS64((R(5)+0xfffffffffffffff0ull));
    goto L_1843eea;
L_1843eea:
    R(9) = (uint32_t)(LD16((R(12)+0x8ull)));
    R(11) = (uint32_t)((R(9)+0xfull));
    { uint64_t b_ = (uint64_t)(uint32_t)R(9), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xfff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1843f34; }
    goto L_1843f15;
L_1843f15:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1843f20;
L_1843f20:
    x0_ = XLD(0x2103180ull, 16);
    XST((R(1)), x0_, 16);
    R(1) = (R(1)+0x10ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1843f32ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1843f20; }
    goto L_1843f34;
L_1843f34:
    rt_ucomi(&F, x9_.f[0], (x3_).f[0]);
    R(0) = LDS64((R(5)));
    R(1) = LDS64((R(5)+0x20ull));
    if (CC_BE(&F)) { goto L_1844061; }
    goto L_1843f46;
L_1843f46:
    x1_ = XLD(0x21030d0ull, 16);
    x_ANDPS(&x1_, XLD(0x2103070ull, 16));
    x2_ = XLD((R(1)+R(0)*4), 4);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    x_MULPS(&x1_, x8_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 177);
    x_ADDPS(&x0_, x1_);
    XSTS((R(4)+0x38ull), x0_, 4);
    if (CC_A(&F)) { goto L_1843f7f; }
    goto L_1843f7c;
L_1843f7c:
    x2_ = x3_;
    goto L_1843f7f;
L_1843f7f:
    x0_ = XLDS((R(4)+0x38ull), 4);
    x_SHUFPS(&x8_, x8_, 255);
    x_ADDSS(&x0_, x4_);
    XSTS((R(4)+0x50ull), x8_, 4);
    x1_ = XLDS((R(4)+0x50ull), 4);
    x_ADDSS(&x1_, x2_);
    XST((R(1)+R(0)*4), x1_, 4);
    x_DIVSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x9_).f[0]);
    if (CC_AE(&F)) { goto L_1844061; }
    goto L_1843fb2;
L_1843fb2:
    { uint64_t a_ = LD64((R(13)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1845bf2; }
    goto L_1843fbd;
L_1843fbd:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(9) = (uint32_t)(LDS32((R(4)+0x74ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = LD16((R(12)+0x2ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_184401b; }
    goto L_1843fcd;
L_1843fcd:
    R(13) = LDS64((R(4)+0x58ull));
    R(7) = (uint32_t)(0xfffeull);
    { uint64_t a_ = R(13), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_1843fe0;
L_1843fe0:
    R(0) = (uint32_t)(LD16((R(3)+R(13))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(3))));
    R(3) = (R(3)+0x2ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST8((R(0)), 0x1ull);
    R(0) = (uint32_t)(LD16((R(12)+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1844013ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1843fe0; }
    goto L_1844015;
L_1844015:
    R(13) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_184401b;
L_184401b:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = LD16((R(12)+0x6ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1845bf2; }
    goto L_1844029;
L_1844029:
    R(13) = LDS64((R(5)+0xffffffffffffffa8ull));
    { uint64_t a_ = R(13), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_1844030;
L_1844030:
    R(0) = (uint32_t)(LD16((R(10))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(10)+R(13))));
    R(10) = (R(10)+0x2ull);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    ST8((R(0)), 0x1ull);
    R(0) = (uint32_t)(LD16((R(12)+0x6ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1844056ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1844030; }
    goto L_1844058;
L_1844058:
    R(13) = LDS64((R(5)+0xfffffffffffffff8ull));
    goto L_1845bf2;
L_1844061:
    R(10) = LDS64((R(4)+0x78ull));
    ST32((R(1)+R(0)*4), 0xbf800000ull);
    R(1) = R(10);
    R(0) = (uint32_t)(LD16((R(12)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1844133; }
    goto L_184408a;
L_184408a:
    R(2) = (R(10)+0x40ull);
    goto L_1844090;
L_1844090:
    x6_ = XLD((R(2)+0xffffffffffffffc0ull), 16);
    R(1) = (R(1)+0x80ull);
    x3_ = XLD((R(2)+0xffffffffffffffe0ull), 16);
    x2_ = x6_;
    x5_ = XLD((R(2)), 16);
    x4_ = XLD((R(2)+0x20ull), 16);
    x1_ = x5_;
    x10_ = XLD((R(2)+0xffffffffffffffd0ull), 16);
    x7_ = XLD((R(2)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(2)+0x10ull), 16);
    x8_ = XLD((R(2)+0x30ull), 16);
    R(2) = (R(2)+0x80ull);
    x_SHUFPS(&x2_, x3_, 68);
    x_SHUFPS(&x1_, x4_, 68);
    x0_ = x2_;
    x_SHUFPS(&x2_, x1_, 221);
    x_SHUFPS(&x0_, x1_, 136);
    x1_ = x9_;
    XST((R(1)+0xffffffffffffff80ull), x0_, 16);
    XST((R(1)+0xffffffffffffff90ull), x2_, 16);
    x2_ = x10_;
    x_SHUFPS(&x2_, x7_, 68);
    x_SHUFPS(&x1_, x8_, 68);
    x0_ = x2_;
    x_SHUFPS(&x6_, x3_, 238);
    x_SHUFPS(&x5_, x4_, 238);
    x_SHUFPS(&x6_, x5_, 136);
    XST((R(1)+0xffffffffffffffa0ull), x6_, 16);
    x_SHUFPS(&x0_, x1_, 136);
    XST((R(1)+0xffffffffffffffc0ull), x0_, 16);
    x_SHUFPS(&x10_, x7_, 238);
    x_SHUFPS(&x9_, x8_, 238);
    x_SHUFPS(&x2_, x1_, 221);
    XST((R(1)+0xffffffffffffffd0ull), x2_, 16);
    x_SHUFPS(&x10_, x9_, 136);
    XST((R(1)+0xffffffffffffffe0ull), x10_, 16);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x184412dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1844090; }
    goto L_1844133;
L_1844133:
    R(1) = LDS64((R(5)+0x68ull));
    R(0) = (uint32_t)(LD16((R(12))));
    { uint64_t a_ = LD32((R(1))), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(1)), r_);
    }
    R(1) = LD64((R(13)+0x48ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_184414f; }
    goto L_1844147;
L_1844147:
    R(0) = (uint32_t)(LD16((R(12)+0x2ull)));
    goto L_1844151;
L_184414f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1844151;
L_1844151:
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1844162; }
    goto L_184415a;
L_184415a:
    R(1) = (uint32_t)(LD16((R(12)+0x6ull)));
    goto L_1844164;
L_1844162:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_1844164;
L_1844164:
    { uint64_t a_ = LDS8((R(4)+0x32ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x40ull), R(1));
    STS64((R(5)+0xffffffffffffffd0ull), R(7));
    if (CC_E(&F)) { goto L_1845d5a; }
    goto L_1844181;
L_1844181:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1844f54; }
    goto L_1844189;
L_1844189:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    R(8) = (R(10)+0x40ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    STS64((R(5)+0x18ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffc0ull), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = R(3);
    R(2) = LDS64((R(4)+0x58ull));
    x_XORPS(&x0_, x0_);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_XORPS(&x7_, x7_);
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xffffffffffffffc8ull), R(1));
    R(12) = R(2);
    STS64((R(5)+0xffffffffffffff80ull), R(2));
    goto L_18441d0;
L_18441d0:
    XSTS((R(5)+0xf0ull), x0_, 16);
    x9_ = x0_;
    XSTS((R(5)+0x100ull), x0_, 16);
    x10_ = x0_;
    XSTS((R(5)+0x110ull), x0_, 16);
    x11_ = x0_;
    XSTS((R(4)+0x40ull), x0_, 16);
    x4_ = x0_;
    XSTS((R(5)+0x130ull), x0_, 16);
    x2_ = x0_;
    XSTS((R(5)+0x30ull), x0_, 16);
    x5_ = x0_;
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(7) = R(10);
    XSTS((R(5)+0x120ull), x0_, 16);
    R(6) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184459a; }
    goto L_1844223;
L_1844223:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(12) = 0x4b0000ull;
    goto L_1844230;
L_1844230:
    x14_ = XLD((R(15)), 16);
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(3) = (uint32_t)(LD8((R(14)+0xeull)));
    x10_ = XLD((R(7)), 16);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x15_ = XLD((R(6)+0x30ull), 16);
    x9_ = XLD((R(7)+0x30ull), 16);
    R(11) = (uint32_t)(LD8((R(14)+0xcull)));
    R(10) = (uint32_t)(LD8((R(14)+0xaull)));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(9) = (uint32_t)(LD8((R(14)+0x8ull)));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = (uint32_t)(LD8((R(14)+0x6ull)));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)(LD8((R(14)+0x4ull)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint32_t)(LD8((R(14)+0x2ull)));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD8((R(14))));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x11_ = XLD((R(7)+0x10ull), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x12_ = XLD((R(7)+0x20ull), 16);
    x_PUNPCKLBW(&x14_, x7_);
    x1_ = x14_;
    { XMM t_ = x14_; x_PSRLW(&t_, immx(4)); x14_ = t_; }
    x_PAND(&x1_, XLD(0x2101640ull, 16));
    x_PMULLW(&x1_, x1_);
    x_PMULLW(&x14_, x14_);
    x0_ = x1_;
    x_PUNPCKHWD(&x1_, x7_);
    x_PUNPCKLWD(&x0_, x7_);
    x_CVTDQ2PS(&x13_, x0_);
    x_CVTDQ2PS(&x8_, x1_);
    x_MULPS(&x9_, x13_);
    x0_ = x14_;
    x_PUNPCKLWD(&x0_, x7_);
    x7_ = XLD((R(7)+0xb0ull), 16);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULPS(&x7_, x8_);
    x3_ = x9_;
    XSTS((R(5)+0x170ull), x0_, 16);
    x2_ = x9_;
    x_MULPS(&x15_, x0_);
    x1_ = x9_;
    x0_ = XLD((R(6)), 16);
    x6_ = x7_;
    XSTS((R(5)+0x160ull), x0_, 16);
    x5_ = x7_;
    x0_ = XLD((R(6)+0x10ull), 16);
    x4_ = x7_;
    XSTS((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(6)+0x20ull), 16);
    XSTS((R(5)+0x70ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_SHUFPS(&x1_, x9_, 85);
    x_SHUFPS(&x2_, x9_, 170);
    x_SHUFPS(&x3_, x9_, 255);
    x_SHUFPS(&x9_, x9_, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x1844336ull, "VFMADDPS: no handler"); return;
L_1844573:
    x13_ = XLDS(0x1f6e070ull, 4);
    x14_ = XLDS(0x1d20884ull, 4);
    x15_ = XLDS(0x1f6da9cull, 4);
    R(13) = LDS64((R(5)+0xfffffffffffffff8ull));
    R(12) = LDS64((R(5)+0xffffffffffffff80ull));
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    goto L_184459a;
L_184459a:
    x1_ = XLD(0x21030f0ull, 16);
    x_ADDPS(&x4_, x9_);
    R(3) = (uint32_t)(LD16((R(12))));
    x_ADDPS(&x2_, x10_);
    R(1) = (uint32_t)(LD16((R(1)+R(12))));
    x_ADDPS(&x5_, x11_);
    x3_ = XLD(0x2103220ull, 16);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t a_ = R(14), b_ = LDS64((R(5)+0xffffffffffffffe0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(8) = (uint32_t)(LD32((R(13)+0x28ull)));
    R(6) = LD64((R(13)+0x40ull));
    x_MULPS(&x4_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LDS32((R(4)+0x74ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    x_MULPS(&x2_, x1_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_MULPS(&x5_, x1_);
    x0_ = x4_;
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x0_, x4_, 78);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x_ADDPS(&x4_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 78);
    x_ADDPS(&x5_, x0_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 177);
    x_ADDPS(&x1_, x4_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_ANDPS(&x1_, XLD(0x2103220ull, 16));
    x_ANDNPS(&x3_, x0_);
    x0_ = x5_;
    x_SHUFPS(&x0_, x5_, 177);
    x_ORPS(&x3_, x1_);
    x1_ = XLD(0x2102fa0ull, 16);
    x_ADDPS(&x0_, x5_);
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_ORPS(&x3_, x1_);
    x6_ = x0_;
    x_ANDPS(&x3_, XLD(0x21030d0ull, 16));
    x_MAXPS(&x6_, x3_);
    x_MULPS(&x6_, XLDS((R(5)+0x50ull), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1844f10; }
    goto L_1844670;
L_1844670:
    R(2) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x13977dcull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1844683ull: goto L_1844683;
    case 0x1844787ull: goto L_1844787;
    case 0x1844865ull: goto L_1844865;
    case 0x1844913ull: goto L_1844913;
    case 0x1844c52ull: goto L_1844c52;
    case 0x1844d6eull: goto L_1844d6e;
    case 0x1844f10ull: goto L_1844f10;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1844683:
    R(1) = (uint32_t)(LD32((R(6)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x184468bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(6)+0x20ull);
    STS64((R(5)+0x90ull), R(1));
    x1_ = XLDS((R(5)+0x90ull), 8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(5)+0x1a0ull), x1_, 8);
    R(0) = LDS64((R(5)+0x1a0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18446d3; }
    goto L_18446bc;
L_18446bc:
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1844f10; }
    goto L_18446c9;
L_18446c9:
    XST((R(8)+R(2)), x6_, 16);
    goto L_1844f10;
L_18446d3:
    x4_ = XLD(0x21018b0ull, 16);
    x0_ = x6_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PANDN(&x4_, x6_);
    x_PADDD(&x4_, XLD(0x2101740ull, 16));
    x_PSUBD(&x4_, XLD(0x21017b0ull, 16));
    x_MULPS(&x0_, XLD(0x21018d0ull, 16));
    x1_ = XLD(0x2101810ull, 16);
    x2_ = XLD(0x2101920ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PAND(&x6_, XLD(0x21018b0ull, 16));
    x_PCMPGTD(&x2_, x4_);
    x_CVTTPS2DQ(&x3_, x0_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PADDD(&x3_, XLD(0x2101850ull, 16));
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101750ull, 16));
    x_PAND(&x3_, x2_);
    x_POR(&x4_, x1_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x6_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101760ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x2101800ull, 16));
    x_POR(&x1_, x0_);
    STS64((R(5)+0x140ull), x1_.q[0]);
    ST64((R(8)+R(2)), x1_.q[0]);
    goto L_1844f0d;
L_1844787:
    x5_ = XLDS(0x1f6d85cull, 4);
    x0_ = x6_;
    x3_ = XLDS(0x1d20880ull, 4);
    x4_ = XLDS(0x1d2087cull, 4);
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLDS((R(4)+0x70ull), 4);
    XSTS((R(4)+0x3cull), x6_, 4);
    x2_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x0_, x2_);
    x_SHUFPS(&x6_, x6_, 170);
    XSTS((R(4)+0x28ull), x6_, 4);
    x1_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    x_DIVSS(&x3_, x0_);
    if (CC_B(&F)) { goto L_18447e5; }
    goto L_18447df;
L_18447df:
    x_MULSS(&x2_, x3_);
    goto L_18447e8;
L_18447e5:
    x2_ = x4_;
    goto L_18447e8;
L_18447e8:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_18447f3; }
    goto L_18447ed;
L_18447ed:
    x_MULSS(&x1_, x3_);
    goto L_18447f6;
L_18447f3:
    x1_ = x4_;
    goto L_18447f6;
L_18447f6:
    x_MULSS(&x0_, x14_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_1844805; }
    goto L_1844801;
L_1844801:
    x0_ = x14_;
    goto L_1844805;
L_1844805:
    R(2) = CVTT64((double)(x0_).f[0]);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184483b; }
    goto L_1844814;
L_1844814:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = CVTT64((double)(x1_).f[0]);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1844f10;
L_184483b:
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = CVTT64((double)(x1_).f[0]);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = CVTT64((double)(x2_).f[0]);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1844f10;
L_1844865:
    x4_ = XLD(0x21018b0ull, 16);
    x0_ = x6_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PANDN(&x4_, x6_);
    x_PADDD(&x4_, XLD(0x2101740ull, 16));
    x_PSUBD(&x4_, XLD(0x21017b0ull, 16));
    x_MULPS(&x0_, XLD(0x21018d0ull, 16));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    x1_ = XLD(0x2101810ull, 16);
    x2_ = XLD(0x2101920ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PAND(&x6_, XLD(0x21018b0ull, 16));
    x_PCMPGTD(&x2_, x4_);
    x_CVTTPS2DQ(&x3_, x0_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PADDD(&x3_, XLD(0x2101850ull, 16));
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101750ull, 16));
    x_PAND(&x3_, x2_);
    x_POR(&x4_, x1_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x6_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101660ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x21016f0ull, 16));
    x_POR(&x1_, x0_);
    ST64((R(6)+R(1)*8), x1_.q[0]);
    goto L_1844f0d;
L_1844913:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(2) = (uint32_t)(0x10ull);
    STS64((R(4)+0x40ull), R(2));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101990ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1844971; }
    goto L_184493b;
L_184493b:
    R(1) = 0x2101990ull;
    R(4) -= 8; STS64(R(4), 0x1844947ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101990ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184496c; }
    goto L_1844950;
L_1844950:
    x0_ = XLDS(0x1d20890ull, 16);
    R(1) = 0x2101990ull;
    XST(0x2101980ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x184496cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_184496c;
L_184496c:
    R(2) = LDS64((R(4)+0x40ull));
    goto L_1844971;
L_1844971:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x21019b0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18449c0; }
    goto L_184498f;
L_184498f:
    R(1) = 0x21019b0ull;
    R(4) -= 8; STS64(R(4), 0x184499bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019b0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18449c0; }
    goto L_18449a4;
L_18449a4:
    x0_ = XLDS(0x1d208a0ull, 16);
    R(1) = 0x21019b0ull;
    XST(0x21019a0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18449c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18449c0;
L_18449c0:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x21019d0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1844a14; }
    goto L_18449e3;
L_18449e3:
    R(1) = 0x21019d0ull;
    R(4) -= 8; STS64(R(4), 0x18449efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019d0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1844a14; }
    goto L_18449f8;
L_18449f8:
    x0_ = XLDS(0x1d208c0ull, 16);
    R(1) = 0x21019d0ull;
    XST(0x21019c0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1844a14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1844a14;
L_1844a14:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x21019f0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1844a68; }
    goto L_1844a37;
L_1844a37:
    R(1) = 0x21019f0ull;
    R(4) -= 8; STS64(R(4), 0x1844a43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019f0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1844a68; }
    goto L_1844a4c;
L_1844a4c:
    x0_ = XLDS(0x1d208b0ull, 16);
    R(1) = 0x21019f0ull;
    XST(0x21019e0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1844a68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1844a68;
L_1844a68:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a10ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1844abc; }
    goto L_1844a8b;
L_1844a8b:
    R(1) = 0x2101a10ull;
    R(4) -= 8; STS64(R(4), 0x1844a97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a10ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1844abc; }
    goto L_1844aa0;
L_1844aa0:
    x0_ = XLDS(0x1d1dbe0ull, 16);
    R(1) = 0x2101a10ull;
    XST(0x2101a00ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1844abcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1844abc;
L_1844abc:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a30ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1844b10; }
    goto L_1844adf;
L_1844adf:
    R(1) = 0x2101a30ull;
    R(4) -= 8; STS64(R(4), 0x1844aebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a30ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1844b10; }
    goto L_1844af4;
L_1844af4:
    x0_ = XLDS(0x1d1dbc0ull, 16);
    R(1) = 0x2101a30ull;
    XST(0x2101a20ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1844b10ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1844b10;
L_1844b10:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a50ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1844b64; }
    goto L_1844b33;
L_1844b33:
    R(1) = 0x2101a50ull;
    R(4) -= 8; STS64(R(4), 0x1844b3full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a50ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1844b64; }
    goto L_1844b48;
L_1844b48:
    x0_ = XLDS(0x1d208d0ull, 16);
    R(1) = 0x2101a50ull;
    XST(0x2101a40ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1844b64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1844b64;
L_1844b64:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x40ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a70ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1844bb6; }
    goto L_1844b87;
L_1844b87:
    R(1) = 0x2101a70ull;
    R(4) -= 8; STS64(R(4), 0x1844b93ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a70ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1844bb6; }
    goto L_1844b9c;
L_1844b9c:
    x0_ = XLDS(0x1d208e0ull, 16);
    R(1) = 0x2101a70ull;
    XST(0x2101a60ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1844bb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1844bb6;
L_1844bb6:
    x3_ = XLD(0x21019e0ull, 16);
    x1_ = XLD(0x2101a40ull, 16);
    x_PAND(&x3_, x6_);
    x_PADDD(&x3_, XLD(0x2101980ull, 16));
    x_PSUBD(&x3_, XLD(0x2101a00ull, 16));
    x_ANDPS(&x6_, XLD(0x2103230ull, 16));
    x_PCMPGTD(&x1_, x3_);
    x_MULPS(&x6_, XLD(0x2101a60ull, 16));
    x2_ = XLD(0x2101a20ull, 16);
    x_PCMPGTD(&x2_, x3_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(4)); x3_ = t_; }
    x_PAND(&x3_, x1_);
    x_PANDN(&x1_, XLD(0x21019c0ull, 16));
    x_CVTTPS2DQ(&x0_, x6_);
    x_POR(&x3_, x1_);
    x_PADDD(&x0_, XLD(0x21019a0ull, 16));
    x_PAND(&x0_, x2_);
    x_PANDN(&x2_, x3_);
    x_POR(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    { unsigned n_ = (unsigned)(0x16ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1844f0d;
L_1844c52:
    XSTS((R(4)+0x28ull), x6_, 4);
    x0_ = x6_;
    x1_ = XLDS((R(4)+0x28ull), 4);
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x28ull), x0_, 4);
    x4_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x6_, x6_, 170);
    XSTS((R(4)+0x28ull), x6_, 4);
    x3_ = XLDS((R(4)+0x28ull), 4);
    if (CC_B(&F)) { goto L_1844c8b; }
    goto L_1844c87;
L_1844c87:
    x1_ = x13_;
    goto L_1844c8b;
L_1844c8b:
    rt_ucomi(&F, x4_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { goto L_1844c95; }
    goto L_1844c91;
L_1844c91:
    x4_ = x13_;
    goto L_1844c95;
L_1844c95:
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { goto L_1844c9f; }
    goto L_1844c9b;
L_1844c9b:
    x3_ = x13_;
    goto L_1844c9f;
L_1844c9f:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1844ca9; }
    goto L_1844ca4;
L_1844ca4:
    x0_ = x3_;
    goto L_1844cac;
L_1844ca9:
    x0_ = x4_;
    goto L_1844cac;
L_1844cac:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1844cb4; }
    goto L_1844cb1;
L_1844cb1:
    x0_ = x1_;
    goto L_1844cb4;
L_1844cb4:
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
    x_MULSS(&x0_, x1_);
    x1_ = x2_;
    x_MULSS(&x1_, x4_);
    x_ADDSS(&x0_, x15_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x15_);
    x_ADDSS(&x2_, x15_);
    R(8) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1844d30; }
    goto L_1844d21;
L_1844d21:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1844d30; }
    goto L_1844d28;
L_1844d28:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_1844d39; }
    goto L_1844d30;
L_1844d30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_1844d39;
L_1844d39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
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
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1844f0d;
L_1844d6e:
    R(1) = LD64((c->gsbase+(0x58ull)));
    x0_ = x6_;
    R(0) = (uint32_t)(LD32(0x213e4acull));
    x8_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x1_ = x6_;
    x_SHUFPS(&x8_, x6_, 0);
    x_MAXPS(&x8_, x0_);
    R(0) = LD64((R(1)+R(0)*8));
    STS32((R(4)+0x28ull), 0x437f0000ull);
    R(2) = (uint32_t)(0x10ull);
    STS64((R(5)+0xffffffffffffff80ull), R(2));
    x9_ = XLDS((R(4)+0x28ull), 4);
    STS32((R(4)+0x28ull), 0x3b808081ull);
    x10_ = XLDS((R(4)+0x28ull), 4);
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x28ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x6_, 170);
    x_MAXPS(&x1_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    x_MAXPS(&x8_, x1_);
    x_SHUFPS(&x10_, x10_, 0);
    x_MULPS(&x8_, x9_);
    if (CC_LE(&F)) { goto L_1844e28; }
    goto L_1844df5;
L_1844df5:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x1844e01ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1844e24; }
    goto L_1844e0a;
L_1844e0a:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1844e24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1844e24;
L_1844e24:
    R(2) = LDS64((R(5)+0xffffffffffffff80ull));
    goto L_1844e28;
L_1844e28:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1844e95; }
    goto L_1844e46;
L_1844e46:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x1844e52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1844e95; }
    goto L_1844e5b;
L_1844e5b:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x28ull), 0x80000000ull);
    STS32((R(4)+0x28ull), 0x80000000ull);
    STS32((R(4)+0x28ull), 0x80000000ull);
    STS32((R(4)+0x28ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1844e95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1844e95;
L_1844e95:
    { uint64_t a_ = LDS32((R(4)+0x3cull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDPS(&x8_, x8_);
    x0_ = XLD(0x2101940ull, 16);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x8_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, x10_);
    x_RCPPS(&x1_, x2_);
    x0_ = x2_;
    x_ANDPS(&x2_, XLD(0x2103100ull, 16));
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x1_, x6_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MULPS(&x3_, x9_);
    if (CC_E(&F)) { goto L_1844ef9; }
    goto L_1844eef;
L_1844eef:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1844ef9;
L_1844ef9:
    x_CVTPS2DQ(&x0_, x3_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    x_PACKSSDW(&x0_, x7_);
    x_PACKUSWB(&x0_, x7_);
    ST32((R(6)+R(1)*4), x0_.q[0]);
    goto L_1844f0d;
L_1844f0d:
    x_XORPS(&x0_, x0_);
    goto L_1844f10;
L_1844f10:
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(12), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc0ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffc0ull), r_);
    }
    R(8) = LDS64((R(5)+0x18ull));
    R(10) = LDS64((R(4)+0x78ull));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    STS64((R(5)+0xffffffffffffff80ull), R(12));
    ST8((R(0)), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x20ull)));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1844f34ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18441d0; }
    goto L_1844f3a;
L_1844f3a:
    x11_ = XLD(0x2101860ull, 16);
    x12_ = XLD(0x2101770ull, 16);
    R(12) = LDS64((R(5)+0x8ull));
    R(1) = LDS64((R(5)+0x40ull));
    goto L_1844f54;
L_1844f54:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1844fe3; }
    goto L_1844f5d;
L_1844f5d:
    R(0) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(11) = R(1);
    R(3) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(9) = R(0);
    R(7) = LDS64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = LDS64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1844f80;
L_1844f80:
    R(0) = (uint32_t)(LD16((R(9))));
    R(2) = (uint32_t)(LD16((R(3)+R(9))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD16((R(7)+R(9))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(10) = LD64((R(13)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(6)+R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1844fcb; }
    goto L_1844fae;
L_1844fae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1844fbb; }
    goto L_1844fb3;
L_1844fb3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1844fd9; }
    goto L_1844fbb;
L_1844fbb:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(10)+R(0)*4)));
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1844fd9;
L_1844fcb:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(10)+R(0)*8));
    ST64((R(10)+R(1)*8), R(0));
    goto L_1844fd9;
L_1844fd9:
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1844fe1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1844f80; }
    goto L_1844fe3;
L_1844fe3:
    R(1) = (uint32_t)(LD16((R(12))));
    { uint64_t a_ = LDS32((R(4)+0x38ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1845b07; }
    goto L_1844ff2;
L_1844ff2:
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    x_XORPS(&x0_, x0_);
    R(1) = LDS64((R(5)+0x10ull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(10) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(11) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    x_XORPS(&x14_, x14_);
    R(9) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x60ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(2));
    R(8) = (R(11)+0x40ull);
    STS64((R(4)+0x58ull), R(10));
    R(7) = (R(1)+R(0)*2);
    STS64((R(4)+0x40ull), R(8));
    STS64((R(4)+0x60ull), R(9));
    goto L_1845040;
L_1845040:
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x15_ = x0_;
    x4_ = x0_;
    x5_ = x0_;
    x12_ = x0_;
    x13_ = x0_;
    x9_ = x0_;
    R(0) = R(11);
    R(1) = R(8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184515f; }
    goto L_1845068;
L_1845068:
    goto L_1845070;
L_1845070:
    x11_ = XLD((R(15)), 16);
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x2_ = XLD((R(0)), 16);
    x4_ = XLD((R(0)+0x10ull), 16);
    R(0) = (R(0)+0x100ull);
    x6_ = XLD((R(1)), 16);
    x8_ = XLD((R(1)+0x10ull), 16);
    R(1) = (R(1)+0x100ull);
    x_PUNPCKLBW(&x11_, x14_);
    x1_ = x11_;
    { XMM t_ = x11_; x_PSRLW(&t_, immx(4)); x11_ = t_; }
    x_PAND(&x1_, XLD(0x2101640ull, 16));
    x_PMULLW(&x1_, x1_);
    x_PMULLW(&x11_, x11_);
    x0_ = x1_;
    x_PUNPCKHWD(&x1_, x14_);
    x_PUNPCKLWD(&x0_, x14_);
    x_CVTDQ2PS(&x7_, x0_);
    x0_ = XLD((R(0)+0xffffffffffffff20ull), 16);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x18450cfull, "VFMADDPS: no handler"); return;
L_184515f:
    x1_ = XLD(0x21030f0ull, 16);
    x_ADDPS(&x12_, x15_);
    R(0) = (uint32_t)(LD16((R(7))));
    x_ADDPS(&x13_, x4_);
    x3_ = XLD(0x2103220ull, 16);
    x_ADDPS(&x9_, x5_);
    R(3) = (uint32_t)(LD16((R(10)+R(7))));
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LD32((R(13)+0x28ull)));
    R(6) = LD64((R(13)+0x40ull));
    x_MULPS(&x12_, x1_);
    x_MULPS(&x13_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x_MULPS(&x9_, x1_);
    x0_ = x12_;
    x_SHUFPS(&x0_, x12_, 78);
    x_ADDPS(&x12_, x0_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 78);
    x_ADDPS(&x13_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 78);
    x_ADDPS(&x9_, x0_);
    x1_ = x12_;
    x_SHUFPS(&x1_, x12_, 177);
    x_ADDPS(&x1_, x12_);
    x0_ = x13_;
    x_SHUFPS(&x0_, x13_, 177);
    x_ADDPS(&x0_, x13_);
    x_ANDPS(&x1_, XLD(0x2103220ull, 16));
    x_ANDNPS(&x3_, x0_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x9_, 177);
    x_ORPS(&x3_, x1_);
    x1_ = XLD(0x2102fa0ull, 16);
    x_ADDPS(&x0_, x9_);
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_ORPS(&x3_, x1_);
    x6_ = x0_;
    x_ANDPS(&x3_, XLD(0x21030d0ull, 16));
    x_MAXPS(&x6_, x3_);
    x_MULPS(&x6_, XLDS((R(5)+0x50ull), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1845ad6; }
    goto L_184522b;
L_184522b:
    R(2) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x13977fcull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x184523eull: goto L_184523e;
    case 0x1845351ull: goto L_1845351;
    case 0x1845434ull: goto L_1845434;
    case 0x18454e5ull: goto L_18454e5;
    case 0x1845802ull: goto L_1845802;
    case 0x1845925ull: goto L_1845925;
    case 0x1845ad6ull: goto L_1845ad6;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_184523e:
    R(1) = (uint32_t)(LD32((R(6)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x1845246ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(6)+0x20ull);
    STS64((R(5)+0xa8ull), R(1));
    x1_ = XLDS((R(5)+0xa8ull), 8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(5)+0x1b8ull), x1_, 8);
    R(0) = LDS64((R(5)+0x1b8ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_184529d; }
    goto L_1845277;
L_1845277:
    R(9) = LDS64((R(4)+0x60ull));
    x_XORPS(&x0_, x0_);
    R(10) = LDS64((R(4)+0x58ull));
    R(11) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1845ad1; }
    goto L_1845293;
L_1845293:
    XST((R(8)+R(2)), x6_, 16);
    goto L_1845ad1;
L_184529d:
    x4_ = XLD(0x21018b0ull, 16);
    x0_ = x6_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PANDN(&x4_, x6_);
    x_PADDD(&x4_, XLD(0x2101740ull, 16));
    x_PSUBD(&x4_, XLD(0x21017b0ull, 16));
    x_MULPS(&x0_, XLD(0x21018d0ull, 16));
    x1_ = XLD(0x2101810ull, 16);
    x2_ = XLD(0x2101920ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PAND(&x6_, XLD(0x21018b0ull, 16));
    x_PCMPGTD(&x2_, x4_);
    x_CVTTPS2DQ(&x3_, x0_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PADDD(&x3_, XLD(0x2101850ull, 16));
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101750ull, 16));
    x_PAND(&x3_, x2_);
    x_POR(&x4_, x1_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x6_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101760ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x2101800ull, 16));
    x_POR(&x1_, x0_);
    STS64((R(5)+0x148ull), x1_.q[0]);
    ST64((R(8)+R(2)), x1_.q[0]);
    goto L_1845abf;
L_1845351:
    x5_ = XLDS(0x1f6d85cull, 4);
    x0_ = x6_;
    x3_ = XLDS(0x1d20880ull, 4);
    x4_ = XLDS(0x1d2087cull, 4);
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x0_, x2_);
    x_SHUFPS(&x6_, x6_, 170);
    XSTS((R(4)+0x3cull), x6_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    x_DIVSS(&x3_, x0_);
    if (CC_B(&F)) { goto L_18453af; }
    goto L_18453a9;
L_18453a9:
    x_MULSS(&x2_, x3_);
    goto L_18453b2;
L_18453af:
    x2_ = x4_;
    goto L_18453b2;
L_18453b2:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_18453bd; }
    goto L_18453b7;
L_18453b7:
    x_MULSS(&x1_, x3_);
    goto L_18453c0;
L_18453bd:
    x1_ = x4_;
    goto L_18453c0;
L_18453c0:
    x3_ = XLDS(0x1d20884ull, 4);
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18453d4; }
    goto L_18453d1;
L_18453d1:
    x0_ = x3_;
    goto L_18453d4;
L_18453d4:
    R(2) = CVTT64((double)(x0_).f[0]);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184540a; }
    goto L_18453e3;
L_18453e3:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = CVTT64((double)(x1_).f[0]);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1845ad6;
L_184540a:
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = CVTT64((double)(x1_).f[0]);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = CVTT64((double)(x2_).f[0]);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1845ad6;
L_1845434:
    x4_ = XLD(0x21018b0ull, 16);
    x0_ = x6_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PANDN(&x4_, x6_);
    x_MULPS(&x0_, XLD(0x21018d0ull, 16));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    x_PADDD(&x4_, XLD(0x2101740ull, 16));
    x_PSUBD(&x4_, XLD(0x21017b0ull, 16));
    x1_ = XLD(0x2101810ull, 16);
    x2_ = XLD(0x2101920ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PAND(&x6_, XLD(0x21018b0ull, 16));
    x_PCMPGTD(&x2_, x4_);
    x_CVTTPS2DQ(&x3_, x0_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PADDD(&x3_, XLD(0x2101850ull, 16));
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101750ull, 16));
    x_PAND(&x3_, x2_);
    x_POR(&x4_, x1_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x6_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101660ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x21016f0ull, 16));
    x_POR(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    ST64((R(6)+R(1)*8), x1_.q[0]);
    goto L_1845ad6;
L_18454e5:
    R(14) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)(0x10ull);
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101990ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184553a; }
    goto L_1845509;
L_1845509:
    R(1) = 0x2101990ull;
    R(4) -= 8; STS64(R(4), 0x1845515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101990ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184553a; }
    goto L_184551e;
L_184551e:
    x0_ = XLDS(0x1d20890ull, 16);
    R(1) = 0x2101990ull;
    XST(0x2101980ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x184553aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_184553a;
L_184553a:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x21019b0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184558d; }
    goto L_1845557;
L_1845557:
    R(1) = 0x21019b0ull;
    R(4) -= 8; STS64(R(4), 0x1845563ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019b0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1845588; }
    goto L_184556c;
L_184556c:
    x0_ = XLDS(0x1d208a0ull, 16);
    R(1) = 0x21019b0ull;
    XST(0x21019a0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1845588ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1845588;
L_1845588:
    R(2) = (uint32_t)(0x10ull);
    goto L_184558d;
L_184558d:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x21019d0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18455dd; }
    goto L_18455a7;
L_18455a7:
    R(1) = 0x21019d0ull;
    R(4) -= 8; STS64(R(4), 0x18455b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019d0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18455d8; }
    goto L_18455bc;
L_18455bc:
    x0_ = XLDS(0x1d208c0ull, 16);
    R(1) = 0x21019d0ull;
    XST(0x21019c0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18455d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18455d8;
L_18455d8:
    R(2) = (uint32_t)(0x10ull);
    goto L_18455dd;
L_18455dd:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x21019f0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184562d; }
    goto L_18455f7;
L_18455f7:
    R(1) = 0x21019f0ull;
    R(4) -= 8; STS64(R(4), 0x1845603ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019f0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1845628; }
    goto L_184560c;
L_184560c:
    x0_ = XLDS(0x1d208b0ull, 16);
    R(1) = 0x21019f0ull;
    XST(0x21019e0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1845628ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1845628;
L_1845628:
    R(2) = (uint32_t)(0x10ull);
    goto L_184562d;
L_184562d:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a10ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184567d; }
    goto L_1845647;
L_1845647:
    R(1) = 0x2101a10ull;
    R(4) -= 8; STS64(R(4), 0x1845653ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a10ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1845678; }
    goto L_184565c;
L_184565c:
    x0_ = XLDS(0x1d1dbe0ull, 16);
    R(1) = 0x2101a10ull;
    XST(0x2101a00ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1845678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1845678;
L_1845678:
    R(2) = (uint32_t)(0x10ull);
    goto L_184567d;
L_184567d:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a30ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18456cd; }
    goto L_1845697;
L_1845697:
    R(1) = 0x2101a30ull;
    R(4) -= 8; STS64(R(4), 0x18456a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a30ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18456c8; }
    goto L_18456ac;
L_18456ac:
    x0_ = XLDS(0x1d1dbc0ull, 16);
    R(1) = 0x2101a30ull;
    XST(0x2101a20ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18456c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18456c8;
L_18456c8:
    R(2) = (uint32_t)(0x10ull);
    goto L_18456cd;
L_18456cd:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a50ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1845718; }
    goto L_18456e7;
L_18456e7:
    R(1) = 0x2101a50ull;
    R(4) -= 8; STS64(R(4), 0x18456f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a50ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1845718; }
    goto L_18456fc;
L_18456fc:
    x0_ = XLDS(0x1d208d0ull, 16);
    R(1) = 0x2101a50ull;
    XST(0x2101a40ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1845718ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1845718;
L_1845718:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(0) = LD64((R(0)+R(14)*8));
    R(14) = (uint32_t)(0x10ull);
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101a70ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1845766; }
    goto L_1845737;
L_1845737:
    R(1) = 0x2101a70ull;
    R(4) -= 8; STS64(R(4), 0x1845743ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a70ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1845766; }
    goto L_184574c;
L_184574c:
    x0_ = XLDS(0x1d208e0ull, 16);
    R(1) = 0x2101a70ull;
    XST(0x2101a60ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1845766ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1845766;
L_1845766:
    x3_ = XLD(0x21019e0ull, 16);
    x1_ = XLD(0x2101a40ull, 16);
    x_PAND(&x3_, x6_);
    x_PADDD(&x3_, XLD(0x2101980ull, 16));
    x_PSUBD(&x3_, XLD(0x2101a00ull, 16));
    x_ANDPS(&x6_, XLD(0x2103230ull, 16));
    x_PCMPGTD(&x1_, x3_);
    x_MULPS(&x6_, XLD(0x2101a60ull, 16));
    x2_ = XLD(0x2101a20ull, 16);
    x_PCMPGTD(&x2_, x3_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(4)); x3_ = t_; }
    x_PAND(&x3_, x1_);
    x_PANDN(&x1_, XLD(0x21019c0ull, 16));
    x_CVTTPS2DQ(&x0_, x6_);
    x_POR(&x3_, x1_);
    x_PADDD(&x0_, XLD(0x21019a0ull, 16));
    x_PAND(&x0_, x2_);
    x_PANDN(&x2_, x3_);
    x_POR(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    { unsigned n_ = (unsigned)(0x16ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1845abf;
L_1845802:
    XSTS((R(4)+0x20ull), x6_, 4);
    x0_ = x6_;
    x1_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS(0x1f6e070ull, 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x6_, x6_, 170);
    XSTS((R(4)+0x20ull), x6_, 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    if (CC_B(&F)) { goto L_1845841; }
    goto L_184583e;
L_184583e:
    x1_ = x0_;
    goto L_1845841;
L_1845841:
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1845849; }
    goto L_1845846;
L_1845846:
    x4_ = x0_;
    goto L_1845849;
L_1845849:
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1845851; }
    goto L_184584e;
L_184584e:
    x3_ = x0_;
    goto L_1845851;
L_1845851:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_184585b; }
    goto L_1845856;
L_1845856:
    x0_ = x3_;
    goto L_184585e;
L_184585b:
    x0_ = x4_;
    goto L_184585e;
L_184585e:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1845866; }
    goto L_1845863;
L_1845863:
    x0_ = x1_;
    goto L_1845866;
L_1845866:
    x5_ = XLDS(0x1f6da9cull, 4);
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
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x2_, x5_);
    R(8) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18458e7; }
    goto L_18458d8;
L_18458d8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18458e7; }
    goto L_18458df;
L_18458df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18458f0; }
    goto L_18458e7;
L_18458e7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_18458f0;
L_18458f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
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
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1845ace;
L_1845925:
    R(1) = LD64((c->gsbase+(0x58ull)));
    x0_ = x6_;
    R(0) = (uint32_t)(LD32(0x213e4acull));
    x7_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x1_ = x6_;
    x_SHUFPS(&x7_, x6_, 0);
    x_MAXPS(&x7_, x0_);
    R(0) = LD64((R(1)+R(0)*8));
    STS32((R(4)+0x20ull), 0x437f0000ull);
    R(2) = (uint32_t)(0x10ull);
    STS64((R(5)+0xffffffffffffffc8ull), R(2));
    x8_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x9_ = XLDS((R(4)+0x20ull), 4);
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x6_, 170);
    x_MAXPS(&x1_, x0_);
    x_SHUFPS(&x8_, x8_, 0);
    x_MAXPS(&x7_, x1_);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x7_, x8_);
    if (CC_LE(&F)) { goto L_18459db; }
    goto L_18459a8;
L_18459a8:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x18459b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18459d7; }
    goto L_18459bd;
L_18459bd:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18459d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18459d7;
L_18459d7:
    R(2) = LDS64((R(5)+0xffffffffffffffc8ull));
    goto L_18459db;
L_18459db:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1845a48; }
    goto L_18459f9;
L_18459f9:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x1845a05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1845a48; }
    goto L_1845a0e;
L_1845a0e:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x20ull), 0x80000000ull);
    STS32((R(4)+0x20ull), 0x80000000ull);
    STS32((R(4)+0x20ull), 0x80000000ull);
    STS32((R(4)+0x20ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1845a48ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1845a48;
L_1845a48:
    x0_ = XLD(0x2101940ull, 16);
    x_ADDPS(&x7_, x7_);
    x3_ = XLD(0x2103100ull, 16);
    x_SUBPS(&x0_, x7_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, x9_);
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
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1845aa9; }
    goto L_1845a9f;
L_1845a9f:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1845aa9;
L_1845aa9:
    x_CVTPS2DQ(&x0_, x3_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    x_PACKSSDW(&x0_, x14_);
    x_PACKUSWB(&x0_, x14_);
    ST32((R(6)+R(1)*4), x0_.q[0]);
    goto L_1845abf;
L_1845abf:
    R(9) = LDS64((R(4)+0x60ull));
    R(10) = LDS64((R(4)+0x58ull));
    R(11) = LDS64((R(4)+0x78ull));
    goto L_1845ace;
L_1845ace:
    x_XORPS(&x0_, x0_);
    goto L_1845ad1;
L_1845ad1:
    R(8) = LDS64((R(4)+0x40ull));
    goto L_1845ad6;
L_1845ad6:
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(LD16((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x70ull)));
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1845aefull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1845040; }
    goto L_1845af5;
L_1845af5:
    x11_ = XLD(0x2101860ull, 16);
    x12_ = XLD(0x2101770ull, 16);
    goto L_1845b07;
L_1845b07:
    R(0) = (uint32_t)(LD16((R(12)+0x4ull)));
    R(11) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_1845bc7; }
    goto L_1845b1b;
L_1845b1b:
    R(0) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(2) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(8) = LDS64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = LDS64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0xffffffffffffffa8ull), R(2));
    STS64((R(5)+0xffffffffffffffb8ull), R(10));
    R(9) = (R(0)+R(11)*2);
    STS64((R(5)+0xffffffffffffffb0ull), R(8));
    goto L_1845b50;
L_1845b50:
    R(2) = (uint32_t)(LD16((R(2)+R(9))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD16((R(8)+R(9))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(10)+R(9))));
    R(10) = LD64((R(13)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1845b9b; }
    goto L_1845b7e;
L_1845b7e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1845b8b; }
    goto L_1845b83;
L_1845b83:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1845ba9; }
    goto L_1845b8b;
L_1845b8b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(10)+R(0)*4)));
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1845ba9;
L_1845b9b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(10)+R(0)*8));
    ST64((R(10)+R(1)*8), R(0));
    goto L_1845ba9;
L_1845ba9:
    R(0) = (uint32_t)(LD16((R(12)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(2) = LDS64((R(5)+0xffffffffffffffa8ull));
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(10) = LDS64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1845bc5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1845b50; }
    goto L_1845bc7;
L_1845bc7:
    x13_ = XLDS(0x1f6e070ull, 4);
    goto L_1845bd0;
L_1845bd0:
    x4_ = XLDS((R(4)+0x6cull), 4);
    x_XORPS(&x3_, x3_);
    x9_ = XLDS((R(4)+0x68ull), 4);
    x15_ = XLDS(0x1f6da9cull, 4);
    x14_ = XLDS(0x1d20884ull, 4);
    goto L_1845bf2;
L_1845bf2:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    R(1) = LDS64((R(5)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = LDS64((R(5)+0xffffffffffffffd8ull));
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1845c0cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1843bf0; }
    goto L_1845c12;
L_1845c12:
    R(12) = (uint32_t)(LDS32((R(4)+0x74ull)));
    R(0) = (uint32_t)(LDS8((R(4)+0x30ull)));
    x15_ = XLDS((R(4)+0x330ull), 16);
    x14_ = XLDS((R(4)+0x340ull), 16);
    x13_ = XLDS((R(4)+0x350ull), 16);
    x12_ = XLDS((R(4)+0x360ull), 16);
    x11_ = XLDS((R(4)+0x370ull), 16);
    x10_ = XLDS((R(4)+0x380ull), 16);
    x8_ = XLDS((R(4)+0x3a0ull), 16);
    x7_ = XLDS((R(4)+0x3b0ull), 16);
    x6_ = XLDS((R(4)+0x3c0ull), 16);
    goto L_1845c6b;
L_1845c6b:
    { uint64_t a_ = LD64((R(13)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    x9_ = XLDS((R(4)+0x390ull), 16);
    if (CC_E(&F)) { goto L_1845d35; }
    goto L_1845c7f;
L_1845c7f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1845d35; }
    goto L_1845c87;
L_1845c87:
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1845d35; }
    goto L_1845c97;
L_1845c97:
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_1845ca0;
L_1845ca0:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x1845ca8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18492c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(7);
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x1845cb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1849330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(7);
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x1845cbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18493d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(7);
    R(14) = R(0);
    R(4) -= 8; STS64(R(4), 0x1845cc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1849440(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = LD16((R(7)+0x6ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1845d20; }
    goto L_1845cd6;
L_1845cd6:
    { uint64_t a_ = R(6), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    goto L_1845ce0;
L_1845ce0:
    R(1) = (uint32_t)(LD16((R(9)+R(3))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(3))));
    R(2) = (uint32_t)(LD16((R(6)+R(3))));
    R(3) = (R(3)+0x2ull);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(12); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(14)+R(3)+0xfffffffffffffffeull)));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(0) = (uint32_t)(LD8((R(0))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD16((R(7)+0x6ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1845d1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1845ce0; }
    goto L_1845d20;
L_1845d20:
    R(0) = LDS64((R(5)+0xffffffffffffffd8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(7), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(0)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1845d2full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1845ca0; }
    goto L_1845d35;
L_1845d35:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(1) = LDS64((R(5)+0x220ull));
    { uint64_t a_ = R(1), b_ = R(4), r_ = (a_ ^ b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1845d46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97ce0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x3d8ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1845d5a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1846b4b; }
    goto L_1845d62;
L_1845d62:
    R(12) = LDS64((R(4)+0x58ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffc0ull), R(10));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(8) = R(3);
    { uint64_t a_ = R(8), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(7);
    STS64((R(5)+0x18ull), R(8));
    STS64((R(5)+0xffffffffffffff80ull), R(9));
    x_XORPS(&x0_, x0_);
    x_XORPS(&x5_, x5_);
    STS64((R(4)+0x40ull), R(2));
    goto L_1845da0;
L_1845da0:
    R(1) = LDS64((R(4)+0x78ull));
    x10_ = x0_;
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x2_ = x0_;
    XSTS((R(5)+0x30ull), x0_, 16);
    x15_ = x0_;
    XSTS((R(5)+0x1f0ull), x0_, 16);
    x3_ = x0_;
    XSTS((R(5)+0x200ull), x0_, 16);
    R(11) = 0x4b0000ull;
    XSTS((R(5)+0x210ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184617b; }
    goto L_1845ddf;
L_1845ddf:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1845de1;
L_1845de1:
    x4_ = XLD((R(15)), 16);
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)(LD8((R(14))));
    x1_ = XLD((R(1)+0x30ull), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_PUNPCKLBW(&x4_, x5_);
    x2_ = x4_;
    { XMM t_ = x4_; x_PSRLW(&t_, immx(4)); x4_ = t_; }
    x_PAND(&x2_, XLD(0x2101640ull, 16));
    x_PMULLW(&x2_, x2_);
    x_PMULLW(&x4_, x4_);
    x0_ = x2_;
    x_PUNPCKLWD(&x0_, x5_);
    x_CVTDQ2PS(&x14_, x0_);
    x_MULPS(&x1_, x14_);
    x13_ = x14_;
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0x2ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SHUFPS(&x1_, x1_, 255);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0x4ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_PUNPCKLWD(&x0_, x5_);
    x_CVTDQ2PS(&x11_, x0_);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0x6ull)));
    x9_ = x11_;
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x1_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x1_);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    x1_ = XLD((R(1)+0x70ull), 16);
    R(0) = (uint32_t)(LD8((R(14)+0x1ull)));
    x_MULPS(&x13_, XLD((R(1)+0x20ull), 16));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x10_ = XLD((R(1)), 16);
    x12_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x1_, x11_);
    XSTS((R(5)+0x70ull), x13_, 16);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0x3ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SHUFPS(&x1_, x1_, 255);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0x5ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x0_);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0x7ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x1_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x1_);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    x6_ = XLD((R(1)+0x40ull), 16);
    x8_ = XLD((R(1)+0x50ull), 16);
    x_MULPS(&x9_, XLD((R(1)+0x60ull), 16));
    x1_ = XLD((R(1)+0xb0ull), 16);
    R(0) = (uint32_t)(LD8((R(14)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_PUNPCKHWD(&x2_, x5_);
    x_CVTDQ2PS(&x7_, x2_);
    x_MULPS(&x10_, x14_);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x10_, XLDS((R(5)+0xffffffffffffff90ull), 16));
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 85);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0xaull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x1_;
    x_SHUFPS(&x0_, x1_, 170);
    x_SHUFPS(&x1_, x1_, 255);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0xcull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_PUNPCKHWD(&x4_, x0_);
    x_CVTDQ2PS(&x4_, x4_);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0xeull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x1_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x3_, x1_);
    XSTS((R(5)+0x1f0ull), x3_, 16);
    x1_ = XLD((R(1)+0xf0ull), 16);
    R(0) = (uint32_t)(LD8((R(14)+0x9ull)));
    x5_ = XLD((R(1)+0xa0ull), 16);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x2_ = XLD((R(1)+0x80ull), 16);
    x_MULPS(&x1_, x4_);
    XSTS((R(5)+0xffffffffffffffe0ull), x3_, 16);
    x13_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x3_ = XLD((R(1)+0x90ull), 16);
    x0_ = x1_;
    x_MULPS(&x5_, x7_);
    x_SHUFPS(&x0_, x1_, 0);
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = x13_;
    XSTS((R(5)+0xffffffffffffffe0ull), x13_, 16);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    x0_ = x1_;
    R(0) = (uint32_t)(LD8((R(14)+0xbull)));
    x_SHUFPS(&x0_, x1_, 85);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = x13_;
    XSTS((R(5)+0xffffffffffffffe0ull), x13_, 16);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    x0_ = x1_;
    R(0) = (uint32_t)(LD8((R(14)+0xdull)));
    x_SHUFPS(&x0_, x1_, 170);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_SHUFPS(&x1_, x1_, 255);
    x_MULPS(&x0_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = x13_;
    XSTS((R(5)+0xffffffffffffffe0ull), x13_, 16);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    R(0) = (uint32_t)(LD8((R(14)+0xfull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x1_, XLD((R(11)+R(0)*8+0x186f280ull), 16));
    x_ADDPS(&x0_, x1_);
    XSTS((R(5)+0x1f0ull), x0_, 16);
    x1_ = XLD((R(1)+0xc0ull), 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = x11_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x15_, XLDS((R(5)+0x70ull), 16));
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x2_, x7_);
    { uint64_t a_ = R(14), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    x0_ = XLD((R(1)+0xd0ull), 16);
    x_MULPS(&x0_, x4_);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x15_, x9_);
    x_ADDPS(&x10_, x2_);
    x_MULPS(&x14_, x12_);
    x_MULPS(&x11_, x8_);
    x_ADDPS(&x15_, x5_);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x14_, XLDS((R(5)+0x30ull), 16));
    x_XORPS(&x5_, x5_);
    x_ADDPS(&x10_, x1_);
    x2_ = x14_;
    x_ADDPS(&x2_, x11_);
    XSTS((R(5)+0xffffffffffffff90ull), x10_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(1)+0xe0ull), 16);
    x_MULPS(&x0_, x4_);
    { uint64_t a_ = R(1), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(5)+0x30ull), x2_, 16);
    x_ADDPS(&x15_, x0_);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x184615eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1845de1; }
    goto L_1846164;
L_1846164:
    x13_ = XLDS(0x1f6e070ull, 4);
    x14_ = XLDS(0x1d20884ull, 4);
    R(2) = LDS64((R(4)+0x40ull));
    goto L_184617b;
L_184617b:
    x1_ = XLD(0x21030f0ull, 16);
    { uint64_t a_ = R(15), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(1) = (uint32_t)(LD16((R(8)+R(12))));
    { uint64_t a_ = R(14), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(7) = (uint32_t)(LD16((R(12))));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x3_ = XLD(0x2103220ull, 16);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(7) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(7) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD32((R(13)+0x28ull)));
    R(6) = LD64((R(13)+0x40ull));
    x_MULPS(&x10_, x1_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LDS32((R(4)+0x74ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    x_MULPS(&x2_, x1_);
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_MULPS(&x15_, x1_);
    x0_ = x10_;
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(8));
    x_SHUFPS(&x0_, x10_, 78);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 78);
    x_ADDPS(&x15_, x0_);
    x1_ = x10_;
    x_SHUFPS(&x1_, x10_, 177);
    x_ADDPS(&x1_, x10_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_ANDPS(&x1_, XLD(0x2103220ull, 16));
    x_ANDNPS(&x3_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 177);
    x_ORPS(&x3_, x1_);
    x1_ = XLD(0x2102fa0ull, 16);
    x_ADDPS(&x0_, x15_);
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_ORPS(&x3_, x1_);
    x6_ = x0_;
    x_ANDPS(&x3_, XLD(0x21030d0ull, 16));
    x_MAXPS(&x6_, x3_);
    x_MULPS(&x6_, XLDS((R(5)+0x50ull), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1846b10; }
    goto L_184624d;
L_184624d:
    R(1) = (uint32_t)(LD32((R(11)+R(0)*4+0x139781cull)));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x184625aull: goto L_184625a;
    case 0x184636cull: goto L_184636c;
    case 0x184644dull: goto L_184644d;
    case 0x1846501ull: goto L_1846501;
    case 0x1846843ull: goto L_1846843;
    case 0x1846964ull: goto L_1846964;
    case 0x1846b10ull: goto L_1846b10;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_184625a:
    R(1) = (uint32_t)(LD32((R(6)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x1846262ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(6)+0x20ull);
    STS64((R(5)+0xc0ull), R(1));
    x1_ = XLDS((R(5)+0xc0ull), 8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(5)+0x1d0ull), x1_, 8);
    R(0) = LDS64((R(5)+0x1d0ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18462b5; }
    goto L_1846293;
L_1846293:
    R(10) = LDS64((R(5)+0xffffffffffffffc0ull));
    x_XORPS(&x0_, x0_);
    R(9) = LDS64((R(5)+0xffffffffffffff80ull));
    x_XORPS(&x5_, x5_);
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1846b0b; }
    goto L_18462ab;
L_18462ab:
    XST((R(8)+R(2)), x6_, 16);
    goto L_1846b0b;
L_18462b5:
    x4_ = XLD(0x21018b0ull, 16);
    x0_ = x6_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PANDN(&x4_, x6_);
    x_PADDD(&x4_, XLD(0x2101740ull, 16));
    x_XORPS(&x5_, x5_);
    x_PSUBD(&x4_, XLD(0x21017b0ull, 16));
    x_MULPS(&x0_, XLD(0x21018d0ull, 16));
    x1_ = XLD(0x2101810ull, 16);
    x2_ = XLD(0x2101920ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PAND(&x6_, XLD(0x21018b0ull, 16));
    x_PCMPGTD(&x2_, x4_);
    x_CVTTPS2DQ(&x3_, x0_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PADDD(&x3_, XLD(0x2101850ull, 16));
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101750ull, 16));
    x_PAND(&x3_, x2_);
    x_POR(&x4_, x1_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x6_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101760ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x2101800ull, 16));
    x_POR(&x1_, x0_);
    STS64((R(5)+0x150ull), x1_.q[0]);
    ST64((R(8)+R(2)), x1_.q[0]);
    goto L_1846b00;
L_184636c:
    x9_ = XLDS(0x1f6d85cull, 4);
    x0_ = x6_;
    x3_ = XLDS(0x1d20880ull, 4);
    x4_ = XLDS(0x1d2087cull, 4);
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x0_, x2_);
    x_SHUFPS(&x6_, x6_, 170);
    XSTS((R(4)+0x3cull), x6_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    x_DIVSS(&x3_, x0_);
    if (CC_B(&F)) { goto L_18463cc; }
    goto L_18463c6;
L_18463c6:
    x_MULSS(&x2_, x3_);
    goto L_18463cf;
L_18463cc:
    x2_ = x4_;
    goto L_18463cf;
L_18463cf:
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_B(&F)) { goto L_18463db; }
    goto L_18463d5;
L_18463d5:
    x_MULSS(&x1_, x3_);
    goto L_18463de;
L_18463db:
    x1_ = x4_;
    goto L_18463de;
L_18463de:
    x_MULSS(&x0_, x14_);
    rt_ucomi(&F, x0_.f[0], (x14_).f[0]);
    if (CC_BE(&F)) { goto L_18463ed; }
    goto L_18463e9;
L_18463e9:
    x0_ = x14_;
    goto L_18463ed;
L_18463ed:
    R(2) = CVTT64((double)(x0_).f[0]);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1846423; }
    goto L_18463fc;
L_18463fc:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = CVTT64((double)(x1_).f[0]);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1846b0b;
L_1846423:
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(0) = CVTT64((double)(x1_).f[0]);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = CVTT64((double)(x2_).f[0]);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1846b0b;
L_184644d:
    x4_ = XLD(0x21018b0ull, 16);
    x0_ = x6_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PANDN(&x4_, x6_);
    x_MULPS(&x0_, XLD(0x21018d0ull, 16));
    x_XORPS(&x5_, x5_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    x_PADDD(&x4_, XLD(0x2101740ull, 16));
    x_PSUBD(&x4_, XLD(0x21017b0ull, 16));
    x1_ = XLD(0x2101810ull, 16);
    x2_ = XLD(0x2101920ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PAND(&x6_, XLD(0x21018b0ull, 16));
    x_PCMPGTD(&x2_, x4_);
    x_CVTTPS2DQ(&x3_, x0_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PADDD(&x3_, XLD(0x2101850ull, 16));
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101750ull, 16));
    x_PAND(&x3_, x2_);
    x_POR(&x4_, x1_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x6_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101660ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x21016f0ull, 16));
    x_POR(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    ST64((R(6)+R(1)*8), x1_.q[0]);
    goto L_1846b10;
L_1846501:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(2) = (uint32_t)(0x10ull);
    STS64((R(4)+0x20ull), R(2));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101990ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184655f; }
    goto L_1846529;
L_1846529:
    R(1) = 0x2101990ull;
    R(4) -= 8; STS64(R(4), 0x1846535ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101990ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184655a; }
    goto L_184653e;
L_184653e:
    x0_ = XLDS(0x1d20890ull, 16);
    R(1) = 0x2101990ull;
    XST(0x2101980ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x184655aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_184655a;
L_184655a:
    R(2) = LDS64((R(4)+0x20ull));
    goto L_184655f;
L_184655f:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x21019b0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18465ae; }
    goto L_184657d;
L_184657d:
    R(1) = 0x21019b0ull;
    R(4) -= 8; STS64(R(4), 0x1846589ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019b0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18465ae; }
    goto L_1846592;
L_1846592:
    x0_ = XLDS(0x1d208a0ull, 16);
    R(1) = 0x21019b0ull;
    XST(0x21019a0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18465aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18465ae;
L_18465ae:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x20ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x21019d0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1846602; }
    goto L_18465d1;
L_18465d1:
    R(1) = 0x21019d0ull;
    R(4) -= 8; STS64(R(4), 0x18465ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019d0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1846602; }
    goto L_18465e6;
L_18465e6:
    x0_ = XLDS(0x1d208c0ull, 16);
    R(1) = 0x21019d0ull;
    XST(0x21019c0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1846602ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1846602;
L_1846602:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x20ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x21019f0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1846656; }
    goto L_1846625;
L_1846625:
    R(1) = 0x21019f0ull;
    R(4) -= 8; STS64(R(4), 0x1846631ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019f0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1846656; }
    goto L_184663a;
L_184663a:
    x0_ = XLDS(0x1d208b0ull, 16);
    R(1) = 0x21019f0ull;
    XST(0x21019e0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1846656ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1846656;
L_1846656:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x20ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a10ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18466aa; }
    goto L_1846679;
L_1846679:
    R(1) = 0x2101a10ull;
    R(4) -= 8; STS64(R(4), 0x1846685ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a10ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18466aa; }
    goto L_184668e;
L_184668e:
    x0_ = XLDS(0x1d1dbe0ull, 16);
    R(1) = 0x2101a10ull;
    XST(0x2101a00ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18466aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18466aa;
L_18466aa:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x20ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a30ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18466fe; }
    goto L_18466cd;
L_18466cd:
    R(1) = 0x2101a30ull;
    R(4) -= 8; STS64(R(4), 0x18466d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a30ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18466fe; }
    goto L_18466e2;
L_18466e2:
    x0_ = XLDS(0x1d1dbc0ull, 16);
    R(1) = 0x2101a30ull;
    XST(0x2101a20ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18466feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18466fe;
L_18466fe:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x20ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a50ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1846752; }
    goto L_1846721;
L_1846721:
    R(1) = 0x2101a50ull;
    R(4) -= 8; STS64(R(4), 0x184672dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a50ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1846752; }
    goto L_1846736;
L_1846736:
    x0_ = XLDS(0x1d208d0ull, 16);
    R(1) = 0x2101a50ull;
    XST(0x2101a40ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1846752ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1846752;
L_1846752:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = LDS64((R(4)+0x20ull));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a70ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18467a4; }
    goto L_1846775;
L_1846775:
    R(1) = 0x2101a70ull;
    R(4) -= 8; STS64(R(4), 0x1846781ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a70ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18467a4; }
    goto L_184678a;
L_184678a:
    x0_ = XLDS(0x1d208e0ull, 16);
    R(1) = 0x2101a70ull;
    XST(0x2101a60ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18467a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18467a4;
L_18467a4:
    x3_ = XLD(0x21019e0ull, 16);
    x_XORPS(&x5_, x5_);
    x1_ = XLD(0x2101a40ull, 16);
    x_PAND(&x3_, x6_);
    x_PADDD(&x3_, XLD(0x2101980ull, 16));
    x_PSUBD(&x3_, XLD(0x2101a00ull, 16));
    x_ANDPS(&x6_, XLD(0x2103230ull, 16));
    x_PCMPGTD(&x1_, x3_);
    x_MULPS(&x6_, XLD(0x2101a60ull, 16));
    x2_ = XLD(0x2101a20ull, 16);
    x_PCMPGTD(&x2_, x3_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(4)); x3_ = t_; }
    x_PAND(&x3_, x1_);
    x_PANDN(&x1_, XLD(0x21019c0ull, 16));
    x_CVTTPS2DQ(&x0_, x6_);
    x_POR(&x3_, x1_);
    x_PADDD(&x0_, XLD(0x21019a0ull, 16));
    x_PAND(&x0_, x2_);
    x_PANDN(&x2_, x3_);
    x_POR(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    { unsigned n_ = (unsigned)(0x16ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1846b00;
L_1846843:
    XSTS((R(4)+0x20ull), x6_, 4);
    x0_ = x6_;
    x1_ = XLDS((R(4)+0x20ull), 4);
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x20ull), x0_, 4);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x6_, x6_, 170);
    XSTS((R(4)+0x20ull), x6_, 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    if (CC_B(&F)) { goto L_184687c; }
    goto L_1846878;
L_1846878:
    x1_ = x13_;
    goto L_184687c;
L_184687c:
    rt_ucomi(&F, x4_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { goto L_1846886; }
    goto L_1846882;
L_1846882:
    x4_ = x13_;
    goto L_1846886;
L_1846886:
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { goto L_1846890; }
    goto L_184688c;
L_184688c:
    x3_ = x13_;
    goto L_1846890;
L_1846890:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_184689a; }
    goto L_1846895;
L_1846895:
    x0_ = x3_;
    goto L_184689d;
L_184689a:
    x0_ = x4_;
    goto L_184689d;
L_184689d:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_18468a5; }
    goto L_18468a2;
L_18468a2:
    x0_ = x1_;
    goto L_18468a5;
L_18468a5:
    x6_ = XLDS(0x1f6da9cull, 4);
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
    x_ADDSS(&x0_, x6_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x6_);
    x_ADDSS(&x2_, x6_);
    R(8) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1846926; }
    goto L_1846917;
L_1846917:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1846926; }
    goto L_184691e;
L_184691e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_184692f; }
    goto L_1846926;
L_1846926:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_184692f;
L_184692f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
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
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_1846b08;
L_1846964:
    R(1) = LD64((c->gsbase+(0x58ull)));
    x0_ = x6_;
    R(0) = (uint32_t)(LD32(0x213e4acull));
    x7_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x1_ = x6_;
    x_SHUFPS(&x7_, x6_, 0);
    x_MAXPS(&x7_, x0_);
    R(0) = LD64((R(1)+R(0)*8));
    STS32((R(4)+0x20ull), 0x437f0000ull);
    R(2) = (uint32_t)(0x10ull);
    STS64((R(5)+0xffffffffffffffc8ull), R(2));
    x8_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x9_ = XLDS((R(4)+0x20ull), 4);
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x6_, 170);
    x_MAXPS(&x1_, x0_);
    x_SHUFPS(&x8_, x8_, 0);
    x_MAXPS(&x7_, x1_);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x7_, x8_);
    if (CC_LE(&F)) { goto L_1846a1a; }
    goto L_18469e7;
L_18469e7:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x18469f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1846a16; }
    goto L_18469fc;
L_18469fc:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1846a16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1846a16;
L_1846a16:
    R(2) = LDS64((R(5)+0xffffffffffffffc8ull));
    goto L_1846a1a;
L_1846a1a:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1846a87; }
    goto L_1846a38;
L_1846a38:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x1846a44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1846a87; }
    goto L_1846a4d;
L_1846a4d:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x20ull), 0x80000000ull);
    STS32((R(4)+0x20ull), 0x80000000ull);
    STS32((R(4)+0x20ull), 0x80000000ull);
    STS32((R(4)+0x20ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1846a87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1846a87;
L_1846a87:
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
    x_MULPS(&x2_, x9_);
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
    if (CC_E(&F)) { goto L_1846ae9; }
    goto L_1846adf;
L_1846adf:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_1846ae9;
L_1846ae9:
    x_XORPS(&x5_, x5_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    x_CVTPS2DQ(&x0_, x3_);
    x_PACKSSDW(&x0_, x5_);
    x_PACKUSWB(&x0_, x5_);
    ST32((R(6)+R(1)*4), x0_.q[0]);
    goto L_1846b00;
L_1846b00:
    R(10) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(9) = LDS64((R(5)+0xffffffffffffff80ull));
    goto L_1846b08;
L_1846b08:
    x_XORPS(&x0_, x0_);
    goto L_1846b0b;
L_1846b0b:
    R(2) = LDS64((R(4)+0x40ull));
    goto L_1846b10;
L_1846b10:
    R(8) = LDS64((R(5)+0x18ull));
    { uint64_t a_ = R(12), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(4)+0x40ull), R(2));
    ST8((R(0)), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x70ull)));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1846b2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1845da0; }
    goto L_1846b31;
L_1846b31:
    x11_ = XLD(0x2101860ull, 16);
    x12_ = XLD(0x2101770ull, 16);
    R(12) = LDS64((R(5)+0x8ull));
    R(1) = LDS64((R(5)+0x40ull));
    goto L_1846b4b;
L_1846b4b:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1846be3; }
    goto L_1846b54;
L_1846b54:
    R(0) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(11) = R(1);
    R(3) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(9) = R(0);
    R(7) = LDS64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(6) = LDS64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_1846b80;
L_1846b80:
    R(0) = (uint32_t)(LD16((R(9))));
    R(2) = (uint32_t)(LD16((R(3)+R(9))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD16((R(7)+R(9))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(10) = LD64((R(13)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(6)+R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1846bcb; }
    goto L_1846bae;
L_1846bae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1846bbb; }
    goto L_1846bb3;
L_1846bb3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1846bd9; }
    goto L_1846bbb;
L_1846bbb:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(10)+R(0)*4)));
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_1846bd9;
L_1846bcb:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(10)+R(0)*8));
    ST64((R(10)+R(1)*8), R(0));
    goto L_1846bd9;
L_1846bd9:
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1846be1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1846b80; }
    goto L_1846be3;
L_1846be3:
    R(0) = (uint32_t)(LD16((R(12))));
    { uint64_t a_ = LDS32((R(4)+0x38ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_184771d; }
    goto L_1846bf2;
L_1846bf2:
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    x_XORPS(&x0_, x0_);
    R(1) = LDS64((R(5)+0x10ull));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    R(9) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xfull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x60ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    x_XORPS(&x9_, x9_);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS32((R(4)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = LDS64((R(5)+0xffffffffffffffd0ull));
    { uint64_t a_ = R(9), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x40ull), R(8));
    STS64((R(4)+0x58ull), R(9));
    R(7) = (R(1)+R(0)*2);
    goto L_1846c30;
L_1846c30:
    R(0) = LDS64((R(4)+0x78ull));
    x15_ = x0_;
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    x2_ = x0_;
    x14_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1846d60; }
    goto L_1846c4c;
L_1846c4c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_1846c50;
L_1846c50:
    x8_ = XLD((R(15)), 16);
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x3_ = XLD((R(0)), 16);
    x2_ = XLD((R(0)+0x40ull), 16);
    x11_ = XLD((R(0)+0x10ull), 16);
    x6_ = XLD((R(0)+0x50ull), 16);
    x4_ = XLD((R(0)+0x90ull), 16);
    x_PUNPCKLBW(&x8_, x9_);
    x1_ = x8_;
    { XMM t_ = x8_; x_PSRLW(&t_, immx(4)); x8_ = t_; }
    x_PAND(&x1_, XLD(0x2101640ull, 16));
    x_PMULLW(&x1_, x1_);
    x_PMULLW(&x8_, x8_);
    x0_ = x1_;
    x_PUNPCKHWD(&x1_, x9_);
    x_PUNPCKLWD(&x0_, x9_);
    x_CVTDQ2PS(&x10_, x0_);
    x0_ = x8_;
    x_PUNPCKLWD(&x0_, x9_);
    x13_ = x10_;
    x_MULPS(&x13_, XLD((R(0)+0x20ull), 16));
    x_CVTDQ2PS(&x7_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x3_, x10_);
    x_PUNPCKHWD(&x8_, x0_);
    x_ADDPS(&x14_, x13_);
    x0_ = XLD((R(0)+0xc0ull), 16);
    x12_ = x7_;
    x_MULPS(&x12_, XLD((R(0)+0x60ull), 16));
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x15_, x3_);
    x_CVTDQ2PS(&x5_, x1_);
    x1_ = XLD((R(0)+0x80ull), 16);
    x_ADDPS(&x14_, x12_);
    x_ADDPS(&x15_, x2_);
    x_MULPS(&x11_, x10_);
    x_CVTDQ2PS(&x8_, x8_);
    x_MULPS(&x1_, x5_);
    x9_ = x5_;
    x_MULPS(&x9_, XLD((R(0)+0xa0ull), 16));
    x_ADDPS(&x11_, XLDS((R(5)+0xffffffffffffff90ull), 16));
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x15_, x1_);
    x_ADDPS(&x14_, x9_);
    x_MULPS(&x6_, x7_);
    x_MULPS(&x4_, x5_);
    x_XORPS(&x9_, x9_);
    x_ADDPS(&x15_, x0_);
    x2_ = x11_;
    x0_ = XLD((R(0)+0xd0ull), 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x8_, XLD((R(0)+0xe0ull), 16));
    { uint64_t a_ = R(0), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x14_, x8_);
    x_ADDPS(&x2_, x0_);
    XSTS((R(5)+0xffffffffffffff90ull), x2_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1846d5aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1846c50; }
    goto L_1846d60;
L_1846d60:
    x1_ = XLD(0x21030f0ull, 16);
    { uint64_t a_ = R(15), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(0) = (uint32_t)(LD16((R(7))));
    x3_ = XLD(0x2103220ull, 16);
    R(3) = (uint32_t)(LD16((R(9)+R(7))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LD32((R(13)+0x28ull)));
    R(6) = LD64((R(13)+0x40ull));
    x_MULPS(&x15_, x1_);
    x_MULPS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    x_MULPS(&x14_, x1_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 78);
    x_ADDPS(&x15_, x0_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 78);
    x_ADDPS(&x2_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 78);
    x_ADDPS(&x14_, x0_);
    x1_ = x15_;
    x_SHUFPS(&x1_, x15_, 177);
    x_ADDPS(&x1_, x15_);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 177);
    x_ADDPS(&x0_, x2_);
    x_ANDPS(&x1_, XLD(0x2103220ull, 16));
    x_ANDNPS(&x3_, x0_);
    x0_ = x14_;
    x_SHUFPS(&x0_, x14_, 177);
    x_ORPS(&x3_, x1_);
    x1_ = XLD(0x2102fa0ull, 16);
    x_ADDPS(&x0_, x14_);
    x_ANDPS(&x3_, x1_);
    x_ANDNPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_ORPS(&x3_, x1_);
    x6_ = x0_;
    x_ANDPS(&x3_, XLD(0x21030d0ull, 16));
    x_MAXPS(&x6_, x3_);
    x_MULPS(&x6_, XLDS((R(5)+0x50ull), 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18476e7; }
    goto L_1846e19;
L_1846e19:
    R(10) = 0x4b0000ull;
    R(1) = (uint32_t)(LD32((R(10)+R(0)*4+0x139783cull)));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x1846e2dull: goto L_1846e2d;
    case 0x1846f48ull: goto L_1846f48;
    case 0x184703cull: goto L_184703c;
    case 0x18470eaull: goto L_18470ea;
    case 0x1847407ull: goto L_1847407;
    case 0x184753dull: goto L_184753d;
    case 0x18476e7ull: goto L_18476e7;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_1846e2d:
    R(1) = (uint32_t)(LD32((R(6)+0x1cull)));
    R(4) -= 8; STS64(R(4), 0x1846e35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18198f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (R(6)+0x20ull);
    STS64((R(5)+0xd8ull), R(1));
    x1_ = XLDS((R(5)+0xd8ull), 8);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(5)+0x1e8ull), x1_, 8);
    R(0) = LDS64((R(5)+0x1e8ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)R(1), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1846e94; }
    goto L_1846e66;
L_1846e66:
    x13_ = XLDS(0x1f6e070ull, 4);
    x_XORPS(&x0_, x0_);
    R(9) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184752f; }
    goto L_1846e81;
L_1846e81:
    XST((R(8)+R(2)), x6_, 16);
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(8) = LDS64((R(4)+0x40ull));
    goto L_18476f0;
L_1846e94:
    x4_ = XLD(0x21018b0ull, 16);
    x0_ = x6_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PANDN(&x4_, x6_);
    x_PADDD(&x4_, XLD(0x2101740ull, 16));
    x_PSUBD(&x4_, XLD(0x21017b0ull, 16));
    x_MULPS(&x0_, XLD(0x21018d0ull, 16));
    x1_ = XLD(0x2101810ull, 16);
    x2_ = XLD(0x2101920ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PAND(&x6_, XLD(0x21018b0ull, 16));
    x_PCMPGTD(&x2_, x4_);
    x_CVTTPS2DQ(&x3_, x0_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PADDD(&x3_, XLD(0x2101850ull, 16));
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101750ull, 16));
    x_PAND(&x3_, x2_);
    x_POR(&x4_, x1_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x6_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101760ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x2101800ull, 16));
    x_POR(&x1_, x0_);
    STS64((R(5)+0x158ull), x1_.q[0]);
    ST64((R(8)+R(2)), x1_.q[0]);
    goto L_18476d6;
L_1846f48:
    x5_ = XLDS(0x1f6d85cull, 4);
    x0_ = x6_;
    x3_ = XLDS(0x1d20880ull, 4);
    x4_ = XLDS(0x1d2087cull, 4);
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLDS((R(4)+0x20ull), 4);
    XSTS((R(4)+0x28ull), x6_, 4);
    x2_ = XLDS((R(4)+0x28ull), 4);
    x_ADDSS(&x0_, x2_);
    x_SHUFPS(&x6_, x6_, 170);
    XSTS((R(4)+0x3cull), x6_, 4);
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    x_DIVSS(&x3_, x0_);
    if (CC_B(&F)) { goto L_1846fa6; }
    goto L_1846fa0;
L_1846fa0:
    x_MULSS(&x2_, x3_);
    goto L_1846fa9;
L_1846fa6:
    x2_ = x4_;
    goto L_1846fa9;
L_1846fa9:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_B(&F)) { goto L_1846fb4; }
    goto L_1846fae;
L_1846fae:
    x_MULSS(&x1_, x3_);
    goto L_1846fb7;
L_1846fb4:
    x1_ = x4_;
    goto L_1846fb7;
L_1846fb7:
    x3_ = XLDS(0x1d20884ull, 4);
    x_MULSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_1846fcb; }
    goto L_1846fc8;
L_1846fc8:
    x0_ = x3_;
    goto L_1846fcb;
L_1846fcb:
    x13_ = XLDS(0x1f6e070ull, 4);
    R(2) = CVTT64((double)(x0_).f[0]);
    x_XORPS(&x0_, x0_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184700e; }
    goto L_1846fe3;
L_1846fe3:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(0) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = CVTT64((double)(x1_).f[0]);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_18476f0;
L_184700e:
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = CVTT64((double)(x1_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = CVTT64((double)(x2_).f[0]);
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_18476f0;
L_184703c:
    x4_ = XLD(0x21018b0ull, 16);
    x0_ = x6_;
    x_ANDPS(&x0_, XLD(0x2103230ull, 16));
    x_PANDN(&x4_, x6_);
    x_PADDD(&x4_, XLD(0x2101740ull, 16));
    x_PSUBD(&x4_, XLD(0x21017b0ull, 16));
    x_MULPS(&x0_, XLD(0x21018d0ull, 16));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    x1_ = XLD(0x2101810ull, 16);
    x2_ = XLD(0x2101920ull, 16);
    x_PCMPGTD(&x1_, x4_);
    x_PAND(&x6_, XLD(0x21018b0ull, 16));
    x_PCMPGTD(&x2_, x4_);
    x_CVTTPS2DQ(&x3_, x0_);
    { XMM t_ = x4_; x_PSLLD(&t_, immx(3)); x4_ = t_; }
    x_PADDD(&x3_, XLD(0x2101850ull, 16));
    x_PAND(&x4_, x1_);
    x_PANDN(&x1_, XLD(0x2101750ull, 16));
    x_PAND(&x3_, x2_);
    x_POR(&x4_, x1_);
    x_PANDN(&x2_, x4_);
    x_POR(&x3_, x2_);
    x_POR(&x3_, x6_);
    x_PSHUFHW(&x1_, x3_, 13);
    x_PSRLDQ(&x1_, x1_, 4);
    x_PAND(&x1_, XLD(0x2101660ull, 16));
    x_PSHUFLW(&x0_, x3_, 13);
    x_PAND(&x0_, XLD(0x21016f0ull, 16));
    x_POR(&x1_, x0_);
    ST64((R(6)+R(1)*8), x1_.q[0]);
    goto L_18476e4;
L_18470ea:
    R(14) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)(0x10ull);
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101990ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184713f; }
    goto L_184710e;
L_184710e:
    R(1) = 0x2101990ull;
    R(4) -= 8; STS64(R(4), 0x184711aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101990ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184713f; }
    goto L_1847123;
L_1847123:
    x0_ = XLDS(0x1d20890ull, 16);
    R(1) = 0x2101990ull;
    XST(0x2101980ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x184713full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_184713f;
L_184713f:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(2) = (uint32_t)(0x10ull);
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x21019b0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1847192; }
    goto L_184715c;
L_184715c:
    R(1) = 0x21019b0ull;
    R(4) -= 8; STS64(R(4), 0x1847168ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019b0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184718d; }
    goto L_1847171;
L_1847171:
    x0_ = XLDS(0x1d208a0ull, 16);
    R(1) = 0x21019b0ull;
    XST(0x21019a0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x184718dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_184718d;
L_184718d:
    R(2) = (uint32_t)(0x10ull);
    goto L_1847192;
L_1847192:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x21019d0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18471e2; }
    goto L_18471ac;
L_18471ac:
    R(1) = 0x21019d0ull;
    R(4) -= 8; STS64(R(4), 0x18471b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019d0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18471dd; }
    goto L_18471c1;
L_18471c1:
    x0_ = XLDS(0x1d208c0ull, 16);
    R(1) = 0x21019d0ull;
    XST(0x21019c0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18471ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18471dd;
L_18471dd:
    R(2) = (uint32_t)(0x10ull);
    goto L_18471e2;
L_18471e2:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x21019f0ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1847232; }
    goto L_18471fc;
L_18471fc:
    R(1) = 0x21019f0ull;
    R(4) -= 8; STS64(R(4), 0x1847208ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x21019f0ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184722d; }
    goto L_1847211;
L_1847211:
    x0_ = XLDS(0x1d208b0ull, 16);
    R(1) = 0x21019f0ull;
    XST(0x21019e0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x184722dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_184722d;
L_184722d:
    R(2) = (uint32_t)(0x10ull);
    goto L_1847232;
L_1847232:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a10ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1847282; }
    goto L_184724c;
L_184724c:
    R(1) = 0x2101a10ull;
    R(4) -= 8; STS64(R(4), 0x1847258ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a10ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184727d; }
    goto L_1847261;
L_1847261:
    x0_ = XLDS(0x1d1dbe0ull, 16);
    R(1) = 0x2101a10ull;
    XST(0x2101a00ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x184727dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_184727d;
L_184727d:
    R(2) = (uint32_t)(0x10ull);
    goto L_1847282;
L_1847282:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a30ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_18472d2; }
    goto L_184729c;
L_184729c:
    R(1) = 0x2101a30ull;
    R(4) -= 8; STS64(R(4), 0x18472a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a30ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18472cd; }
    goto L_18472b1;
L_18472b1:
    x0_ = XLDS(0x1d1dbc0ull, 16);
    R(1) = 0x2101a30ull;
    XST(0x2101a20ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18472cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18472cd;
L_18472cd:
    R(2) = (uint32_t)(0x10ull);
    goto L_18472d2;
L_18472d2:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(0)+R(14)*8));
    R(1) = (uint32_t)(LD32((R(1)+R(0))));
    { uint64_t a_ = LD32(0x2101a50ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184731d; }
    goto L_18472ec;
L_18472ec:
    R(1) = 0x2101a50ull;
    R(4) -= 8; STS64(R(4), 0x18472f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a50ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184731d; }
    goto L_1847301;
L_1847301:
    x0_ = XLDS(0x1d208d0ull, 16);
    R(1) = 0x2101a50ull;
    XST(0x2101a40ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x184731dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_184731d;
L_184731d:
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(0) = LD64((R(0)+R(14)*8));
    R(14) = (uint32_t)(0x10ull);
    R(1) = (uint32_t)(LD32((R(14)+R(0))));
    { uint64_t a_ = LD32(0x2101a70ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184736b; }
    goto L_184733c;
L_184733c:
    R(1) = 0x2101a70ull;
    R(4) -= 8; STS64(R(4), 0x1847348ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101a70ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_184736b; }
    goto L_1847351;
L_1847351:
    x0_ = XLDS(0x1d208e0ull, 16);
    R(1) = 0x2101a70ull;
    XST(0x2101a60ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x184736bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_184736b;
L_184736b:
    x3_ = XLD(0x21019e0ull, 16);
    x1_ = XLD(0x2101a40ull, 16);
    x_PAND(&x3_, x6_);
    x_PADDD(&x3_, XLD(0x2101980ull, 16));
    x_PSUBD(&x3_, XLD(0x2101a00ull, 16));
    x_ANDPS(&x6_, XLD(0x2103230ull, 16));
    x_PCMPGTD(&x1_, x3_);
    x_MULPS(&x6_, XLD(0x2101a60ull, 16));
    x2_ = XLD(0x2101a20ull, 16);
    x_PCMPGTD(&x2_, x3_);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(4)); x3_ = t_; }
    x_PAND(&x3_, x1_);
    x_PANDN(&x1_, XLD(0x21019c0ull, 16));
    x_CVTTPS2DQ(&x0_, x6_);
    x_POR(&x3_, x1_);
    x_PADDD(&x0_, XLD(0x21019a0ull, 16));
    x_PAND(&x0_, x2_);
    x_PANDN(&x2_, x3_);
    x_POR(&x0_, x2_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    { unsigned n_ = (unsigned)(0x16ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0xbull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x15ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_18476d6;
L_1847407:
    x13_ = XLDS(0x1f6e070ull, 4);
    x0_ = x6_;
    XSTS((R(4)+0x20ull), x6_, 4);
    x1_ = XLDS((R(4)+0x20ull), 4);
    rt_ucomi(&F, x1_.f[0], (x13_).f[0]);
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x20ull), x0_, 4);
    x4_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x6_, x6_, 170);
    XSTS((R(4)+0x20ull), x6_, 4);
    x3_ = XLDS((R(4)+0x20ull), 4);
    if (CC_B(&F)) { goto L_1847449; }
    goto L_1847445;
L_1847445:
    x1_ = x13_;
    goto L_1847449;
L_1847449:
    rt_ucomi(&F, x4_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { goto L_1847453; }
    goto L_184744f;
L_184744f:
    x4_ = x13_;
    goto L_1847453;
L_1847453:
    rt_ucomi(&F, x3_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { goto L_184745d; }
    goto L_1847459;
L_1847459:
    x3_ = x13_;
    goto L_184745d;
L_184745d:
    rt_ucomi(&F, x4_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_1847467; }
    goto L_1847462;
L_1847462:
    x0_ = x3_;
    goto L_184746a;
L_1847467:
    x0_ = x4_;
    goto L_184746a;
L_184746a:
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_B(&F)) { goto L_1847472; }
    goto L_184746f;
L_184746f:
    x0_ = x1_;
    goto L_1847472;
L_1847472:
    x5_ = XLDS(0x1f6da9cull, 4);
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
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x1_, x5_);
    x_ADDSS(&x2_, x5_);
    R(8) = CVTT64((double)(x0_).f[0]);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(1) = CVTT64((double)(x2_).f[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18474f3; }
    goto L_18474e4;
L_18474e4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18474f3; }
    goto L_18474eb;
L_18474eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x200ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18474fc; }
    goto L_18474f3;
L_18474f3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    goto L_18474fc;
L_18474fc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x9ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x0_);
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
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(6)+R(0)*4), (uint64_t)(uint32_t)R(1));
    goto L_184752f;
L_184752f:
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(8) = LDS64((R(4)+0x40ull));
    goto L_18476f0;
L_184753d:
    R(1) = LD64((c->gsbase+(0x58ull)));
    x0_ = x6_;
    R(0) = (uint32_t)(LD32(0x213e4acull));
    x7_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x1_ = x6_;
    x_SHUFPS(&x7_, x6_, 0);
    x_MAXPS(&x7_, x0_);
    R(0) = LD64((R(1)+R(0)*8));
    STS32((R(4)+0x20ull), 0x437f0000ull);
    R(2) = (uint32_t)(0x10ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(2));
    x8_ = XLDS((R(4)+0x20ull), 4);
    STS32((R(4)+0x20ull), 0x3b808081ull);
    x10_ = XLDS((R(4)+0x20ull), 4);
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101950ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS32((R(4)+0x20ull), 0x358637bdull);
    x0_ = XLDS((R(4)+0x20ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SHUFPS(&x1_, x6_, 170);
    x_MAXPS(&x1_, x0_);
    x_SHUFPS(&x8_, x8_, 0);
    x_MAXPS(&x7_, x1_);
    x_SHUFPS(&x10_, x10_, 0);
    x_MULPS(&x7_, x8_);
    if (CC_LE(&F)) { goto L_18475f3; }
    goto L_18475c0;
L_18475c0:
    R(1) = 0x2101950ull;
    R(4) -= 8; STS64(R(4), 0x18475ccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101950ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18475ef; }
    goto L_18475d5;
L_18475d5:
    x0_ = XLDS(0x1f70160ull, 16);
    R(1) = 0x2101950ull;
    XST(0x2101940ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x18475efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18475ef;
L_18475ef:
    R(2) = LDS64((R(5)+0xffffffffffffffd0ull));
    goto L_18475f3;
L_18475f3:
    R(1) = LD64((c->gsbase+(0x58ull)));
    R(0) = (uint32_t)(LD32(0x213e4acull));
    R(0) = LD64((R(1)+R(0)*8));
    R(1) = (uint32_t)(LD32((R(2)+R(0))));
    { uint64_t a_ = LD32(0x2101970ull), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1847660; }
    goto L_1847611;
L_1847611:
    R(1) = 0x2101970ull;
    R(4) -= 8; STS64(R(4), 0x184761dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32(0x2101970ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1847660; }
    goto L_1847626;
L_1847626:
    x0_ = XLDS(0x1f70010ull, 16);
    R(1) = 0x2101970ull;
    STS32((R(4)+0x20ull), 0x80000000ull);
    STS32((R(4)+0x20ull), 0x80000000ull);
    STS32((R(4)+0x20ull), 0x80000000ull);
    STS32((R(4)+0x20ull), 0x80000000ull);
    XST(0x2101960ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x1847660ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1847660;
L_1847660:
    x0_ = XLD(0x2101940ull, 16);
    x_ADDPS(&x7_, x7_);
    x_SUBPS(&x0_, x7_);
    x_CVTPS2DQ(&x1_, x0_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(1)); x1_ = t_; }
    x_CVTDQ2PS(&x2_, x1_);
    x_XORPS(&x2_, XLD(0x2101960ull, 16));
    x_MULPS(&x2_, x10_);
    x_RCPPS(&x1_, x2_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_ADDPS(&x1_, x1_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD(0x2103100ull, 16);
    x3_ = x0_;
    x_ANDPS(&x0_, x2_);
    x_MULPS(&x1_, x6_);
    x_ANDNPS(&x3_, x1_);
    x_ORPS(&x3_, x0_);
    x_MULPS(&x3_, x8_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18476c0; }
    goto L_18476b6;
L_18476b6:
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 198);
    x3_ = x0_;
    goto L_18476c0;
L_18476c0:
    x_CVTPS2DQ(&x0_, x3_);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    x_PACKSSDW(&x0_, x9_);
    x_PACKUSWB(&x0_, x9_);
    ST32((R(6)+R(1)*4), x0_.q[0]);
    goto L_18476d6;
L_18476d6:
    R(2) = (uint32_t)(LDS32((R(4)+0x34ull)));
    R(8) = LDS64((R(4)+0x40ull));
    R(9) = LDS64((R(4)+0x58ull));
    goto L_18476e4;
L_18476e4:
    x_XORPS(&x0_, x0_);
    goto L_18476e7;
L_18476e7:
    x13_ = XLDS(0x1f6e070ull, 4);
    goto L_18476f0;
L_18476f0:
    R(1) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { uint64_t a_ = R(7), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)(LD16((R(12))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1847705ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1846c30; }
    goto L_184770b;
L_184770b:
    x11_ = XLD(0x2101860ull, 16);
    x12_ = XLD(0x2101770ull, 16);
    goto L_184771d;
L_184771d:
    R(0) = (uint32_t)(LD16((R(12)+0x4ull)));
    R(11) = (uint64_t)(int64_t)(int32_t)(LDS32((R(4)+0x50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x184772bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1845bd0; }
    goto L_1847731;
L_1847731:
    R(0) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(2) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(8) = LDS64((R(5)+0xffffffffffffffb0ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = LDS64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(5)+0xffffffffffffffa8ull), R(2));
    STS64((R(5)+0xffffffffffffffb8ull), R(10));
    R(9) = (R(0)+R(11)*2);
    STS64((R(5)+0xffffffffffffffb0ull), R(8));
    goto L_1847760;
L_1847760:
    R(2) = (uint32_t)(LD16((R(2)+R(9))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)(LD16((R(9)+R(8))));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)LD32((R(13)+0x30ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD16((R(9)+R(10))));
    R(10) = LD64((R(13)+0x40ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(13)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18477ab; }
    goto L_184778e;
L_184778e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_184779b; }
    goto L_1847793;
L_1847793:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18477b9; }
    goto L_184779b;
L_184779b:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(10)+R(0)*4)));
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    goto L_18477b9;
L_18477ab:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(10)+R(0)*8));
    ST64((R(10)+R(1)*8), R(0));
    goto L_18477b9;
L_18477b9:
    R(0) = (uint32_t)(LD16((R(12)+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(2) = LDS64((R(5)+0xffffffffffffffa8ull));
    { uint64_t a_ = R(9), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(8) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(10) = LDS64((R(5)+0xffffffffffffffb8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18477d5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1847760; }
    goto L_18477d7;
L_18477d7:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18477d7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1845bd0;
}

void F_1847860(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1847860:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0xcull)));
    R(3) = R(8);
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x8ull)));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(2);
    R(7) = R(1);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(0) = (uint32_t)((R(10)+0x3ull));
    R(11) = (R(9)+0x1ull);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(9) = (R(10)+R(9)*2);
    R(0) = (R(8)+R(9)*4);
    R(8) = (R(1)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_184792e; }
    goto L_18478b3;
L_18478b3:
    R(9) = R(3);
    { uint64_t b_ = R(9), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(9) = r_;
    }
    goto L_18478c0;
L_18478c0:
    R(0) = LD64((R(11)));
    { uint64_t a_ = LD64(0x20b3070ull), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18478de; }
    goto L_18478cc;
L_18478cc:
    R(0) = LD64((R(11)+0x8ull));
    { uint64_t a_ = LD64(0x20b3078ull), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18478de; }
    goto L_18478d9;
L_18478d9:
    R(0) = R(5);
    goto L_18478e9;
L_18478de:
    R(0) = LD64((R(6)+0x18ull));
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(0) = LD64((R(0)+R(3)));
    goto L_18478e9;
L_18478e9:
    ST64((R(3)), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_184791b; }
    goto L_18478f1;
L_18478f1:
    x0_ = XLD((R(0)), 16);
    R(1) = x0_.q[0];
    XSTS((R(4)+0x20ull), x0_, 16);
    { uint64_t a_ = R(1), b_ = LD64((R(11))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1847945; }
    goto L_1847903;
L_1847903:
    R(1) = LD64((R(11)+0x8ull));
    { uint64_t a_ = LDS64((R(4)+0x28ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1847945; }
    goto L_184790e;
L_184790e:
    R(1) = (uint32_t)(LD32((R(8))));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) {
    R(0) = R(5);
    }
    ST64((R(3)), R(0));
    goto L_184791b;
L_184791b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(7)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x184792cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_18478c0; }
    goto L_184792e;
L_184792e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1847930;
L_1847930:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
L_1847945:
    R(2) = 0x1d206c0ull;
    R(1) = (uint32_t)(0x10ull);
    R(4) -= 8; STS64(R(4), 0x1847956ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x1847958ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1847930;
}

void F_1847960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_1847960:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)));
    R(14) = R(8);
    R(5) = R(2);
    R(8) = R(2);
    R(3) = R(1);
    R(6) = LD64((R(0)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0xcull)));
    R(7) = (R(0)*8+0xfull);
    { uint64_t a_ = R(7), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = R(1);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18479abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1847860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1847a6b; }
    goto L_18479b3;
L_18479b3:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD16((R(0)+0x2eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18479d8; }
    goto L_18479bd;
L_18479bd:
    R(9) = R(5);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(7);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18479d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_183a070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847a6d;
L_18479d8:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1847a53; }
    goto L_18479df;
L_18479df:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1847a3b; }
    goto L_18479e4;
L_18479e4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1847a23; }
    goto L_18479e9;
L_18479e9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1847a0b; }
    goto L_18479ee;
L_18479ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1847a6b; }
    goto L_18479f3;
L_18479f3:
    R(9) = R(5);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(7);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1847a09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1833b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847a6d;
L_1847a0b:
    R(9) = R(5);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(7);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1847a21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1830a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847a6d;
L_1847a23:
    R(9) = R(5);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(7);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1847a39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_182b890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847a6d;
L_1847a3b:
    R(9) = R(5);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(7);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1847a51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1828e70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847a6d;
L_1847a53:
    R(9) = R(5);
    STS64((R(4)+0x20ull), R(14));
    R(8) = R(7);
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1847a69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1837920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847a6d;
L_1847a6b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1847a6d;
L_1847a6d:
    R(3) = LDS64((R(4)+0x40ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(7) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_1847a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15];
L_1847a90:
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
    R(0) = LD64((R(1)));
    R(15) = R(8);
    R(8) = LD64((R(1)+0x10ull));
    R(14) = R(2);
    R(9) = R(2);
    R(3) = R(1);
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(5) = LD64((R(0)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0xcull)));
    R(6) = (R(0)*8+0xfull);
    { uint64_t a_ = R(6), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(2) = LD64((R(1)+0x8ull));
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1847ae1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1847cb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1847afa; }
    goto L_1847ae6;
L_1847ae6:
    R(2) = 0x1d206c0ull;
    R(1) = (uint32_t)((R(0)+0xfull));
    R(4) -= 8; STS64(R(4), 0x1847af5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847bd1;
L_1847afa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1847b13; }
    goto L_1847aff;
L_1847aff:
    R(2) = 0x1d20720ull;
    R(1) = (uint32_t)((R(0)+0xeull));
    R(4) -= 8; STS64(R(4), 0x1847b0eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_187a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847bd1;
L_1847b13:
    R(0) = LD64((R(3)));
    { uint64_t a_ = LD16((R(0)+0x2eull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1847b38; }
    goto L_1847b1d;
L_1847b1d:
    R(9) = R(14);
    STS64((R(4)+0x20ull), R(15));
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1847b33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_183a9a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847bce;
L_1847b38:
    R(1) = (uint32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1847bb8; }
    goto L_1847b3f;
L_1847b3f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1847ba0; }
    goto L_1847b44;
L_1847b44:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1847b88; }
    goto L_1847b49;
L_1847b49:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_1847b70; }
    goto L_1847b4e;
L_1847b4e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1847b58; }
    goto L_1847b53;
L_1847b53:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1847bd1;
L_1847b58:
    R(9) = R(14);
    STS64((R(4)+0x20ull), R(15));
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1847b6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_18359f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847bce;
L_1847b70:
    R(9) = R(14);
    STS64((R(4)+0x20ull), R(15));
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1847b86ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_18322e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847bce;
L_1847b88:
    R(9) = R(14);
    STS64((R(4)+0x20ull), R(15));
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1847b9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_182e130(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847bce;
L_1847ba0:
    R(9) = R(14);
    STS64((R(4)+0x20ull), R(15));
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1847bb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_182a380(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847bce;
L_1847bb8:
    R(9) = R(14);
    STS64((R(4)+0x20ull), R(15));
    R(8) = R(6);
    R(2) = R(3);
    R(1) = R(5);
    R(4) -= 8; STS64(R(4), 0x1847bceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; F_1838d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_1847bce;
L_1847bce:
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(0));
    goto L_1847bd1;
L_1847bd1:
    R(3) = LDS64((R(4)+0x50ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1847bf0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1847bf0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x8ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0xcull)));
    R(15) = R(9);
    R(12) = R(8);
    R(6) = R(2);
    R(5) = R(1);
    R(7) = (R(11)+0x1ull);
    { uint64_t a_ = R(7), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(14) = (R(11)+0x1ull);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1847c84; }
    goto L_1847c42;
L_1847c42:
    goto L_1847c50;
L_1847c50:
    R(9) = (uint32_t)(LD32((R(7))));
    R(2) = R(12);
    R(8) = LD64((R(6)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(15)+R(1)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1847c71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_184c680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1847c86; }
    goto L_1847c75;
L_1847c75:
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
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1847c82ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1847c50; }
    goto L_1847c84;
L_1847c84:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1847c86;
L_1847c86:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1847cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_1847cb0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x8ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0xcull)));
    R(15) = R(9);
    R(12) = R(8);
    R(6) = R(2);
    R(5) = R(1);
    R(7) = (R(11)+0x1ull);
    R(7) = (R(10)+R(7)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    R(14) = (R(11)+0x1ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1847d44; }
    goto L_1847d03;
L_1847d03:
    goto L_1847d10;
L_1847d10:
    R(9) = (uint32_t)(LD32((R(7))));
    R(2) = R(12);
    R(8) = LD64((R(6)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (R(15)+R(1)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x1847d31ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; F_184c680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1847d46; }
    goto L_1847d35;
L_1847d35:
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
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(5)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x1847d42ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_1847d10; }
    goto L_1847d44;
L_1847d44:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1847d46;
L_1847d46:
    R(3) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x58ull));
    R(6) = LDS64((R(4)+0x60ull));
    R(7) = LDS64((R(4)+0x68ull));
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
    R(12) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_1847d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0];
L_1847d70:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(7));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = R(8);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(11) = R(2);
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    { uint64_t a_ = R(10), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x0_);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(9), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = (R(10)+0x4ull);
    R(0) = (R(9)+R(0)*4);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(2)+R(0)*2);
    ST64((R(1)), R(8));
    R(2) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(11)+0x10ull)));
    { uint64_t a_ = R(8), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST64((R(3)+0x10ull), R(7));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(2)+0x7ull));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffeull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff8ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = (R(1)+R(8)*4);
    R(8) = (R(11)+R(0)*2);
    ST64((R(3)+0x8ull), R(8));
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(9));
    R(0) = (uint32_t)(LD32((R(11)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    goto L_1847e00;
L_1847e00:
    R(2) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x1cull)));
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+R(2)*4), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1847e15; }
    goto L_1847e0a;
L_1847e0a:
    R(0) = (uint32_t)(LD32((R(8)+R(2)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+R(2)*4)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1847e25; }
    goto L_1847e15;
L_1847e15:
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_L(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; rt_loop_tick(c, 0x1847e23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0];  } goto L_1847e00; }
    goto L_1847e25;
L_1847e25:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x1cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(3)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1847e32; }
    goto L_1847e2e;
L_1847e2e:
    ST32((R(7)+R(0)*4), (uint64_t)(uint32_t)R(9));
    goto L_1847e32;
L_1847e32:
    R(7) = LDS64((R(4)+0x10ull));
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x8ull));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; return;
}

void F_1847e40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r10_ = c->r[10];
L_1847e40:
    R(0) = (uint32_t)(LD32((R(2)+0x28ull)));
    R(10) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(8)+0x1cull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x1847e4dull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; rt_idiv32(c, LD32((R(8)+0x1cull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r10_ = c->r[10]; 
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(8)+0x34ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffff0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x40ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x4ull), 0x40ull);
    R(0) = (uint32_t)(LD32((R(1))));
    R(0) = (uint32_t)((R(0)*2+0x40ull));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    R(1) = (uint32_t)((R(0)+0x20ull));
    R(1) = (uint32_t)((R(0)+R(1)*2));
    ST32((R(10)+0x10ull), (uint64_t)(uint32_t)R(1));
    ST64((R(10)+0x18ull), R(8));
    ST64((R(10)+0x20ull), 0xffffffffffffffffull);
    ST64((R(10)+0x28ull), 0xffffffffffffffffull);
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(10)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(10);
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; return;
}

void F_1847eb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1847eb0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x28ull), 0x3f800000ull);
    ST64((R(1)), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x18ull), R(0));
    ST64((R(1)+0x20ull), R(0));
    ST8((R(1)+0x68ull), (uint64_t)(uint8_t)R(0));
    ST32((R(1)+0x60ull), 0xbf800000ull);
    ST32((R(1)+0x64ull), 0x38d1b717ull);
    ST64((R(1)+0x30ull), R(0));
    ST64((R(1)+0x38ull), R(0));
    ST64((R(1)+0x40ull), R(0));
    ST64((R(1)+0x48ull), R(0));
    ST64((R(1)+0x50ull), R(0));
    ST64((R(1)+0x58ull), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1847f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1847f00:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x2cull), 0x3f800000ull);
    ST64((R(1)), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x18ull), R(0));
    ST64((R(1)+0x20ull), R(0));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x34ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x40ull), R(0));
    ST64((R(1)+0x48ull), R(0));
    ST64((R(1)+0x50ull), R(0));
    ST64((R(1)+0x58ull), R(0));
    ST64((R(1)+0x60ull), R(0));
    R(0) = R(1);
    ST32((R(1)+0x38ull), 0xbf800000ull);
    ST32((R(1)+0x3cull), 0x38d1b717ull);
    ST8((R(1)+0x68ull), 0x1ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1847f50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1847f50:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x18ull), 0x41800000ull);
    ST64((R(1)), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), R(0));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1847f70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4];
L_1847f70:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(1)+0x18ull), 0x3f800000ull);
    ST64((R(1)), R(0));
    ST64((R(1)+0x8ull), R(0));
    ST64((R(1)+0x10ull), R(0));
    ST64((R(1)+0x28ull), R(0));
    ST64((R(1)+0x30ull), R(0));
    ST8((R(1)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = R(1);
    ST32((R(1)+0x1cull), 0xbf800000ull);
    ST32((R(1)+0x20ull), 0x38d1b717ull);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_1847fb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4];
L_1847fb0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(2) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x1847fc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; F_187b160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    R(0) = (uint32_t)(LD32((R(3))));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x2cull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x18ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x24ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x34ull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    R(0) = (uint32_t)(BSWAP32((uint64_t)(uint32_t)R(0)));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; return;
}
