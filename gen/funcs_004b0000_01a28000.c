#define LIFTED 1
#include "rt.h"
void F_1a15240(CPU* __restrict);
void F_1a18170(CPU* __restrict);
void F_1a19a90(CPU* __restrict);
void F_1a1e250(CPU* __restrict);
void F_1a1e760(CPU* __restrict);
void F_1a24800(CPU* __restrict);
void F_1a29f00(CPU* __restrict);
void F_1a2a9e0(CPU* __restrict);
void F_1a2c370(CPU* __restrict);
void F_1a2c5a0(CPU* __restrict);
void F_1a2c5c0(CPU* __restrict);
void F_1a2def0(CPU* __restrict);
void F_1a2df40(CPU* __restrict);
void F_1a2df60(CPU* __restrict);
void F_1a2df80(CPU* __restrict);
void F_1a2ede0(CPU* __restrict);
void F_1a2f4e0(CPU* __restrict);
void F_1a2f8b0(CPU* __restrict);
void F_1a2ffe0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);

void F_1a29f00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a29f00:
    XSTS((R(4)+0x20ull), x3_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffd50ull);
    { uint64_t a_ = R(4), b_ = 0x3b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(LD32((R(1)+0x88ull)));
    R(8) = R(2);
    XSTS((R(4)+0x2f0ull), x15_, 16);
    x15_ = x2_;
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a29f5e; }
    goto L_1a29f35;
L_1a29f35:
    R(0) = LD64((R(1)+0x10ull));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(0)+0x20ull), R(1));
    R(0) = LD64((R(6)+0x10ull));
    ST64((R(0)+0x28ull), R(1));
    R(0) = LD64((R(6)+0x10ull));
    ST16((R(0)+0x1eull), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(6)+0x10ull));
    ST16((R(0)+0x1cull), (uint64_t)(uint16_t)R(1));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2a9c5;
L_1a29f5e:
    STS64((R(4)+0x3d8ull), R(7));
    R(0) = (uint32_t)(0xffffull);
    STS64((R(4)+0x3a0ull), R(13));
    R(13) = LD64((R(1)+0x10ull));
    STS64((R(4)+0x398ull), R(14));
    STS64((R(5)+0xffffffffffffffa8ull), R(13));
    { uint64_t a_ = LD16((R(13)+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a29f96; }
    goto L_1a29f8a;
L_1a29f8a:
    { uint64_t a_ = LD16((R(13)+0x12ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a29f96; }
    goto L_1a29f91;
L_1a29f91:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1a29f99;
L_1a29f96:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a29f99;
L_1a29f99:
    R(0) = (uint32_t)(0xa0ull);
    STS8((R(5)+0x2d0ull), (uint64_t)(uint8_t)R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(7) = (uint32_t)(0x60ull);
    R(1) = R(8);
    if (CC_NE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(7) = (uint32_t)R(7); }
    R(0) = LD64((R(2)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(7); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x30ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(3)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a29fc1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2a9ab; }
    goto L_1a29fca;
L_1a29fca:
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2a9ab; }
    goto L_1a29fd4;
L_1a29fd4:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST64((R(13)+0x20ull), R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(13)+0x1eull), (uint64_t)(uint16_t)R(1));
    R(1) = LD64((R(6)+0x98ull));
    ST64((R(13)+0x28ull), R(1));
    R(1) = (uint32_t)(0x8ull);
    ST16((R(13)+0x1cull), (uint64_t)(uint16_t)R(1));
    R(1) = R(0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    XSTS((R(4)+0x330ull), x11_, 16);
    R(4) -= 8; STS64(R(4), 0x1a2a00dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LD64((R(13)+0x20ull));
    R(0) = (uint32_t)((R(14)+0x1ull));
    R(1) = (uint32_t)(LD8((R(6)+0x88ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ + b_) & 0xFFull;
    FL(F_ADD, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    x11_ = XLDS(0x1f70010ull, 4);
    x1_ = x15_;
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    R(3) = (R(2)+0x30ull);
    ST8((R(2)+0x1ull), (uint64_t)(uint8_t)R(1));
    ST8((R(2)+0x2ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(6))));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x4ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)+0x8ull), 4);
    x_XORPS(&x0_, x11_);
    XST((R(2)+0x28ull), x0_, 4);
    x0_ = XLD((R(6)+0xcull), 4);
    x_XORPS(&x0_, x11_);
    XST((R(2)+0x2cull), x0_, 4);
    x0_ = x15_;
    R(0) = (uint32_t)(LD32((R(6)+0xa4ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xa8ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xacull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    x_MULSS(&x0_, XLD((R(6)+0x8cull), 4));
    XST((R(2)+0x4ull), x0_, 4);
    x_MULSS(&x1_, XLD((R(6)+0x90ull), 4));
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XST((R(2)+0x8ull), x1_, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8cull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a2a0b6; }
    goto L_1a2a0a9;
L_1a2a0a9:
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x90ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_1a2a0b6; }
    goto L_1a2a0b2;
L_1a2a0b2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2a0b8;
L_1a2a0b6:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a2a0b8;
L_1a2a0b8:
    ST8((R(2)+0x3ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)+0x28ull));
    x0_ = XLD((R(0)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(6)), 4));
    XST((R(2)+0xcull), x0_, 4);
    R(0) = LD64((R(6)+0x30ull));
    x0_ = XLD((R(0)+0xcull), 4);
    x_MULSS(&x0_, XLD((R(6)+0x8ull), 4));
    XST((R(2)+0x1cull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2a0f3; }
    goto L_1a2a0e5;
L_1a2a0e5:
    { uint64_t a_ = LD8((R(6)+0xa0ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2a0f3; }
    goto L_1a2a0ee;
L_1a2a0ee:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2a0f6;
L_1a2a0f3:
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a2a0f6;
L_1a2a0f6:
    R(1) = LD64((R(6)+0x30ull));
    R(2) = LD64((R(6)+0x28ull));
    R(0) = (uint32_t)(LD8((R(6)+0xa1ull)));
    STS8((R(4)+0x60ull), 0x1ull);
    x0_ = XLD((R(1)+0xcull), 4);
    R(8) = (R(1)+0x20ull);
    x1_ = XLD((R(2)+0xcull), 4);
    R(9) = (R(2)+0x20ull);
    R(2) = LD64((R(6)+0x80ull));
    R(1) = (R(5)+0x10ull);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x88ull)));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(10));
    STS64((R(4)+0x48ull), R(6));
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    STS64((R(4)+0x30ull), R(8));
    R(8) = (R(5)+0x130ull);
    STS64((R(4)+0x28ull), R(9));
    R(9) = (R(5)+0x70ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a2a165ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a1e250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(6)+0x88ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1a2a993; }
    goto L_1a2a17c;
L_1a2a17c:
    XSTS((R(4)+0x380ull), x6_, 16);
    XSTS((R(4)+0x340ull), x10_, 16);
    XSTS((R(4)+0x320ull), x12_, 16);
    x12_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x310ull), x13_, 16);
    XSTS((R(4)+0x300ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    STS64((R(4)+0x3a8ull), R(12));
    STS64((R(4)+0x390ull), R(15));
    XSTS((R(4)+0x370ull), x7_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x360ull), x8_, 16);
    XSTS((R(4)+0x350ull), x9_, 16);
    STS64((R(5)+0xffffffffffffffb0ull), R(9));
    goto L_1a2a1f0;
L_1a2a1f0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = LD64((R(5)+R(0)*8+0x10ull));
    { uint64_t a_ = LD8((R(7)+0x4cull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2a218; }
    goto L_1a2a204;
L_1a2a204:
    { uint64_t a_ = LD8((R(6)+0xa2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2a218; }
    goto L_1a2a20d;
L_1a2a20d:
    x7_ = x15_;
    x_MINSS(&x7_, x12_);
    goto L_1a2a21c;
L_1a2a218:
    x7_ = x12_;
    goto L_1a2a21c;
L_1a2a21c:
    x0_ = XLD((R(6)+0x94ull), 4);
    x10_ = x14_;
    XSTS((R(4)+0x78ull), x0_, 4);
    x6_ = x14_;
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2a464; }
    goto L_1a2a23b;
L_1a2a23b:
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x3_ = x7_;
    x_MULSS(&x3_, XLD((R(7)+0x3cull), 4));
    x_MULSS(&x7_, XLD((R(7)+0x2cull), 4));
    x4_ = XLD((R(5)+R(0)*8+0x70ull), 4);
    x5_ = XLD((R(5)+R(0)*8+0x74ull), 4);
    x6_ = XLD((R(5)+R(0)*8+0x78ull), 4);
    x0_ = XLD((R(5)+R(0)*8+0x130ull), 4);
    x1_ = XLD((R(5)+R(0)*8+0x134ull), 4);
    x2_ = XLD((R(5)+R(0)*8+0x138ull), 4);
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x20ull), x0_, 4);
    XST((R(3)+0x24ull), x1_, 4);
    XST((R(3)+0x28ull), x2_, 4);
    XST((R(3)+0x30ull), x4_, 4);
    XST((R(3)+0x34ull), x5_, 4);
    XST((R(3)+0x38ull), x6_, 4);
    XST((R(3)+0x50ull), x7_, 4);
    XST((R(3)+0x54ull), x3_, 4);
    ST64((R(3)+0x58ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    x10_ = XLD((R(3)+0x10ull), 4);
    R(0) = LD64((R(6)+0x28ull));
    x5_ = XLD((R(3)+0x14ull), 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    x13_ = XLD((R(3)), 4);
    x7_ = XLD((R(3)+0x34ull), 4);
    x9_ = XLD((R(3)+0x30ull), 4);
    x2_ = XLD((R(3)+0x24ull), 4);
    x4_ = XLD((R(3)+0x20ull), 4);
    x6_ = XLD((R(3)+0x18ull), 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    x8_ = XLD((R(3)+0x38ull), 4);
    x3_ = XLD((R(3)+0x28ull), 4);
    R(1) = LD64((R(6)+0x30ull));
    x_MULSS(&x13_, x13_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x4_, x4_);
    x_MULSS(&x9_, x9_);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x5_, x5_);
    x_ADDSS(&x13_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x10_, x5_);
    x_MULSS(&x7_, x7_);
    x_ADDSS(&x4_, x2_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x9_, x7_);
    x_MULSS(&x6_, x6_);
    x_ADDSS(&x13_, x1_);
    x_MULSS(&x3_, x3_);
    x_ADDSS(&x10_, x6_);
    x_MULSS(&x8_, x8_);
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x13_, XLD((R(0)+0xcull), 4));
    x_MULSS(&x10_, XLD((R(1)+0xcull), 4));
    x_ADDSS(&x9_, x8_);
    x_MULSS(&x13_, XLD((R(6)), 4));
    x_MULSS(&x10_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x4_, XLD((R(6)+0x4ull), 4));
    x_MULSS(&x9_, XLD((R(6)+0xcull), 4));
    x_ADDSS(&x13_, x4_);
    x_ADDSS(&x10_, x9_);
    x_ADDSS(&x13_, x10_);
    x10_ = XLD((R(0)+0x14ull), 4);
    x_MULSS(&x10_, XLD((R(7)+0x14ull), 4));
    x0_ = XLD((R(0)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x10ull), 4));
    x1_ = XLD((R(0)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(7)+0x18ull), 4));
    x2_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x10_, x0_);
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x0_ = XLD((R(7)), 4);
    x_MULSS(&x0_, XLD((R(0)), 4));
    x3_ = XLD((R(7)+0x24ull), 4);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x3_, XLD((R(1)+0x4ull), 4));
    x1_ = XLD((R(0)+0x8ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x0_ = XLD((R(1)), 4);
    x_MULSS(&x0_, XLD((R(7)+0x20ull), 4));
    x_ADDSS(&x2_, x1_);
    x1_ = XLD((R(7)+0x28ull), 4);
    x_MULSS(&x1_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x3_, x0_);
    x0_ = XLD((R(1)+0x10ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x30ull), 4));
    x_ADDSS(&x10_, x2_);
    x2_ = XLD((R(1)+0x14ull), 4);
    x_MULSS(&x2_, XLD((R(7)+0x34ull), 4));
    x_ADDSS(&x3_, x1_);
    x1_ = XLD((R(1)+0x18ull), 4);
    x_MULSS(&x1_, XLD((R(7)+0x38ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x78ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x3_, x2_);
    x_SUBSS(&x10_, x3_);
    x6_ = x10_;
    goto L_1a2a7bd;
L_1a2a464:
    R(0) = (uint32_t)(LD32((R(7))));
    R(9) = (R(5)+0xffffffffffffffb8ull);
    x0_ = x7_;
    R(8) = (R(3)+0x20ull);
    x_MULSS(&x0_, XLD((R(7)+0x3cull), 4));
    R(1) = (R(5)+0xffffffffffffffd0ull);
    R(2) = R(3);
    x_MULSS(&x7_, XLD((R(7)+0x2cull), 4));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x30ull)));
    ST32((R(3)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x34ull)));
    ST32((R(3)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)+0x50ull), x7_, 4);
    XST((R(3)+0x54ull), x0_, 4);
    ST64((R(3)+0x58ull), 0x0ull);
    R(0) = LD64((R(6)+0x18ull));
    R(14) = LD64((R(6)+0x30ull));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(0) = LD64((R(6)+0x28ull));
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = (uint32_t)(LD16((R(13)+0x10ull)));
    R(13) = (uint32_t)(LD16((R(13)+0x12ull)));
    STS16((R(4)+0x70ull), (uint64_t)(uint16_t)R(0));
    STS16((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(6)+0x20ull));
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), R(14));
    STS16((R(5)), (uint64_t)(uint16_t)R(13));
    R(4) -= 8; STS64(R(4), 0x1a2a515ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a18170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(3)+0x14ull), 4);
    R(0) = (uint32_t)(0xffffull);
    x1_ = XLD((R(3)+0x18ull), 4);
    x_XORPS(&x0_, x11_);
    x13_ = XLD((R(3)+0x10ull), 4);
    x_XORPS(&x1_, x11_);
    x7_ = XLD((R(3)+0x30ull), 4);
    x_XORPS(&x13_, x11_);
    x9_ = XLD((R(3)+0x34ull), 4);
    x_XORPS(&x7_, x11_);
    x8_ = XLD((R(3)+0x38ull), 4);
    x_XORPS(&x9_, x11_);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x_XORPS(&x8_, x11_);
    XSTS((R(5)+0xffffffffffffffa4ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x13_, 4);
    STS32((R(5)+0xffffffffffffff8cull), 0x0ull);
    STS32((R(5)+0xffffffffffffff9cull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2a5fc; }
    goto L_1a2a57b;
L_1a2a57b:
    x3_ = x7_;
    x2_ = x7_;
    x_MULSS(&x3_, XLD((R(14)+0x20ull), 4));
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(14)+0x2cull), 4));
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(14)+0x30ull), 4));
    x4_ = x8_;
    x_MULSS(&x2_, XLD((R(14)+0x24ull), 4));
    x5_ = x8_;
    x_MULSS(&x7_, XLD((R(14)+0x28ull), 4));
    x_ADDSS(&x3_, x0_);
    x_MULSS(&x9_, XLD((R(14)+0x34ull), 4));
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x4_, XLD((R(14)+0x38ull), 4));
    x_MULSS(&x5_, XLD((R(14)+0x3cull), 4));
    x_ADDSS(&x7_, x9_);
    x_MULSS(&x8_, XLD((R(14)+0x40ull), 4));
    x_ADDSS(&x3_, x4_);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_ADDSS(&x2_, x5_);
    x1_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_ADDSS(&x7_, x8_);
    XSTS((R(5)+0xffffffffffffff90ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x7_, 4);
    goto L_1a2a60d;
L_1a2a5fc:
    XSTS((R(5)+0xffffffffffffff90ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x8_, 4);
    goto L_1a2a60d;
L_1a2a60d:
    R(0) = LDS64((R(5)+0x2f0ull));
    R(8) = (R(3)+0x60ull);
    x3_ = XLD((R(6)), 4);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    STS8((R(4)+0x58ull), 0x0ull);
    R(1) = (R(5)+0xffffffffffffffb8ull);
    STS64((R(4)+0x50ull), R(0));
    R(0) = (R(3)+0x80ull);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    x0_ = XLD((R(6)+0xcull), 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x0_ = XLD((R(6)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    x1_ = XLD((R(6)+0x8ull), 4);
    XSTS((R(4)+0x40ull), x1_, 4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a2a67cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a19a90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    x13_ = x0_;
    x1_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x2_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    R(14) = (uint32_t)(LDS16((R(4)+0x70ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    XST((R(3)), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    XST((R(3)+0x8ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    XST((R(3)+0x4ull), x2_, 4);
    x2_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    XST((R(3)+0x20ull), x0_, 4);
    x_XORPS(&x2_, x11_);
    x0_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    XST((R(3)+0x28ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    XST((R(3)+0x24ull), x1_, 4);
    x_XORPS(&x0_, x11_);
    x1_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    XST((R(3)+0x18ull), x0_, 4);
    x_XORPS(&x1_, x11_);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    XST((R(3)+0x10ull), x2_, 4);
    x_XORPS(&x0_, x11_);
    x2_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    XST((R(3)+0x14ull), x1_, 4);
    x_XORPS(&x2_, x11_);
    x1_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_XORPS(&x1_, x11_);
    XST((R(3)+0x38ull), x0_, 4);
    XST((R(3)+0x30ull), x2_, 4);
    XST((R(3)+0x34ull), x1_, 4);
    R(0) = (uint32_t)(LD16((R(7)+0x4cull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2a746; }
    goto L_1a2a72f;
L_1a2a72f:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2a746; }
    goto L_1a2a735;
L_1a2a735:
    R(0) = (uint32_t)(0xffffull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2a746; }
    goto L_1a2a740;
L_1a2a740:
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2a790; }
    goto L_1a2a746;
L_1a2a746:
    R(8) = (R(7)+0x10ull);
    R(2) = R(7);
    R(1) = (R(5)+0xffffffffffffffb8ull);
    R(4) -= 8; STS64(R(4), 0x1a2a756ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a1e760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(7)+0x30ull);
    x7_ = x0_;
    R(2) = (R(7)+0x20ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x1a2a76aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a1e760(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0xffffull);
    x10_ = x7_;
    x_SUBSS(&x10_, x0_);
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2a783; }
    goto L_1a2a77e;
L_1a2a77e:
    x6_ = x7_;
    goto L_1a2a790;
L_1a2a783:
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2a790; }
    goto L_1a2a789;
L_1a2a789:
    x6_ = x0_;
    x_XORPS(&x6_, x11_);
    goto L_1a2a790;
L_1a2a790:
    x0_ = XLDS((R(4)+0x78ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x7_ = XLDS(0x1f6d8c8ull, 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    R(2) = (uint32_t)(LDS32((R(4)+0x74ull)));
    R(13) = LDS64((R(5)+0xffffffffffffffa8ull));
    R(14) = (uint32_t)(LDS8((R(5)+0x2d0ull)));
    R(9) = LDS64((R(5)+0xffffffffffffffb0ull));
    if (CC_A(&F)) { goto L_1a2a7bd; }
    goto L_1a2a7ba;
L_1a2a7ba:
    x0_ = x7_;
    goto L_1a2a7bd;
L_1a2a7bd:
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_1a2a7c9; }
    goto L_1a2a7c3;
L_1a2a7c3:
    x3_ = x14_;
    goto L_1a2a7d2;
L_1a2a7c9:
    x3_ = x12_;
    x_DIVSS(&x3_, x13_);
    goto L_1a2a7d2;
L_1a2a7d2:
    R(0) = (uint32_t)(LD16((R(7)+0x4cull)));
    x2_ = XLD((R(7)+0xcull), 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2a889; }
    goto L_1a2a7e3;
L_1a2a7e3:
    x1_ = XLD((R(7)+0x40ull), 4);
    x4_ = x15_;
    x5_ = XLD((R(7)+0x44ull), 4);
    x_MULSS(&x4_, x15_);
    x0_ = x5_;
    x_MULSS(&x5_, XLD((R(7)+0x1cull), 4));
    x_MULSS(&x0_, x15_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x4_, x0_);
    x_SUBSS(&x5_, x1_);
    x_MULSS(&x5_, x15_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2a838; }
    goto L_1a2a81c;
L_1a2a81c:
    x0_ = x4_;
    x2_ = x12_;
    x_ADDSS(&x0_, x12_);
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x_MULSS(&x1_, x3_);
    x0_ = x1_;
    goto L_1a2a85f;
L_1a2a838:
    rt_ucomi(&F, x13_.f[0], (x14_).f[0]);
    if (CC_NE(&F)) { goto L_1a2a844; }
    goto L_1a2a83e;
L_1a2a83e:
    x2_ = x14_;
    goto L_1a2a859;
L_1a2a844:
    x0_ = x4_;
    x2_ = x12_;
    x_MULSS(&x0_, x13_);
    x_ADDSS(&x0_, x12_);
    x_DIVSS(&x2_, x0_);
    goto L_1a2a859;
L_1a2a859:
    x0_ = x2_;
    x1_ = x2_;
    goto L_1a2a85f;
L_1a2a85f:
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    XST((R(3)+0x1cull), x0_, 4);
    XST((R(3)+0xcull), x0_, 4);
    x0_ = x12_;
    x_SUBSS(&x0_, x2_);
    x_XORPS(&x1_, x11_);
    XST((R(3)+0x2cull), x1_, 4);
    XST((R(3)+0x3cull), x0_, 4);
    goto L_1a2a902;
L_1a2a889:
    x0_ = x3_;
    x_XORPS(&x0_, x11_);
    XST((R(3)+0x2cull), x0_, 4);
    ST32((R(3)+0x3cull), 0x3f800000ull);
    { uint64_t a_ = LD8((R(7)+0x4cull)), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2a8ca; }
    goto L_1a2a8a2;
L_1a2a8a2:
    x0_ = x10_;
    x_XORPS(&x0_, x11_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x44ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_1a2a8ca; }
    goto L_1a2a8b0;
L_1a2a8b0:
    x_MULSS(&x3_, XLD((R(7)+0x40ull), 4));
    x_MULSS(&x3_, x10_);
    x_XORPS(&x3_, x11_);
    XST((R(3)+0xcull), x3_, 4);
    XST((R(3)+0x1cull), x3_, 4);
    goto L_1a2a902;
L_1a2a8ca:
    x0_ = XLD((R(7)+0x1cull), 4);
    x7_ = XLDS((R(5)+0x2e8ull), 4);
    x_MULSS(&x2_, x7_);
    x_SUBSS(&x0_, x2_);
    x_MULSS(&x0_, x3_);
    XST((R(3)+0xcull), x0_, 4);
    x0_ = x7_;
    x_MULSS(&x0_, XLD((R(7)+0x48ull), 4));
    x1_ = XLD((R(7)+0x1cull), 4);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, x3_);
    XST((R(3)+0x1cull), x1_, 4);
    goto L_1a2a902;
L_1a2a902:
    x_MULSS(&x6_, XLD((R(3)+0x2cull), 4));
    x0_ = x6_;
    x_ADDSS(&x0_, XLD((R(3)+0xcull), 4));
    x_ADDSS(&x6_, XLD((R(3)+0x1cull), 4));
    XST((R(3)+0xcull), x0_, 4);
    XST((R(3)+0x1cull), x6_, 4);
    { uint64_t a_ = LD8((R(7)+0x4cull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2a928; }
    goto L_1a2a924;
L_1a2a924:
    { uint64_t a_ = LD32((R(3)+0x5cull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+0x5cull), r_);
    }
    goto L_1a2a928;
L_1a2a928:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    STS32((R(4)+0x74ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(6)+0x88ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2a937ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2a1f0; }
    goto L_1a2a93d;
L_1a2a93d:
    x14_ = XLDS((R(4)+0x300ull), 16);
    x13_ = XLDS((R(4)+0x310ull), 16);
    x12_ = XLDS((R(4)+0x320ull), 16);
    x10_ = XLDS((R(4)+0x340ull), 16);
    x9_ = XLDS((R(4)+0x350ull), 16);
    x8_ = XLDS((R(4)+0x360ull), 16);
    x7_ = XLDS((R(4)+0x370ull), 16);
    x6_ = XLDS((R(4)+0x380ull), 16);
    R(15) = LDS64((R(4)+0x390ull));
    R(12) = LDS64((R(4)+0x3a8ull));
    goto L_1a2a993;
L_1a2a993:
    x11_ = XLDS((R(4)+0x330ull), 16);
    ST64((R(3)), 0x0ull);
    R(0) = (uint32_t)(LD32((R(6)+0x88ull)));
    goto L_1a2a9ad;
L_1a2a9ab:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2a9ad;
L_1a2a9ad:
    R(13) = LDS64((R(4)+0x3a0ull));
    R(7) = LDS64((R(4)+0x3d8ull));
    R(14) = LDS64((R(4)+0x398ull));
    goto L_1a2a9c5;
L_1a2a9c5:
    x15_ = XLDS((R(4)+0x2f0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x3b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a2a9e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a2a9e0:
    R(0) = R(4);
    XST((R(0)+0x20ull), x3_, 4);
    XST((R(0)+0x18ull), x2_, 4);
    XST((R(0)+0x10ull), x1_, 4);
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff518ull);
    { uint64_t a_ = R(4), b_ = 0xbd8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    R(3) = (uint32_t)(0x801ull);
    R(12) = (R(5)+0xffffffffffffffb0ull);
    R(9) = (uint32_t)(0x400ull);
    R(14) = (R(1)+0xb0ull);
    x7_ = x2_;
    R(6) = R(1);
    R(13) = (uint32_t)((R(15)+0x4ull));
    R(10) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(11) = (uint32_t)((R(9)+0x1ull));
    goto L_1a2aa40;
L_1a2aa40:
    R(1) = (uint32_t)(LD32((R(14)+0xffffffffffffffe8ull)));
    R(0) = (R(5)+0x280ull);
    ST32((R(12)), (uint64_t)(uint32_t)R(15));
    R(0) = (R(0)+R(15)*8);
    ST64((R(5)+0x60ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2aa90; }
    goto L_1a2aa5e;
L_1a2aa5e:
    R(0) = LD64((R(14)+0xffffffffffffffe0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4eull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    goto L_1a2aa68;
L_1a2aa68:
    { uint64_t a_ = LD8((R(0)+0xfffffffffffffffeull)), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2aa86; }
    goto L_1a2aa6e;
L_1a2aa6e:
    R(1) = (uint32_t)(LD16((R(0))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2aa7d; }
    goto L_1a2aa77;
L_1a2aa77:
    ST16((R(0)), (uint64_t)(uint16_t)R(9));
    goto L_1a2aa86;
L_1a2aa7d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(3), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2aa86; }
    goto L_1a2aa82;
L_1a2aa82:
    ST16((R(0)), (uint64_t)(uint16_t)R(11));
    goto L_1a2aa86;
L_1a2aa86:
    { uint64_t a_ = R(0), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2aa8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2aa68; }
    goto L_1a2aa90;
L_1a2aa90:
    R(0) = (uint32_t)(LD8((R(14)+0x1ull)));
    R(7) = (R(14)+0xffffffffffffff50ull);
    R(2) = LD64((R(14)+0xffffffffffffff90ull));
    R(1) = (R(5)+0x400ull);
    R(10) = LD64((R(14)+0xffffffffffffff88ull));
    R(9) = (R(5)+0x700ull);
    R(3) = LD64((R(14)+0xffffffffffffff80ull));
    R(11) = LD64((R(14)+0xffffffffffffff78ull));
    { uint64_t a_ = R(3), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x0_ = XLD((R(2)+0x20ull), 4);
    { uint64_t a_ = R(11), b_ = 0x1cull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    x1_ = XLD((R(10)+0x20ull), 4);
    R(2) = LD64((R(7)+0x90ull));
    STS8((R(4)+0x60ull), 0x0ull);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(14))));
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x98ull)));
    STS64((R(4)+0x48ull), R(7));
    XSTS((R(4)+0x40ull), x0_, 4);
    XSTS((R(4)+0x38ull), x1_, 4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    STS64((R(4)+0x30ull), R(3));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x28ull), R(11));
    R(1) = LD64((R(5)+0x60ull));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x1a2ab20ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a1e250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(7)+0x98ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0x400ull);
    R(3) = (uint32_t)(0x801ull);
    { uint64_t a_ = R(12), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(11) = (uint32_t)((R(9)+0x1ull));
    R(10) = (uint32_t)((R(3)+0xffffffffffffffffull));
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2ab49ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2aa40; }
    goto L_1a2ab4f;
L_1a2ab4f:
    R(1) = LD64((R(5)+0xb20ull));
    R(13) = (uint32_t)(LD32((R(5)+0xb28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(13) * (int64_t)(int32_t)0x170ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0x280ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(3)+0x10ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x1a2ab72ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(12) = R(0);
    R(1) = (R(0)+0xffffffffffffffffull);
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffffdull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a2c2df; }
    goto L_1a2ab83;
L_1a2ab83:
    R(1) = LD64((R(5)+0xb18ull));
    R(7) = (R(12)+0x280ull);
    R(10) = LD64((R(6)+0x1f8ull));
    R(8) = LD64((R(6)+0x118ull));
    x3_ = XLD((R(6)), 4);
    ST32((R(1)), (uint64_t)(uint32_t)R(15));
    R(1) = LD64((R(6)+0x18ull));
    R(14) = LD64((R(6)+0x2e0ull));
    R(11) = LD64((R(6)+0x200ull));
    R(9) = LD64((R(6)+0x120ull));
    R(0) = (uint32_t)(LD8((R(1)+0x3eull)));
    R(1) = LD64((R(6)+0x20ull));
    R(2) = LD64((R(6)+0x40ull));
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0xbc0ull), x6_, 16);
    R(0) = (uint32_t)(LD8((R(1)+0x3eull)));
    R(1) = LD64((R(6)+0xf8ull));
    ST8((R(5)+0xb20ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0xba0ull), x8_, 16);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(3) = (uint32_t)(r_);
    } else R(3) = (uint32_t)R(3); }
    R(0) = (uint32_t)(LD8((R(1)+0x3eull)));
    R(1) = LD64((R(6)+0x100ull));
    ST8((R(5)+0xffffffffffffff8bull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0xb90ull), x9_, 16);
    XSTS((R(4)+0xb80ull), x10_, 16);
    R(0) = (uint32_t)(LD8((R(1)+0x3eull)));
    R(1) = LD64((R(6)+0x10ull));
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)+0x1d8ull));
    XSTS((R(4)+0xb70ull), x11_, 16);
    XSTS((R(4)+0xb60ull), x12_, 16);
    XSTS((R(4)+0xb50ull), x13_, 16);
    R(0) = (uint32_t)(LD8((R(0)+0x3eull)));
    ST8((R(5)+0xffffffffffffff8dull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)+0x1e0ull));
    XSTS((R(4)+0xb40ull), x14_, 16);
    XSTS((R(4)+0xb30ull), x15_, 16);
    R(0) = (uint32_t)(LD8((R(0)+0x3eull)));
    ST8((R(5)+0xffffffffffffff8cull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)+0x2b8ull));
    R(0) = (uint32_t)(LD8((R(0)+0x3eull)));
    ST8((R(5)+0xffffffffffffff8full), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)+0x2c0ull));
    R(0) = (uint32_t)(LD8((R(0)+0x3eull)));
    ST64((R(1)+0x20ull), R(12));
    ST16((R(1)+0x1eull), (uint64_t)(uint16_t)R(3));
    ST8((R(5)+0xffffffffffffff8eull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)+0xa8ull));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(6)+0xf0ull));
    R(0) = LD64((R(6)+0x188ull));
    ST64((R(1)+0x20ull), R(12));
    ST16((R(1)+0x1eull), (uint64_t)(uint16_t)R(3));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(6)+0x1d0ull));
    R(0) = LD64((R(6)+0x268ull));
    ST64((R(1)+0x20ull), R(12));
    ST16((R(1)+0x1eull), (uint64_t)(uint16_t)R(3));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(6)+0x2b0ull));
    R(0) = LD64((R(6)+0x348ull));
    ST64((R(1)+0x20ull), R(12));
    ST16((R(1)+0x1eull), (uint64_t)(uint16_t)R(3));
    R(3) = LD64((R(6)+0x2d8ull));
    ST64((R(1)+0x28ull), R(0));
    x0_ = XLD((R(10)+0x20ull), 4);
    R(1) = LD64((R(6)+0x38ull));
    x1_ = XLD((R(3)+0x20ull), 4);
    x2_ = XLD((R(8)+0x20ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x4_ = XLD((R(1)+0x20ull), 4);
    x1_ = XLD((R(6)+0x2a0ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(6)+0x1c0ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(6)+0xe0ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKLPS(&x3_, x2_);
    x_MULPS(&x4_, x3_);
    XST((R(5)+0x130ull), x4_, 16);
    x1_ = XLD((R(14)+0x20ull), 4);
    x0_ = XLD((R(11)+0x20ull), 4);
    x2_ = XLD((R(9)+0x20ull), 4);
    x4_ = XLD((R(2)+0x20ull), 4);
    x3_ = XLD((R(6)+0x8ull), 4);
    x6_ = XLD((R(6)+0xb4ull), 4);
    x5_ = XLD((R(6)+0x194ull), 4);
    x11_ = XLD((R(6)+0x17cull), 4);
    x15_ = XLD((R(6)+0x33cull), 4);
    x13_ = XLD((R(6)+0x25cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(6)+0x2a8ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(6)+0x1c8ull), 4);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(6)+0xe8ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(6)+0x1c4ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(6)+0x2a4ull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(6)+0xe4ull), 4);
    x_MULPS(&x4_, x3_);
    x3_ = XLD((R(6)+0x4ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(6)+0x1ccull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(6)+0x2acull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(6)+0xecull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0x110ull), x3_, 16);
    x3_ = XLD((R(6)+0xcull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(6)+0xbcull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(6)+0xb8ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = XLD((R(6)+0x19cull), 4);
    x_UNPCKLPS(&x6_, x2_);
    x2_ = XLD((R(6)+0x198ull), 4);
    x8_ = x6_;
    x_UNPCKLPS(&x5_, x0_);
    x0_ = XLD((R(6)+0x27cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x2_);
    x2_ = XLD((R(6)+0x278ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XST((R(5)+0x140ull), x4_, 16);
    x4_ = XLD((R(6)+0x354ull), 4);
    XST((R(5)+0x120ull), x3_, 16);
    x3_ = XLD((R(6)+0x274ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(6)+0x35cull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(6)+0x358ull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = x11_;
    x_UNPCKHPS(&x5_, x4_);
    x_UNPCKLPS(&x0_, x4_);
    x_UNPCKLPS(&x8_, x3_);
    x_UNPCKHPS(&x6_, x3_);
    x10_ = x8_;
    x3_ = XLD((R(6)+0x9cull), 4);
    x_UNPCKLPS(&x6_, x5_);
    x5_ = x3_;
    XST((R(5)+0xffffffffffffff80ull), x7_, 4);
    x4_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_UNPCKLPS(&x5_, x13_);
    x_SHUFPS(&x4_, x4_, 0);
    x_UNPCKLPS(&x2_, x15_);
    x_UNPCKHPS(&x10_, x0_);
    x_UNPCKLPS(&x8_, x0_);
    x0_ = XLD((R(6)+0x340ull), 4);
    x_UNPCKLPS(&x5_, x2_);
    XST((R(5)+0xd0ull), x4_, 16);
    x12_ = XLD((R(6)+0x180ull), 4);
    x9_ = XLD((R(6)+0xa0ull), 4);
    x2_ = x12_;
    x14_ = XLD((R(6)+0x260ull), 4);
    x7_ = x9_;
    x_UNPCKLPS(&x2_, x0_);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    x_UNPCKLPS(&x7_, x14_);
    x_UNPCKLPS(&x7_, x2_);
    if (CC_NE(&F)) { goto L_1a2af24; }
    goto L_1a2af1a;
L_1a2af1a:
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1a2af24; }
    goto L_1a2af20;
L_1a2af20:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2af26;
L_1a2af24:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a2af26;
L_1a2af26:
    rt_ucomi(&F, x11_.f[0], (x0_).f[0]);
    ST8((R(12)+0xcull), (uint64_t)(uint8_t)R(0));
    if (CC_NE(&F)) { goto L_1a2af3b; }
    goto L_1a2af31;
L_1a2af31:
    rt_ucomi(&F, x12_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1a2af3b; }
    goto L_1a2af37;
L_1a2af37:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2af3d;
L_1a2af3b:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a2af3d;
L_1a2af3d:
    rt_ucomi(&F, x13_.f[0], (x0_).f[0]);
    ST8((R(12)+0xdull), (uint64_t)(uint8_t)R(0));
    if (CC_NE(&F)) { goto L_1a2af52; }
    goto L_1a2af48;
L_1a2af48:
    rt_ucomi(&F, x14_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1a2af52; }
    goto L_1a2af4e;
L_1a2af4e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2af54;
L_1a2af52:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a2af54;
L_1a2af54:
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    ST8((R(12)+0xeull), (uint64_t)(uint8_t)R(0));
    if (CC_NE(&F)) { goto L_1a2af70; }
    goto L_1a2af5f;
L_1a2af5f:
    x1_ = XLD((R(6)+0x340ull), 4);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_1a2af70; }
    goto L_1a2af6c;
L_1a2af6c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2af72;
L_1a2af70:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1a2af72;
L_1a2af72:
    x0_ = XLD((R(5)+0x130ull), 16);
    x2_ = XLD((R(5)+0x110ull), 16);
    x1_ = XLD((R(5)+0x140ull), 16);
    x3_ = XLD((R(6)+0x360ull), 16);
    ST8((R(12)+0xfull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x98ull)));
    ST8((R(12)+0x8ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x178ull)));
    ST8((R(12)+0x9ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x258ull)));
    ST8((R(12)+0xaull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(6)+0x338ull)));
    XST((R(12)+0x30ull), x0_, 16);
    x0_ = XLD((R(5)+0x120ull), 16);
    ST8((R(12)+0xbull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)+0x28ull));
    XST((R(12)+0x60ull), x0_, 16);
    x0_ = XLD((R(6)+0x280ull), 16);
    ST32((R(12)+0x4ull), (uint64_t)(uint32_t)R(13));
    XST((R(12)+0x50ull), x2_, 16);
    XST((R(12)+0x70ull), x8_, 16);
    x8_ = XLD((R(6)+0xccull), 16);
    ST8((R(12)), 0x9ull);
    XST((R(12)+0x40ull), x1_, 16);
    x1_ = XLD((R(6)+0x28cull), 16);
    XST((R(12)+0x90ull), x6_, 16);
    x6_ = XLD((R(6)+0x36cull), 16);
    XST((R(12)+0x80ull), x10_, 16);
    x_MULPS(&x5_, x4_);
    x_MULPS(&x7_, x4_);
    XST((R(12)+0x10ull), x5_, 16);
    x5_ = XLD((R(6)+0xc0ull), 16);
    XST((R(12)+0x20ull), x7_, 16);
    x2_ = x5_;
    x_UNPCKHPS(&x5_, x0_);
    x_UNPCKLPS(&x2_, x0_);
    x0_ = XLD((R(6)+0x1a0ull), 16);
    XST((R(5)+0xc0ull), x2_, 16);
    x2_ = x8_;
    x_UNPCKLPS(&x0_, x3_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x0_ = XLD((R(6)+0x1acull), 16);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x0_, x6_);
    XST((R(5)+0x60ull), x0_, 16);
    XST((R(5)+0x10ull), x2_, 16);
    x2_ = XLD((R(0)+0x10ull), 16);
    R(0) = LD64((R(6)+0x30ull));
    x13_ = x2_;
    x_UNPCKHPS(&x8_, x1_);
    XST((R(5)), x5_, 16);
    XST((R(5)+0xb0ull), x8_, 16);
    x4_ = XLD((R(0)+0x10ull), 16);
    R(0) = LD64((R(6)+0x108ull));
    x12_ = XLD((R(0)+0x10ull), 16);
    R(0) = LD64((R(6)+0x110ull));
    XST((R(5)+0xffffffffffffffe0ull), x12_, 16);
    x14_ = XLD((R(0)+0x10ull), 16);
    R(0) = LD64((R(6)+0x1e8ull));
    XST((R(5)+0xa0ull), x14_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    R(0) = LD64((R(6)+0x1f0ull));
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x13_, x0_);
    x0_ = x4_;
    XST((R(5)+0x50ull), x2_, 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    R(0) = LD64((R(6)+0x2c8ull));
    x_UNPCKLPS(&x0_, x1_);
    x_UNPCKHPS(&x4_, x1_);
    XST((R(5)+0x40ull), x0_, 16);
    x15_ = XLD((R(0)+0x10ull), 16);
    R(0) = LD64((R(6)+0x2d0ull));
    XST((R(5)+0x20ull), x15_, 16);
    x_UNPCKLPS(&x12_, x15_);
    x15_ = XLD((R(1)), 16);
    x3_ = XLD((R(0)+0x10ull), 16);
    x_UNPCKLPS(&x14_, x3_);
    XST((R(5)+0xffffffffffffffc0ull), x14_, 16);
    XST((R(5)+0x90ull), x3_, 16);
    XST((R(5)+0x80ull), x4_, 16);
    x0_ = XLD((R(2)), 16);
    x4_ = XLD((R(8)), 16);
    x7_ = XLD((R(9)), 16);
    x10_ = XLD((R(8)+0x10ull), 16);
    x11_ = XLD((R(9)+0x10ull), 16);
    XST((R(5)+0xf0ull), x0_, 16);
    x0_ = XLD((R(1)+0x10ull), 16);
    XST((R(5)+0xe0ull), x0_, 16);
    x0_ = XLD((R(2)+0x10ull), 16);
    XST((R(5)+0x100ull), x0_, 16);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, XLD((R(3)), 16));
    x_UNPCKHPS(&x4_, XLD((R(3)), 16));
    XST((R(5)+0x70ull), x15_, 16);
    x_UNPCKLPS(&x15_, XLD((R(10)), 16));
    x14_ = XLD((R(5)+0x70ull), 16);
    x_UNPCKHPS(&x14_, XLD((R(10)), 16));
    XST((R(5)+0x70ull), x14_, 16);
    x14_ = x15_;
    x_UNPCKHPS(&x14_, x0_);
    x_UNPCKLPS(&x15_, x0_);
    x0_ = XLD((R(5)+0x70ull), 16);
    x_UNPCKLPS(&x0_, x4_);
    x4_ = XLD((R(5)+0xf0ull), 16);
    XST((R(5)+0x70ull), x0_, 16);
    x1_ = x4_;
    x_UNPCKLPS(&x1_, XLD((R(11)), 16));
    x0_ = x7_;
    x_UNPCKLPS(&x0_, XLD((R(14)), 16));
    x2_ = x1_;
    x_UNPCKHPS(&x4_, XLD((R(11)), 16));
    x_UNPCKHPS(&x7_, XLD((R(14)), 16));
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x0_);
    x0_ = x10_;
    x_UNPCKLPS(&x0_, XLD((R(3)+0x10ull), 16));
    x_UNPCKHPS(&x10_, XLD((R(3)+0x10ull), 16));
    XST((R(5)+0x240ull), x1_, 16);
    XST((R(5)+0x230ull), x2_, 16);
    x2_ = XLD((R(5)+0xe0ull), 16);
    x1_ = x2_;
    x_UNPCKLPS(&x4_, x7_);
    x_UNPCKLPS(&x1_, XLD((R(10)+0x10ull), 16));
    x_UNPCKHPS(&x2_, XLD((R(10)+0x10ull), 16));
    x3_ = x1_;
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x3_, x0_);
    x0_ = x11_;
    x_UNPCKLPS(&x0_, XLD((R(14)+0x10ull), 16));
    x_UNPCKHPS(&x11_, XLD((R(14)+0x10ull), 16));
    XST((R(5)+0x220ull), x1_, 16);
    XST((R(5)+0x200ull), x3_, 16);
    x_UNPCKLPS(&x2_, x10_);
    XST((R(5)+0xe0ull), x2_, 16);
    x2_ = XLD((R(5)+0x100ull), 16);
    x1_ = x2_;
    XST((R(5)+0x1c0ull), x14_, 16);
    x_UNPCKLPS(&x1_, XLD((R(11)+0x10ull), 16));
    x_UNPCKHPS(&x2_, XLD((R(11)+0x10ull), 16));
    x3_ = x1_;
    x_UNPCKHPS(&x3_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    XST((R(5)+0x250ull), x3_, 16);
    x3_ = XLD((R(5)+0xc0ull), 16);
    XST((R(5)+0x260ull), x1_, 16);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x1_ = x13_;
    x_UNPCKHPS(&x3_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_UNPCKLPS(&x1_, x12_);
    x_SUBPS(&x0_, x1_);
    x_UNPCKHPS(&x13_, x12_);
    x1_ = XLD((R(6)+0x1a0ull), 16);
    x_SUBPS(&x3_, x13_);
    x_UNPCKLPS(&x2_, x11_);
    XST((R(5)+0x1d0ull), x15_, 16);
    XST((R(12)+0xa0ull), x0_, 16);
    x0_ = XLD((R(6)+0x360ull), 16);
    XST((R(5)+0xf0ull), x4_, 16);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(12)+0xb0ull), x3_, 16);
    x4_ = XLD((R(5)+0x10ull), 16);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(6)+0x98ull)));
    x2_ = x5_;
    R(10) = (uint32_t)(LD32((R(5)+0xffffffffffffffb4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD32((R(5)+0xffffffffffffffb8ull)));
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffbcull)));
    R(1) = (uint32_t)((R(8)+0x3ull));
    R(2) = (uint32_t)(LD32((R(6)+0x178ull)));
    R(15) = (uint32_t)(LD32((R(6)+0x258ull)));
    R(14) = (uint32_t)(LD32((R(6)+0x338ull)));
    x_UNPCKHPS(&x1_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_UNPCKHPS(&x0_, XLD((R(5)+0x20ull), 16));
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x50ull), 16);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, XLD((R(5)+0x60ull), 16));
    x_SUBPS(&x2_, x1_);
    x_UNPCKHPS(&x4_, XLD((R(5)+0x60ull), 16));
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff80ull), 0x3f800000ull);
    ST32((R(5)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    XST((R(12)+0xc0ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x2_ = XLD((R(5)+0x40ull), 16);
    x1_ = x2_;
    ST32((R(5)+0x38ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKHPS(&x2_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    x_UNPCKLPS(&x1_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x_SUBPS(&x4_, x2_);
    x_SUBPS(&x0_, x1_);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x1_ = XLD((R(6)+0x1acull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(9));
    x2_ = x8_;
    ST32((R(5)+0x3cull), (uint64_t)(uint32_t)R(0));
    x_UNPCKHPS(&x1_, x6_);
    R(0) = (R(12)+0x130ull);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x80ull), 16);
    XST((R(12)+0xd0ull), x0_, 16);
    x0_ = x6_;
    x0_ = XLD((R(5)+0xa0ull), 16);
    x_UNPCKHPS(&x0_, XLD((R(5)+0x90ull), 16));
    x_UNPCKLPS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x2_, x1_);
    XST((R(12)+0xe0ull), x4_, 16);
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(10));
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(8));
    XST((R(12)+0xf0ull), x2_, 16);
    x2_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    ST32((R(5)+0xffffffffffffff80ull), 0x3f800000ull);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 4);
    x_SHUFPS(&x5_, x5_, 0);
    x_SHUFPS(&x2_, x2_, 0);
    XST((R(5)+0x270ull), x5_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(8));
    goto L_1a2b3e0;
L_1a2b3e0:
    XST((R(0)+0xffffffffffffffd0ull), x0_, 16);
    XST((R(0)), x0_, 16);
    XST((R(0)+0x30ull), x0_, 16);
    XST((R(0)+0x60ull), x0_, 16);
    XST((R(0)+0x90ull), x0_, 16);
    XST((R(0)+0xc0ull), x0_, 16);
    XST((R(0)+0xf0ull), x0_, 16);
    XST((R(0)+0x120ull), x0_, 16);
    R(0) = (R(0)+0x10ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2b413ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2b3e0; }
    goto L_1a2b415;
L_1a2b415:
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c281; }
    goto L_1a2b422;
L_1a2b422:
    goto L_1a2b430;
L_1a2b430:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(6)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(13) = R(7);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(15) = LD64((R(5)+R(11)*8+0x280ull));
    ST64((R(5)+0xb0ull), R(15));
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = LD64((R(5)+R(10)*8+0x280ull));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = LD64((R(5)+R(3)*8+0x280ull));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    ST64((R(5)+0x80ull), R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x1_ = XLD((R(5)+R(10)*8+0x700ull), 16);
    R(1) = (uint32_t)(LD16((R(1)+0x4cull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    R(2) = (uint32_t)(LD8((R(15)+0x4cull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(8) = (uint32_t)(LD8((R(14)+0x4cull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x4cull), (uint64_t)(uint32_t)R(0));
    x7_ = XLD((R(5)+0x40ull), 16);
    ST16((R(5)+0xffffffffffffff94ull), (uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    ST64((R(5)+0x60ull), R(7));
    R(7) = LD64((R(5)+R(9)*8+0x280ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(5)+0x90ull), R(7));
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XST((R(5)+0x150ull), x1_, 16);
    R(7) = (uint32_t)(LD16((R(7)+0x4cull)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffa4ull)));
    { uint64_t b_ = (uint64_t)(uint32_t)R(0), r_ = (0 - b_) & 0xFFFFFFFFull; FL(F_SUB, 32, 0, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0x30ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0x5cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(5)+0x50ull), 16);
    XST((R(5)+0x20ull), x0_, 16);
    R(0) = (uint32_t)((R(1)+0x1ull));
    x0_ = XLD((R(5)+R(9)*8+0x400ull), 16);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0x34ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(5)+R(10)*8+0x400ull), 16);
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(5)+R(9)*8+0x700ull), 16);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+0x1ull));
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x4_ = XLD((R(5)+0xd0ull), 16);
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff9cull)));
    x3_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    R(0) = (uint32_t)((R(1)+0x1ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffffa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0x3cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(1)+0x1ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2b5d2; }
    goto L_1a2b5ab;
L_1a2b5ab:
    { uint64_t a_ = LD8((R(6)+0xb2ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2b5d2; }
    goto L_1a2b5b4;
L_1a2b5b4:
    x1_ = XLDS(0x1f704f0ull, 16);
    x0_ = x5_;
    x3_ = x1_;
    x_ANDPS(&x1_, x2_);
    x_MINPS(&x0_, x4_);
    x_ANDNPS(&x3_, x0_);
    x_ORPS(&x3_, x1_);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    goto L_1a2b5d2;
L_1a2b5d2:
    { uint64_t a_ = LD8((R(14)+0x4cull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2b607; }
    goto L_1a2b5d9;
L_1a2b5d9:
    { uint64_t a_ = LD8((R(6)+0x192ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2b607; }
    goto L_1a2b5e2;
L_1a2b5e2:
    x_ANDPS(&x3_, XLDS(0x1f704e0ull, 16));
    x0_ = x5_;
    x1_ = XLDS(0x1f704e0ull, 16);
    x_MINPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = x1_;
    x_ORPS(&x3_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    goto L_1a2b607;
L_1a2b607:
    { uint64_t a_ = LD8((R(15)+0x4cull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2b638; }
    goto L_1a2b60e;
L_1a2b60e:
    { uint64_t a_ = LD8((R(6)+0x272ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2b638; }
    goto L_1a2b617;
L_1a2b617:
    x2_ = XLDS(0x1f70480ull, 16);
    x0_ = x5_;
    x1_ = x2_;
    x_ANDPS(&x2_, x3_);
    x_MINPS(&x0_, x4_);
    x_ANDNPS(&x1_, x0_);
    x3_ = x1_;
    x_ORPS(&x3_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 16);
    goto L_1a2b638;
L_1a2b638:
    { uint64_t a_ = LD8((R(5)+0xffffffffffffff94ull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2b668; }
    goto L_1a2b63e;
L_1a2b63e:
    { uint64_t a_ = LD8((R(6)+0x352ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2b668; }
    goto L_1a2b647;
L_1a2b647:
    x2_ = XLDS(0x1f6e9e0ull, 16);
    x0_ = x5_;
    x_MINPS(&x0_, x4_);
    x1_ = x2_;
    x_ANDPS(&x2_, x3_);
    x_ANDNPS(&x1_, x0_);
    x0_ = x1_;
    x_ORPS(&x0_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    goto L_1a2b668;
L_1a2b668:
    R(0) = LD64((R(5)+0x80ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD((R(14)), 16);
    R(1) = LD64((R(5)+0x90ull));
    x0_ = x2_;
    x15_ = XLD((R(14)+0x30ull), 16);
    x_UNPCKLPS(&x0_, XLD((R(0)), 16));
    x8_ = x15_;
    x_UNPCKHPS(&x2_, XLD((R(0)), 16));
    x14_ = XLD((R(1)), 16);
    x11_ = XLD((R(1)+0x10ull), 16);
    x7_ = x14_;
    x_UNPCKLPS(&x7_, XLD((R(15)), 16));
    x10_ = x11_;
    x1_ = XLD((R(1)+0x30ull), 16);
    x6_ = x7_;
    x_UNPCKLPS(&x10_, XLD((R(15)+0x10ull), 16));
    x12_ = x1_;
    x_UNPCKHPS(&x1_, XLD((R(15)+0x30ull), 16));
    x9_ = x10_;
    x_UNPCKHPS(&x14_, XLD((R(15)), 16));
    x_UNPCKHPS(&x11_, XLD((R(15)+0x10ull), 16));
    x4_ = XLD((R(1)+0x3cull), 4);
    x3_ = XLD((R(1)+0x2cull), 4);
    x13_ = XLD((R(0)+0x30ull), 16);
    x_UNPCKLPS(&x12_, XLD((R(15)+0x30ull), 16));
    x5_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_UNPCKHPS(&x6_, x0_);
    x_UNPCKLPS(&x7_, x0_);
    x_UNPCKLPS(&x14_, x2_);
    x2_ = XLD((R(14)+0x10ull), 16);
    x0_ = x2_;
    XST((R(5)+0x160ull), x1_, 16);
    x_UNPCKLPS(&x0_, XLD((R(0)+0x10ull), 16));
    x_UNPCKHPS(&x2_, XLD((R(0)+0x10ull), 16));
    x1_ = XLD((R(0)+0x3cull), 4);
    x_UNPCKHPS(&x9_, x0_);
    x_UNPCKLPS(&x10_, x0_);
    x0_ = XLD((R(15)+0x3cull), 4);
    x_UNPCKLPS(&x11_, x2_);
    x2_ = XLD((R(14)+0x3cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLD((R(0)+0x2cull), 4);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = XLD((R(15)+0x2cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(5)+R(11)*8+0x400ull), 16);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLD((R(14)+0x2cull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = x5_;
    x_UNPCKLPS(&x2_, x0_);
    x_UNPCKHPS(&x5_, x0_);
    x1_ = x2_;
    x0_ = XLD((R(5)), 16);
    x_UNPCKLPS(&x0_, XLD((R(5)+R(3)*8+0x400ull), 16));
    x_UNPCKHPS(&x1_, x0_);
    x_UNPCKLPS(&x2_, x0_);
    x0_ = XLD((R(5)), 16);
    x_UNPCKHPS(&x0_, XLD((R(5)+R(3)*8+0x400ull), 16));
    x_UNPCKLPS(&x5_, x0_);
    ST64((R(13)+0x160ull), R(2));
    XST((R(5)+0x170ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x0_ = x1_;
    ST64((R(13)+0x168ull), R(2));
    x_ANDNPS(&x0_, x7_);
    XST((R(5)+0x180ull), x2_, 16);
    x_ANDNPS(&x1_, x6_);
    XST((R(13)), x0_, 16);
    XST((R(5)+0x190ull), x6_, 16);
    x_XORPS(&x2_, x2_);
    XST((R(5)+0x1a0ull), x7_, 16);
    XST((R(5)+0x1b0ull), x14_, 16);
    XST((R(5)+0x1f0ull), x9_, 16);
    XST((R(5)+0x210ull), x10_, 16);
    XST((R(5)+0x1e0ull), x11_, 16);
    x_UNPCKLPS(&x8_, x13_);
    XST((R(5)+0xffffffffffffffe0ull), x5_, 16);
    XST((R(13)+0x10ull), x1_, 16);
    x_MULPS(&x4_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x1_ = x9_;
    x7_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    x_MULPS(&x3_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    x0_ = x7_;
    x5_ = XLD((R(5)+0x170ull), 16);
    x_ANDNPS(&x0_, x14_);
    x14_ = XLD((R(5)+0x20ull), 16);
    XST((R(13)+0x20ull), x0_, 16);
    x_ANDNPS(&x7_, x14_);
    x_ANDPS(&x14_, XLD((R(5)+0xc0ull), 16));
    x_ANDPS(&x1_, x7_);
    XST((R(13)+0x90ull), x1_, 16);
    x0_ = x10_;
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_ANDPS(&x0_, x7_);
    XST((R(13)+0x80ull), x0_, 16);
    x0_ = x11_;
    x_ANDPS(&x0_, x7_);
    XST((R(13)+0x130ull), x2_, 16);
    XST((R(13)+0xa0ull), x0_, 16);
    XST((R(13)+0x150ull), x14_, 16);
    x14_ = x1_;
    XST((R(13)+0x120ull), x4_, 16);
    XST((R(13)+0x110ull), x3_, 16);
    x10_ = XLD((R(1)+0x20ull), 16);
    x2_ = XLD((R(14)+0x20ull), 16);
    x9_ = x10_;
    x_UNPCKLPS(&x9_, XLD((R(15)+0x20ull), 16));
    x0_ = x2_;
    x_UNPCKLPS(&x0_, XLD((R(0)+0x20ull), 16));
    x4_ = x9_;
    x_UNPCKHPS(&x2_, XLD((R(0)+0x20ull), 16));
    x_UNPCKHPS(&x10_, XLD((R(15)+0x20ull), 16));
    x3_ = XLD((R(5)+R(3)*8+0x700ull), 16);
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKLPS(&x9_, x0_);
    x0_ = XLD((R(5)+R(11)*8+0x700ull), 16);
    x_UNPCKHPS(&x1_, x0_);
    x_UNPCKLPS(&x14_, x0_);
    x_UNPCKLPS(&x10_, x2_);
    x11_ = x14_;
    x2_ = XLD((R(5)+0x150ull), 16);
    x0_ = x2_;
    x_UNPCKHPS(&x15_, x13_);
    x_UNPCKLPS(&x0_, x3_);
    x_UNPCKHPS(&x11_, x0_);
    x_UNPCKLPS(&x14_, x0_);
    x_UNPCKHPS(&x2_, x3_);
    x_UNPCKLPS(&x1_, x2_);
    x2_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x0_ = x2_;
    x_ANDNPS(&x0_, x9_);
    x1_ = x2_;
    XST((R(13)+0x40ull), x0_, 16);
    x_ANDNPS(&x1_, x4_);
    x0_ = x12_;
    XST((R(13)+0x50ull), x1_, 16);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ANDNPS(&x2_, x10_);
    x_UNPCKLPS(&x0_, x8_);
    x_UNPCKHPS(&x12_, x8_);
    x_ANDPS(&x0_, x7_);
    XST((R(13)+0xc0ull), x0_, 16);
    x_ANDPS(&x12_, x7_);
    x0_ = XLD((R(5)+0x160ull), 16);
    x8_ = x5_;
    x_UNPCKLPS(&x0_, x15_);
    x_ANDPS(&x0_, x7_);
    x_MULPS(&x8_, x5_);
    XST((R(13)+0xe0ull), x0_, 16);
    XST((R(13)+0xd0ull), x12_, 16);
    x12_ = XLD((R(5)+0x180ull), 16);
    x0_ = x12_;
    x_MULPS(&x1_, x1_);
    x_MULPS(&x0_, x12_);
    XST((R(13)+0x60ull), x2_, 16);
    x_ADDPS(&x8_, x0_);
    x_ADDPS(&x8_, x1_);
    x_MULPS(&x8_, XLD((R(5)+0x110ull), 16));
    x15_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x2_ = x6_;
    x7_ = XLD((R(5)+0x1a0ull), 16);
    x3_ = x11_;
    x13_ = XLD((R(5)+0x1b0ull), 16);
    x0_ = x7_;
    x_MULPS(&x0_, x7_);
    x1_ = x13_;
    x_MULPS(&x7_, XLD((R(5)+0x1d0ull), 16));
    x_MULPS(&x1_, x13_);
    x_MULPS(&x13_, XLD((R(5)+0x70ull), 16));
    x_MULPS(&x2_, x6_);
    x_MULPS(&x6_, XLD((R(5)+0x1c0ull), 16));
    x_MULPS(&x3_, x11_);
    x_ADDPS(&x2_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x13_, x6_);
    x_ADDPS(&x2_, x1_);
    x1_ = x15_;
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x13_, x7_);
    x0_ = x9_;
    x7_ = XLD((R(5)+0xf0ull), 16);
    x_MULPS(&x2_, XLD((R(5)+0x130ull), 16));
    x_ADDPS(&x3_, x1_);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x7_, x10_);
    x1_ = x10_;
    x_ADDPS(&x8_, x2_);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x3_, XLD((R(5)+0x120ull), 16));
    x2_ = x4_;
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0x1f0ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x200ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x1e0ull), 16);
    x_MULPS(&x1_, XLD((R(5)+0xe0ull), 16));
    x_MULPS(&x2_, XLD((R(5)+0x140ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x210ull), 16);
    x_MULPS(&x0_, XLD((R(5)+0x220ull), 16));
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(5)+0x100ull), 16);
    x_MULPS(&x2_, x15_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x230ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x8_, x3_);
    x_ADDPS(&x13_, x1_);
    x1_ = XLD((R(5)+0x240ull), 16);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x1_, x9_);
    x0_ = XLD((R(5)+0x250ull), 16);
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x7_, x1_);
    x6_ = x13_;
    x1_ = XLD((R(5)+0x260ull), 16);
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x110ull), 16);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x12_, x1_);
    x_ADDPS(&x7_, x2_);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x0_ = XLD((R(5)+0x120ull), 16);
    x_MULPS(&x14_, x0_);
    x_MULPS(&x11_, x0_);
    x_SUBPS(&x6_, x7_);
    x_MULPS(&x15_, x0_);
    XST((R(5)), x14_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x11_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x12_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x15_, 16);
    XST((R(5)+0x20ull), x5_, 16);
    R(0) = (uint32_t)(LD8((R(5)+0xb20ull)));
    R(3) = (R(13)+0xf0ull);
    x9_ = XLD((R(5)+0xb30ull), 4);
    R(7) = (R(13)+0xb0ull);
    x10_ = XLD((R(5)+0xb10ull), 4);
    R(9) = (R(13)+0x140ull);
    x12_ = XLD((R(5)+0xb08ull), 4);
    R(8) = (R(13)+0x100ull);
    x11_ = XLD((R(5)+0xb00ull), 4);
    R(2) = (R(13)+0x70ull);
    x14_ = XLD((R(5)+0xaf8ull), 4);
    STS8((R(4)+0xa0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffff88ull)));
    STS8((R(4)+0x98ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xffffffffffffff89ull)));
    XSTS((R(4)+0x90ull), x7_, 4);
    XSTS((R(4)+0x88ull), x13_, 4);
    XSTS((R(4)+0x80ull), x6_, 4);
    XSTS((R(4)+0x78ull), x9_, 4);
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xaf0ull));
    XSTS((R(4)+0x68ull), x10_, 4);
    XSTS((R(4)+0x60ull), x12_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    x0_ = XLD((R(0)+0xa4ull), 4);
    R(0) = (R(5)+0x10ull);
    XSTS((R(4)+0x50ull), x14_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    XSTS((R(4)+0x40ull), x8_, 4);
    STS64((R(4)+0x38ull), R(1));
    R(1) = (R(13)+0x30ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(3));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x1a2bbbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a24800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LD64((R(5)+0xaf0ull));
    R(10) = (R(7)+0x4ull);
    R(15) = (uint32_t)(LD8((R(5)+0xffffffffffffff8aull)));
    R(9) = (R(13)+0x144ull);
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    R(8) = (R(13)+0x104ull);
    STS8((R(4)+0xa0ull), (uint64_t)(uint8_t)R(15));
    R(2) = (R(13)+0x74ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(11)+0x178ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = x7_;
    R(15) = (uint32_t)(LD8((R(5)+0xffffffffffffff8bull)));
    R(1) = (R(3)+0x4ull);
    STS8((R(4)+0x98ull), (uint64_t)(uint8_t)R(15));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    x_SHUFPS(&x0_, x7_, 85);
    x1_ = x13_;
    XSTS((R(4)+0x90ull), x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x1_, x13_, 85);
    XSTS((R(4)+0x88ull), x1_, 4);
    x1_ = x8_;
    x_SHUFPS(&x0_, x6_, 85);
    XSTS((R(4)+0x80ull), x0_, 4);
    x0_ = XLD((R(11)+0x184ull), 4);
    XSTS((R(4)+0x78ull), x9_, 4);
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x14ull);
    XSTS((R(4)+0x68ull), x10_, 4);
    XSTS((R(4)+0x60ull), x12_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    XSTS((R(4)+0x50ull), x14_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_SHUFPS(&x1_, x8_, 85);
    XSTS((R(4)+0x40ull), x1_, 4);
    STS64((R(4)+0x38ull), R(14));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(13)+0x34ull);
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1a2bc9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a24800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    R(1) = (R(3)+0x8ull);
    R(11) = LD64((R(5)+0xaf0ull));
    R(10) = (R(7)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(11)+0x258ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    R(15) = (uint32_t)(LD8((R(5)+0xffffffffffffff8cull)));
    R(9) = (R(13)+0x148ull);
    STS8((R(4)+0xa0ull), (uint64_t)(uint8_t)R(15));
    R(8) = (R(13)+0x108ull);
    R(15) = (uint32_t)(LD8((R(5)+0xffffffffffffff8dull)));
    R(2) = (R(13)+0x78ull);
    STS8((R(4)+0x98ull), (uint64_t)(uint8_t)R(15));
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 170);
    x1_ = x13_;
    XSTS((R(4)+0x90ull), x0_, 4);
    x0_ = x6_;
    x_SHUFPS(&x1_, x13_, 170);
    XSTS((R(4)+0x88ull), x1_, 4);
    x1_ = x8_;
    x_SHUFPS(&x0_, x6_, 170);
    XSTS((R(4)+0x80ull), x0_, 4);
    x0_ = XLD((R(11)+0x264ull), 4);
    XSTS((R(4)+0x78ull), x9_, 4);
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xb0ull));
    XSTS((R(4)+0x68ull), x10_, 4);
    XSTS((R(4)+0x60ull), x12_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    XSTS((R(4)+0x50ull), x14_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_SHUFPS(&x1_, x8_, 170);
    XSTS((R(4)+0x40ull), x1_, 4);
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0x18ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(13)+0x38ull);
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1a2bd85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a24800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0xaf0ull));
    R(10) = (R(7)+0xcull);
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    R(9) = (R(13)+0x14cull);
    R(6) = LD64((R(5)+0xaf0ull));
    R(8) = (R(13)+0x10cull);
    x_SHUFPS(&x7_, x7_, 255);
    R(2) = (R(13)+0x7cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(0)+0x338ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (R(3)+0xcull);
    R(3) = (uint32_t)(LD8((R(5)+0xffffffffffffff8eull)));
    x0_ = XLD((R(6)+0x344ull), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_AE(&F));
    STS8((R(4)+0xa0ull), (uint64_t)(uint8_t)R(3));
    R(3) = (uint32_t)(LD8((R(5)+0xffffffffffffff8full)));
    STS8((R(4)+0x98ull), (uint64_t)(uint8_t)R(3));
    R(3) = LD64((R(5)+0x80ull));
    XSTS((R(4)+0x90ull), x7_, 4);
    x_SHUFPS(&x13_, x13_, 255);
    XSTS((R(4)+0x88ull), x13_, 4);
    x_SHUFPS(&x6_, x6_, 255);
    XSTS((R(4)+0x80ull), x6_, 4);
    XSTS((R(4)+0x78ull), x9_, 4);
    STS8((R(4)+0x70ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x1cull);
    XSTS((R(4)+0x68ull), x10_, 4);
    XSTS((R(4)+0x60ull), x12_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    XSTS((R(4)+0x50ull), x14_, 4);
    XSTS((R(4)+0x48ull), x0_, 4);
    x_SHUFPS(&x8_, x8_, 255);
    XSTS((R(4)+0x40ull), x8_, 4);
    STS64((R(4)+0x38ull), R(3));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(1));
    R(1) = (R(13)+0x3cull);
    STS64((R(4)+0x20ull), R(10));
    R(4) -= 8; STS64(R(4), 0x1a2be61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1a24800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LD64((R(5)+0x90ull));
    R(8) = (uint32_t)(LD32((R(5)+0xffffffffffffff90ull)));
    R(0) = (uint32_t)(LD16((R(7)+0x4eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(6)+0x98ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2bf35; }
    goto L_1a2be7d;
L_1a2be7d:
    { uint64_t a_ = LD8((R(6)+0xb0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2bf35; }
    goto L_1a2be8a;
L_1a2be8a:
    R(10) = (R(12)+0x130ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2bf25; }
    goto L_1a2be9d;
L_1a2be9d:
    { uint64_t a_ = LD32((R(13)+0x160ull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x160ull), r_);
    }
    R(2) = (uint32_t)(LD32((R(5)+0xffffffffffffffd0ull)));
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(5)+0x20ull), 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(2));
    XST((R(12)+R(1)*8+0x100ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 4);
    XST((R(10)+R(1)*8), x1_, 4);
    x1_ = XLD((R(5)), 4);
    XST((R(12)+R(1)*8+0x160ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 4);
    XST((R(12)+R(1)*8+0x190ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    XST((R(12)+R(1)*8+0x1c0ull), x0_, 4);
    x0_ = XLD((R(5)+0x10ull), 4);
    XST((R(12)+R(1)*8+0x1f0ull), x1_, 4);
    XST((R(12)+R(1)*8+0x220ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(13)+0x30ull)));
    ST32((R(12)+R(1)*8+0x250ull), (uint64_t)(uint32_t)R(0));
    goto L_1a2bf3d;
L_1a2bf25:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0xbull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1a2bf3d; }
    goto L_1a2bf2b;
L_1a2bf2b:
    { uint64_t a_ = LD32((R(13)+0x160ull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x160ull), r_);
    }
    goto L_1a2bf3d;
L_1a2bf35:
    R(10) = (R(12)+0x130ull);
    goto L_1a2bf3d;
L_1a2bf3d:
    R(2) = R(14);
    R(0) = (uint32_t)(LD16((R(14)+0x4eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(6)+0x178ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2c005; }
    goto L_1a2bf52;
L_1a2bf52:
    { uint64_t a_ = LD8((R(6)+0x190ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2c005; }
    goto L_1a2bf5f;
L_1a2bf5f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2bff7; }
    goto L_1a2bf6a;
L_1a2bf6a:
    { uint64_t a_ = LD32((R(13)+0x164ull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x164ull), r_);
    }
    R(9) = (uint32_t)(LD32((R(5)+0xffffffffffffffd4ull)));
    x0_ = XLD((R(5)+0xffffffffffffffc4ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x1_ = XLD((R(5)+0x24ull), 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(9));
    XST((R(12)+R(1)*8+0x104ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe4ull), 4);
    XST((R(10)+R(1)*8+0x4ull), x1_, 4);
    x1_ = XLD((R(5)+0x4ull), 4);
    XST((R(12)+R(1)*8+0x164ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff4ull), 4);
    XST((R(12)+R(1)*8+0x194ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    XST((R(12)+R(1)*8+0x1c4ull), x0_, 4);
    x0_ = XLD((R(5)+0x14ull), 4);
    XST((R(12)+R(1)*8+0x1f4ull), x1_, 4);
    XST((R(12)+R(1)*8+0x224ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(13)+0x34ull)));
    ST32((R(12)+R(1)*8+0x254ull), (uint64_t)(uint32_t)R(0));
    goto L_1a2c005;
L_1a2bff7:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0xbull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1a2c005; }
    goto L_1a2bffd;
L_1a2bffd:
    { uint64_t a_ = LD32((R(13)+0x164ull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x164ull), r_);
    }
    goto L_1a2c005;
L_1a2c005:
    R(9) = LD64((R(5)+0xb0ull));
    R(15) = (uint32_t)(LD32((R(6)+0x258ull)));
    R(0) = (uint32_t)(LD16((R(9)+0x4eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2c0d4; }
    goto L_1a2c021;
L_1a2c021:
    { uint64_t a_ = LD8((R(6)+0x270ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2c0d4; }
    goto L_1a2c02e;
L_1a2c02e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2c0c6; }
    goto L_1a2c039;
L_1a2c039:
    { uint64_t a_ = LD32((R(13)+0x168ull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x168ull), r_);
    }
    R(11) = (uint32_t)(LD32((R(5)+0xffffffffffffffd8ull)));
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(5)+0x28ull), 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(11));
    XST((R(12)+R(1)*8+0x108ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 4);
    XST((R(10)+R(1)*8+0x8ull), x1_, 4);
    x1_ = XLD((R(5)+0x8ull), 4);
    XST((R(12)+R(1)*8+0x168ull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 4);
    XST((R(12)+R(1)*8+0x198ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    XST((R(12)+R(1)*8+0x1c8ull), x0_, 4);
    x0_ = XLD((R(5)+0x18ull), 4);
    XST((R(12)+R(1)*8+0x1f8ull), x1_, 4);
    XST((R(12)+R(1)*8+0x228ull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(13)+0x38ull)));
    ST32((R(12)+R(1)*8+0x258ull), (uint64_t)(uint32_t)R(0));
    goto L_1a2c0d4;
L_1a2c0c6:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0xbull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1a2c0d4; }
    goto L_1a2c0cc;
L_1a2c0cc:
    { uint64_t a_ = LD32((R(13)+0x168ull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x168ull), r_);
    }
    goto L_1a2c0d4;
L_1a2c0d4:
    R(14) = (uint32_t)(LD32((R(6)+0x338ull)));
    R(0) = (uint32_t)(LD16((R(3)+0x4eull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2c19b; }
    goto L_1a2c0e8;
L_1a2c0e8:
    { uint64_t a_ = LD8((R(6)+0x350ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2c19b; }
    goto L_1a2c0f5;
L_1a2c0f5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1a2c18d; }
    goto L_1a2c100;
L_1a2c100:
    { uint64_t a_ = LD32((R(13)+0x16cull)), b_ = 0x8ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x16cull), r_);
    }
    R(11) = (uint32_t)(LD32((R(5)+0xffffffffffffff80ull)));
    x0_ = XLD((R(5)+0xffffffffffffffccull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x1_ = XLD((R(5)+0x2cull), 4);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    ST32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(11));
    XST((R(12)+R(1)*8+0x10cull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffecull), 4);
    XST((R(10)+R(1)*8+0xcull), x1_, 4);
    x1_ = XLD((R(5)+0xcull), 4);
    XST((R(12)+R(1)*8+0x16cull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffffcull), 4);
    XST((R(12)+R(1)*8+0x19cull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffbcull), 4);
    XST((R(12)+R(1)*8+0x1ccull), x0_, 4);
    x0_ = XLD((R(5)+0x1cull), 4);
    XST((R(12)+R(1)*8+0x1fcull), x1_, 4);
    XST((R(12)+R(1)*8+0x22cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(13)+0x3cull)));
    ST32((R(12)+R(1)*8+0x25cull), (uint64_t)(uint32_t)R(0));
    goto L_1a2c19b;
L_1a2c18d:
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0xbull) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_1a2c19b; }
    goto L_1a2c193;
L_1a2c193:
    { uint64_t a_ = LD32((R(13)+0x16cull)), b_ = 0x10ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x16cull), r_);
    }
    goto L_1a2c19b;
L_1a2c19b:
    { uint64_t a_ = LD8((R(7)+0x4cull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c1a9; }
    goto L_1a2c1a1;
L_1a2c1a1:
    { uint64_t a_ = LD32((R(13)+0x160ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x160ull), r_);
    }
    goto L_1a2c1a9;
L_1a2c1a9:
    { uint64_t a_ = LD8((R(2)+0x4cull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c1b7; }
    goto L_1a2c1af;
L_1a2c1af:
    { uint64_t a_ = LD32((R(13)+0x164ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x164ull), r_);
    }
    goto L_1a2c1b7;
L_1a2c1b7:
    { uint64_t a_ = LD8((R(9)+0x4cull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c1c6; }
    goto L_1a2c1be;
L_1a2c1be:
    { uint64_t a_ = LD32((R(13)+0x168ull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x168ull), r_);
    }
    goto L_1a2c1c6;
L_1a2c1c6:
    { uint64_t a_ = LD8((R(3)+0x4cull)), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c1d4; }
    goto L_1a2c1cc;
L_1a2c1cc:
    { uint64_t a_ = LD32((R(13)+0x16cull)), b_ = 0x2ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x16cull), r_);
    }
    goto L_1a2c1d4;
L_1a2c1d4:
    { uint64_t a_ = LD8((R(7)+0x4cull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c1e2; }
    goto L_1a2c1da;
L_1a2c1da:
    { uint64_t a_ = LD32((R(13)+0x160ull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x160ull), r_);
    }
    goto L_1a2c1e2;
L_1a2c1e2:
    { uint64_t a_ = LD8((R(2)+0x4cull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c1f0; }
    goto L_1a2c1e8;
L_1a2c1e8:
    { uint64_t a_ = LD32((R(13)+0x164ull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x164ull), r_);
    }
    goto L_1a2c1f0;
L_1a2c1f0:
    { uint64_t a_ = LD8((R(9)+0x4cull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c1ff; }
    goto L_1a2c1f7;
L_1a2c1f7:
    { uint64_t a_ = LD32((R(13)+0x168ull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x168ull), r_);
    }
    goto L_1a2c1ff;
L_1a2c1ff:
    { uint64_t a_ = LD8((R(3)+0x4cull)), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c20d; }
    goto L_1a2c205;
L_1a2c205:
    { uint64_t a_ = LD32((R(13)+0x16cull)), b_ = 0x4ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x16cull), r_);
    }
    goto L_1a2c20d;
L_1a2c20d:
    { uint64_t a_ = LD8((R(7)+0x4eull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c21b; }
    goto L_1a2c213;
L_1a2c213:
    { uint64_t a_ = LD32((R(13)+0x160ull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x160ull), r_);
    }
    goto L_1a2c21b;
L_1a2c21b:
    { uint64_t a_ = LD8((R(2)+0x4eull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c229; }
    goto L_1a2c221;
L_1a2c221:
    { uint64_t a_ = LD32((R(13)+0x164ull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x164ull), r_);
    }
    goto L_1a2c229;
L_1a2c229:
    { uint64_t a_ = LD8((R(9)+0x4eull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c238; }
    goto L_1a2c230;
L_1a2c230:
    { uint64_t a_ = LD32((R(13)+0x168ull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x168ull), r_);
    }
    goto L_1a2c238;
L_1a2c238:
    { uint64_t a_ = LD8((R(3)+0x4eull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c246; }
    goto L_1a2c23e;
L_1a2c23e:
    { uint64_t a_ = LD32((R(13)+0x16cull)), b_ = 0x40ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(13)+0x16cull), r_);
    }
    goto L_1a2c246;
L_1a2c246:
    x5_ = XLD((R(5)+0x270ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x2_ = XLD((R(5)+0xc0ull), 16);
    R(10) = (uint32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    R(11) = (uint32_t)(LD32((R(5)+0xffffffffffffff9cull)));
    R(3) = (uint32_t)(LD32((R(5)+0xffffffffffffffa0ull)));
    R(9) = (uint32_t)(LD32((R(5)+0xffffffffffffffa4ull)));
    R(2) = (uint32_t)(LD32((R(6)+0x178ull)));
    R(7) = LD64((R(5)+0x60ull));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(5)+0xb28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2c27bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2b430; }
    goto L_1a2c281;
L_1a2c281:
    x15_ = XLDS((R(4)+0xb30ull), 16);
    R(0) = (uint32_t)(0x2ull);
    x14_ = XLDS((R(4)+0xb40ull), 16);
    x13_ = XLDS((R(4)+0xb50ull), 16);
    x12_ = XLDS((R(4)+0xb60ull), 16);
    x11_ = XLDS((R(4)+0xb70ull), 16);
    x10_ = XLDS((R(4)+0xb80ull), 16);
    x9_ = XLDS((R(4)+0xb90ull), 16);
    x8_ = XLDS((R(4)+0xba0ull), 16);
    x6_ = XLDS((R(4)+0xbc0ull), 16);
    ST64((R(7)), 0x0ull);
    goto L_1a2c34e;
L_1a2c2df:
    R(1) = LD64((R(6)+0x10ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(6)+0x1d0ull));
    R(0) = LD64((R(6)+0xa8ull));
    ST64((R(1)+0x20ull), R(8));
    ST16((R(1)+0x1eull), (uint64_t)(uint16_t)R(8));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(6)+0xf0ull));
    R(0) = LD64((R(6)+0x188ull));
    ST64((R(1)+0x20ull), R(8));
    ST16((R(1)+0x1eull), (uint64_t)(uint16_t)R(8));
    ST64((R(1)+0x28ull), R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = LD64((R(6)+0x268ull));
    ST64((R(2)+0x20ull), R(8));
    ST16((R(2)+0x1eull), (uint64_t)(uint16_t)R(8));
    ST64((R(2)+0x28ull), R(1));
    R(2) = LD64((R(6)+0x2b0ull));
    R(1) = LD64((R(6)+0x348ull));
    ST64((R(2)+0x20ull), R(8));
    ST16((R(2)+0x1eull), (uint64_t)(uint16_t)R(8));
    ST64((R(2)+0x28ull), R(1));
    goto L_1a2c34e;
L_1a2c34e:
    x7_ = XLDS((R(4)+0xbb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0xbd8ull, r_ = (a_ + b_) & ~0ull;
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
}

void F_1a2c370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_1a2c370:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf70ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(2) = LDS64((R(4)+0xfd0ull));
    R(5) = (R(1)+0x8ull);
    x6_ = x3_;
    x7_ = x2_;
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(6));
    ST32((R(2)), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = R(3), b_ = 0xbcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_1a2c3d0;
L_1a2c3d0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(14) = (R(4)+0x50ull);
    R(1) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LD64((R(5))), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c56b; }
    goto L_1a2c3ee;
L_1a2c3ee:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x3c0ull);
    R(6) = (R(0)+R(0)*4);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x1a2c40bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xcull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2c437; }
    goto L_1a2c410;
L_1a2c410:
    R(2) = (uint32_t)(0xcull);
    R(1) = (R(6)+0x3cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_1a2c420;
L_1a2c420:
    ST32((R(1)+0xfffffffffffffff0ull), 0xff7fffffull);
    ST32((R(1)), 0x7f7fffffull);
    R(1) = (R(1)+0x50ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a2c435ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a2c420; }
    goto L_1a2c437;
L_1a2c437:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(3)+0xffffffffffffff50ull), 0x3f800000ull);
    R(0) = (R(3)+0x10ull);
    ST32((R(3)+0xffffffffffffff48ull), 0x3f800000ull);
    STS64((R(4)+0x48ull), R(0));
    R(8) = (R(3)+0xffffffffffffffa8ull);
    ST32((R(3)+0xffffffffffffff4cull), 0x3f800000ull);
    R(9) = (R(3)+0xffffffffffffff44ull);
    ST32((R(9)), 0x3f800000ull);
    R(2) = (R(3)+0xfffffffffffffff8ull);
    ST32((R(2)), (uint64_t)(uint32_t)R(6));
    R(1) = (R(3)+0x4ull);
    STS64((R(4)+0x40ull), R(1));
    R(10) = (R(3)+0xffffffffffffff8cull);
    ST64((R(3)+0xfffffffffffffffcull), R(6));
    R(1) = R(14);
    R(0) = (uint32_t)(LD8((R(3)+0xfffffffffffffff7ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0x8ull));
    STS64((R(4)+0x30ull), R(8));
    R(8) = (uint32_t)((R(6)+0xcull));
    STS64((R(4)+0x28ull), R(10));
    STS64((R(4)+0x20ull), R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(5))); R(4) -= 8; STS64(R(4), 0x1a2c4aeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(7) = (uint32_t)(0xcull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(1) = (uint32_t)R(1); }
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c56b; }
    goto L_1a2c4c9;
L_1a2c4c9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    ST32((R(3)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(3)+0xffffffffffffff5cull));
    ST64((R(3)+0xffffffffffffffd4ull), R(14));
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c4e6; }
    goto L_1a2c4e0;
L_1a2c4e0:
    ST32((R(3)+0xffffffffffffff48ull), (uint64_t)(uint32_t)R(6));
    goto L_1a2c4e6;
L_1a2c4e6:
    R(0) = LD64((R(3)+0xffffffffffffff64ull));
    { uint64_t a_ = LD8((R(0)+0x3eull)), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2c4f9; }
    goto L_1a2c4f3;
L_1a2c4f3:
    ST32((R(3)+0xffffffffffffff50ull), (uint64_t)(uint32_t)R(6));
    goto L_1a2c4f9;
L_1a2c4f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(5), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0xe0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x1a2c50bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_1a2c3d0; }
    goto L_1a2c511;
L_1a2c511:
    x0_ = XLDS((R(4)+0xfe0ull), 4);
    x2_ = x6_;
    R(0) = LDS64((R(4)+0xfd8ull));
    x1_ = x7_;
    x3_ = XLDS((R(4)+0xfc0ull), 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    x0_ = XLDS((R(4)+0xfc8ull), 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(1));
    R(1) = LDS64((R(4)+0xfa8ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xfd0ull));
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x1a2c569ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1a2a9e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1a2c570;
L_1a2c56b:
    R(0) = (uint32_t)(0x1ull);
    goto L_1a2c570;
L_1a2c570:
    R(11) = (R(4)+0xf70ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_1a2c5a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x2_ = c->x[2];
L_1a2c5a0:
    R(0) = (uint32_t)(LD32((R(1))));
    x2_ = XLDS((R(4)+0x28ull), 4);
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(8);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->x[2] = x2_; TAIL F_1a2c5c0(c); return;
}

void F_1a2c5c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a2c5c0:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(2));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x640ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(1)+0x20ull));
    R(0) = R(1);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2d4a0; }
    goto L_1a2c5df;
L_1a2c5df:
    ST64((R(11)+0x18ull), R(3));
    ST64((R(11)+0xfffffffffffffff0ull), R(5));
    ST64((R(11)+0xffffffffffffffe8ull), R(7));
    ST64((R(11)+0xffffffffffffffe0ull), R(12));
    ST64((R(11)+0xffffffffffffffd8ull), R(13));
    ST64((R(11)+0xffffffffffffffd0ull), R(14));
    ST64((R(11)+0xffffffffffffffc8ull), R(15));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    XST((R(11)+0x8ull), x2_, 4);
    x0_ = XLD((R(11)+0x8ull), 4);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    R(7) = LD64((R(1)+0x68ull));
    R(13) = LD64((R(1)+0x60ull));
    R(5) = LD64((R(1)));
    R(14) = LD64((R(1)+0x8ull));
    R(15) = LD64((R(1)+0x30ull));
    R(12) = LD64((R(1)+0x38ull));
    R(1) = LD64((R(1)+0x90ull));
    R(3) = (uint32_t)(LD32((R(0)+0x14ull)));
    R(11) = (uint32_t)(LD32((R(0)+0x18ull)));
    R(10) = (uint32_t)(LD32((R(0)+0x44ull)));
    R(9) = (uint32_t)(LD32((R(0)+0x48ull)));
    R(8) = (uint32_t)(LD32((R(0)+0x74ull)));
    STS64((R(4)+0x48ull), R(1));
    R(1) = LD64((R(0)+0x98ull));
    STS64((R(4)), R(1));
    R(1) = (uint32_t)(LD32((R(0)+0xa4ull)));
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x540ull), x0_, 16);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    R(2) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint32_t)(LD32((R(0)+0xa8ull)));
    { uint64_t a_ = R(1), b_ = LDS64((R(4)+0x658ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LDS64((R(4)+0x658ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = LDS64((R(4)+0x658ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x668ull), R(0));
    R(0) = LDS64((R(4)));
    x2_ = XLD((R(7)), 16);
    x8_ = XLD((R(7)+0x10ull), 16);
    x0_ = XLD((R(5)+0x10ull), 16);
    x14_ = XLD((R(5)), 16);
    x4_ = XLD((R(15)), 16);
    x12_ = x14_;
    x15_ = XLD((R(14)), 16);
    x7_ = XLD((R(12)), 16);
    x10_ = XLD((R(15)+0x10ull), 16);
    x11_ = XLD((R(12)+0x10ull), 16);
    x5_ = XLD((R(13)+0x10ull), 16);
    x3_ = XLD((R(0)), 16);
    x9_ = XLD((R(0)+0x10ull), 16);
    x_UNPCKLPS(&x12_, XLD((R(13)), 16));
    x_UNPCKHPS(&x14_, XLD((R(13)), 16));
    STS64((R(4)+0xd0ull), R(7));
    R(7) = LDS64((R(4)+0x48ull));
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLD((R(14)+0x10ull), 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    x0_ = x4_;
    x1_ = XLD((R(7)), 16);
    x6_ = XLD((R(7)+0x10ull), 16);
    R(7) = R(0);
    R(7) = LDS64((R(4)+0xd0ull));
    x13_ = x12_;
    x_UNPCKLPS(&x0_, x1_);
    x_UNPCKHPS(&x13_, x0_);
    x_UNPCKHPS(&x4_, x1_);
    x1_ = x15_;
    x_UNPCKLPS(&x1_, x2_);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, x3_);
    x_UNPCKHPS(&x15_, x2_);
    x2_ = x1_;
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x0_);
    x0_ = x10_;
    x_UNPCKHPS(&x7_, x3_);
    x3_ = XLDS((R(4)+0x60ull), 16);
    x_UNPCKLPS(&x0_, x6_);
    XSTS((R(4)+0x90ull), x1_, 16);
    x1_ = x3_;
    x_UNPCKLPS(&x1_, x5_);
    x_UNPCKHPS(&x3_, x5_);
    x5_ = XLD((R(13)+0x20ull), 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    x2_ = x1_;
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x0_);
    x0_ = x11_;
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKLPS(&x14_, x4_);
    x4_ = XLD((R(15)+0x30ull), 16);
    XSTS((R(4)+0x180ull), x1_, 16);
    x_UNPCKHPS(&x10_, x6_);
    x_UNPCKLPS(&x3_, x10_);
    x10_ = XLD((R(15)+0x20ull), 16);
    XSTS((R(4)+0x60ull), x3_, 16);
    x3_ = XLDS((R(4)+0x80ull), 16);
    x1_ = x3_;
    XSTS((R(4)+0x190ull), x2_, 16);
    x_UNPCKLPS(&x1_, x8_);
    x2_ = x1_;
    x_UNPCKHPS(&x3_, x8_);
    x8_ = XLD((R(7)+0x20ull), 16);
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(5)+0x20ull), 16);
    XSTS((R(4)+0x1c0ull), x0_, 16);
    x0_ = XLD((R(14)+0x20ull), 16);
    XSTS((R(4)+0x140ull), x13_, 16);
    x_UNPCKHPS(&x11_, x9_);
    x9_ = XLD((R(0)+0x20ull), 16);
    x_UNPCKLPS(&x15_, x7_);
    x7_ = XLD((R(12)+0x30ull), 16);
    x_UNPCKLPS(&x3_, x11_);
    x11_ = XLD((R(12)+0x20ull), 16);
    XSTS((R(4)+0x160ull), x14_, 16);
    x14_ = XLD((R(5)+0x30ull), 16);
    x13_ = x14_;
    XSTS((R(4)+0x1a0ull), x0_, 16);
    x_UNPCKLPS(&x13_, XLD((R(13)+0x30ull), 16));
    x0_ = x4_;
    x_UNPCKHPS(&x14_, XLD((R(13)+0x30ull), 16));
    XSTS((R(4)+0x120ull), x12_, 16);
    x12_ = x13_;
    XSTS((R(4)+0x150ull), x2_, 16);
    x2_ = XLD((R(7)+0x30ull), 16);
    R(7) = LDS64((R(4)+0x48ull));
    XSTS((R(4)+0x130ull), x1_, 16);
    XSTS((R(4)+0x170ull), x15_, 16);
    x15_ = XLD((R(14)+0x30ull), 16);
    x1_ = XLD((R(7)+0x30ull), 16);
    x6_ = XLD((R(7)+0x20ull), 16);
    R(7) = R(0);
    x_UNPCKLPS(&x0_, x1_);
    x_UNPCKHPS(&x12_, x0_);
    x_UNPCKLPS(&x13_, x0_);
    XSTS((R(4)+0x80ull), x3_, 16);
    x3_ = XLD((R(0)+0x30ull), 16);
    XSTS((R(4)+0x1f0ull), x12_, 16);
    XSTS((R(4)+0x1e0ull), x13_, 16);
    x_UNPCKHPS(&x4_, x1_);
    x_UNPCKLPS(&x14_, x4_);
    R(7) = (R(6)+0x280ull);
    x4_ = x15_;
    XSTS((R(4)+0xf0ull), x14_, 16);
    x_UNPCKHPS(&x15_, x2_);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, x3_);
    x_UNPCKLPS(&x4_, x2_);
    x2_ = XLDS((R(4)+0x1c0ull), 16);
    x1_ = x4_;
    x_UNPCKHPS(&x1_, x0_);
    x_UNPCKLPS(&x4_, x0_);
    x0_ = x10_;
    x_UNPCKLPS(&x0_, x6_);
    x_UNPCKHPS(&x7_, x3_);
    XSTS((R(4)+0xb0ull), x1_, 16);
    x1_ = x2_;
    x_UNPCKHPS(&x2_, x5_);
    x_UNPCKLPS(&x1_, x5_);
    x3_ = x1_;
    x_UNPCKHPS(&x10_, x6_);
    x6_ = XLD((R(8)+0x1cull), 16);
    x_UNPCKHPS(&x3_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = x11_;
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKLPS(&x2_, x10_);
    x10_ = XLD((R(8)+0x28ull), 16);
    XSTS((R(4)+0x1c0ull), x2_, 16);
    x2_ = XLDS((R(4)+0x1a0ull), 16);
    XSTS((R(4)+0x2e0ull), x3_, 16);
    XSTS((R(4)+0x2f0ull), x1_, 16);
    x1_ = x2_;
    x_UNPCKHPS(&x2_, x8_);
    x_UNPCKLPS(&x1_, x8_);
    x3_ = x1_;
    x_UNPCKHPS(&x11_, x9_);
    x_UNPCKHPS(&x3_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLD((R(3)+0x1cull), 16);
    x_UNPCKLPS(&x2_, x11_);
    x11_ = XLDS(0x1d39a00ull, 16);
    x_ANDPS(&x0_, x11_);
    XSTS((R(4)+0x1b0ull), x3_, 16);
    x3_ = XLD((R(3)+0x34ull), 4);
    x_ANDPS(&x6_, x11_);
    XSTS((R(4)+0x230ull), x0_, 16);
    x_ANDPS(&x10_, x11_);
    x0_ = XLD((R(3)+0x28ull), 16);
    XSTS((R(4)+0x1a0ull), x2_, 16);
    x2_ = XLD((R(3)+0x38ull), 4);
    x_ANDPS(&x0_, x11_);
    XSTS((R(4)+0x250ull), x0_, 16);
    x0_ = XLD((R(3)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(10)+0x1cull), 16);
    x_UNPCKLPS(&x15_, x7_);
    x_ANDPS(&x0_, x11_);
    XSTS((R(4)+0xa0ull), x15_, 16);
    x15_ = XLD((R(8)+0x34ull), 4);
    XSTS((R(4)+0xc0ull), x0_, 16);
    x0_ = XLD((R(10)+0x28ull), 16);
    XSTS((R(4)+0x2d0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x0_, x11_);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(10)+0x38ull), 4);
    XSTS((R(4)+0x260ull), x3_, 16);
    x3_ = XLD((R(10)+0x34ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(4)+0x1d0ull), x0_, 16);
    x0_ = XLD((R(10)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(8)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(8)+0x38ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(4)+0xe0ull), x4_, 16);
    XSTS((R(4)+0x220ull), x3_, 16);
    x_UNPCKLPS(&x15_, x0_);
    R(0) = LDS64((R(4)+0x668ull));
    x0_ = XLD((R(1)+0x3cull), 4);
    x14_ = XLD((R(1)+0x34ull), 4);
    x3_ = XLD((R(11)+0x34ull), 4);
    x5_ = XLD((R(1)+0x1cull), 16);
    x9_ = XLD((R(1)+0x28ull), 16);
    x13_ = XLD((R(9)+0x1cull), 16);
    x4_ = XLD((R(2)+0x1cull), 16);
    x8_ = XLD((R(2)+0x28ull), 16);
    x12_ = XLD((R(2)+0x34ull), 4);
    x_ANDPS(&x5_, x11_);
    x7_ = XLD((R(0)+0x28ull), 16);
    x_UNPCKLPS(&x14_, x0_);
    x_ANDPS(&x9_, x11_);
    x0_ = XLD((R(11)+0x1cull), 16);
    x_UNPCKLPS(&x15_, x2_);
    x_ANDPS(&x13_, x11_);
    x2_ = XLD((R(1)+0x38ull), 4);
    x_ANDPS(&x0_, x11_);
    x_UNPCKLPS(&x2_, x1_);
    x_ANDPS(&x4_, x11_);
    XSTS((R(4)+0x2b0ull), x0_, 16);
    x_ANDPS(&x8_, x11_);
    x0_ = XLD((R(11)+0x28ull), 16);
    x_UNPCKLPS(&x14_, x2_);
    x_ANDPS(&x7_, x11_);
    x2_ = XLD((R(11)+0x38ull), 4);
    x_ANDPS(&x0_, x11_);
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(4)+0x280ull), x0_, 16);
    x0_ = XLD((R(11)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(9)+0x28ull), 16);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(9)+0x38ull), 4);
    x_ANDPS(&x0_, x11_);
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(4)+0x210ull), x0_, 16);
    x0_ = XLD((R(9)+0x3cull), 4);
    XSTS((R(4)+0x290ull), x3_, 16);
    x3_ = XLD((R(9)+0x34ull), 4);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = XLD((R(2)+0x3cull), 4);
    x_UNPCKLPS(&x3_, x2_);
    x2_ = XLD((R(2)+0x38ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = XLD((R(0)+0x3cull), 4);
    x_UNPCKLPS(&x12_, x2_);
    x2_ = XLD((R(0)+0x38ull), 4);
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(4)+0x200ull), x3_, 16);
    x3_ = XLD((R(0)+0x1cull), 16);
    x_ANDPS(&x3_, x11_);
    x11_ = XLD((R(0)+0x34ull), 4);
    x_UNPCKLPS(&x11_, x0_);
    x_UNPCKLPS(&x11_, x2_);
    x2_ = XLDS((R(4)+0x230ull), 16);
    x0_ = x2_;
    x_UNPCKHPS(&x2_, x6_);
    x_UNPCKLPS(&x0_, x6_);
    XSTS((R(4)+0x2a0ull), x0_, 16);
    x6_ = XLDS((R(4)+0x2a0ull), 16);
    x0_ = XLDS((R(4)+0xc0ull), 16);
    x1_ = x6_;
    x_UNPCKLPS(&x0_, x5_);
    x_UNPCKHPS(&x1_, x0_);
    XSTS((R(4)+0x330ull), x1_, 16);
    x1_ = XLDS((R(4)+0xc0ull), 16);
    x_UNPCKHPS(&x1_, x5_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x1d0ull), 16);
    x_UNPCKLPS(&x6_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x230ull), x2_, 16);
    x2_ = XLDS((R(4)+0x250ull), 16);
    x5_ = x2_;
    XSTS((R(4)+0x2a0ull), x6_, 16);
    x_UNPCKLPS(&x5_, x10_);
    x_UNPCKHPS(&x2_, x10_);
    x_UNPCKLPS(&x0_, x9_);
    x_UNPCKHPS(&x1_, x9_);
    x6_ = x5_;
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x220ull), 16);
    x_UNPCKLPS(&x5_, x0_);
    x_UNPCKHPS(&x6_, x0_);
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x14_);
    XSTS((R(4)+0x250ull), x2_, 16);
    x2_ = XLDS((R(4)+0x260ull), 16);
    x_UNPCKHPS(&x1_, x14_);
    XSTS((R(4)+0x350ull), x5_, 16);
    x5_ = x2_;
    x_UNPCKHPS(&x2_, x15_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x2b0ull), 16);
    XSTS((R(4)+0x260ull), x2_, 16);
    x2_ = x1_;
    x_UNPCKLPS(&x2_, x4_);
    x_UNPCKHPS(&x1_, x4_);
    x4_ = x2_;
    x_UNPCKLPS(&x5_, x15_);
    x15_ = XLD((R(11)), 16);
    XSTS((R(4)+0x340ull), x6_, 16);
    x6_ = x5_;
    x_UNPCKLPS(&x5_, x0_);
    x_UNPCKHPS(&x6_, x0_);
    x0_ = x13_;
    x_UNPCKLPS(&x0_, x3_);
    x_UNPCKLPS(&x2_, x0_);
    x_UNPCKHPS(&x4_, x0_);
    x_UNPCKHPS(&x13_, x3_);
    x_UNPCKLPS(&x1_, x13_);
    x13_ = XLD((R(3)), 16);
    XSTS((R(4)+0x390ull), x2_, 16);
    x14_ = x13_;
    x2_ = XLDS((R(4)+0x280ull), 16);
    x_UNPCKLPS(&x14_, XLD((R(8)), 16));
    x3_ = x2_;
    x_UNPCKHPS(&x13_, XLD((R(8)), 16));
    x_UNPCKLPS(&x3_, x8_);
    XSTS((R(4)+0x2b0ull), x1_, 16);
    x1_ = XLDS((R(4)+0x210ull), 16);
    x0_ = x1_;
    x_UNPCKHPS(&x2_, x8_);
    x_UNPCKLPS(&x0_, x7_);
    XSTS((R(4)+0x380ull), x4_, 16);
    x4_ = x3_;
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKHPS(&x4_, x0_);
    XSTS((R(4)+0x3b0ull), x3_, 16);
    x_UNPCKHPS(&x1_, x7_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x200ull), 16);
    XSTS((R(4)+0x280ull), x2_, 16);
    x0_ = x1_;
    x2_ = XLDS((R(4)+0x290ull), 16);
    x_UNPCKLPS(&x0_, x11_);
    x3_ = x2_;
    x_UNPCKLPS(&x3_, x12_);
    XSTS((R(4)+0x3a0ull), x4_, 16);
    x4_ = x3_;
    x_UNPCKLPS(&x3_, x0_);
    x_UNPCKHPS(&x4_, x0_);
    x0_ = XLD((R(6)+0x50ull), 16);
    XSTS((R(4)+0x220ull), x0_, 16);
    x0_ = XLD((R(6)+0x60ull), 16);
    XSTS((R(4)+0x3d0ull), x3_, 16);
    x3_ = XLD((R(10)), 16);
    XSTS((R(4)+0x1d0ull), x0_, 16);
    x0_ = x3_;
    x_UNPCKLPS(&x0_, XLD((R(1)), 16));
    x_UNPCKHPS(&x3_, XLD((R(1)), 16));
    x_UNPCKHPS(&x2_, x12_);
    x_UNPCKHPS(&x1_, x11_);
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(4)+0x370ull), x5_, 16);
    x5_ = XLD((R(9)), 16);
    XSTS((R(4)+0x360ull), x6_, 16);
    XSTS((R(4)+0x3c0ull), x4_, 16);
    XSTS((R(4)+0x290ull), x2_, 16);
    x12_ = x13_;
    x1_ = x15_;
    x_UNPCKLPS(&x1_, XLD((R(2)), 16));
    x11_ = x14_;
    x_UNPCKHPS(&x15_, XLD((R(2)), 16));
    x2_ = x1_;
    x_UNPCKHPS(&x11_, x0_);
    x_UNPCKLPS(&x14_, x0_);
    x9_ = x11_;
    x_UNPCKHPS(&x13_, x3_);
    x0_ = x5_;
    x_UNPCKLPS(&x0_, XLD((R(0)), 16));
    x7_ = x13_;
    x_UNPCKHPS(&x5_, XLD((R(0)), 16));
    x6_ = x14_;
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x0_);
    x0_ = x15_;
    x_UNPCKLPS(&x0_, x5_);
    XSTS((R(4)+0x270ull), x0_, 16);
    x_MULPS(&x7_, x13_);
    STS32((R(4)+0x8ull), 0xbf000000ull);
    x0_ = XLDS((R(4)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_UNPCKLPS(&x12_, x3_);
    x_ADDPS(&x7_, x0_);
    XSTS((R(4)+0x240ull), x1_, 16);
    STS32((R(4)+0x668ull), 0x40000000ull);
    x0_ = x12_;
    x3_ = XLD((R(6)+0xb0ull), 16);
    x8_ = x12_;
    x4_ = XLD((R(6)+0xa0ull), 16);
    x10_ = XLDS((R(4)+0x668ull), 4);
    x_MULPS(&x0_, x3_);
    x1_ = x7_;
    x_MULPS(&x1_, x4_);
    x_MULPS(&x8_, x4_);
    x_MULPS(&x6_, x3_);
    x_SHUFPS(&x10_, x10_, 0);
    x_UNPCKHPS(&x15_, x5_);
    x5_ = XLD((R(6)+0xc0ull), 16);
    x_MULPS(&x9_, x5_);
    XSTS((R(4)+0x110ull), x2_, 16);
    x2_ = x7_;
    x_MULPS(&x2_, x3_);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x7_, x5_);
    x0_ = x14_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x9_, x13_);
    x_SUBPS(&x8_, x0_);
    x0_ = x11_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x9_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, x3_);
    x_SUBPS(&x6_, x0_);
    x_MULPS(&x8_, x13_);
    x0_ = x14_;
    x_MULPS(&x0_, x4_);
    x_MULPS(&x6_, x13_);
    x_ADDPS(&x8_, x2_);
    x13_ = x12_;
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x13_, x5_);
    x_ADDPS(&x6_, x7_);
    x_ADDPS(&x13_, x1_);
    x0_ = x13_;
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x0_, x9_);
    x_MULPS(&x0_, x10_);
    XSTS((R(4)+0x2c0ull), x0_, 16);
    x0_ = x13_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x13_, x12_);
    x_ADDPS(&x0_, x8_);
    x_ADDPS(&x13_, x6_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x13_, x10_);
    XSTS((R(4)+0xc0ull), x0_, 16);
    XSTS((R(4)+0x300ull), x13_, 16);
    x14_ = XLDS((R(4)+0x270ull), 16);
    x10_ = x15_;
    x12_ = XLDS((R(4)+0x240ull), 16);
    x1_ = x14_;
    x2_ = XLDS((R(4)+0x110ull), 16);
    x9_ = x12_;
    STS32((R(4)+0x18ull), 0xbf000000ull);
    x3_ = x15_;
    x0_ = XLDS((R(4)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    STS32((R(4)+0x10ull), 0x40000000ull);
    x6_ = XLD((R(6)+0xe0ull), 16);
    x8_ = XLD((R(6)+0xf0ull), 16);
    x7_ = XLD((R(6)+0xd0ull), 16);
    x11_ = XLDS((R(4)+0x10ull), 4);
    x_MULPS(&x10_, x15_);
    x_MULPS(&x2_, x8_);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x10_, x0_);
    x_MULPS(&x9_, x6_);
    x0_ = x14_;
    x_SHUFPS(&x11_, x11_, 0);
    x_MULPS(&x0_, x6_);
    x4_ = x10_;
    x5_ = x10_;
    x_MULPS(&x10_, x8_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x5_, x6_);
    x0_ = x12_;
    x_MULPS(&x4_, x7_);
    x_MULPS(&x0_, x8_);
    x_MULPS(&x3_, x2_);
    x2_ = x15_;
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x110ull), 16);
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x2_, x1_);
    x_SUBPS(&x9_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x2_, x5_);
    x_MULPS(&x9_, x15_);
    x_ADDPS(&x9_, x10_);
    x10_ = XLDS((R(4)+0x110ull), 16);
    x1_ = x10_;
    x_MULPS(&x1_, x6_);
    x6_ = XLDS((R(4)+0x2c0ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x0_, x1_);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x14_, x0_);
    x0_ = x6_;
    x_ADDPS(&x0_, XLDS((R(4)+0x1e0ull), 16));
    x_ADDPS(&x12_, x3_);
    x3_ = XLDS((R(4)+0xc0ull), 16);
    x_ADDPS(&x10_, x2_);
    x_ADDPS(&x14_, x9_);
    x_SUBPS(&x0_, XLD((R(6)+0xa0ull), 16));
    x_MULPS(&x12_, x11_);
    x_MULPS(&x10_, x11_);
    XSTS((R(4)+0x4d0ull), x0_, 16);
    x0_ = x3_;
    x_ADDPS(&x0_, XLDS((R(4)+0x1f0ull), 16));
    x_MULPS(&x14_, x11_);
    XSTS((R(4)+0x240ull), x12_, 16);
    XSTS((R(4)+0x110ull), x10_, 16);
    x_SUBPS(&x0_, XLD((R(6)+0xb0ull), 16));
    XSTS((R(4)+0x270ull), x14_, 16);
    XSTS((R(4)+0x4c0ull), x0_, 16);
    x0_ = x13_;
    x_ADDPS(&x0_, XLDS((R(4)+0xf0ull), 16));
    x_SUBPS(&x0_, XLD((R(6)+0xc0ull), 16));
    XSTS((R(4)+0x4b0ull), x0_, 16);
    x0_ = x12_;
    x_ADDPS(&x0_, XLDS((R(4)+0xe0ull), 16));
    x_SUBPS(&x0_, XLD((R(6)+0xd0ull), 16));
    XSTS((R(4)+0x520ull), x0_, 16);
    x9_ = XLDS((R(4)+0x1a0ull), 16);
    x0_ = x10_;
    x_ADDPS(&x0_, XLDS((R(4)+0xb0ull), 16));
    x7_ = XLDS((R(4)+0x2d0ull), 16);
    x5_ = XLDS((R(4)+0x1c0ull), 16);
    x2_ = x7_;
    x11_ = XLDS((R(4)+0x2e0ull), 16);
    x4_ = XLDS((R(4)+0x2f0ull), 16);
    x_SUBPS(&x0_, XLD((R(6)+0xe0ull), 16));
    XSTS((R(4)+0x500ull), x0_, 16);
    x0_ = x14_;
    x_ADDPS(&x0_, XLDS((R(4)+0xa0ull), 16));
    x_SUBPS(&x0_, XLD((R(6)+0xf0ull), 16));
    XSTS((R(4)+0x4f0ull), x0_, 16);
    x0_ = XLD((R(6)+0x30ull), 16);
    XSTS((R(4)+0x200ull), x0_, 16);
    x0_ = XLD((R(6)+0x40ull), 16);
    XSTS((R(4)+0x210ull), x0_, 16);
    STS32((R(4)+0x28ull), 0x40ull);
    x0_ = XLDS((R(4)+0x28ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x560ull), x0_, 16);
    STS32((R(4)+0x30ull), 0x3f800000ull);
    x0_ = XLDS((R(4)+0x30ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x320ull), x0_, 16);
    STS32((R(4)+0x20ull), 0x10ull);
    x_MULPS(&x2_, XLD((R(6)+0x190ull), 16));
    x0_ = XLD((R(6)+0x1f0ull), 16);
    x1_ = XLD((R(6)+0x1c0ull), 16);
    x_MULPS(&x1_, XLDS((R(4)+0x1b0ull), 16));
    x15_ = XLDS((R(4)+0x20ull), 4);
    x_MULPS(&x0_, x9_);
    x_SHUFPS(&x15_, x15_, 0);
    XSTS((R(4)+0x310ull), x15_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x160ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(6)+0x130ull), 16);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(6)+0x100ull), 16));
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(6)+0x250ull), 16);
    x_SUBPS(&x0_, x2_);
    x2_ = XLD((R(6)+0x1a0ull), 16);
    x_MULPS(&x2_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, XLD((R(6)+0x200ull), 16));
    XSTS((R(4)+0x490ull), x1_, 16);
    x1_ = XLDS((R(4)+0x1b0ull), 16);
    x_MULPS(&x1_, XLD((R(6)+0x1d0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLD((R(6)+0x170ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(6)+0x140ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x110ull), 16);
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(6)+0x260ull), 16);
    x_SUBPS(&x0_, x2_);
    x2_ = x7_;
    x_MULPS(&x2_, XLD((R(6)+0x1b0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x210ull), 16);
    x_MULPS(&x0_, x9_);
    XSTS((R(4)+0x480ull), x1_, 16);
    x1_ = XLD((R(6)+0x1e0ull), 16);
    x_MULPS(&x1_, XLDS((R(4)+0x1b0ull), 16));
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(6)+0x180ull), 16);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(6)+0x150ull), 16);
    x_MULPS(&x1_, x11_);
    R(3) = LDS64((R(4)+0x660ull));
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x0_, XLD((R(6)+0x120ull), 16));
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(6)+0x270ull), 16);
    x_SUBPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x470ull), x1_, 16);
    { uint64_t a_ = LD32((R(6)+0x4ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_1a2d4d3; }
    goto L_1a2d29c;
L_1a2d29c:
    x13_ = XLDS((R(4)+0x120ull), 16);
    x5_ = XLDS((R(4)+0x90ull), 16);
    x14_ = XLDS((R(4)+0x130ull), 16);
    x6_ = XLDS((R(4)+0x140ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x15_ = XLDS((R(4)+0x150ull), 16);
    x9_ = XLDS((R(4)+0x160ull), 16);
    x1_ = XLDS((R(4)+0x170ull), 16);
    x2_ = XLDS((R(4)+0x60ull), 16);
    goto L_1a2d2e2;
L_1a2d2e2:
    R(0) = LDS64((R(4)+0x48ull));
    x11_ = x13_;
    x12_ = XLDS((R(4)+0x180ull), 16);
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x6_);
    x3_ = x14_;
    x_UNPCKHPS(&x14_, XLDS((R(4)+0x80ull), 16));
    x_UNPCKLPS(&x3_, XLDS((R(4)+0x80ull), 16));
    x_UNPCKLPS(&x11_, x9_);
    x_UNPCKHPS(&x13_, x9_);
    x10_ = x11_;
    x_UNPCKHPS(&x10_, x0_);
    x9_ = x5_;
    x_UNPCKLPS(&x11_, x0_);
    x8_ = x13_;
    XST((R(5)), x11_, 16);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, x7_);
    x_UNPCKHPS(&x5_, x1_);
    x_UNPCKLPS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x190ull), 16);
    x_UNPCKHPS(&x7_, x7_);
    XSTS((R(4)+0x70ull), x7_, 16);
    x7_ = x9_;
    x_UNPCKHPS(&x7_, x0_);
    x_UNPCKLPS(&x9_, x0_);
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x1_);
    x_UNPCKHPS(&x1_, x1_);
    x_UNPCKHPS(&x6_, x6_);
    x_UNPCKLPS(&x8_, x6_);
    x_UNPCKHPS(&x13_, x6_);
    x6_ = x5_;
    x_UNPCKHPS(&x5_, XLDS((R(4)+0x70ull), 16));
    x_UNPCKLPS(&x6_, XLDS((R(4)+0x70ull), 16));
    XSTS((R(4)+0x90ull), x5_, 16);
    x5_ = x12_;
    x_UNPCKLPS(&x5_, x2_);
    x_UNPCKHPS(&x12_, x2_);
    x4_ = x5_;
    x_UNPCKLPS(&x5_, x0_);
    x2_ = x12_;
    XST((R(5)+0x10ull), x5_, 16);
    XST((R(15)), x10_, 16);
    x_UNPCKHPS(&x4_, x0_);
    x0_ = x15_;
    XST((R(15)+0x10ull), x4_, 16);
    XST((R(13)), x8_, 16);
    x_UNPCKLPS(&x0_, x15_);
    x_UNPCKHPS(&x12_, x1_);
    x_UNPCKLPS(&x2_, x1_);
    x1_ = x3_;
    XST((R(13)+0x10ull), x2_, 16);
    XST((R(0)), x13_, 16);
    XST((R(0)+0x10ull), x12_, 16);
    R(0) = LDS64((R(4)+0xd0ull));
    XST((R(14)), x9_, 16);
    x_UNPCKHPS(&x1_, x0_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x14_;
    XST((R(14)+0x10ull), x3_, 16);
    XST((R(12)), x7_, 16);
    XST((R(12)+0x10ull), x1_, 16);
    x1_ = XLDS((R(4)+0x90ull), 16);
    XST((R(0)), x6_, 16);
    x_UNPCKHPS(&x15_, x15_);
    x_UNPCKHPS(&x14_, x15_);
    x_UNPCKLPS(&x0_, x15_);
    XST((R(0)+0x10ull), x0_, 16);
    R(0) = LDS64((R(4)));
    XST((R(0)), x1_, 16);
    XST((R(0)+0x10ull), x14_, 16);
    x15_ = XLDS((R(4)+0x570ull), 16);
    x14_ = XLDS((R(4)+0x580ull), 16);
    x13_ = XLDS((R(4)+0x590ull), 16);
    x12_ = XLDS((R(4)+0x5a0ull), 16);
    x11_ = XLDS((R(4)+0x5b0ull), 16);
    x10_ = XLDS((R(4)+0x5c0ull), 16);
    x9_ = XLDS((R(4)+0x5d0ull), 16);
    x8_ = XLDS((R(4)+0x5e0ull), 16);
    x7_ = XLDS((R(4)+0x5f0ull), 16);
    x6_ = XLDS((R(4)+0x600ull), 16);
    R(15) = LDS64((R(4)+0x610ull));
    R(14) = LDS64((R(4)+0x618ull));
    R(13) = LDS64((R(4)+0x620ull));
    R(12) = LDS64((R(4)+0x628ull));
    R(7) = LDS64((R(4)+0x630ull));
    R(5) = LDS64((R(4)+0x638ull));
    goto L_1a2d4a0;
L_1a2d4a0:
    { uint64_t a_ = R(4), b_ = 0x640ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1a2d4b0:
    x13_ = XLDS((R(4)+0x300ull), 16);
    x14_ = XLDS((R(4)+0x270ull), 16);
    x6_ = XLDS((R(4)+0x2c0ull), 16);
    x15_ = XLDS((R(4)+0x310ull), 16);
    goto L_1a2d4d3;
L_1a2d4d3:
    x4_ = XLD((R(7)+0x20ull), 16);
    x1_ = x3_;
    x3_ = XLD((R(7)+0x10ull), 16);
    x0_ = x13_;
    x2_ = XLD((R(7)), 16);
    x7_ = XLD((R(7)+0x60ull), 16);
    x5_ = XLD((R(7)+0x80ull), 16);
    x11_ = XLD((R(7)+0x90ull), 16);
    x9_ = XLD((R(7)+0xd0ull), 16);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x4e0ull), x2_, 16);
    XSTS((R(4)+0xf0ull), x7_, 16);
    XSTS((R(4)+0xa0ull), x3_, 16);
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0xb0ull), x4_, 16);
    x0_ = x6_;
    x_MULPS(&x0_, x4_);
    x4_ = XLD((R(7)+0xc0ull), 16);
    x_ADDPS(&x5_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0xc0ull), 16);
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(7)+0x40ull), 16);
    XSTS((R(4)+0x530ull), x2_, 16);
    x_ADDPS(&x11_, x1_);
    x1_ = x6_;
    x6_ = XLD((R(7)+0x50ull), 16);
    x_MULPS(&x1_, x3_);
    x3_ = XLD((R(7)+0xa0ull), 16);
    x8_ = x11_;
    XSTS((R(4)+0x510ull), x6_, 16);
    x_MULPS(&x8_, XLDS((R(4)+0x340ull), 16));
    x_SUBPS(&x1_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x3_, x1_);
    x1_ = x10_;
    x_MULPS(&x1_, x7_);
    x_SUBPS(&x1_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, x7_);
    x7_ = x11_;
    x_MULPS(&x7_, XLDS((R(4)+0x330ull), 16));
    x_MULPS(&x11_, XLDS((R(4)+0x360ull), 16));
    x_ADDPS(&x4_, x1_);
    x1_ = x14_;
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x1_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x2_);
    x2_ = XLD((R(7)+0xe0ull), 16);
    x_ADDPS(&x9_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x6_);
    x_SUBPS(&x1_, x0_);
    x0_ = XLD((R(7)+0x160ull), 16);
    XSTS((R(4)+0x550ull), x0_, 16);
    x_PAND(&x0_, x15_);
    x_ADDPS(&x2_, x1_);
    x1_ = x15_;
    x_PCMPEQD(&x1_, x0_);
    x0_ = XLDS((R(4)+0x320ull), 16);
    x_ANDPS(&x0_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, XLDS((R(4)+0x230ull), 16));
    XSTS((R(4)+0x420ull), x0_, 16);
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(4)+0x2a0ull), 16));
    x_ADDPS(&x7_, x0_);
    x0_ = x5_;
    x_MULPS(&x0_, XLDS((R(4)+0x350ull), 16));
    x_ADDPS(&x7_, x1_);
    x1_ = x3_;
    x_MULPS(&x1_, XLDS((R(4)+0x250ull), 16));
    x_ADDPS(&x8_, x0_);
    XSTS((R(4)+0x430ull), x7_, 16);
    x_ADDPS(&x8_, x1_);
    XSTS((R(4)+0x1e0ull), x8_, 16);
    x_MULPS(&x3_, XLDS((R(4)+0x260ull), 16));
    x6_ = x9_;
    x_MULPS(&x5_, XLDS((R(4)+0x370ull), 16));
    x1_ = x2_;
    x_MULPS(&x1_, XLDS((R(4)+0x2b0ull), 16));
    x0_ = x4_;
    x_MULPS(&x0_, XLDS((R(4)+0x390ull), 16));
    x_MULPS(&x6_, XLDS((R(4)+0x3a0ull), 16));
    x_ADDPS(&x11_, x5_);
    x15_ = XLD((R(6)+0x160ull), 16);
    x13_ = XLD((R(6)+0x130ull), 16);
    x10_ = XLD((R(6)+0x100ull), 16);
    x14_ = XLD((R(6)+0x1d0ull), 16);
    x_ADDPS(&x11_, x3_);
    x12_ = XLD((R(6)+0x1a0ull), 16);
    x3_ = x9_;
    x_MULPS(&x9_, XLDS((R(4)+0x3c0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x380ull), 16));
    x5_ = XLD((R(6)+0x140ull), 16);
    XSTS((R(4)+0x50ull), x11_, 16);
    x_ADDPS(&x3_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS((R(4)+0x3b0ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x3d0ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x2_;
    x_MULPS(&x1_, XLDS((R(4)+0x280ull), 16));
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x2_, XLDS((R(4)+0x290ull), 16));
    x_ADDPS(&x9_, x4_);
    x0_ = XLD((R(7)+0x30ull), 16);
    x4_ = XLD((R(6)+0x110ull), 16);
    x_ADDPS(&x6_, x1_);
    x1_ = XLD((R(6)+0x1f0ull), 16);
    XSTS((R(4)+0x460ull), x1_, 16);
    x_ADDPS(&x9_, x2_);
    x2_ = XLD((R(6)+0x1c0ull), 16);
    XSTS((R(4)+0x4a0ull), x0_, 16);
    XSTS((R(4)+0x400ull), x2_, 16);
    XSTS((R(4)+0x440ull), x3_, 16);
    x0_ = x9_;
    XSTS((R(4)+0x100ull), x9_, 16);
    x_MULPS(&x0_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, x2_);
    x2_ = XLD((R(6)+0x190ull), 16);
    XSTS((R(4)+0x450ull), x6_, 16);
    XSTS((R(4)+0x3f0ull), x2_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, x15_);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x0_, x1_);
    x1_ = x7_;
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x1_, x0_);
    x0_ = x9_;
    x9_ = XLD((R(6)+0x170ull), 16);
    x_MULPS(&x1_, XLD((R(6)+0x220ull), 16));
    XSTS((R(4)+0x1f0ull), x1_, 16);
    x1_ = XLD((R(6)+0x200ull), 16);
    x_MULPS(&x0_, x1_);
    XSTS((R(4)+0x410ull), x1_, 16);
    x1_ = x6_;
    x_MULPS(&x1_, x14_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x12_);
    x_ADDPS(&x0_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x1_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x0_, x1_);
    x1_ = x7_;
    x2_ = XLD((R(6)+0x150ull), 16);
    x11_ = XLD((R(6)+0x210ull), 16);
    x8_ = XLD((R(6)+0x1e0ull), 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x100ull), 16);
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, XLD((R(6)+0x230ull), 16));
    XSTS((R(4)+0xe0ull), x1_, 16);
    x1_ = x6_;
    x6_ = XLD((R(6)+0x1b0ull), 16);
    x_MULPS(&x1_, x8_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x3_ = XLD((R(6)+0x180ull), 16);
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x1e0ull), 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(6)+0x120ull), 16);
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x7_, x0_);
    x_MULPS(&x7_, XLD((R(6)+0x240ull), 16));
    x0_ = x7_;
    XSTS((R(4)+0x3e0ull), x7_, 16);
    x7_ = XLDS((R(4)+0x1f0ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0xe0ull), 16);
    x_MULPS(&x1_, x4_);
    x_MULPS(&x7_, x10_);
    x10_ = XLDS((R(4)+0x3e0ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x7_, x1_);
    x1_ = XLDS((R(4)+0xe0ull), 16);
    x_MULPS(&x1_, x5_);
    x5_ = XLDS((R(4)+0x1f0ull), 16);
    x_MULPS(&x5_, x13_);
    x13_ = XLDS((R(4)+0xe0ull), 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x5_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x9_);
    x9_ = XLDS((R(4)+0x1f0ull), 16);
    x4_ = x9_;
    x3_ = x9_;
    x_MULPS(&x3_, XLDS((R(4)+0x3f0ull), 16));
    x2_ = x9_;
    x_MULPS(&x2_, XLDS((R(4)+0x400ull), 16));
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x4_, x15_);
    x0_ = x10_;
    x_MULPS(&x0_, x6_);
    x6_ = XLDS((R(4)+0x420ull), 16);
    x_ADDPS(&x4_, x1_);
    x_MULPS(&x7_, x6_);
    x1_ = x13_;
    x_MULPS(&x5_, x6_);
    x_MULPS(&x1_, x12_);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x3_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x14_);
    x14_ = XLDS((R(4)+0x430ull), 16);
    x_SUBPS(&x14_, x7_);
    x_ADDPS(&x1_, x0_);
    x0_ = x10_;
    x_MULPS(&x0_, x11_);
    x_ADDPS(&x2_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(4)+0x410ull), 16));
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x10_, XLDS((R(4)+0x470ull), 16));
    x0_ = x9_;
    x_MULPS(&x0_, XLDS((R(4)+0x460ull), 16));
    x_MULPS(&x13_, XLDS((R(4)+0x480ull), 16));
    x_MULPS(&x9_, XLDS((R(4)+0x490ull), 16));
    x15_ = XLDS((R(4)+0x1e0ull), 16);
    x_ADDPS(&x0_, x1_);
    x12_ = XLDS((R(4)+0x450ull), 16);
    x_SUBPS(&x15_, x5_);
    x5_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x10_, x13_);
    x11_ = XLDS((R(4)+0x440ull), 16);
    x1_ = x14_;
    x8_ = XLDS((R(4)+0x4b0ull), 16);
    x_MULPS(&x8_, XLDS((R(4)+0xb0ull), 16));
    x7_ = XLDS((R(4)+0x4a0ull), 16);
    x_ADDPS(&x10_, x9_);
    x13_ = XLDS((R(4)+0x4e0ull), 16);
    x9_ = XLDS((R(4)+0x530ull), 16);
    x_MULPS(&x0_, x6_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x1_, x14_);
    x_MULPS(&x4_, x6_);
    x_SUBPS(&x12_, x2_);
    x_MULPS(&x3_, x6_);
    x2_ = XLDS((R(4)+0x100ull), 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x10_, x6_);
    x_SUBPS(&x5_, x4_);
    x0_ = x15_;
    x4_ = XLDS((R(4)+0x4f0ull), 16);
    x_SUBPS(&x11_, x3_);
    x_MULPS(&x4_, XLDS((R(4)+0xf0ull), 16));
    x_MULPS(&x0_, x15_);
    x_SUBPS(&x7_, x10_);
    x10_ = XLDS((R(4)+0x510ull), 16);
    x6_ = x5_;
    x_MULPS(&x6_, x5_);
    x3_ = x2_;
    x_MULPS(&x3_, XLDS((R(4)+0x1a0ull), 16));
    XSTS((R(4)+0x50ull), x5_, 16);
    x5_ = x2_;
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x5_, x2_);
    XSTS((R(4)+0x100ull), x2_, 16);
    x0_ = x12_;
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x2_, XLDS((R(4)+0x1c0ull), 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x0_, x12_);
    x1_ = x11_;
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLDS((R(4)+0x4c0ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0xa0ull), 16));
    x_ADDPS(&x5_, x1_);
    x1_ = XLDS((R(4)+0x4d0ull), 16);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x1_, x13_);
    x0_ = XLDS((R(4)+0x500ull), 16);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x8_, x1_);
    x1_ = XLDS((R(4)+0x520ull), 16);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x4_, x0_);
    x0_ = x12_;
    x_MULPS(&x0_, XLDS((R(4)+0x1b0ull), 16));
    x_ADDPS(&x4_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, XLDS((R(4)+0x2d0ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, XLDS((R(4)+0x2e0ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x14_;
    x_MULPS(&x1_, XLDS((R(4)+0x2f0ull), 16));
    x_SUBPS(&x8_, x4_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x8_, x7_);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x2_, x3_);
    x4_ = XLDS((R(4)+0xf0ull), 16);
    x1_ = x9_;
    x0_ = XLD((R(7)+0x150ull), 16);
    x3_ = x4_;
    x_MULPS(&x0_, x2_);
    x2_ = XLDS((R(4)+0xb0ull), 16);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x8_, x0_);
    x_MULPS(&x2_, x2_);
    x0_ = XLD((R(7)+0x100ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x540ull), 16));
    STS32((R(4)+0x38ull), 0x3f800000ull);
    x7_ = XLDS((R(4)+0x38ull), 4);
    x_MULPS(&x1_, x9_);
    x_SUBPS(&x8_, x0_);
    x_SHUFPS(&x7_, x7_, 0);
    x0_ = x10_;
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x1d0ull), 16);
    x_MULPS(&x0_, x5_);
    x_XORPS(&x5_, x5_);
    x_ADDPS(&x3_, x1_);
    x1_ = x13_;
    x_MULPS(&x1_, x13_);
    x_MULPS(&x3_, XLDS((R(4)+0x210ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0xa0ull), 16);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x220ull), 16);
    x_MULPS(&x0_, x6_);
    x6_ = XLD((R(7)+0xb0ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(7)+0x140ull), 16);
    STS32((R(4)+0x40ull), 0x7f7fffffull);
    x_MULPS(&x2_, XLDS((R(4)+0x200ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_ADDPS(&x3_, x2_);
    x2_ = x5_;
    x_CMPPS(&x0_, x3_, 1);
    x_DIVPS(&x7_, x3_);
    x3_ = XLDS((R(4)+0x550ull), 16);
    x_PAND(&x3_, XLDS((R(4)+0x560ull), 16));
    x_ANDPS(&x7_, x0_);
    x_PCMPEQD(&x3_, XLDS((R(4)+0x560ull), 16));
    x0_ = XLDS((R(4)+0x40ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x6_, x7_);
    x0_ = x5_;
    x5_ = XLD((R(7)+0x70ull), 16);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x5_, x8_);
    x1_ = XLDS((R(4)+0x90ull), 16);
    x_ANDPS(&x2_, x3_);
    x8_ = XLDS((R(4)+0x100ull), 16);
    x_MULPS(&x1_, x9_);
    x_MINPS(&x5_, XLD((R(7)+0x140ull), 16));
    x_ANDNPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x_ORPS(&x2_, x3_);
    x_MULPS(&x0_, x10_);
    x_MAXPS(&x5_, x2_);
    x2_ = XLDS((R(4)+0x170ull), 16);
    x3_ = x8_;
    x_MULPS(&x3_, XLDS((R(4)+0x80ull), 16));
    x_MULPS(&x2_, x4_);
    x4_ = XLDS((R(4)+0x160ull), 16);
    x_MULPS(&x4_, XLDS((R(4)+0xb0ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x140ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0xa0ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x120ull), 16);
    x_ADDPS(&x4_, x0_);
    x_MULPS(&x1_, x13_);
    x0_ = x12_;
    x_ADDPS(&x4_, x1_);
    x_SUBPS(&x4_, x2_);
    x_MULPS(&x0_, XLDS((R(4)+0x150ull), 16));
    x1_ = x11_;
    x_MULPS(&x1_, XLDS((R(4)+0x130ull), 16));
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x15_;
    x_MULPS(&x0_, XLDS((R(4)+0x190ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x14_;
    x_MULPS(&x1_, XLDS((R(4)+0x180ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(7)+0x100ull), 16);
    x_ADDPS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x90ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(7)+0x130ull), 16);
    x_MULPS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x2_, x3_);
    x3_ = XLDS((R(4)+0x220ull), 16);
    x_ADDPS(&x4_, x2_);
    x2_ = XLD((R(7)+0xf0ull), 16);
    x_MULPS(&x2_, x1_);
    x_MULPS(&x4_, x6_);
    x6_ = XLDS((R(4)+0x140ull), 16);
    x_ADDPS(&x4_, x0_);
    x_ADDPS(&x2_, x4_);
    x4_ = XLDS((R(4)+0x1d0ull), 16);
    x_MINPS(&x2_, XLD((R(7)+0x120ull), 16));
    x_MAXPS(&x2_, XLD((R(7)+0x110ull), 16));
    x0_ = x2_;
    XST((R(7)+0x130ull), x2_, 16);
    x2_ = XLDS((R(4)+0x210ull), 16);
    x_SUBPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x200ull), 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x3_, x0_);
    x_MULPS(&x4_, x0_);
    x_MULPS(&x2_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x13_);
    x13_ = XLDS((R(4)+0x120ull), 16);
    x_MULPS(&x14_, x3_);
    x_ADDPS(&x13_, x0_);
    x_MULPS(&x15_, x3_);
    x0_ = x2_;
    x_MULPS(&x11_, x4_);
    x_MULPS(&x0_, x9_);
    x9_ = XLDS((R(4)+0x160ull), 16);
    x_MULPS(&x12_, x4_);
    x_SUBPS(&x5_, x0_);
    XSTS((R(4)+0x120ull), x13_, 16);
    x0_ = XLDS((R(4)+0x180ull), 16);
    x_ADDPS(&x0_, x14_);
    x14_ = XLDS((R(4)+0x130ull), 16);
    x_SUBPS(&x14_, x11_);
    XSTS((R(4)+0x90ull), x5_, 16);
    XSTS((R(4)+0x180ull), x0_, 16);
    x0_ = x1_;
    x_MULPS(&x0_, XLDS((R(4)+0xa0ull), 16));
    x_MULPS(&x1_, XLDS((R(4)+0xb0ull), 16));
    XSTS((R(4)+0x130ull), x14_, 16);
    x_ADDPS(&x6_, x0_);
    x0_ = x2_;
    x_MULPS(&x2_, XLDS((R(4)+0xf0ull), 16));
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x9_, x1_);
    x1_ = XLDS((R(4)+0x170ull), 16);
    x_SUBPS(&x1_, x2_);
    XSTS((R(4)+0x140ull), x6_, 16);
    x_SUBPS(&x7_, x0_);
    XSTS((R(4)+0x160ull), x9_, 16);
    x0_ = XLDS((R(4)+0x190ull), 16);
    x_ADDPS(&x0_, x15_);
    x15_ = XLDS((R(4)+0x150ull), 16);
    x_SUBPS(&x15_, x12_);
    XSTS((R(4)+0x170ull), x1_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XSTS((R(4)+0x190ull), x0_, 16);
    XSTS((R(4)+0x150ull), x15_, 16);
    x2_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x0_ = XLDS((R(4)+0x50ull), 16);
    { uint64_t a_ = R(7), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x12_ = XLDS((R(4)+0x240ull), 16);
    x10_ = XLDS((R(4)+0x110ull), 16);
    x_MULPS(&x0_, x3_);
    x3_ = XLDS((R(4)+0xc0ull), 16);
    x_MULPS(&x8_, x4_);
    x_ADDPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0x80ull), 16);
    x_SUBPS(&x0_, x8_);
    XSTS((R(4)+0x60ull), x2_, 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(6)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2dedcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2d4b0; }
    goto L_1a2dee2;
L_1a2dee2:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2dee2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2d2e2;
}

void F_1a2def0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8]; XMM x2_ = c->x[2], x3_ = c->x[3];
L_1a2def0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1))));
    R(3) = R(1);
    R(7) = R(2);
    x2_ = x3_;
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = R(8);
    R(4) -= 8; STS64(R(4), 0x1a2df18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[2] = x2_; F_1a2c5c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(3))));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[2] = x2_; TAIL F_1a15240(c); return;
}

void F_1a2df40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2]; XMM x2_ = c->x[2];
L_1a2df40:
    R(0) = (uint32_t)(LD32((R(1))));
    x2_ = XLDS(0x1f6e28cull, 4);
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->x[2] = x2_; TAIL F_1a2df80(c); return;
}

void F_1a2df60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x2_ = c->x[2], x3_ = c->x[3];
L_1a2df60:
    R(0) = (uint32_t)(LD32((R(1))));
    x2_ = x3_;
    x3_ = XLDS((R(4)+0x28ull), 4);
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x1ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->x[2] = x2_; c->x[3] = x3_; TAIL F_1a2df80(c); return;
}

void F_1a2df80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a2df80:
    R(0) = R(4);
    ST8((R(0)+0x10ull), (uint64_t)(uint8_t)R(2));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t a_ = R(4), b_ = 0x348ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(1)+0x8ull));
    R(10) = LD64((R(1)+0x38ull));
    R(8) = LD64((R(1)+0x68ull));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    ST64((R(0)+0x20ull), R(3));
    R(3) = LD64((R(1)));
    ST64((R(0)+0xfffffffffffffff8ull), R(5));
    R(5) = LD64((R(1)+0x90ull));
    ST64((R(0)+0xfffffffffffffff0ull), R(6));
    R(6) = LD64((R(1)+0x60ull));
    ST64((R(0)+0xffffffffffffffe8ull), R(7));
    R(7) = LD64((R(1)+0x30ull));
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    R(12) = R(1);
    R(1) = LD64((R(1)+0x98ull));
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x4_ = XLD((R(7)), 16);
    x7_ = XLD((R(10)), 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLD((R(7)+0x10ull), 16);
    XST((R(0)+0x18ull), x2_, 4);
    x0_ = XLD((R(0)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x260ull), x0_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = XLD((R(10)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x12_ = XLD((R(3)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    x13_ = XLD((R(11)+0x10ull), 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x15_ = XLD((R(3)), 16);
    x14_ = x15_;
    XST((R(0)+0x18ull), x3_, 4);
    x_UNPCKHPS(&x15_, XLD((R(6)), 16));
    x_UNPCKLPS(&x14_, XLD((R(6)), 16));
    x0_ = XLD((R(0)+0x18ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x1e0ull), x0_, 16);
    x0_ = XLD((R(11)), 16);
    XSTS((R(4)), x0_, 16);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, XLD((R(5)), 16));
    x_UNPCKHPS(&x4_, XLD((R(5)), 16));
    XSTS((R(4)+0x10ull), x15_, 16);
    x15_ = x14_;
    x_UNPCKHPS(&x15_, x0_);
    x_UNPCKLPS(&x14_, x0_);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x_UNPCKLPS(&x0_, x4_);
    x4_ = XLDS((R(4)), 16);
    x1_ = x4_;
    XSTS((R(4)+0x10ull), x0_, 16);
    x_UNPCKLPS(&x1_, XLD((R(8)), 16));
    x0_ = x7_;
    x_UNPCKLPS(&x0_, XLD((R(1)), 16));
    x2_ = x1_;
    x_UNPCKHPS(&x4_, XLD((R(8)), 16));
    x_UNPCKHPS(&x7_, XLD((R(1)), 16));
    x_UNPCKLPS(&x1_, x0_);
    XSTS((R(4)+0x60ull), x1_, 16);
    x1_ = x12_;
    x_UNPCKLPS(&x1_, XLD((R(6)+0x10ull), 16));
    x_UNPCKHPS(&x12_, XLD((R(6)+0x10ull), 16));
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x4_, x7_);
    STS64((R(4)+0x178ull), R(3));
    STS64((R(4)+0x158ull), R(11));
    STS64((R(4)+0x160ull), R(7));
    STS64((R(4)+0x150ull), R(10));
    STS64((R(4)+0x168ull), R(6));
    STS64((R(4)+0x148ull), R(8));
    STS64((R(4)+0x170ull), R(5));
    STS64((R(4)+0x140ull), R(1));
    XSTS((R(4)+0x40ull), x15_, 16);
    XSTS((R(4)+0x30ull), x14_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    XSTS((R(4)), x4_, 16);
    x6_ = XLD((R(7)+0x20ull), 16);
    x2_ = x1_;
    x9_ = XLD((R(3)+0x30ull), 16);
    x0_ = x10_;
    x_UNPCKLPS(&x0_, XLD((R(5)+0x10ull), 16));
    x7_ = x9_;
    x_UNPCKHPS(&x10_, XLD((R(5)+0x10ull), 16));
    x_UNPCKLPS(&x7_, XLD((R(6)+0x30ull), 16));
    x_UNPCKHPS(&x9_, XLD((R(6)+0x30ull), 16));
    x8_ = XLD((R(10)+0x20ull), 16);
    x15_ = XLD((R(11)+0x30ull), 16);
    x14_ = XLD((R(7)+0x30ull), 16);
    R(0) = (uint32_t)(LD16((R(12)+0x1eull)));
    R(2) = LD64((R(12)+0x20ull));
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x0_);
    x0_ = x11_;
    x_UNPCKLPS(&x0_, XLD((R(1)+0x10ull), 16));
    x_UNPCKHPS(&x11_, XLD((R(1)+0x10ull), 16));
    XSTS((R(4)+0x80ull), x1_, 16);
    x1_ = x13_;
    x_UNPCKLPS(&x1_, XLD((R(8)+0x10ull), 16));
    x_UNPCKHPS(&x13_, XLD((R(8)+0x10ull), 16));
    XSTS((R(4)+0x90ull), x2_, 16);
    x2_ = x1_;
    x_UNPCKLPS(&x1_, x0_);
    x_UNPCKHPS(&x2_, x0_);
    x0_ = XLD((R(3)+0x20ull), 16);
    XSTS((R(4)+0xc0ull), x0_, 16);
    x0_ = XLD((R(11)+0x20ull), 16);
    XSTS((R(4)+0x110ull), x0_, 16);
    x0_ = XLDS((R(4)+0xc0ull), 16);
    XSTS((R(4)+0xe0ull), x1_, 16);
    x1_ = x0_;
    x_UNPCKHPS(&x0_, XLD((R(6)+0x20ull), 16));
    x_UNPCKLPS(&x1_, XLD((R(6)+0x20ull), 16));
    XSTS((R(4)+0xc0ull), x0_, 16);
    x0_ = x6_;
    x_UNPCKLPS(&x0_, XLD((R(5)+0x20ull), 16));
    x_UNPCKHPS(&x6_, XLD((R(5)+0x20ull), 16));
    XSTS((R(4)+0xb0ull), x2_, 16);
    x2_ = x1_;
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0xc0ull), 16);
    x_UNPCKLPS(&x0_, x6_);
    XSTS((R(4)+0x1b0ull), x2_, 16);
    x2_ = XLDS((R(4)+0x110ull), 16);
    XSTS((R(4)+0x1c0ull), x1_, 16);
    x1_ = x2_;
    x_UNPCKLPS(&x1_, XLD((R(8)+0x20ull), 16));
    x_UNPCKHPS(&x2_, XLD((R(8)+0x20ull), 16));
    x3_ = x1_;
    XSTS((R(4)+0xc0ull), x0_, 16);
    x0_ = x8_;
    x_UNPCKLPS(&x0_, XLD((R(1)+0x20ull), 16));
    x_UNPCKHPS(&x8_, XLD((R(1)+0x20ull), 16));
    x_UNPCKLPS(&x12_, x10_);
    x10_ = x14_;
    x_UNPCKLPS(&x10_, XLD((R(5)+0x30ull), 16));
    x_UNPCKLPS(&x13_, x11_);
    x_UNPCKHPS(&x3_, x0_);
    XSTS((R(4)+0x120ull), x7_, 16);
    XSTS((R(4)+0xd0ull), x9_, 16);
    x9_ = x15_;
    x_UNPCKLPS(&x9_, XLD((R(8)+0x30ull), 16));
    x_UNPCKHPS(&x15_, XLD((R(8)+0x30ull), 16));
    x_UNPCKLPS(&x1_, x0_);
    x0_ = XLDS(0x1f6e0e4ull, 4);
    XSTS((R(4)+0xa0ull), x13_, 16);
    x13_ = XLD((R(10)+0x30ull), 16);
    x7_ = x13_;
    x_UNPCKLPS(&x2_, x8_);
    x_UNPCKLPS(&x7_, XLD((R(1)+0x30ull), 16));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    XSTS((R(4)+0x360ull), x0_, 4);
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x20ull), x12_, 16);
    XSTS((R(4)+0x190ull), x3_, 16);
    XSTS((R(4)+0x1a0ull), x1_, 16);
    XSTS((R(4)+0x110ull), x2_, 16);
    x0_ = XLD((R(2)+0x40ull), 16);
    R(9) = (R(2)+0x1b0ull);
    x_UNPCKHPS(&x14_, XLD((R(5)+0x30ull), 16));
    x1_ = XLDS((R(4)+0x360ull), 4);
    x_UNPCKHPS(&x13_, XLD((R(1)+0x30ull), 16));
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x230ull), x1_, 16);
    x1_ = XLD((R(2)+0x50ull), 16);
    XSTS((R(4)+0x1f0ull), x1_, 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(4)+0x220ull), x0_, 16);
    x0_ = x9_;
    x_UNPCKLPS(&x0_, x7_);
    x_UNPCKHPS(&x9_, x7_);
    x_UNPCKLPS(&x15_, x13_);
    XSTS((R(4)+0x240ull), x1_, 16);
    x1_ = XLDS((R(4)+0x120ull), 16);
    x2_ = x1_;
    x_UNPCKHPS(&x1_, x10_);
    x_UNPCKLPS(&x2_, x10_);
    x_SUBPS(&x1_, x9_);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS((R(4)+0xd0ull), 16);
    x_UNPCKLPS(&x0_, x14_);
    XSTS((R(4)+0xd0ull), x0_, 16);
    x14_ = x0_;
    x_SUBPS(&x14_, x15_);
    XSTS((R(4)+0x120ull), x1_, 16);
    XSTS((R(4)+0x1d0ull), x2_, 16);
    XSTS((R(4)+0xd0ull), x14_, 16);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2ebd2; }
    goto L_1a2e373;
L_1a2e373:
    STS64((R(4)+0x320ull), R(13));
    R(6) = (uint32_t)(0xffffffffull);
    STS64((R(4)+0x318ull), R(14));
    R(12) = R(0);
    STS64((R(4)+0x310ull), R(15));
    goto L_1a2e393;
L_1a2e393:
    R(8) = R(2);
    { uint64_t a_ = R(2), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(10) = R(2);
    R(3) = (uint32_t)(LD8((R(8)+0x1ull)));
    R(5) = (uint32_t)(LD8((R(8)+0x2ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = (R(0)+R(2));
    R(2) = (R(3)+R(3)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LD8((R(8)+0x3ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2e3d1; }
    goto L_1a2e3c9;
L_1a2e3c9:
    R(7) = R(2);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_1a2e3db;
L_1a2e3d1:
    R(7) = (R(4)+0x230ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1a2e3db;
L_1a2e3db:
    x8_ = XLD((R(8)+0x80ull), 16);
    x_XORPS(&x4_, x4_);
    x9_ = XLD((R(8)+0x90ull), 16);
    R(15) = R(2);
    x12_ = XLD((R(8)+0xa0ull), 16);
    x2_ = x9_;
    x0_ = XLD((R(8)+0x60ull), 16);
    x1_ = x12_;
    x_MULPS(&x1_, XLDS((R(4)), 16));
    x13_ = x9_;
    R(0) = R(5);
    R(14) = R(5);
    x_MULPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x6_ = x9_;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x_MULPS(&x6_, XLDS((R(4)+0x120ull), 16));
    x3_ = x4_;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x10_ = XLDS((R(4)+0x60ull), 16);
    R(13) = R(2);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x30ull), 16);
    x5_ = XLDS((R(4)+0x10ull), 16);
    XSTS((R(4)+0x200ull), x0_, 16);
    x0_ = XLD((R(8)+0x70ull), 16);
    XSTS((R(4)+0x210ull), x0_, 16);
    x0_ = x8_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x13_, x7_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(5), (int64_t)0xd0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(0) = r_;
    }
    x_ADDPS(&x2_, x0_);
    XSTS((R(4)+0x50ull), x4_, 16);
    x0_ = x8_;
    XSTS((R(4)+0x180ull), x8_, 16);
    x_MULPS(&x0_, x11_);
    XSTS((R(4)+0x100ull), x9_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0xf0ull), x12_, 16);
    x1_ = x12_;
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x13_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, XLDS((R(4)+0x1d0ull), 16));
    x_ADDPS(&x13_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, x14_);
    x14_ = x4_;
    x_ADDPS(&x6_, x0_);
    x_SUBPS(&x13_, x2_);
    x_ADDPS(&x6_, x1_);
    XSTS((R(4)+0x250ull), x6_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2e75a; }
    goto L_1a2e4e2;
L_1a2e4e2:
    x15_ = XLDS((R(4)+0x90ull), 16);
    x0_ = x4_;
    x_SUBPS(&x0_, XLD((R(8)+0xb0ull), 16));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XSTS((R(4)+0x130ull), x0_, 16);
    goto L_1a2e510;
L_1a2e510:
    { uint64_t a_ = R(9), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x8_ = XLD((R(1)+0xffffffffffffffd0ull), 16);
    R(0) = R(3);
    x7_ = XLD((R(1)+0xffffffffffffffa0ull), 16);
    x0_ = x8_;
    x_MULPS(&x0_, XLDS((R(4)+0x1a0ull), 16));
    x3_ = x7_;
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x3_, XLDS((R(4)+0x1c0ull), 16));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x10_ = XLD((R(1)+0xffffffffffffffe0ull), 16);
    x12_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    x2_ = x10_;
    x_MULPS(&x2_, XLDS((R(4)+0x190ull), 16));
    x1_ = x12_;
    x_MULPS(&x1_, XLDS((R(4)+0x110ull), 16));
    x9_ = XLD((R(1)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(1)+0xffffffffffffffc0ull), 16);
    x_ADDPS(&x2_, x0_);
    x5_ = XLD((R(10)), 16);
    x0_ = x9_;
    x_MULPS(&x0_, XLDS((R(4)+0x1b0ull), 16));
    x4_ = XLDS((R(4)+0xe0ull), 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, XLDS((R(4)+0xc0ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x20ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x1e0ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, XLDS((R(4)+0xa0ull), 16));
    x_SUBPS(&x3_, x2_);
    x2_ = x7_;
    x_MULPS(&x2_, XLDS((R(4)+0x80ull), 16));
    x_ADDPS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x130ull), 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x260ull), 16);
    x_ADDPS(&x3_, XLD((R(1)), 16));
    x_MAXPS(&x0_, x3_);
    x3_ = x10_;
    x_MULPS(&x0_, XLD((R(1)+0x30ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0xb0ull), 16));
    x_MINPS(&x6_, x0_);
    x0_ = x8_;
    x_ADDPS(&x6_, XLD((R(1)+0x20ull), 16));
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, x15_);
    x_ADDPS(&x3_, x1_);
    x1_ = x11_;
    x_MULPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, x5_);
    x_ADDPS(&x2_, x1_);
    x_SUBPS(&x2_, x3_);
    x_ADDPS(&x2_, x13_);
    x_SUBPS(&x6_, x2_);
    x_MULPS(&x6_, XLD((R(1)+0x10ull), 16));
    x_MAXPS(&x6_, x0_);
    x_ADDPS(&x6_, x5_);
    x_MINPS(&x6_, XLD((R(7)+R(0)*8), 16));
    x0_ = x6_;
    x_SUBPS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x80ull), 16);
    x1_ = x0_;
    x_ADDPS(&x14_, x0_);
    x_MULPS(&x1_, XLDS((R(4)+0x200ull), 16));
    x2_ = x0_;
    x_MULPS(&x0_, XLDS((R(4)+0x240ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x210ull), 16));
    x_ADDPS(&x13_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x80ull), x5_, 16);
    x_SUBPS(&x4_, x0_);
    x3_ = XLDS((R(4)+0xb0ull), 16);
    x0_ = x1_;
    x5_ = XLDS((R(4)+0x20ull), 16);
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    x_MULPS(&x0_, x9_);
    { uint64_t a_ = R(1), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(10)), x6_, 16);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x_MULPS(&x1_, x11_);
    XSTS((R(4)+0xe0ull), x4_, 16);
    x_ADDPS(&x15_, x0_);
    x0_ = x2_;
    x_MULPS(&x2_, x12_);
    x_MULPS(&x0_, x10_);
    x_ADDPS(&x5_, x1_);
    XSTS((R(4)+0x20ull), x5_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0xa0ull), 16);
    x_SUBPS(&x0_, x2_);
    XSTS((R(4)+0xb0ull), x3_, 16);
    x3_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0xa0ull), x0_, 16);
    x_ADDPS(&x3_, x6_);
    x6_ = XLDS((R(4)+0x250ull), 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2e717ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2e510; }
    goto L_1a2e71d;
L_1a2e71d:
    x10_ = XLDS((R(4)+0x60ull), 16);
    x_XORPS(&x4_, x4_);
    x11_ = XLDS((R(4)+0x30ull), 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x5_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)+0x180ull), 16);
    x9_ = XLDS((R(4)+0x100ull), 16);
    x12_ = XLDS((R(4)+0xf0ull), 16);
    XSTS((R(4)+0x90ull), x15_, 16);
    goto L_1a2e75a;
L_1a2e75a:
    { uint64_t a_ = LDS8((R(4)+0x358ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x1_ = x14_;
    x_MULPS(&x1_, XLDS((R(4)+0x220ull), 16));
    x_MULPS(&x14_, XLDS((R(4)+0x1f0ull), 16));
    x2_ = XLDS((R(4)+0x70ull), 16);
    x0_ = x1_;
    x_MULPS(&x0_, x8_);
    x_ADDPS(&x11_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x30ull), x11_, 16);
    x_SUBPS(&x10_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x12_);
    XSTS((R(4)+0x60ull), x10_, 16);
    x_ADDPS(&x7_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x14_, x12_);
    x_ADDPS(&x5_, x1_);
    XSTS((R(4)+0x40ull), x7_, 16);
    x_SUBPS(&x2_, x0_);
    x0_ = XLDS((R(4)), 16);
    x_SUBPS(&x0_, x14_);
    XSTS((R(4)+0x10ull), x5_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    XSTS((R(4)), x0_, 16);
    if (CC_E(&F)) { goto L_1a2eb5b; }
    goto L_1a2e7e0;
L_1a2e7e0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2eb5b; }
    goto L_1a2e7e8;
L_1a2e7e8:
    x0_ = XLD((R(8)+0x20ull), 16);
    R(0) = (R(13)+0x20ull);
    x_MULPS(&x0_, x3_);
    x1_ = x4_;
    x12_ = x4_;
    XSTS((R(4)+0x130ull), x4_, 16);
    XSTS((R(4)+0xf0ull), x0_, 16);
    x0_ = XLD((R(8)+0x30ull), 16);
    x_MULPS(&x0_, x3_);
    x_SUBPS(&x1_, x0_);
    XSTS((R(4)+0x180ull), x0_, 16);
    XSTS((R(4)+0x100ull), x1_, 16);
    goto L_1a2e830;
L_1a2e830:
    { uint64_t a_ = R(9), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x14_ = XLD((R(0)+0xffffffffffffffe0ull), 16);
    x15_ = XLD((R(0)+0xfffffffffffffff0ull), 16);
    x12_ = XLD((R(0)+0x50ull), 16);
    x9_ = XLD((R(0)+0x40ull), 16);
    x2_ = x12_;
    x_MULPS(&x2_, XLDS((R(4)+0x190ull), 16));
    x0_ = x9_;
    x_MULPS(&x0_, XLDS((R(4)+0x1a0ull), 16));
    x5_ = XLD((R(0)), 16);
    x10_ = XLD((R(0)+0x60ull), 16);
    x8_ = XLD((R(0)+0x20ull), 16);
    x1_ = x10_;
    x_MULPS(&x1_, XLDS((R(4)+0x110ull), 16));
    x_ADDPS(&x2_, x0_);
    x6_ = XLD((R(0)+0x10ull), 16);
    x3_ = x8_;
    x_MULPS(&x3_, XLDS((R(4)+0x1b0ull), 16));
    x0_ = x6_;
    x_MULPS(&x0_, XLDS((R(4)+0x1c0ull), 16));
    x_ADDPS(&x2_, x1_);
    x7_ = XLD((R(0)+0x30ull), 16);
    x4_ = XLD((R(0)+0x90ull), 16);
    x1_ = x7_;
    x_MULPS(&x1_, XLDS((R(4)+0xc0ull), 16));
    x_MULPS(&x8_, XLDS((R(4)+0x90ull), 16));
    x_ADDPS(&x3_, x0_);
    x_MULPS(&x6_, XLDS((R(4)+0x80ull), 16));
    x0_ = x14_;
    x_MULPS(&x0_, XLDS((R(4)+0x1d0ull), 16));
    x_MULPS(&x7_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x3_, x1_);
    x11_ = XLD((R(0)+0x80ull), 16);
    x_ADDPS(&x8_, x6_);
    x1_ = x5_;
    XSTS((R(4)+0x50ull), x5_, 16);
    x_MULPS(&x1_, XLDS((R(4)+0xd0ull), 16));
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_SUBPS(&x3_, x2_);
    x5_ = XLD((R(15)), 16);
    x_ADDPS(&x8_, x7_);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x2_ = x15_;
    x_MULPS(&x2_, XLDS((R(4)+0x120ull), 16));
    x_MULPS(&x9_, x7_);
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLDS((R(4)+0x1e0ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    x_ADDPS(&x3_, x2_);
    x2_ = x15_;
    x_MULPS(&x2_, XLDS((R(4)+0x70ull), 16));
    x_SUBPS(&x3_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x3_, XLD((R(0)+0x70ull), 16));
    x_MULPS(&x3_, XLD((R(0)+0xa0ull), 16));
    x_SUBPS(&x3_, x4_);
    x4_ = x15_;
    x_MULPS(&x4_, XLDS((R(4)+0x40ull), 16));
    x_MULPS(&x3_, x11_);
    x_ADDPS(&x4_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, XLDS((R(4)+0x60ull), 16));
    x_SUBPS(&x5_, x3_);
    x_ADDPS(&x4_, x1_);
    x1_ = x6_;
    x_MULPS(&x1_, XLDS((R(4)), 16));
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x4_, x8_);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x_MULPS(&x12_, x8_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x12_, x9_);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x_MULPS(&x10_, x9_);
    x_ADDPS(&x12_, x10_);
    x_ADDPS(&x2_, x12_);
    x_SUBPS(&x4_, x2_);
    x_MULPS(&x4_, x11_);
    x2_ = XLDS((R(4)+0xf0ull), 16);
    x_SUBPS(&x5_, x4_);
    x11_ = XLDS((R(4)+0x30ull), 16);
    x_XORPS(&x0_, x0_);
    x10_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x0_, x5_);
    x1_ = x5_;
    x_MAXPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x100ull), 16);
    x_MAXPS(&x0_, x5_);
    x5_ = XLDS((R(4)+0x80ull), 16);
    x_CMPPS(&x2_, x1_, 1);
    x_ORPS(&x2_, XLDS((R(4)+0x130ull), 16));
    x1_ = XLDS((R(4)+0x180ull), 16);
    x12_ = x2_;
    x_MINPS(&x1_, x0_);
    XSTS((R(4)+0x130ull), x2_, 16);
    x4_ = x1_;
    x_SUBPS(&x4_, XLD((R(15)), 16));
    XST((R(15)), x1_, 16);
    { uint64_t a_ = R(15), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    x2_ = x4_;
    x1_ = x4_;
    x_MULPS(&x2_, XLDS((R(4)+0x220ull), 16));
    x3_ = x4_;
    x_MULPS(&x1_, XLDS((R(4)+0x1f0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x200ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x210ull), 16));
    x0_ = x2_;
    x_MULPS(&x0_, x14_);
    x_ADDPS(&x11_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x14_);
    XSTS((R(4)+0x30ull), x11_, 16);
    x_SUBPS(&x10_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(0)+0x10ull), 16));
    XSTS((R(4)+0x60ull), x10_, 16);
    x_ADDPS(&x5_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(0)+0x40ull), 16));
    XSTS((R(4)+0x80ull), x5_, 16);
    x5_ = XLDS((R(4)+0x90ull), 16);
    x_SUBPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x2_, x6_);
    x_MULPS(&x0_, x15_);
    XSTS((R(4)+0xe0ull), x7_, 16);
    x7_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x7_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x15_);
    x_MULPS(&x1_, x6_);
    XSTS((R(4)+0x40ull), x7_, 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_SUBPS(&x7_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, XLD((R(0)+0x20ull), 16));
    x_MULPS(&x3_, XLD((R(0)+0x30ull), 16));
    XSTS((R(4)+0x70ull), x7_, 16);
    x_ADDPS(&x5_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, XLD((R(0)+0x50ull), 16));
    x_MULPS(&x4_, XLD((R(0)+0x60ull), 16));
    { uint64_t a_ = R(0), b_ = 0xd0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x90ull), x5_, 16);
    x5_ = XLDS((R(4)+0x10ull), 16);
    x_SUBPS(&x8_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x5_, x2_);
    x2_ = XLDS((R(4)), 16);
    x_ADDPS(&x0_, x3_);
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x9_, x4_);
    XSTS((R(4)+0xb0ull), x8_, 16);
    XSTS((R(4)+0x10ull), x5_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)), x2_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2eb4dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2e830; }
    goto L_1a2eb53;
L_1a2eb53:
    XST((R(8)+0xe0ull), x12_, 16);
    goto L_1a2eb5b;
L_1a2eb5b:
    x14_ = XLDS((R(4)+0xd0ull), 16);
    R(6) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2eb6cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2e393; }
    goto L_1a2eb72;
L_1a2eb72:
    R(12) = LDS64((R(4)+0x350ull));
    R(1) = LDS64((R(4)+0x140ull));
    R(8) = LDS64((R(4)+0x148ull));
    R(10) = LDS64((R(4)+0x150ull));
    R(11) = LDS64((R(4)+0x158ull));
    R(3) = LDS64((R(4)+0x178ull));
    R(7) = LDS64((R(4)+0x160ull));
    R(6) = LDS64((R(4)+0x168ull));
    R(5) = LDS64((R(4)+0x170ull));
    R(15) = LDS64((R(4)+0x310ull));
    R(14) = LDS64((R(4)+0x318ull));
    R(13) = LDS64((R(4)+0x320ull));
    goto L_1a2ebd2;
L_1a2ebd2:
    { uint64_t a_ = LD32((R(12)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x1_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x40ull), 16);
    x0_ = x1_;
    x8_ = XLDS((R(4)+0x90ull), 16);
    x4_ = x11_;
    x9_ = XLDS((R(4)+0x60ull), 16);
    x6_ = XLDS((R(4)+0xe0ull), 16);
    x12_ = x9_;
    x_UNPCKHPS(&x9_, XLDS((R(4)), 16));
    x13_ = x6_;
    x_UNPCKLPS(&x12_, XLDS((R(4)), 16));
    x14_ = x9_;
    x_UNPCKLPS(&x13_, XLDS((R(4)+0xa0ull), 16));
    x2_ = x12_;
    x10_ = XLDS((R(4)+0x30ull), 16);
    x15_ = x13_;
    x7_ = XLDS((R(4)+0x80ull), 16);
    x5_ = x10_;
    x_UNPCKHPS(&x10_, XLDS((R(4)+0x10ull), 16));
    x3_ = x7_;
    x_UNPCKHPS(&x7_, XLDS((R(4)+0x20ull), 16));
    x_UNPCKHPS(&x6_, XLDS((R(4)+0xa0ull), 16));
    x_UNPCKLPS(&x5_, XLDS((R(4)+0x10ull), 16));
    x_UNPCKLPS(&x3_, XLDS((R(4)+0x20ull), 16));
    x_UNPCKLPS(&x0_, x1_);
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKHPS(&x1_, x1_);
    x_UNPCKLPS(&x14_, x1_);
    x_UNPCKHPS(&x9_, x1_);
    x1_ = XLDS((R(4)+0xb0ull), 16);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x1_);
    x_UNPCKHPS(&x15_, x0_);
    x_UNPCKHPS(&x1_, x1_);
    x_UNPCKLPS(&x13_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x4_, x11_);
    x_UNPCKLPS(&x0_, x4_);
    XST((R(3)), x0_, 16);
    x0_ = x10_;
    x_UNPCKHPS(&x11_, x11_);
    x_UNPCKHPS(&x10_, x11_);
    XSTS((R(4)+0x100ull), x15_, 16);
    x15_ = x6_;
    x_UNPCKLPS(&x15_, x1_);
    x_UNPCKHPS(&x6_, x1_);
    x1_ = x3_;
    XSTS((R(4)+0xf0ull), x2_, 16);
    x2_ = x8_;
    x_UNPCKLPS(&x2_, x8_);
    x_UNPCKLPS(&x1_, x2_);
    XST((R(3)+0x10ull), x1_, 16);
    x1_ = x7_;
    R(3) = LDS64((R(4)+0x368ull));
    x_UNPCKHPS(&x8_, x8_);
    x_UNPCKHPS(&x7_, x8_);
    x_UNPCKLPS(&x0_, x11_);
    x11_ = XLDS((R(4)+0x2b0ull), 16);
    x_UNPCKLPS(&x1_, x8_);
    x8_ = XLDS((R(4)+0x2e0ull), 16);
    x_UNPCKHPS(&x5_, x4_);
    XST((R(7)), x5_, 16);
    x_UNPCKHPS(&x3_, x2_);
    XST((R(7)+0x10ull), x3_, 16);
    R(7) = LDS64((R(4)+0x330ull));
    XST((R(6)), x0_, 16);
    XST((R(6)+0x10ull), x1_, 16);
    R(6) = LDS64((R(4)+0x338ull));
    XST((R(5)), x10_, 16);
    x10_ = XLDS((R(4)+0x2c0ull), 16);
    XST((R(5)+0x10ull), x7_, 16);
    x7_ = XLDS((R(4)+0x2f0ull), 16);
    R(5) = LDS64((R(4)+0x340ull));
    if (CC_E(&F)) { goto L_1a2ed4d; }
    goto L_1a2ed44;
L_1a2ed44:
    XST((R(11)), x12_, 16);
    XST((R(11)+0x10ull), x13_, 16);
    goto L_1a2ed4d;
L_1a2ed4d:
    { uint64_t a_ = LD32((R(12)+0x48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x13_ = XLDS((R(4)+0x290ull), 16);
    x12_ = XLDS((R(4)+0x2a0ull), 16);
    if (CC_E(&F)) { goto L_1a2ed80; }
    goto L_1a2ed67;
L_1a2ed67:
    x0_ = XLDS((R(4)+0xf0ull), 16);
    x1_ = XLDS((R(4)+0x100ull), 16);
    XST((R(10)), x0_, 16);
    XST((R(10)+0x10ull), x1_, 16);
    goto L_1a2ed80;
L_1a2ed80:
    { uint64_t a_ = LD32((R(12)+0x78ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2ed91; }
    goto L_1a2ed88;
L_1a2ed88:
    XST((R(8)), x14_, 16);
    XST((R(8)+0x10ull), x15_, 16);
    goto L_1a2ed91;
L_1a2ed91:
    { uint64_t a_ = LD32((R(12)+0xa8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(12) = LDS64((R(4)+0x328ull));
    x15_ = XLDS((R(4)+0x270ull), 16);
    x14_ = XLDS((R(4)+0x280ull), 16);
    if (CC_E(&F)) { goto L_1a2edbe; }
    goto L_1a2edb6;
L_1a2edb6:
    XST((R(1)), x9_, 16);
    XST((R(1)+0x10ull), x6_, 16);
    goto L_1a2edbe;
L_1a2edbe:
    x6_ = XLDS((R(4)+0x300ull), 16);
    x9_ = XLDS((R(4)+0x2d0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x348ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a2ede0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a2ede0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(1)+0x60ull));
    R(13) = LD64((R(1)+0x90ull));
    R(2) = LD64((R(1)+0x98ull));
    R(6) = LD64((R(1)+0x8ull));
    R(7) = LD64((R(1)));
    R(5) = LD64((R(1)+0x30ull));
    R(14) = LD64((R(1)+0x38ull));
    x0_ = XLD((R(6)), 16);
    R(12) = LD64((R(1)+0x68ull));
    x4_ = XLD((R(5)), 16);
    XSTS((R(4)+0x90ull), x0_, 16);
    x1_ = XLDS((R(4)+0x90ull), 16);
    x0_ = XLD((R(7)+0x10ull), 16);
    XSTS((R(4)+0xa0ull), x0_, 16);
    x0_ = XLD((R(6)+0x10ull), 16);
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
    x14_ = XLD((R(7)), 16);
    x7_ = XLD((R(14)), 16);
    x12_ = x14_;
    x_UNPCKHPS(&x14_, XLD((R(15)), 16));
    x_UNPCKLPS(&x12_, XLD((R(15)), 16));
    x13_ = x14_;
    x10_ = XLD((R(5)+0x10ull), 16);
    x15_ = x12_;
    x11_ = XLD((R(14)+0x10ull), 16);
    XSTS((R(4)+0xb0ull), x0_, 16);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, XLD((R(13)), 16));
    x_UNPCKHPS(&x4_, XLD((R(13)), 16));
    x_UNPCKHPS(&x15_, x0_);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, XLD((R(2)), 16));
    x_UNPCKHPS(&x7_, XLD((R(2)), 16));
    x_UNPCKHPS(&x14_, x4_);
    XSTS((R(4)+0x160ull), x14_, 16);
    x14_ = x1_;
    x_UNPCKHPS(&x1_, XLD((R(12)), 16));
    x_UNPCKLPS(&x14_, XLD((R(12)), 16));
    x2_ = x1_;
    x_UNPCKHPS(&x1_, x7_);
    x3_ = x14_;
    x_UNPCKHPS(&x3_, x0_);
    x_UNPCKLPS(&x14_, x0_);
    x0_ = x10_;
    x_UNPCKLPS(&x0_, XLD((R(13)+0x10ull), 16));
    x_UNPCKHPS(&x10_, XLD((R(13)+0x10ull), 16));
    x_UNPCKLPS(&x2_, x7_);
    XSTS((R(4)+0x90ull), x1_, 16);
    x1_ = XLDS((R(4)+0xa0ull), 16);
    x7_ = x1_;
    x_UNPCKLPS(&x13_, x4_);
    x_UNPCKLPS(&x7_, XLD((R(15)+0x10ull), 16));
    x_UNPCKHPS(&x1_, XLD((R(15)+0x10ull), 16));
    x5_ = x7_;
    x4_ = XLDS((R(4)+0xb0ull), 16);
    x_UNPCKHPS(&x5_, x0_);
    x_UNPCKLPS(&x7_, x0_);
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x10_);
    x_UNPCKHPS(&x1_, x10_);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS64((R(4)+0x240ull), R(2));
    XSTS((R(4)+0xf0ull), x15_, 16);
    XSTS((R(4)+0xe0ull), x12_, 16);
    XSTS((R(4)+0x20ull), x13_, 16);
    XSTS((R(4)+0x70ull), x3_, 16);
    XSTS((R(4)+0x80ull), x14_, 16);
    XSTS((R(4)+0x100ull), x2_, 16);
    XSTS((R(4)+0x10ull), x5_, 16);
    XSTS((R(4)+0x40ull), x7_, 16);
    XSTS((R(4)+0xa0ull), x1_, 16);
    R(0) = LD64((R(1)+0x20ull));
    x1_ = x4_;
    x_UNPCKLPS(&x1_, XLD((R(12)+0x10ull), 16));
    x0_ = x11_;
    x_UNPCKHPS(&x4_, XLD((R(12)+0x10ull), 16));
    x8_ = x1_;
    x_UNPCKLPS(&x0_, XLD((R(2)+0x10ull), 16));
    x10_ = x4_;
    x_UNPCKHPS(&x11_, XLD((R(2)+0x10ull), 16));
    R(3) = (uint32_t)(LD16((R(0)+0x2ull)));
    XSTS((R(4)), x1_, 16);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x_UNPCKHPS(&x1_, x0_);
    x_UNPCKLPS(&x8_, x0_);
    x_UNPCKLPS(&x10_, x11_);
    x_UNPCKHPS(&x4_, x11_);
    XSTS((R(4)+0x60ull), x1_, 16);
    XSTS((R(4)), x8_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    XSTS((R(4)+0xb0ull), x4_, 16);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2f343; }
    goto L_1a2f000;
L_1a2f000:
    x_XORPS(&x9_, x9_);
    goto L_1a2f016;
L_1a2f010:
    x13_ = XLDS((R(4)+0x20ull), 16);
    goto L_1a2f016;
L_1a2f016:
    R(10) = (uint32_t)(LD16((R(0)+0x2ull)));
    R(2) = R(0);
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = R(0);
    x4_ = XLD((R(2)+0x20ull), 16);
    x5_ = XLD((R(2)+0x30ull), 16);
    R(8) = (uint32_t)(LD8((R(2)+0x1ull)));
    x14_ = x5_;
    x6_ = XLD((R(2)+0x40ull), 16);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x0_ = XLD((R(2)+0x50ull), 16);
    x1_ = x6_;
    XSTS((R(4)+0xc0ull), x0_, 16);
    x0_ = XLD((R(2)+0x60ull), 16);
    XSTS((R(4)+0xd0ull), x0_, 16);
    x0_ = XLD((R(2)+0x70ull), 16);
    x_MULPS(&x14_, x15_);
    x15_ = x5_;
    XSTS((R(4)+0x110ull), x0_, 16);
    x0_ = XLD((R(2)+0x80ull), 16);
    XSTS((R(4)+0x120ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x1_, x13_);
    x13_ = x9_;
    x_MULPS(&x0_, x12_);
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(8), (int64_t)0xb0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x_ADDPS(&x14_, x0_);
    x_MULPS(&x15_, x3_);
    x0_ = x4_;
    XSTS((R(4)+0x130ull), x4_, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x80ull), 16));
    x_ADDPS(&x14_, x1_);
    XSTS((R(4)+0x140ull), x5_, 16);
    x1_ = x6_;
    XSTS((R(4)+0x150ull), x6_, 16);
    x_MULPS(&x1_, x2_);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_ADDPS(&x15_, x0_);
    x_ADDPS(&x15_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2f29b; }
    goto L_1a2f0df;
L_1a2f0df:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(9)+0x10ull);
    R(2) = (R(9)+0x1b0ull);
    goto L_1a2f0f0;
L_1a2f0f0:
    x10_ = XLD((R(1)+0x80ull), 16);
    { uint64_t a_ = R(2), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x5_ = XLD((R(1)+0x20ull), 16);
    x2_ = x10_;
    x_MULPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x12_ = XLD((R(1)+0x90ull), 16);
    x3_ = XLD((R(1)), 16);
    x_MULPS(&x3_, XLDS((R(4)+0x10ull), 16));
    x0_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x0_, XLDS((R(4)+0x40ull), 16));
    x1_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x1_, XLDS((R(4)+0x30ull), 16));
    x7_ = XLDS((R(4)+0x40ull), 16);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x70ull), 16);
    x_MULPS(&x0_, XLDS((R(4)), 16));
    x8_ = XLDS((R(4)), 16);
    x9_ = XLDS((R(4)+0x60ull), 16);
    x_ADDPS(&x3_, x1_);
    x1_ = x12_;
    x_MULPS(&x1_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = XLD((R(1)+0x40ull), 16);
    x_MULPS(&x0_, XLD((R(1)+0x30ull), 16));
    x_ADDPS(&x3_, x14_);
    x_ADDPS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x6_ = x1_;
    x_SUBPS(&x6_, XLD((R(1)+0x50ull), 16));
    x_ADDPS(&x2_, x15_);
    x_ADDPS(&x6_, x0_);
    x0_ = x1_;
    x_SUBPS(&x0_, x5_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, XLD((R(1)+0x30ull), 16));
    x_SUBPS(&x6_, x3_);
    x3_ = XLDS((R(4)+0x10ull), 16);
    x_MAXPS(&x6_, x0_);
    x_ADDPS(&x6_, x5_);
    x_MINPS(&x6_, XLD((R(1)+0x60ull), 16));
    x2_ = x6_;
    XST((R(1)+0x20ull), x6_, 16);
    x_SUBPS(&x2_, x5_);
    x0_ = x2_;
    x_ADDPS(&x13_, x2_);
    x_MULPS(&x0_, XLDS((R(4)+0xc0ull), 16));
    x1_ = x2_;
    x_MULPS(&x1_, XLDS((R(4)+0x110ull), 16));
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLDS((R(4)+0xd0ull), 16));
    x_MULPS(&x2_, XLDS((R(4)+0x120ull), 16));
    x_SUBPS(&x15_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x7_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0x70ull), 16));
    XSTS((R(4)+0x40ull), x7_, 16);
    x_SUBPS(&x8_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, XLD((R(1)), 16));
    x_MULPS(&x1_, XLD((R(1)+0x10ull), 16));
    { uint64_t a_ = R(1), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(10)+R(8)+0x60ull), x6_, 16);
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x_ADDPS(&x3_, x0_);
    XSTS((R(4)), x8_, 16);
    x0_ = x2_;
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    x_MULPS(&x0_, x10_);
    x10_ = XLDS((R(4)+0x50ull), 16);
    x_MULPS(&x2_, x12_);
    x_SUBPS(&x9_, x0_);
    XSTS((R(4)+0x10ull), x3_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x0_, x1_);
    x_SUBPS(&x10_, x2_);
    XSTS((R(4)+0x60ull), x9_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x50ull), x10_, 16);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2f263ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2f0f0; }
    goto L_1a2f269;
L_1a2f269:
    x12_ = XLDS((R(4)+0xe0ull), 16);
    x_XORPS(&x9_, x9_);
    x3_ = XLDS((R(4)+0x70ull), 16);
    x2_ = XLDS((R(4)+0x100ull), 16);
    x4_ = XLDS((R(4)+0x130ull), 16);
    x5_ = XLDS((R(4)+0x140ull), 16);
    x6_ = XLDS((R(4)+0x150ull), 16);
    goto L_1a2f29b;
L_1a2f29b:
    x14_ = XLDS((R(4)+0x80ull), 16);
    x1_ = x13_;
    x_MULPS(&x1_, XLDS((R(4)+0xc0ull), 16));
    x_MULPS(&x13_, XLDS((R(4)+0xd0ull), 16));
    x15_ = XLDS((R(4)+0xf0ull), 16);
    x0_ = x1_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x12_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x4_);
    XSTS((R(4)+0xe0ull), x12_, 16);
    x_SUBPS(&x14_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x6_);
    XSTS((R(4)+0x80ull), x14_, 16);
    x_ADDPS(&x15_, x0_);
    x0_ = x13_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x13_, x6_);
    XSTS((R(4)+0xf0ull), x15_, 16);
    x_SUBPS(&x3_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x0_, x1_);
    x_SUBPS(&x2_, x13_);
    XSTS((R(4)+0x70ull), x3_, 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    XSTS((R(4)+0x100ull), x2_, 16);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2f32eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2f010; }
    goto L_1a2f334;
L_1a2f334:
    x5_ = XLDS((R(4)+0x10ull), 16);
    R(2) = LDS64((R(4)+0x240ull));
    goto L_1a2f348;
L_1a2f343:
    x0_ = XLDS((R(4)+0x20ull), 16);
    goto L_1a2f348;
L_1a2f348:
    x_UNPCKLPS(&x7_, XLDS((R(4)+0x30ull), 16));
    R(11) = (R(4)+0x210ull);
    x11_ = XLDS((R(4)+0x60ull), 16);
    x4_ = x12_;
    x9_ = XLDS((R(4)+0x40ull), 16);
    x6_ = x14_;
    x_UNPCKHPS(&x9_, XLDS((R(4)+0x30ull), 16));
    x1_ = x15_;
    x_UNPCKHPS(&x15_, XLDS((R(4)+0x160ull), 16));
    x_UNPCKLPS(&x1_, XLDS((R(4)+0x160ull), 16));
    R(3) = LD64((R(11)+0x38ull));
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x_UNPCKHPS(&x12_, x0_);
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKLPS(&x8_, x10_);
    x0_ = x4_;
    x10_ = XLDS((R(4)), 16);
    x_UNPCKHPS(&x10_, XLDS((R(4)+0x50ull), 16));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(7)), x0_, 16);
    x0_ = x12_;
    x_UNPCKLPS(&x0_, x15_);
    x_UNPCKLPS(&x6_, x2_);
    x_UNPCKHPS(&x14_, x2_);
    x2_ = x3_;
    x_UNPCKHPS(&x3_, XLDS((R(4)+0x90ull), 16));
    x_UNPCKLPS(&x2_, XLDS((R(4)+0x90ull), 16));
    XSTS((R(4)+0x70ull), x3_, 16);
    x3_ = x5_;
    x_UNPCKHPS(&x5_, XLDS((R(4)+0xa0ull), 16));
    x_UNPCKLPS(&x3_, XLDS((R(4)+0xa0ull), 16));
    XSTS((R(4)+0x10ull), x5_, 16);
    x5_ = x11_;
    x_UNPCKHPS(&x11_, XLDS((R(4)+0xb0ull), 16));
    x_UNPCKLPS(&x5_, XLDS((R(4)+0xb0ull), 16));
    x_UNPCKHPS(&x12_, x15_);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x_UNPCKHPS(&x4_, x1_);
    XST((R(5)), x4_, 16);
    XST((R(15)), x0_, 16);
    x0_ = x6_;
    XST((R(13)), x12_, 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(6)), x0_, 16);
    x0_ = x14_;
    x_UNPCKLPS(&x0_, XLDS((R(4)+0x70ull), 16));
    x_UNPCKHPS(&x14_, XLDS((R(4)+0x70ull), 16));
    x_UNPCKHPS(&x6_, x2_);
    XST((R(14)), x6_, 16);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(12)), x0_, 16);
    x0_ = x7_;
    XST((R(2)), x14_, 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x_UNPCKLPS(&x0_, x3_);
    XST((R(7)+0x10ull), x0_, 16);
    x0_ = x9_;
    x_UNPCKLPS(&x0_, XLDS((R(4)+0x10ull), 16));
    x_UNPCKHPS(&x9_, XLDS((R(4)+0x10ull), 16));
    x_UNPCKHPS(&x7_, x3_);
    XST((R(5)+0x10ull), x7_, 16);
    R(5) = LD64((R(11)+0x40ull));
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(15)+0x10ull), x0_, 16);
    x0_ = x8_;
    XST((R(13)+0x10ull), x9_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_UNPCKLPS(&x0_, x5_);
    XST((R(6)+0x10ull), x0_, 16);
    x0_ = x10_;
    R(6) = LD64((R(11)+0x48ull));
    x_UNPCKHPS(&x10_, x11_);
    x_UNPCKHPS(&x8_, x5_);
    XST((R(14)+0x10ull), x8_, 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_UNPCKLPS(&x0_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(12)+0x10ull), x0_, 16);
    XST((R(2)+0x10ull), x10_, 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a2f4e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a2f4e0:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    ST64((R(11)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x150ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = LD64((R(1)+0x60ull));
    R(14) = LD64((R(1)+0x90ull));
    R(0) = LD64((R(1)+0x20ull));
    R(7) = LD64((R(1)));
    R(6) = LD64((R(1)+0x30ull));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = (uint32_t)(LD16((R(0)+0x2ull)));
    XST((R(11)+0xffffffffffffffd8ull), x7_, 16);
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x4_ = XLD((R(6)), 16);
    x_XORPS(&x7_, x7_);
    x5_ = XLD((R(6)+0x10ull), 16);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, XLD((R(14)), 16));
    x_UNPCKHPS(&x4_, XLD((R(14)), 16));
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(7)), 16);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(7)+0x10ull), 16);
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x8_;
    x_UNPCKLPS(&x11_, XLD((R(5)), 16));
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    XST((R(11)+0xffffffffffffff78ull), x13_, 16);
    XST((R(11)+0xffffffffffffff68ull), x14_, 16);
    x14_ = x9_;
    x_UNPCKHPS(&x8_, XLD((R(5)), 16));
    x12_ = x11_;
    x_UNPCKLPS(&x14_, XLD((R(5)+0x10ull), 16));
    x13_ = x8_;
    x_UNPCKHPS(&x9_, XLD((R(5)+0x10ull), 16));
    x6_ = x14_;
    x_UNPCKHPS(&x12_, x0_);
    x_UNPCKLPS(&x11_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x0_, XLD((R(14)+0x10ull), 16));
    x_UNPCKHPS(&x5_, XLD((R(14)+0x10ull), 16));
    x_UNPCKHPS(&x6_, x0_);
    x_UNPCKLPS(&x14_, x0_);
    x0_ = x9_;
    x_UNPCKLPS(&x0_, x5_);
    x_UNPCKLPS(&x13_, x4_);
    x_UNPCKHPS(&x8_, x4_);
    x_UNPCKHPS(&x9_, x5_);
    XSTS((R(4)+0x10ull), x0_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    XSTS((R(4)+0x20ull), x11_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x90ull), x8_, 16);
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2f7f1; }
    goto L_1a2f5f2;
L_1a2f5f2:
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(11)+0xffffffffffffff58ull), x15_, 16);
    goto L_1a2f600;
L_1a2f600:
    R(10) = (uint32_t)(LD16((R(0)+0x2ull)));
    R(2) = R(0);
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x9_ = x7_;
    { uint64_t a_ = R(0), b_ = 0xb0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(9) = R(0);
    x1_ = XLD((R(2)+0x30ull), 16);
    R(8) = (uint32_t)(LD8((R(2)+0x1ull)));
    x10_ = x1_;
    x0_ = XLD((R(2)+0x70ull), 16);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x2_ = XLD((R(2)+0x40ull), 16);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(8));
    x15_ = XLD((R(2)+0x50ull), 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(2)+0x20ull), 16);
    x_MULPS(&x10_, x12_);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    XSTS((R(4)+0x80ull), x1_, 16);
    x1_ = x2_;
    XSTS((R(4)+0x70ull), x0_, 16);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, x11_);
    x_MULPS(&x1_, x13_);
    XSTS((R(4)+0x60ull), x2_, 16);
    x_ADDPS(&x10_, x0_);
    x_ADDPS(&x10_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2f780; }
    goto L_1a2f67a;
L_1a2f67a:
    x12_ = XLDS((R(4)), 16);
    R(1) = (R(9)+0x10ull);
    x13_ = XLDS((R(4)+0x10ull), 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(9), b_ = 0x180ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_XORPS(&x11_, x11_);
    goto L_1a2f6a0;
L_1a2f6a0:
    x4_ = XLD((R(1)+0x20ull), 16);
    x5_ = x11_;
    x_SUBPS(&x5_, XLD((R(1)+0x50ull), 16));
    x3_ = XLD((R(1)), 16);
    { uint64_t a_ = R(9), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    x0_ = XLD((R(1)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(1)+0x10ull), 16);
    x_MULPS(&x0_, x14_);
    x_MULPS(&x3_, x12_);
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x3_, x0_);
    x0_ = XLD((R(1)+0x40ull), 16);
    x_MULPS(&x0_, XLD((R(1)+0x30ull), 16));
    x_ADDPS(&x3_, x1_);
    x_ADDPS(&x5_, x0_);
    x0_ = x11_;
    x_SUBPS(&x0_, x4_);
    x_ADDPS(&x3_, x10_);
    x_MULPS(&x3_, XLD((R(1)+0x30ull), 16));
    x_SUBPS(&x5_, x3_);
    x_MAXPS(&x5_, x0_);
    x_ADDPS(&x5_, x4_);
    x_MINPS(&x5_, XLD((R(1)+0x60ull), 16));
    XST((R(1)+0x20ull), x5_, 16);
    x1_ = x5_;
    x_SUBPS(&x1_, x4_);
    x0_ = x1_;
    x_ADDPS(&x9_, x1_);
    x_MULPS(&x0_, x15_);
    x2_ = x1_;
    x_MULPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x10_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, XLD((R(1)), 16));
    x_MULPS(&x2_, XLD((R(1)+0x10ull), 16));
    { uint64_t a_ = R(1), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(2)+R(10)+0x60ull), x5_, 16);
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDPS(&x12_, x0_);
    x_ADDPS(&x13_, x2_);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2f755ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2f6a0; }
    goto L_1a2f75b;
L_1a2f75b:
    x11_ = XLDS((R(4)+0x20ull), 16);
    x_XORPS(&x7_, x7_);
    x2_ = XLDS((R(4)+0x60ull), 16);
    XSTS((R(4)+0x10ull), x13_, 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    XSTS((R(4)), x12_, 16);
    x12_ = XLDS((R(4)+0x30ull), 16);
    goto L_1a2f780;
L_1a2f780:
    x_MULPS(&x9_, x15_);
    x0_ = x9_;
    x_MULPS(&x0_, XLDS((R(4)+0x70ull), 16));
    x_ADDPS(&x11_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, XLDS((R(4)+0x80ull), 16));
    x_MULPS(&x9_, x2_);
    XSTS((R(4)+0x20ull), x11_, 16);
    x_ADDPS(&x12_, x0_);
    x_ADDPS(&x13_, x9_);
    XSTS((R(4)+0x30ull), x12_, 16);
    XSTS((R(4)+0x40ull), x13_, 16);
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2f7beull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2f600; }
    goto L_1a2f7c4;
L_1a2f7c4:
    x6_ = XLDS((R(4)), 16);
    x0_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x15_ = XLDS((R(4)+0xb0ull), 16);
    x10_ = XLDS((R(4)+0x100ull), 16);
    goto L_1a2f7f1;
L_1a2f7f1:
    R(11) = (R(4)+0x150ull);
    x3_ = x11_;
    R(3) = LD64((R(11)+0x10ull));
    x4_ = x14_;
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x1_ = x12_;
    x_UNPCKHPS(&x14_, x0_);
    x2_ = x6_;
    x_UNPCKLPS(&x4_, x0_);
    x_UNPCKHPS(&x11_, x13_);
    x_UNPCKHPS(&x12_, x8_);
    x_UNPCKHPS(&x6_, x9_);
    x_UNPCKLPS(&x3_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x0_ = x3_;
    x_UNPCKLPS(&x1_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(7)), x0_, 16);
    x0_ = x11_;
    x_UNPCKLPS(&x0_, x12_);
    x_UNPCKLPS(&x2_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_UNPCKHPS(&x11_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_UNPCKHPS(&x3_, x1_);
    XST((R(6)), x3_, 16);
    XST((R(5)), x0_, 16);
    x0_ = x4_;
    XST((R(14)), x11_, 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(7)+0x10ull), x0_, 16);
    x0_ = x14_;
    R(7) = LD64((R(11)+0x28ull));
    x_UNPCKHPS(&x14_, x6_);
    x_UNPCKLPS(&x0_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_UNPCKHPS(&x4_, x2_);
    XST((R(6)+0x10ull), x4_, 16);
    R(6) = LD64((R(11)+0x20ull));
    XST((R(5)+0x10ull), x0_, 16);
    R(5) = LD64((R(11)+0x18ull));
    XST((R(14)+0x10ull), x14_, 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a2f8b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a2f8b0:
    R(11) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x90ull));
    R(12) = LD64((R(1)+0x60ull));
    R(8) = LD64((R(1)+0x98ull));
    R(6) = LD64((R(1)));
    R(5) = LD64((R(1)+0x8ull));
    R(14) = LD64((R(1)+0x30ull));
    R(15) = LD64((R(1)+0x38ull));
    x0_ = XLD((R(6)+0x10ull), 16);
    R(13) = LD64((R(1)+0x68ull));
    x4_ = XLD((R(14)), 16);
    XSTS((R(4)+0xc0ull), x0_, 16);
    x0_ = XLD((R(5)+0x10ull), 16);
    XSTS((R(4)+0xd0ull), x0_, 16);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, XLD((R(2)), 16));
    XST((R(11)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(11)+0xffffffffffffff98ull), x8_, 16);
    XST((R(11)+0xffffffffffffff88ull), x9_, 16);
    XST((R(11)+0xffffffffffffff78ull), x10_, 16);
    XST((R(11)+0xffffffffffffff68ull), x11_, 16);
    XST((R(11)+0xffffffffffffff58ull), x12_, 16);
    XST((R(11)+0xffffffffffffff48ull), x13_, 16);
    XST((R(11)+0xffffffffffffff38ull), x14_, 16);
    XST((R(11)+0xffffffffffffff28ull), x15_, 16);
    x_UNPCKHPS(&x4_, XLD((R(2)), 16));
    x14_ = XLD((R(6)), 16);
    x15_ = XLD((R(5)), 16);
    x12_ = x14_;
    x_UNPCKHPS(&x14_, XLD((R(12)), 16));
    x1_ = x15_;
    x_UNPCKLPS(&x12_, XLD((R(12)), 16));
    x7_ = XLD((R(15)), 16);
    x13_ = x12_;
    x_UNPCKHPS(&x15_, XLD((R(13)), 16));
    x_UNPCKLPS(&x1_, XLD((R(13)), 16));
    x3_ = x15_;
    x10_ = XLD((R(14)+0x10ull), 16);
    x2_ = x1_;
    x11_ = XLD((R(15)+0x10ull), 16);
    x_UNPCKHPS(&x13_, x0_);
    x_UNPCKLPS(&x12_, x0_);
    x0_ = x14_;
    x_UNPCKLPS(&x0_, x4_);
    x_UNPCKHPS(&x14_, x4_);
    x4_ = XLDS((R(4)+0xc0ull), 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, XLD((R(8)), 16));
    x_UNPCKHPS(&x7_, XLD((R(8)), 16));
    x_UNPCKHPS(&x2_, x0_);
    x_UNPCKLPS(&x1_, x0_);
    x0_ = x10_;
    x_UNPCKLPS(&x0_, XLD((R(2)+0x10ull), 16));
    x_UNPCKHPS(&x10_, XLD((R(2)+0x10ull), 16));
    x_UNPCKLPS(&x3_, x7_);
    x_UNPCKHPS(&x15_, x7_);
    x7_ = x4_;
    x_UNPCKHPS(&x4_, XLD((R(12)+0x10ull), 16));
    x_UNPCKLPS(&x7_, XLD((R(12)+0x10ull), 16));
    XSTS((R(4)+0x130ull), x14_, 16);
    x14_ = x7_;
    x_UNPCKHPS(&x14_, x0_);
    x_UNPCKLPS(&x7_, x0_);
    x0_ = x4_;
    x_UNPCKHPS(&x4_, x10_);
    XSTS((R(4)+0xc0ull), x4_, 16);
    x4_ = XLDS((R(4)+0xd0ull), 16);
    x_UNPCKLPS(&x0_, x10_);
    x5_ = x4_;
    STS64((R(4)+0x230ull), R(2));
    STS64((R(4)+0x240ull), R(8));
    XSTS((R(4)+0x40ull), x13_, 16);
    XSTS((R(4)+0x30ull), x12_, 16);
    XSTS((R(4)+0x10ull), x2_, 16);
    XSTS((R(4)), x1_, 16);
    XSTS((R(4)+0x70ull), x3_, 16);
    XSTS((R(4)+0x140ull), x15_, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    XSTS((R(4)+0xa0ull), x7_, 16);
    XSTS((R(4)+0x90ull), x0_, 16);
    x_UNPCKLPS(&x5_, XLD((R(13)+0x10ull), 16));
    x0_ = x11_;
    x_UNPCKLPS(&x0_, XLD((R(8)+0x10ull), 16));
    x15_ = x5_;
    x_UNPCKHPS(&x4_, XLD((R(13)+0x10ull), 16));
    R(0) = LD64((R(1)+0x20ull));
    x_UNPCKHPS(&x11_, XLD((R(8)+0x10ull), 16));
    R(7) = (uint32_t)(LD16((R(1)+0x1eull)));
    x_UNPCKHPS(&x15_, x0_);
    x_UNPCKLPS(&x5_, x0_);
    x0_ = x4_;
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_UNPCKLPS(&x0_, x11_);
    x_UNPCKHPS(&x4_, x11_);
    XSTS((R(4)+0xb0ull), x0_, 16);
    XSTS((R(4)+0x60ull), x15_, 16);
    XSTS((R(4)+0x20ull), x5_, 16);
    XSTS((R(4)+0xd0ull), x4_, 16);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a2fe3c; }
    goto L_1a2fac4;
L_1a2fac4:
    ST64((R(11)+0x10ull), R(3));
    goto L_1a2fad0;
L_1a2fad0:
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = R(0);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(LD8((R(8)+0x2ull)));
    R(9) = R(0);
    x0_ = XLD((R(8)+0x20ull), 16);
    x3_ = XLD((R(8)+0x10ull), 16);
    XSTS((R(4)+0xe0ull), x0_, 16);
    x0_ = XLD((R(8)+0x30ull), 16);
    R(1) = (R(2)+R(2)*2);
    XSTS((R(4)+0xf0ull), x0_, 16);
    x0_ = XLD((R(8)+0x40ull), 16);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x100ull), x0_, 16);
    x0_ = XLD((R(8)+0x50ull), 16);
    XSTS((R(4)+0x120ull), x3_, 16);
    XSTS((R(4)+0x110ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a2fdfe; }
    goto L_1a2fb57;
L_1a2fb57:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(9), b_ = 0x140ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1a2fb64;
L_1a2fb64:
    x7_ = XLD((R(9)+0xfffffffffffffec0ull), 16);
    R(2) = R(10);
    x10_ = XLD((R(9)+0xfffffffffffffed0ull), 16);
    x0_ = x7_;
    x14_ = XLD((R(9)+0xfffffffffffffee0ull), 16);
    x12_ = x10_;
    x_MULPS(&x12_, XLDS((R(4)+0x40ull), 16));
    R(1) = (uint32_t)(LD8((R(8)+0xcull)));
    x4_ = XLD((R(9)+0xffffffffffffff30ull), 16);
    x5_ = XLD((R(9)+0xffffffffffffff20ull), 16);
    x9_ = XLD((R(9)+0xffffffffffffff50ull), 16);
    x13_ = XLD((R(9)+0xffffffffffffff60ull), 16);
    x8_ = XLD((R(9)+0xfffffffffffffef0ull), 16);
    x11_ = XLD((R(9)+0xffffffffffffff00ull), 16);
    x15_ = XLD((R(9)+0xffffffffffffff10ull), 16);
    x_MULPS(&x0_, x1_);
    x1_ = x14_;
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x_MULPS(&x1_, XLDS((R(4)+0x70ull), 16));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x6_ = XLD((R(3)+R(2)*8), 16);
    x_MULPS(&x6_, x3_);
    x3_ = x10_;
    x_MULPS(&x3_, x2_);
    x2_ = x13_;
    x_MULPS(&x2_, XLDS((R(4)+0x60ull), 16));
    x_ADDPS(&x3_, x0_);
    x0_ = x9_;
    x_MULPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x3_, x1_);
    x1_ = XLD((R(9)+0xffffffffffffff70ull), 16);
    x_MULPS(&x1_, XLDS((R(4)+0xb0ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x7_;
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x_ADDPS(&x2_, x1_);
    x1_ = x14_;
    x_MULPS(&x1_, XLDS((R(4)+0x80ull), 16));
    x_ADDPS(&x12_, x0_);
    x0_ = x8_;
    x_MULPS(&x0_, XLDS((R(4)+0xa0ull), 16));
    x_ADDPS(&x3_, x2_);
    x2_ = x11_;
    x_MULPS(&x2_, XLDS((R(4)+0x50ull), 16));
    x_ADDPS(&x12_, x1_);
    x1_ = x15_;
    x_MULPS(&x1_, XLDS((R(4)+0x90ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x5_;
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(9)+0xffffffffffffff40ull), 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x12_, x2_);
    x_SUBPS(&x0_, x1_);
    x_SUBPS(&x12_, x3_);
    x_MULPS(&x12_, x4_);
    x_ADDPS(&x12_, x0_);
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, x6_);
    x_MINPS(&x12_, x6_);
    x_MAXPS(&x12_, x0_);
    x4_ = x12_;
    x_SUBPS(&x4_, x5_);
    x5_ = XLDS((R(4)+0x30ull), 16);
    x1_ = x4_;
    x2_ = x4_;
    x_MULPS(&x1_, XLDS((R(4)+0xe0ull), 16));
    x3_ = x4_;
    x_MULPS(&x2_, XLDS((R(4)+0xf0ull), 16));
    x_MULPS(&x3_, XLDS((R(4)+0x100ull), 16));
    x_MULPS(&x4_, XLDS((R(4)+0x110ull), 16));
    x0_ = x1_;
    x_MULPS(&x0_, x7_);
    x_ADDPS(&x5_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x7_);
    XSTS((R(4)+0x30ull), x5_, 16);
    x5_ = XLDS((R(4)), 16);
    x_SUBPS(&x5_, x0_);
    x0_ = x3_;
    XSTS((R(4)), x5_, 16);
    x7_ = XLDS((R(4)+0xa0ull), 16);
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x5_ = XLDS((R(4)+0x20ull), 16);
    x6_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x0_, x8_);
    XST((R(9)+0xffffffffffffff20ull), x12_, 16);
    x_ADDPS(&x7_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x9_);
    XSTS((R(4)+0xa0ull), x7_, 16);
    x_SUBPS(&x5_, x0_);
    x0_ = x1_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x1_, x14_);
    XSTS((R(4)+0x20ull), x5_, 16);
    x_ADDPS(&x6_, x0_);
    x0_ = x2_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x2_, x14_);
    XSTS((R(4)+0x40ull), x6_, 16);
    x6_ = XLDS((R(4)+0x10ull), 16);
    x_SUBPS(&x6_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x11_);
    x_MULPS(&x3_, x15_);
    XSTS((R(4)+0x10ull), x6_, 16);
    x6_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x6_, x0_);
    x0_ = x4_;
    x_MULPS(&x4_, XLD((R(9)+0xffffffffffffff70ull), 16));
    { uint64_t a_ = R(9), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_MULPS(&x0_, x13_);
    XSTS((R(4)+0x50ull), x6_, 16);
    x6_ = XLDS((R(4)+0x60ull), 16);
    x_SUBPS(&x6_, x0_);
    x0_ = XLDS((R(4)+0x80ull), 16);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS((R(4)), 16);
    XSTS((R(4)+0x60ull), x6_, 16);
    x6_ = XLDS((R(4)+0x90ull), 16);
    XSTS((R(4)+0x80ull), x0_, 16);
    x_ADDPS(&x6_, x3_);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x3_ = XLDS((R(4)+0x120ull), 16);
    x_SUBPS(&x0_, x2_);
    x2_ = XLDS((R(4)+0x10ull), 16);
    XSTS((R(4)+0x90ull), x6_, 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x_SUBPS(&x6_, x4_);
    XSTS((R(4)+0xb0ull), x6_, 16);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2fdf8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2fb64; }
    goto L_1a2fdfe;
L_1a2fdfe:
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a2fe01ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a2fad0; }
    goto L_1a2fe07;
L_1a2fe07:
    x12_ = XLDS((R(4)+0x30ull), 16);
    x13_ = XLDS((R(4)+0x40ull), 16);
    x14_ = XLDS((R(4)+0x50ull), 16);
    x15_ = XLDS((R(4)+0x60ull), 16);
    x3_ = XLDS((R(4)+0x70ull), 16);
    R(2) = LDS64((R(4)+0x230ull));
    R(8) = LDS64((R(4)+0x240ull));
    R(3) = LDS64((R(4)+0x238ull));
    goto L_1a2fe3c;
L_1a2fe3c:
    x_UNPCKLPS(&x7_, XLDS((R(4)+0x90ull), 16));
    R(11) = (R(4)+0x1f0ull);
    x9_ = XLDS((R(4)), 16);
    x4_ = x12_;
    x_UNPCKHPS(&x12_, XLDS((R(4)+0x80ull), 16));
    x6_ = x9_;
    x_UNPCKLPS(&x4_, XLDS((R(4)+0x80ull), 16));
    x8_ = x5_;
    x_UNPCKHPS(&x5_, XLDS((R(4)+0xb0ull), 16));
    x1_ = x13_;
    x_UNPCKLPS(&x1_, XLDS((R(4)+0x130ull), 16));
    x0_ = x4_;
    x_UNPCKHPS(&x13_, XLDS((R(4)+0x130ull), 16));
    x_UNPCKLPS(&x8_, XLDS((R(4)+0xb0ull), 16));
    x_UNPCKLPS(&x2_, XLDS((R(4)+0x140ull), 16));
    x11_ = XLDS((R(4)+0x10ull), 16);
    x_UNPCKHPS(&x11_, XLDS((R(4)+0x140ull), 16));
    x10_ = XLDS((R(4)+0xa0ull), 16);
    x_UNPCKHPS(&x10_, XLDS((R(4)+0x90ull), 16));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(6)), x0_, 16);
    x0_ = x12_;
    x_UNPCKLPS(&x0_, x13_);
    x_UNPCKLPS(&x6_, x3_);
    x_UNPCKHPS(&x9_, x3_);
    x3_ = x14_;
    x_UNPCKHPS(&x14_, XLDS((R(4)+0xc0ull), 16));
    x_UNPCKLPS(&x3_, XLDS((R(4)+0xc0ull), 16));
    x_UNPCKHPS(&x4_, x1_);
    XST((R(14)), x4_, 16);
    XST((R(12)), x0_, 16);
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x2_);
    x_UNPCKHPS(&x12_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(2)), x12_, 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    XST((R(5)), x0_, 16);
    x0_ = x9_;
    x_UNPCKLPS(&x0_, x11_);
    x_UNPCKHPS(&x9_, x11_);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XSTS((R(4)+0x20ull), x5_, 16);
    x5_ = x15_;
    x_UNPCKHPS(&x15_, XLDS((R(4)+0xd0ull), 16));
    x_UNPCKLPS(&x5_, XLDS((R(4)+0xd0ull), 16));
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_UNPCKHPS(&x6_, x2_);
    XST((R(15)), x6_, 16);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    XST((R(13)), x0_, 16);
    x0_ = x7_;
    XST((R(8)), x9_, 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_UNPCKLPS(&x0_, x3_);
    XST((R(6)+0x10ull), x0_, 16);
    x0_ = x10_;
    x_UNPCKLPS(&x0_, x14_);
    x_UNPCKHPS(&x10_, x14_);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x_UNPCKHPS(&x7_, x3_);
    XST((R(14)+0x10ull), x7_, 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    XST((R(12)+0x10ull), x0_, 16);
    x0_ = x8_;
    XST((R(2)+0x10ull), x10_, 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x_UNPCKLPS(&x0_, x5_);
    XST((R(5)+0x10ull), x0_, 16);
    x0_ = x1_;
    x_UNPCKHPS(&x8_, x5_);
    XST((R(15)+0x10ull), x8_, 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_UNPCKLPS(&x0_, x15_);
    x_UNPCKHPS(&x1_, x15_);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    XST((R(13)+0x10ull), x0_, 16);
    XST((R(8)+0x10ull), x1_, 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_1a2ffe0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1a2ffe0:
    R(11) = R(4);
    ST64((R(11)+0x10ull), R(5));
    ST64((R(11)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(1)+0x60ull));
    R(15) = LD64((R(1)+0x90ull));
    R(6) = LD64((R(1)));
    R(5) = LD64((R(1)+0x30ull));
    R(0) = LD64((R(1)+0x20ull));
    R(7) = (uint32_t)(LD16((R(1)+0x1eull)));
    XST((R(11)+0xffffffffffffffd8ull), x6_, 16);
    x4_ = XLD((R(5)), 16);
    x5_ = XLD((R(5)+0x10ull), 16);
    x0_ = x4_;
    x_UNPCKLPS(&x0_, XLD((R(15)), 16));
    x_UNPCKHPS(&x4_, XLD((R(15)), 16));
    XST((R(11)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLD((R(6)), 16);
    XST((R(11)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLD((R(6)+0x10ull), 16);
    XST((R(11)+0xffffffffffffff68ull), x13_, 16);
    x13_ = x8_;
    x_UNPCKLPS(&x13_, XLD((R(14)), 16));
    x_UNPCKHPS(&x8_, XLD((R(14)), 16));
    XST((R(11)+0xffffffffffffff58ull), x14_, 16);
    x1_ = x8_;
    x14_ = x9_;
    XST((R(11)+0xffffffffffffff48ull), x15_, 16);
    x_UNPCKLPS(&x14_, XLD((R(14)+0x10ull), 16));
    x15_ = x13_;
    x_UNPCKHPS(&x9_, XLD((R(14)+0x10ull), 16));
    x6_ = x14_;
    x_UNPCKHPS(&x15_, x0_);
    x7_ = x9_;
    x_UNPCKLPS(&x13_, x0_);
    x0_ = x5_;
    x_UNPCKLPS(&x0_, XLD((R(15)+0x10ull), 16));
    x_UNPCKHPS(&x5_, XLD((R(15)+0x10ull), 16));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_UNPCKHPS(&x6_, x0_);
    x_UNPCKLPS(&x1_, x4_);
    x_UNPCKHPS(&x8_, x4_);
    x_UNPCKLPS(&x7_, x5_);
    x_UNPCKHPS(&x9_, x5_);
    XSTS((R(4)), x6_, 16);
    XSTS((R(4)+0x10ull), x1_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    x_UNPCKLPS(&x14_, x0_);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1a302f6; }
    goto L_1a300d7;
L_1a300d7:
    ST64((R(11)+0x8ull), R(3));
    XST((R(11)+0xffffffffffffff98ull), x10_, 16);
    XST((R(11)+0xffffffffffffff88ull), x11_, 16);
    XST((R(11)+0xffffffffffffff78ull), x12_, 16);
    goto L_1a300f0;
L_1a300f0:
    R(8) = R(0);
    { uint64_t a_ = R(0), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(3) = R(0);
    R(1) = (uint32_t)(LD8((R(8)+0x1ull)));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(2) = (uint32_t)(LD8((R(8)+0x2ull)));
    R(9) = R(0);
    x0_ = XLD((R(8)+0x20ull), 16);
    x2_ = XLD((R(8)+0x10ull), 16);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLD((R(8)+0x40ull), 16);
    R(1) = (R(2)+R(2)*8);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x50ull), x2_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1a302be; }
    goto L_1a30154;
L_1a30154:
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(9), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    goto L_1a30161;
L_1a30161:
    x7_ = XLD((R(9)+0xffffffffffffff20ull), 16);
    R(2) = R(10);
    x3_ = XLD((R(9)+0xffffffffffffff60ull), 16);
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x6_ = XLD((R(9)+0xfffffffffffffef0ull), 16);
    x8_ = XLD((R(9)+0xffffffffffffff00ull), 16);
    x0_ = x6_;
    x4_ = XLD((R(9)+0xffffffffffffff50ull), 16);
    x12_ = x8_;
    x10_ = XLD((R(9)+0xffffffffffffff10ull), 16);
    x9_ = XLD((R(9)+0xffffffffffffff30ull), 16);
    x1_ = x10_;
    x_MULPS(&x1_, XLDS((R(4)+0x10ull), 16));
    R(1) = (uint32_t)(LD8((R(8)+0xcull)));
    x11_ = XLD((R(9)+0xffffffffffffff40ull), 16);
    x_MULPS(&x0_, x13_);
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    x_MULPS(&x12_, x15_);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x5_ = XLD((R(3)+R(2)*8), 16);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x5_, x2_);
    x0_ = x7_;
    x2_ = x9_;
    x_MULPS(&x2_, XLDS((R(4)), 16));
    x_ADDPS(&x12_, x1_);
    x_MULPS(&x0_, x14_);
    x1_ = x11_;
    x_MULPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x_ADDPS(&x2_, x0_);
    x0_ = x4_;
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(9)+0xffffffffffffff70ull), 16);
    x_MULPS(&x1_, x3_);
    x_ADDPS(&x12_, x2_);
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x12_, x3_);
    x3_ = XLDS((R(4)+0x40ull), 16);
    x_MULPS(&x6_, x3_);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x10_, x3_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x8_, x3_);
    x_SUBPS(&x0_, x5_);
    x_MINPS(&x12_, x5_);
    x_MAXPS(&x12_, x0_);
    x1_ = x12_;
    XST((R(9)+0xffffffffffffff50ull), x12_, 16);
    x_SUBPS(&x1_, x4_);
    { uint64_t a_ = R(9), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_MULPS(&x6_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, XLDS((R(4)+0x30ull), 16));
    x_MULPS(&x8_, x1_);
    x_MULPS(&x10_, x1_);
    x_ADDPS(&x13_, x6_);
    x6_ = XLDS((R(4)), 16);
    x0_ = x2_;
    x1_ = XLDS((R(4)+0x10ull), 16);
    x_ADDPS(&x15_, x8_);
    x_MULPS(&x0_, x7_);
    x7_ = XLDS((R(4)+0x20ull), 16);
    x_ADDPS(&x1_, x10_);
    x_ADDPS(&x14_, x0_);
    x0_ = x2_;
    x_MULPS(&x2_, x11_);
    x_MULPS(&x0_, x9_);
    XSTS((R(4)+0x10ull), x1_, 16);
    x_ADDPS(&x7_, x2_);
    x2_ = XLDS((R(4)+0x50ull), 16);
    x_ADDPS(&x6_, x0_);
    XSTS((R(4)+0x20ull), x7_, 16);
    XSTS((R(4)), x6_, 16);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a302b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a30161; }
    goto L_1a302be;
L_1a302be:
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x1a302c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1a300f0; }
    goto L_1a302c7;
L_1a302c7:
    x8_ = XLDS((R(4)+0x60ull), 16);
    x9_ = XLDS((R(4)+0x70ull), 16);
    x12_ = XLDS((R(4)+0xb0ull), 16);
    x11_ = XLDS((R(4)+0xc0ull), 16);
    x10_ = XLDS((R(4)+0xd0ull), 16);
    R(3) = LDS64((R(4)+0x140ull));
    goto L_1a302f6;
L_1a302f6:
    R(11) = (R(4)+0x120ull);
    x3_ = x13_;
    x_UNPCKHPS(&x13_, x1_);
    x4_ = x14_;
    x_UNPCKLPS(&x3_, x1_);
    x2_ = x6_;
    x_UNPCKHPS(&x14_, x7_);
    x1_ = x15_;
    x_UNPCKHPS(&x15_, x8_);
    x0_ = x3_;
    x_UNPCKHPS(&x6_, x9_);
    x_UNPCKLPS(&x1_, x8_);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(6)), x0_, 16);
    x0_ = x13_;
    x_UNPCKLPS(&x0_, x15_);
    x_UNPCKLPS(&x4_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_UNPCKLPS(&x2_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x_UNPCKHPS(&x13_, x15_);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x_UNPCKHPS(&x3_, x1_);
    XST((R(5)), x3_, 16);
    XST((R(14)), x0_, 16);
    x0_ = x4_;
    XST((R(15)), x13_, 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x_UNPCKLPS(&x0_, x2_);
    XST((R(6)+0x10ull), x0_, 16);
    x0_ = x14_;
    R(6) = LD64((R(11)+0x30ull));
    x_UNPCKHPS(&x14_, x6_);
    x_UNPCKLPS(&x0_, x6_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x_UNPCKHPS(&x4_, x2_);
    XST((R(5)+0x10ull), x4_, 16);
    R(5) = LD64((R(11)+0x28ull));
    XST((R(14)+0x10ull), x0_, 16);
    XST((R(15)+0x10ull), x14_, 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
