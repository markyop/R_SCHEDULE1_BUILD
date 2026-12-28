#define LIFTED 1
#include "rt.h"
void F_1888630(CPU* __restrict);
void F_188c160(CPU* __restrict);
void F_188c280(CPU* __restrict);
void F_188c460(CPU* __restrict);
void F_188c490(CPU* __restrict);
void F_188c4f0(CPU* __restrict);
void F_1891a40(CPU* __restrict);
void F_1891c50(CPU* __restrict);
void F_18968f0(CPU* __restrict);
void F_1896d60(CPU* __restrict);
void F_1897230(CPU* __restrict);
void F_1898250(CPU* __restrict);
void F_1898340(CPU* __restrict);
void F_1898770(CPU* __restrict);
void F_1898840(CPU* __restrict);
void F_189b470(CPU* __restrict);
void F_189b4e0(CPU* __restrict);
void F_189c700(CPU* __restrict);
void F_189cee0(CPU* __restrict);
void F_189df00(CPU* __restrict);
void F_189e180(CPU* __restrict);
void F_189e460(CPU* __restrict);
void F_189eea0(CPU* __restrict);
void F_18a27e0(CPU* __restrict);
void F_18a5330(CPU* __restrict);
void F_18a72a0(CPU* __restrict);
void F_18a76f0(CPU* __restrict);
void F_18ecaf0(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_b67010(CPU* __restrict);

void F_18a27e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18a27e0:
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x18ull), x2_, 4);
    STS64((R(4)+0x10ull), R(2));
    XSTS((R(4)+0x8ull), x0_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffcb28ull);
    R(0) = (uint32_t)(0x35d8ull);
    R(4) -= 8; STS64(R(4), 0x18a2815ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(5)+0x3560ull));
    R(6) = LDS64((R(5)+0x3548ull));
    XSTS((R(4)+0x35c0ull), x6_, 16);
    XSTS((R(4)+0x35b0ull), x7_, 16);
    XSTS((R(4)+0x35a0ull), x8_, 16);
    XSTS((R(4)+0x3590ull), x9_, 16);
    XSTS((R(4)+0x3580ull), x10_, 16);
    XSTS((R(4)+0x3570ull), x11_, 16);
    XSTS((R(4)+0x3560ull), x12_, 16);
    XSTS((R(4)+0x3550ull), x13_, 16);
    XSTS((R(4)+0x3540ull), x14_, 16);
    XSTS((R(4)+0x3530ull), x15_, 16);
    ST32((R(4)+0x78ull), c->mxcsr);
    R(3) = (uint32_t)(LDS32((R(4)+0x78ull)));
    STS32((R(4)+0x78ull), 0x9fc0ull);
    STS32((R(5)+0x10ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0x78ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a291a; }
    goto L_18a289c;
L_18a289c:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(6)+0x38ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a2909; }
    goto L_18a28a5;
L_18a28a5:
    R(8) = (uint32_t)(0x2ull);
    goto L_18a28b0;
L_18a28b0:
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x220ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(6)+0x70ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(2)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST32((R(2)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(1)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST32((R(2)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(6)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a2907ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a28b0; }
    goto L_18a2909;
L_18a2909:
    x0_ = XLD((R(6)+0x10cull), 4);
    XST((R(10)+0x370ull), x0_, 4);
    goto L_18a291a;
L_18a291a:
    R(1) = (uint32_t)(LD32((R(6)+0x3cull)));
    R(12) = (R(6)+0x70ull);
    R(0) = LD64((R(6)+0x30ull));
    R(2) = (R(6)+0x120ull);
    R(13) = (uint32_t)(LD32((R(6)+0x38ull)));
    STS64((R(5)+0x180ull), R(0));
    R(0) = (R(6)+0x10ull);
    STS64((R(5)+0xd8ull), R(0));
    R(0) = LD64((R(12)));
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(13));
    R(14) = (uint32_t)((R(1)+R(0)*4));
    R(1) = (R(5)+0x530ull);
    R(4) -= 8; STS64(R(4), 0x18a2969ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1888630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(6)+0x330ull), 16);
    R(15) = LD64((R(6)+0xa0ull));
    R(2) = (R(5)+0x1790ull);
    R(6) = (uint32_t)(0x14ull);
    STS64((R(5)+0xc8ull), R(15));
    XSTS((R(5)+0x740ull), x0_, 16);
    R(1) = (R(5)+0x17a8ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a29a0;
L_18a29a0:
    ST32((R(2)), (uint64_t)(uint32_t)R(8));
    R(2) = (R(2)+0x40ull);
    ST64((R(1)+0xffffffffffffffecull), R(8));
    ST64((R(1)+0xfffffffffffffff4ull), 0x3f800000ull);
    ST64((R(1)+0xfffffffffffffffcull), R(8));
    ST64((R(1)+0x10ull), R(8));
    ST64((R(1)+0x18ull), R(8));
    ST64((R(1)+0x20ull), R(8));
    ST64((R(1)+0x8ull), R(8));
    R(1) = (R(1)+0x40ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a29cfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a29a0; }
    goto L_18a29d1;
L_18a29d1:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(0) = (R(5)+0x1790ull);
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    R(2) = (uint32_t)((R(13)+0xffffffffffffffffull));
    R(0) = (uint32_t)(0x4ull);
    STS64((R(5)+0xffffffffffffffd4ull), R(8));
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    STS64((R(5)+0xffffffffffffffdcull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(5)+0xffffffffffffffe4ull), R(8));
    x_XORPS(&x10_, x10_);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(8));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x228ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x22cull), R(8));
    STS64((R(5)+0x234ull), R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a2a32; }
    goto L_18a2a21;
L_18a2a21:
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(0) = (uint32_t)(0x4ull);
    R(7) = (R(5)+0x22cull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_18a2a32;
L_18a2a32:
    ST32((R(5)+R(2)*4+0x228ull), (uint64_t)(uint32_t)R(14));
    R(13) = (uint32_t)(0x3ull);
    R(14) = LDS64((R(5)+0x3548ull));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(14), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(1) = R(14);
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x18a2a62ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a2a96; }
    goto L_18a2a68;
L_18a2a68:
    R(2) = (uint32_t)((R(13)+0x1ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18a2a74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a2a96; }
    goto L_18a2a7a;
L_18a2a7a:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18a2a84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a2a96; }
    goto L_18a2a8a;
L_18a2a8a:
    { uint64_t a_ = LD8((R(14)+0x42ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a2a96; }
    goto L_18a2a90;
L_18a2a90:
    { uint64_t a_ = LD8((R(14)+0x41ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a2a99; }
    goto L_18a2a96;
L_18a2a96:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a2a99;
L_18a2a99:
    R(0) = LD64((R(15)));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18a2aa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a2af8; }
    goto L_18a2aa7;
L_18a2aa7:
    R(0) = LD64((R(15)));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x220ull)); R(4) -= 8; STS64(R(4), 0x18a2ab3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a2af8; }
    goto L_18a2ab7;
L_18a2ab7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a2af4; }
    goto L_18a2abc;
L_18a2abc:
    R(1) = LDS64((R(5)+0xd8ull));
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x18a2acbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1898250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a2af4; }
    goto L_18a2acf;
L_18a2acf:
    R(1) = LDS64((R(5)+0x3548ull));
    R(4) -= 8; STS64(R(4), 0x18a2adbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189b4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x3558ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a52c2; }
    goto L_18a2aeb;
L_18a2aeb:
    ST8((R(0)+0x24ull), 0x1ull);
    goto L_18a52c2;
L_18a2af4:
    STS8((R(5)+0xffffffffffffffedull), 0x1ull);
    goto L_18a2af8;
L_18a2af8:
    R(11) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a2b9d; }
    goto L_18a2b05;
L_18a2b05:
    R(8) = LD64((R(12)+0x8ull));
    R(9) = (R(5)+0x920ull);
    R(2) = (R(5)+0x908ull);
    R(7) = (uint32_t)(0x10ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_18a2b20;
L_18a2b20:
    R(0) = LD64((R(8)));
    R(9) = (R(9)+0x28ull);
    R(7) = (R(7)+0x20ull);
    R(2) = (R(2)+0x28ull);
    R(1) = LD64((R(0)+R(7)+0xffffffffffffffd0ull));
    ST64((R(2)+0xffffffffffffffd0ull), R(1));
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)+R(7)+0xffffffffffffffd8ull));
    ST64((R(2)+0xffffffffffffffd8ull), R(1));
    R(0) = LD64((R(8)));
    R(1) = LD64((R(7)+R(0)+0xffffffffffffffe0ull));
    ST64((R(2)+0xffffffffffffffe0ull), R(1));
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)+R(7)+0xffffffffffffffe8ull));
    ST64((R(2)+0xffffffffffffffe8ull), R(1));
    R(0) = LD64((R(8)+0x8ull));
    ST64((R(9)+0xffffffffffffffd8ull), R(0));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a2b68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a2b20; }
    goto L_18a2b6a;
L_18a2b6a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a2b9d; }
    goto L_18a2b6f;
L_18a2b6f:
    R(7) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(14) = R(11);
    { uint64_t a_ = R(7), b_ = 0x1d0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_18a2b80;
L_18a2b80:
    R(0) = LD64((R(7)));
    R(1) = LD64((R(0)+0x178ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x18a2b90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(7) = (R(7)+0x220ull);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a2b9bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a2b80; }
    goto L_18a2b9d;
L_18a2b9d:
    R(14) = (R(5)+0x9d0ull);
    R(7) = (R(5)+0xa6cull);
    goto L_18a2bb0;
L_18a2bb0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xa0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18a2bc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8((R(7)+0xffffffffffffff80ull), 0x1ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0xffffffffffffff9cull), 0xffffffffull);
    { uint64_t a_ = R(14), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST64((R(7)+0xffffffffffffffe8ull), R(1));
    ST32((R(7)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(1));
    ST64((R(7)+0xfffffffffffffff4ull), 0x3f800000ull);
    ST64((R(7)+0xfffffffffffffffcull), R(1));
    R(7) = (R(7)+0xa0ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a2bf2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a2bb0; }
    goto L_18a2bf4;
L_18a2bf4:
    R(0) = LD64((R(15)));
    R(2) = (R(5)+0x850ull);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd8ull)); R(4) -= 8; STS64(R(4), 0x18a2c07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(2) = (R(5)+0x86cull);
    x1_ = x0_;
    R(1) = R(15);
    XSTS((R(4)+0x68ull), x0_, 16);
    x9_ = XLD((R(0)+0x10ull), 4);
    x8_ = XLD((R(0)+0x14ull), 4);
    x11_ = XLD((R(0)+0x18ull), 4);
    R(0) = LD64((R(15)));
    XSTS((R(5)+0x298ull), x9_, 4);
    XSTS((R(5)+0x29cull), x8_, 4);
    XSTS((R(5)+0x2a0ull), x11_, 4);
    XSTS((R(5)+0x288ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18a2c5dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x13_ = XLDS(0x1f6dca8ull, 4);
    R(8) = (R(5)+0x288ull);
    x14_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x11_, x13_);
    x6_ = XLD((R(0)+0xcull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x7_ = x6_;
    x4_ = XLD((R(0)), 4);
    x1_ = x11_;
    x3_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x1_, x3_);
    x5_ = x9_;
    x_MULSS(&x5_, x4_);
    x12_ = x9_;
    x_MULSS(&x12_, x3_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x15_ = x8_;
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x7_, x6_);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x7_, x14_);
    x_SUBSS(&x15_, x0_);
    x1_ = x5_;
    x0_ = x7_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x15_, x6_);
    x_ADDSS(&x15_, x0_);
    x0_ = x11_;
    x_MULSS(&x11_, x2_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x15_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x5_, x4_);
    x0_ = x7_;
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x15_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x8_, x3_);
    x_ADDSS(&x12_, x0_);
    XSTS((R(5)+0x104ull), x15_, 4);
    x_SUBSS(&x11_, x8_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x11_, x6_);
    XSTS((R(4)+0x6cull), x12_, 4);
    x_ADDSS(&x12_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x11_, x7_);
    XSTS((R(5)+0x100ull), x12_, 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(4)+0x6cull), x12_, 4);
    XSTS((R(4)+0x68ull), x11_, 4);
    x_ADDSS(&x11_, XLD((R(0)+0x10ull), 4));
    XSTS((R(5)+0xc0ull), x11_, 4);
    XSTS((R(4)+0x68ull), x11_, 4);
    R(2) = (R(5)+0x750ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x18a2dabull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(15);
    XSTS((R(5)+0xf0ull), x11_, 4);
    XSTS((R(5)+0xf4ull), x12_, 4);
    XSTS((R(5)+0xf8ull), x15_, 4);
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)+0x8ull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(15)));
    XSTS((R(5)+0xcull), x1_, 4);
    XSTS((R(5)+0x2e0ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x2_, 4);
    XSTS((R(5)+0x2e4ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x3_, 4);
    XSTS((R(5)+0x2e8ull), x3_, 4);
    XSTS((R(5)+0x8ull), x0_, 4);
    XSTS((R(5)+0x2ecull), x0_, 4);
    XSTS((R(5)+0xe0ull), x1_, 4);
    XSTS((R(5)+0xe4ull), x2_, 4);
    XSTS((R(5)+0xe8ull), x3_, 4);
    XSTS((R(5)+0xecull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe8ull)); R(4) -= 8; STS64(R(4), 0x18a2e39ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x1_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(5)+0x500ull);
    R(0) = LD64((R(15)));
    R(1) = R(15);
    x_DIVSS(&x1_, x0_);
    XSTS((R(5)+0x1acull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); R(4) -= 8; STS64(R(4), 0x18a2e60ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (R(5)+0x50cull);
    R(1) = R(15);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0x2c0ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(15)));
    XSTS((R(5)+0x2c4ull), x1_, 4);
    XSTS((R(5)+0x2c8ull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x18a2e99ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (R(5)+0x518ull);
    R(1) = R(15);
    x0_ = XLD((R(0)), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    x15_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(15)));
    XSTS((R(5)+0xffffffffffffff9cull), x0_, 4);
    XSTS((R(5)+0xa0ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x8_, 4);
    XSTS((R(5)+0xa4ull), x8_, 4);
    XSTS((R(4)+0x78ull), x15_, 4);
    XSTS((R(5)+0xa8ull), x15_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x140ull)); R(4) -= 8; STS64(R(4), 0x18a2ee8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(6));
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    XSTS((R(5)+0xb0ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 4);
    XSTS((R(5)+0xb4ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffacull), x0_, 4);
    XSTS((R(5)+0xb8ull), x0_, 4);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff84ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a2fee; }
    goto L_18a2f29;
L_18a2f29:
    R(3) = LDS64((R(5)+0xc8ull));
    R(15) = (R(5)+0x8b0ull);
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(6) = (R(5)+0x1658ull);
    goto L_18a2f50;
L_18a2f50:
    R(1) = LDS64((R(5)+0xd8ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x18a2f5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a2fc8; }
    goto L_18a2f64;
L_18a2f64:
    R(7) = LD64((R(3)));
    R(2) = (R(5)+0x278ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x278ull), 0x0ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0xb8ull)); R(4) -= 8; STS64(R(4), 0x18a2f8bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LDS64((R(5)+0x278ull));
    R(2) = (R(5)+0x888ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x98ull)); R(4) -= 8; STS64(R(4), 0x18a2fa2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(6)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(6)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(6)), (uint64_t)(uint32_t)R(1));
    R(1) = R(12);
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18a2fc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(15)), x0_, 4);
    goto L_18a2fc8;
L_18a2fc8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a2fd6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a2f50; }
    goto L_18a2fdc;
L_18a2fdc:
    R(3) = (uint32_t)(LDS32((R(5)+0x10ull)));
    R(13) = (uint32_t)(0x3ull);
    R(15) = LDS64((R(5)+0xc8ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a2fee;
L_18a2fee:
    R(12) = LDS64((R(5)+0x3548ull));
    { uint64_t a_ = R(12), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = LD8((R(12)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x6_ = XLD((R(12)), 4);
    XSTS((R(5)+0x14ull), x6_, 4);
    if (CC_E(&F)) { goto L_18a30bf; }
    goto L_18a3013;
L_18a3013:
    R(1) = (uint32_t)(LD32((R(12)+0x44ull)));
    R(0) = (uint32_t)(LD32((R(12)+0x48ull)));
    XSTS((R(5)+0x14ull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a3034; }
    goto L_18a3026;
L_18a3026:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a3034; }
    goto L_18a302b;
L_18a302b:
    x6_ = x10_;
    XSTS((R(5)+0x14ull), x6_, 4);
    goto L_18a3034;
L_18a3034:
    x0_ = XLD((R(12)+0x54ull), 4);
    x1_ = XLDS((R(5)+0x6c0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a30b0; }
    goto L_18a3047;
L_18a3047:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_18a30b0; }
    goto L_18a304c;
L_18a304c:
    x2_ = XLD((R(12)+0x4cull), 4);
    R(0) = (R(5)+0x640ull);
    x1_ = XLDS((R(5)+0x59cull), 4);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_MULSS(&x2_, x1_);
    R(8) = (uint32_t)(0x1ull);
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+R(1)*4+0x640ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_18a3081; }
    goto L_18a3078;
L_18a3078:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(2));
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_18a3081;
L_18a3081:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    rt_ucomi(&F, x2_.f[0], (XLD((R(5)+R(1)*4+0x6c0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18a3097; }
    goto L_18a308d;
L_18a308d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_18a3097;
L_18a3097:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a309f; }
    goto L_18a309b;
L_18a309b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a30bf; }
    goto L_18a309f;
L_18a309f:
    ST8((R(12)+0x41ull), (uint64_t)(uint8_t)R(2));
    ST8((R(12)+0x42ull), (uint64_t)(uint8_t)R(0));
    ST32((R(12)+0x54ull), (uint64_t)(uint32_t)R(6));
    goto L_18a30bf;
L_18a30b0:
    x_ADDSS(&x0_, XLDS((R(5)+0x3520ull), 4));
    XST((R(12)+0x54ull), x0_, 4);
    goto L_18a30bf;
L_18a30bf:
    x12_ = XLDS((R(5)+0x3520ull), 4);
    R(2) = (R(5)+0x5a0ull);
    x0_ = x12_;
    R(8) = R(12);
    R(4) -= 8; STS64(R(4), 0x18a30dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1898770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(12)+0x44ull)));
    STS32((R(5)+0x220ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a30fd; }
    goto L_18a30eb;
L_18a30eb:
    x0_ = XLDS((R(5)+0x630ull), 4);
    XSTS((R(5)+0xd4ull), x0_, 4);
    goto L_18a3106;
L_18a30fd:
    XSTS((R(5)+0xd4ull), x10_, 4);
    goto L_18a3106;
L_18a3106:
    R(0) = (uint32_t)(LDS32((R(5)+0x634ull)));
    x0_ = XLDS((R(5)+0x620ull), 4);
    x_MULSS(&x0_, XLD((R(5)+R(1)*4+0x5a0ull), 4));
    R(14) = LDS64((R(5)+0x3560ull));
    STS32((R(5)+0x1c0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x638ull)));
    XSTS((R(5)+0xd0ull), x0_, 4);
    STS32((R(5)+0x1a8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a314c; }
    goto L_18a3143;
L_18a3143:
    XST((R(14)+0x390ull), x0_, 4);
    goto L_18a314c;
L_18a314c:
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    x1_ = XLD((R(12)+0x10ull), 4);
    x9_ = XLD((R(12)+0x4ull), 4);
    x7_ = x1_;
    x11_ = XLD((R(12)+0x8ull), 4);
    x0_ = XLD((R(12)+0xcull), 4);
    x_SUBSS(&x7_, x0_);
    XSTS((R(5)+0x19cull), x9_, 4);
    XSTS((R(5)+0x198ull), x11_, 4);
    if (CC_BE(&F)) { goto L_18a319c; }
    goto L_18a3187;
L_18a3187:
    rt_ucomi(&F, x9_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a319c; }
    goto L_18a318d;
L_18a318d:
    rt_ucomi(&F, x11_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a319c; }
    goto L_18a3193;
L_18a3193:
    STS8((R(5)+0xffffffffffffff80ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a31a0; }
    goto L_18a319c;
L_18a319c:
    STS8((R(5)+0xffffffffffffff80ull), 0x0ull);
    goto L_18a31a0;
L_18a31a0:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a31d2; }
    goto L_18a31a5;
L_18a31a5:
    XST((R(14)+0x37cull), x6_, 4);
    XST((R(14)+0x380ull), x9_, 4);
    XST((R(14)+0x384ull), x11_, 4);
    XST((R(14)+0x388ull), x0_, 4);
    XST((R(14)+0x38cull), x1_, 4);
    goto L_18a31d2;
L_18a31d2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x240ull), R(0));
    STS64((R(5)+0x248ull), R(0));
    STS32((R(5)+0x250ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a32c1; }
    goto L_18a31f3;
L_18a31f3:
    R(3) = LDS64((R(5)+0x3548ull));
    R(11) = (R(5)+0x240ull);
    R(8) = R(6);
    R(1) = (R(5)+0x242ull);
    R(6) = (R(5)+0x241ull);
    { uint64_t b_ = R(11), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(11) = r_;
    }
    { uint64_t b_ = R(6), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(6) = r_;
    }
    R(7) = (uint32_t)(0x2ull);
    { uint64_t a_ = R(13), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18a3223;
L_18a3223:
    R(0) = R(8);
    STS32((R(5)+0x2d8ull), 0x80000001ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (R(5)+0x242ull);
    R(1) = (uint32_t)((R(7)+0xfffffffffffffffeull));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+R(0)*4+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_18a3251; }
    goto L_18a324d;
L_18a324d:
    ST8((R(2)+0xfffffffffffffffeull), 0x1ull);
    goto L_18a3251;
L_18a3251:
    R(0) = (R(2)+R(6));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+R(0)*4+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_18a326c; }
    goto L_18a3268;
L_18a3268:
    ST8((R(2)+0xffffffffffffffffull), 0x1ull);
    goto L_18a326c;
L_18a326c:
    R(0) = (R(2)+R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+R(0)*4+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_18a3285; }
    goto L_18a3282;
L_18a3282:
    ST8((R(2)), 0x1ull);
    goto L_18a3285;
L_18a3285:
    R(0) = (R(2)+R(13));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(3)+R(0)*4+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_18a32a0; }
    goto L_18a329c;
L_18a329c:
    ST8((R(2)+0x1ull), 0x1ull);
    goto L_18a32a0;
L_18a32a0:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(5)+0x2d0ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a32b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3223; }
    goto L_18a32bc;
L_18a32bc:
    R(3) = (uint32_t)(LDS32((R(5)+0x10ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a32c1;
L_18a32c1:
    x6_ = XLDS((R(5)+0x740ull), 16);
    R(1) = (R(5)+0x1d0ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0x2d0ull), x6_, 16);
    x_SHUFPS(&x6_, x6_, 170);
    R(8) = (uint32_t)((R(2)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x18a32e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a332c; }
    goto L_18a32f0;
L_18a32f0:
    R(6) = (R(5)+0x1d0ull);
    goto L_18a3300;
L_18a3300:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(5)+0x2d0ull);
    R(4) -= 8; STS64(R(4), 0x18a330eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a3317; }
    goto L_18a3312;
L_18a3312:
    x0_ = x6_;
    goto L_18a331b;
L_18a3317:
    x0_ = x10_;
    goto L_18a331b;
L_18a331b:
    XST((R(6)), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a3328ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3300; }
    goto L_18a332a;
L_18a332a:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a332c;
L_18a332c:
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a35c4; }
    goto L_18a3339;
L_18a3339:
    R(9) = LDS64((R(5)+0xffffffffffffffb8ull));
    x2_ = x10_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18a34f9; }
    goto L_18a334e;
L_18a334e:
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    R(2) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (R(9)+0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((R(0)*4));
    goto L_18a3370;
L_18a3370:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    x1_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0xfffffffffffffffcull), 4));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x_MULSS(&x1_, XLD((R(7)+0xfffffffffffffff8ull), 4));
    x_ADDSS(&x1_, x2_);
    x2_ = x1_;
    x1_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, XLD((R(7)), 4));
    R(0) = (uint32_t)((R(2)+0x1ull));
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    R(0) = (uint32_t)((R(2)+0x2ull));
    x_MULSS(&x0_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x218ull), 4));
    R(0) = (uint32_t)((R(2)+0x3ull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x21cull), 4));
    R(0) = (uint32_t)((R(2)+0x4ull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x220ull), 4));
    R(0) = (uint32_t)((R(2)+0x5ull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x224ull), 4));
    R(0) = (uint32_t)((R(2)+0x6ull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x438ull), 4));
    R(0) = (uint32_t)((R(2)+0x7ull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x43cull), 4));
    R(0) = (uint32_t)((R(2)+0x8ull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x440ull), 4));
    R(0) = (uint32_t)((R(2)+0x9ull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x444ull), 4));
    R(0) = (uint32_t)((R(2)+0xaull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x658ull), 4));
    R(0) = (uint32_t)((R(2)+0xbull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x65cull), 4));
    R(0) = (uint32_t)((R(2)+0xcull));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x660ull), 4));
    R(0) = (uint32_t)((R(2)+0xdull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(5)+R(0)*4+0x1d0ull), 4);
    x_MULSS(&x0_, XLD((R(7)+0x664ull), 4));
    { uint64_t a_ = R(7), b_ = 0x880ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_ADDSS(&x2_, x0_);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a34f3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3370; }
    goto L_18a34f9;
L_18a34f9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18a35ac; }
    goto L_18a3502;
L_18a3502:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)((R(11)*4));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x220ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(2)+0x3ull));
    R(7) = (R(9)+0x8ull);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(9) = (R(5)+0x1d0ull);
    R(9) = (R(9)+R(0)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(0) = (uint32_t)((R(2)+0x2ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(10) = (R(5)+0x1d0ull);
    R(8) = (R(5)+0x1d0ull);
    R(8) = (R(8)+R(2)*4);
    R(10) = (R(10)+R(0)*4);
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(2) = (R(5)+0x1d0ull);
    R(2) = (R(2)+R(0)*4);
    goto L_18a3556;
L_18a3556:
    x1_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x1_, XLD((R(8)), 4));
    { uint64_t a_ = R(8), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    x0_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x_MULSS(&x0_, XLD((R(2)), 4));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_ADDSS(&x1_, x2_);
    x2_ = x1_;
    x1_ = XLD((R(10)), 4);
    x_MULSS(&x1_, XLD((R(7)), 4));
    x_ADDSS(&x2_, x0_);
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    x0_ = XLD((R(7)+0x4ull), 4);
    { uint64_t a_ = R(7), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x_MULSS(&x0_, XLD((R(9)), 4));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a35aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3556; }
    goto L_18a35ac;
L_18a35ac:
    x_MULSS(&x2_, XLDS((R(5)+0xd0ull), 4));
    x_SUBSS(&x2_, XLD((R(12)+0x4cull), 4));
    XST((R(14)+0x378ull), x2_, 4);
    goto L_18a35c4;
L_18a35c4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS8((R(5)+0xffffffffffffff80ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a37e5; }
    goto L_18a35da;
L_18a35da:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18a376e; }
    goto L_18a35e7;
L_18a35e7:
    R(2) = (uint32_t)((R(0)+0x8ull));
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_18a3600;
L_18a3600:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x1d0ull), 4)).f[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_18a3614; }
    goto L_18a3610;
L_18a3610:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a3616;
L_18a3614:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a3616;
L_18a3616:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x1d4ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a3629; }
    goto L_18a3625;
L_18a3625:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a362b;
L_18a3629:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a362b;
L_18a362b:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x1d8ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff1ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a363e; }
    goto L_18a363a;
L_18a363a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a3640;
L_18a363e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a3640;
L_18a3640:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x1dcull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff2ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a3653; }
    goto L_18a364f;
L_18a364f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a3655;
L_18a3653:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a3655;
L_18a3655:
    ST8((R(5)+R(1)+0xfffffffffffffff3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x1d0ull), 4)).f[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_18a366d; }
    goto L_18a3669;
L_18a3669:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a366f;
L_18a366d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a366f;
L_18a366f:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x1d4ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a3682; }
    goto L_18a367e;
L_18a367e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a3684;
L_18a3682:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a3684;
L_18a3684:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x1d8ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff1ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a3697; }
    goto L_18a3693;
L_18a3693:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a3699;
L_18a3697:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a3699;
L_18a3699:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x1dcull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff2ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a36ac; }
    goto L_18a36a8;
L_18a36a8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a36ae;
L_18a36ac:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a36ae;
L_18a36ae:
    ST8((R(5)+R(1)+0xfffffffffffffff3ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x1d0ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18a36c3; }
    goto L_18a36bf;
L_18a36bf:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a36c5;
L_18a36c3:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a36c5;
L_18a36c5:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x1d4ull), 4)).f[0]);
    ST8((R(5)+R(0)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(1));
    if (CC_E(&F)) { goto L_18a36d8; }
    goto L_18a36d4;
L_18a36d4:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a36da;
L_18a36d8:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a36da;
L_18a36da:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x1d8ull), 4)).f[0]);
    ST8((R(5)+R(0)+0xfffffffffffffff1ull), (uint64_t)(uint8_t)R(1));
    if (CC_E(&F)) { goto L_18a36ed; }
    goto L_18a36e9;
L_18a36e9:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a36ef;
L_18a36ed:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a36ef;
L_18a36ef:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x1dcull), 4)).f[0]);
    ST8((R(5)+R(0)+0xfffffffffffffff2ull), (uint64_t)(uint8_t)R(1));
    if (CC_E(&F)) { goto L_18a3702; }
    goto L_18a36fe;
L_18a36fe:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a3704;
L_18a3702:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a3704;
L_18a3704:
    ST8((R(5)+R(0)+0xfffffffffffffff3ull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)((R(2)+0x4ull));
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x1d0ull), 4)).f[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_18a371c; }
    goto L_18a3718;
L_18a3718:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a371e;
L_18a371c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a371e;
L_18a371e:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x1d4ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff0ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a3731; }
    goto L_18a372d;
L_18a372d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a3733;
L_18a3731:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a3733;
L_18a3733:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x1d8ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff1ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a3746; }
    goto L_18a3742;
L_18a3742:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a3748;
L_18a3746:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a3748;
L_18a3748:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x1dcull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff2ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a375b; }
    goto L_18a3757;
L_18a3757:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a375d;
L_18a375b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a375d;
L_18a375d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST8((R(5)+R(1)+0xfffffffffffffff3ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a3768ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3600; }
    goto L_18a376e;
L_18a376e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18a37e5; }
    goto L_18a3773;
L_18a3773:
    R(0) = (uint32_t)((R(9)*4));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (R(5)+0xfffffffffffffff2ull);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = (R(5)+0x1d8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (R(2)+R(0)*4);
    goto L_18a3795;
L_18a3795:
    rt_ucomi(&F, x10_.f[0], (XLD((R(2)+0xfffffffffffffff8ull), 4)).f[0]);
    R(0) = (R(2)+0xfffffffffffffff8ull);
    if (CC_E(&F)) { goto L_18a37a4; }
    goto L_18a37a0;
L_18a37a0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a37a6;
L_18a37a4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a37a6;
L_18a37a6:
    rt_ucomi(&F, x10_.f[0], (XLD((R(2)+0xfffffffffffffffcull), 4)).f[0]);
    ST8((R(7)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a37b4; }
    goto L_18a37b0;
L_18a37b0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a37b6;
L_18a37b4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a37b6;
L_18a37b6:
    rt_ucomi(&F, x10_.f[0], (XLD((R(2)), 4)).f[0]);
    ST8((R(7)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a37c3; }
    goto L_18a37bf;
L_18a37bf:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a37c5;
L_18a37c3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a37c5;
L_18a37c5:
    rt_ucomi(&F, x10_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a37d2; }
    goto L_18a37ce;
L_18a37ce:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a37d4;
L_18a37d2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a37d4;
L_18a37d4:
    ST8((R(7)+0x1ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a37e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3795; }
    goto L_18a37e5;
L_18a37e5:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x7b0ull);
    R(8) = (uint32_t)((R(2)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x18a37f7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a3840; }
    goto L_18a3802;
L_18a3802:
    R(15) = LDS64((R(5)+0xd8ull));
    R(6) = (R(5)+0x7b0ull);
    goto L_18a3810;
L_18a3810:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x18a381aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x0_ = XLD((R(0)+0x1cull), 4);
    x_MULSS(&x0_, x7_);
    x_ADDSS(&x0_, XLD((R(0)+0x20ull), 4));
    XST((R(6)), x0_, 4);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a3835ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3810; }
    goto L_18a3837;
L_18a3837:
    R(15) = LDS64((R(5)+0xc8ull));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a3840;
L_18a3840:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x760ull);
    R(8) = (uint32_t)((R(2)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x18a3852ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a388c; }
    goto L_18a3859;
L_18a3859:
    R(6) = (R(5)+0x760ull);
    goto L_18a3860;
L_18a3860:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(5)+0x2d0ull);
    R(4) -= 8; STS64(R(4), 0x18a386eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c280(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a3877; }
    goto L_18a3872;
L_18a3872:
    x0_ = x6_;
    goto L_18a387b;
L_18a3877:
    x0_ = x10_;
    goto L_18a387b;
L_18a387b:
    XST((R(6)), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a3888ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3860; }
    goto L_18a388a;
L_18a388a:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a388c;
L_18a388c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a38c1; }
    goto L_18a3891;
L_18a3891:
    R(7) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(6) = (R(5)+0x9d0ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_18a38a0;
L_18a38a0:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18a38abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189e180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x280ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a38bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a38a0; }
    goto L_18a38bf;
L_18a38bf:
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a38c1;
L_18a38c1:
    x7_ = XLD(0x21032b0ull, 4);
    x5_ = XLD(0x21032b4ull, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    R(0) = LDS64((R(5)+0xd8ull));
    XSTS((R(5)+0x1bcull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    R(1) = (uint32_t)(LD32((R(0)+0x4cull)));
    XSTS((R(5)+0xc8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    XSTS((R(5)+0x1c4ull), x0_, 4);
    XSTS((R(5)+0x1b8ull), x8_, 4);
    x8_ = XLD(0x21032b8ull, 4);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x7_, x13_);
    x1_ = x8_;
    x_MULSS(&x5_, x13_);
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x0_ = x7_;
    x13_ = XLDS((R(5)+0x8ull), 4);
    x3_ = x7_;
    x2_ = x5_;
    XSTS((R(5)+0x1b4ull), x15_, 4);
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x6_ = x5_;
    x4_ = x13_;
    x_MULSS(&x4_, x13_);
    x_SUBSS(&x4_, x14_);
    x14_ = XLDS((R(5)+0xcull), 4);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x6_, x14_);
    x_ADDSS(&x2_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffa4ull), 4));
    x_MULSS(&x7_, x4_);
    x_SUBSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x2_, x1_);
    x_MULSS(&x6_, x13_);
    x_ADDSS(&x6_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    x_MULSS(&x3_, x0_);
    x1_ = x0_;
    x_MULSS(&x1_, x2_);
    x0_ = x8_;
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x6_, x1_);
    x_SUBSS(&x3_, x0_);
    x0_ = x5_;
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffff98ull), 4));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x3_, x13_);
    x_ADDSS(&x3_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    x_MULSS(&x8_, x0_);
    x1_ = x0_;
    x_MULSS(&x1_, x2_);
    x0_ = x14_;
    x_MULSS(&x0_, x2_);
    x_SUBSS(&x8_, x5_);
    x2_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    x_ADDSS(&x3_, x1_);
    x1_ = x15_;
    x_MULSS(&x1_, x6_);
    x_MULSS(&x8_, x13_);
    XSTS((R(4)+0x6cull), x3_, 4);
    x_ADDSS(&x8_, x7_);
    x_ADDSS(&x8_, x0_);
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x8_);
    XSTS((R(4)+0x68ull), x8_, 4);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(0)+0x44ull), 4);
    x_ADDSS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) {
    R(1) = (uint32_t)(LD32((R(0)+0x48ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(1));
    x7_ = XLDS(0x1f6db88ull, 4);
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x1_ = x7_;
    STS64((R(5)+0x388ull), R(15));
    x8_ = x7_;
    R(15) = LDS64((R(5)+0x3548ull));
    STS8((R(5)+0x380ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(6));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LDS64((R(5)+0x3548ull));
    x2_ = XLD((R(0)+0x60ull), 4);
    R(0) = LDS64((R(5)+0x3528ull));
    XSTS((R(5)+0x384ull), x2_, 4);
    x_DIVSS(&x1_, x0_);
    x0_ = x7_;
    XSTS((R(5)+0x360ull), x1_, 4);
    x3_ = x1_;
    x1_ = XLD((R(0)+0x4ull), 4);
    x_MULSS(&x3_, x12_);
    XSTS((R(5)+0x370ull), x1_, 4);
    x1_ = XLDS((R(5)+0x3530ull), 4);
    XSTS((R(5)+0x378ull), x1_, 4);
    x1_ = XLDS((R(5)+0x3538ull), 4);
    XSTS((R(5)+0x1c8ull), x3_, 4);
    XSTS((R(5)+0x364ull), x3_, 4);
    XSTS((R(5)+0x37cull), x1_, 4);
    x_DIVSS(&x0_, x3_);
    x_DIVSS(&x8_, x12_);
    XSTS((R(5)+0x368ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0x36cull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = LDS64((R(5)+0x3540ull));
    STS64((R(5)+0x390ull), R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x64ull)));
    STS32((R(5)+0x398ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0x1b0ull), x8_, 4);
    XSTS((R(5)+0x374ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a4bb9; }
    goto L_18a3b3e;
L_18a3b3e:
    R(7) = LDS64((R(5)+0xffffffffffffffb8ull));
    x6_ = XLDS(0x1f70010ull, 4);
    x8_ = XLDS(0x1f6e1d0ull, 4);
    STS64((R(5)+0x440ull), R(7));
    STS64((R(5)+0x448ull), R(12));
    goto L_18a3b61;
L_18a3b61:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0x188ull), x10_, 4);
    R(1) = (R(5)+0x800ull);
    XSTS((R(5)+0x18cull), x10_, 4);
    XSTS((R(5)+0x190ull), x10_, 4);
    x12_ = x10_;
    XSTS((R(5)+0x90ull), x10_, 4);
    x13_ = x10_;
    R(8) = (uint32_t)((R(2)+0x50ull));
    XSTS((R(5)+0x94ull), x10_, 4);
    XSTS((R(5)+0x98ull), x10_, 4);
    x14_ = x10_;
    x15_ = x10_;
    R(4) -= 8; STS64(R(4), 0x18a3bb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x2a8ull), R(0));
    STS64((R(5)+0x2b0ull), R(0));
    STS32((R(5)+0x2b8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a3ded; }
    goto L_18a3bd8;
L_18a3bd8:
    R(2) = LDS64((R(5)+0x180ull));
    R(8) = (R(5)+0x2aaull);
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = R(2), b_ = 0xd4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(9) = (R(5)+0x808ull);
    R(15) = (uint32_t)((R(0)+0x1ull));
    goto L_18a3c00;
L_18a3c00:
    x1_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    x0_ = x1_;
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a3c17; }
    goto L_18a3c11;
L_18a3c11:
    x4_ = x10_;
    goto L_18a3c1a;
L_18a3c17:
    x4_ = x7_;
    goto L_18a3c1a;
L_18a3c1a:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a3c24; }
    goto L_18a3c20;
L_18a3c20:
    x4_ = x8_;
    goto L_18a3c24;
L_18a3c24:
    x1_ = x9_;
    x0_ = x11_;
    x_MULSS(&x1_, x4_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, XLD((R(2)), 4));
    x_MULSS(&x0_, XLD((R(2)+0x4ull), 4));
    x_XORPS(&x1_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, XLD((R(2)), 4));
    XST((R(9)+0xfffffffffffffff8ull), x1_, 4);
    x1_ = x11_;
    x_MULSS(&x1_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a3c6a; }
    goto L_18a3c68;
L_18a3c68:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_18a3c6a;
L_18a3c6a:
    x1_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x0_ = x1_;
    ST8((R(8)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a3c85; }
    goto L_18a3c7f;
L_18a3c7f:
    x4_ = x10_;
    goto L_18a3c88;
L_18a3c85:
    x4_ = x7_;
    goto L_18a3c88;
L_18a3c88:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a3c92; }
    goto L_18a3c8e;
L_18a3c8e:
    x4_ = x8_;
    goto L_18a3c92;
L_18a3c92:
    x1_ = x9_;
    x0_ = x11_;
    x_MULSS(&x1_, x4_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, XLD((R(2)+0x30ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x34ull), 4));
    x_XORPS(&x1_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(2)+0x34ull), 4));
    XST((R(9)+0xfffffffffffffffcull), x1_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(2)+0x30ull), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a3cda; }
    goto L_18a3cd8;
L_18a3cd8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_18a3cda;
L_18a3cda:
    x1_ = XLD((R(7)), 4);
    x0_ = x1_;
    ST8((R(8)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a3cf4; }
    goto L_18a3cee;
L_18a3cee:
    x4_ = x10_;
    goto L_18a3cf7;
L_18a3cf4:
    x4_ = x7_;
    goto L_18a3cf7;
L_18a3cf7:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a3d01; }
    goto L_18a3cfd;
L_18a3cfd:
    x4_ = x8_;
    goto L_18a3d01;
L_18a3d01:
    x1_ = x9_;
    x0_ = x11_;
    x_MULSS(&x1_, x4_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, XLD((R(2)+0x60ull), 4));
    x_MULSS(&x0_, XLD((R(2)+0x64ull), 4));
    x_XORPS(&x1_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, XLD((R(2)+0x64ull), 4));
    XST((R(9)), x1_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, XLD((R(2)+0x60ull), 4));
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a3d48; }
    goto L_18a3d46;
L_18a3d46:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_18a3d48;
L_18a3d48:
    x1_ = XLD((R(7)+0x4ull), 4);
    x0_ = x1_;
    ST8((R(8)), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a3d62; }
    goto L_18a3d5c;
L_18a3d5c:
    x4_ = x10_;
    goto L_18a3d65;
L_18a3d62:
    x4_ = x7_;
    goto L_18a3d65;
L_18a3d65:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a3d6f; }
    goto L_18a3d6b;
L_18a3d6b:
    x4_ = x8_;
    goto L_18a3d6f;
L_18a3d6f:
    x2_ = XLD((R(2)+0x90ull), 4);
    x1_ = x9_;
    x3_ = XLD((R(2)+0x94ull), 4);
    x0_ = x11_;
    x_MULSS(&x1_, x4_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x1_, x2_);
    x_MULSS(&x0_, x3_);
    x_XORPS(&x1_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x3_);
    XST((R(9)+0x4ull), x1_, 4);
    x1_ = x9_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x0_);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a3dc3; }
    goto L_18a3dc1;
L_18a3dc1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    goto L_18a3dc3;
L_18a3dc3:
    ST8((R(8)+0x1ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x3b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a3de0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3c00; }
    goto L_18a3de6;
L_18a3de6:
    R(15) = LDS64((R(5)+0x3548ull));
    goto L_18a3ded;
L_18a3ded:
    R(6) = (uint32_t)(0x5ull);
    R(14) = (R(5)+0x1c90ull);
    R(7) = (R(5)+0x1da8ull);
    goto L_18a3e00;
L_18a3e00:
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x4b8ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18a3e13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(7)+0xffffffffffffff58ull);
    R(2) = (uint32_t)(0x4ull);
    R(1) = (R(7)+0xffffffffffffffc0ull);
    goto L_18a3e23;
L_18a3e23:
    ST8((R(0)), 0x1ull);
    R(0) = (R(0)+0x1ull);
    ST32((R(1)), 0xffffffffull);
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a3e38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3e23; }
    goto L_18a3e3a;
L_18a3e3a:
    { uint64_t a_ = R(14), b_ = 0x4b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a3e4bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3e00; }
    goto L_18a3e4d;
L_18a3e4d:
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a45ad; }
    goto L_18a3e59;
L_18a3e59:
    R(2) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(1) = (R(5)+0x228ull);
    R(8) = LDS64((R(5)+0x180ull));
    R(9) = (R(5)+0x8b0ull);
    x6_ = XLDS((R(5)+0x94ull), 4);
    R(10) = (R(5)+0x1650ull);
    x8_ = XLDS((R(5)+0x98ull), 4);
    R(11) = (R(5)+0x7b0ull);
    x10_ = XLDS((R(5)+0xc0ull), 4);
    R(0) = (R(2)+0x1d0ull);
    x11_ = XLDS((R(4)+0x78ull), 4);
    R(7) = (R(5)+0x1f68ull);
    x9_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    R(15) = R(2);
    STS64((R(5)+0x1a0ull), R(0));
    R(2) = (R(5)+0x900ull);
    R(0) = (R(5)+0x9d0ull);
    STS64((R(4)+0x68ull), R(1));
    R(3) = R(6);
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    x_XORPS(&x7_, x7_);
    STS64((R(5)+0x270ull), R(2));
    R(6) = (R(5)+0x20acull);
    STS64((R(5)+0x268ull), R(8));
    STS64((R(5)+0x260ull), R(9));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x258ull), R(10));
    STS64((R(5)+0x280ull), R(11));
    goto L_18a3f10;
L_18a3f10:
    x0_ = XLDS((R(5)+0xcull), 4);
    R(13) = (uint32_t)(LD32((R(1))));
    R(1) = (uint32_t)((R(12)*4));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffff80ull)));
    XSTS((R(5)+0x3c8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa4ull), 4);
    XSTS((R(5)+0x3ccull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    XSTS((R(5)+0x3d0ull), x0_, 4);
    x0_ = XLDS((R(5)+0x8ull), 4);
    STS8((R(5)+0x3a0ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xfffffffffffffff0ull);
    XSTS((R(5)+0x3d4ull), x0_, 4);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLDS((R(5)+0x100ull), 4);
    XSTS((R(5)+0x3dcull), x0_, 4);
    x0_ = XLDS((R(5)+0x104ull), 4);
    STS64((R(5)+0x3a8ull), R(0));
    R(0) = (R(5)+0x2a8ull);
    XSTS((R(5)+0x3e0ull), x0_, 4);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    XSTS((R(5)+0x3e4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    STS64((R(5)+0x3b0ull), R(0));
    R(0) = (R(5)+0x240ull);
    XSTS((R(5)+0x3f0ull), x0_, 4);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    STS64((R(5)+0x420ull), R(2));
    R(2) = LDS64((R(5)+0x3560ull));
    XSTS((R(5)+0x3f4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    STS64((R(5)+0x3c0ull), R(0));
    R(0) = LDS64((R(5)+0xd8ull));
    STS64((R(5)+0x408ull), R(9));
    R(9) = (R(6)+0xfffffffffffffbe4ull);
    STS64((R(5)+0x410ull), R(8));
    R(8) = (R(5)+0x3a0ull);
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0x360ull);
    XSTS((R(5)+0x3f8ull), x0_, 4);
    XSTS((R(5)+0x3d8ull), x10_, 4);
    XSTS((R(5)+0x3e8ull), x9_, 4);
    XSTS((R(5)+0x3ecull), x11_, 4);
    STS64((R(5)+0x3b8ull), R(11));
    STS64((R(5)+0x400ull), R(10));
    STS64((R(5)+0x418ull), R(15));
    STS64((R(5)+0x428ull), R(0));
    STS32((R(5)+0x430ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x18a405dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1898840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x418ull));
    x2_ = XLD((R(7)+0xffffffffffffff58ull), 16);
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffe80ull)));
    x0_ = XLD((R(1)+0x30ull), 16);
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffe84ull)));
    x1_ = x2_;
    x_CMPPS(&x1_, x0_, 0);
    x0_ = x1_;
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffe88ull)));
    x_ANDPS(&x0_, x7_);
    x_ANDNPS(&x1_, x2_);
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(7)+0xffffffffffffff68ull), 16);
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffe8cull)));
    x_ORPS(&x0_, x1_);
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    x1_ = x2_;
    XST((R(1)+0x30ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(1)+0x40ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffa0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_CMPPS(&x1_, x0_, 0);
    x0_ = x1_;
    x_ANDNPS(&x1_, x2_);
    x_ANDPS(&x0_, x7_);
    x_ORPS(&x0_, x1_);
    XST((R(1)+0x40ull), x0_, 16);
    if (CC_NE(&F)) { goto L_18a40f8; }
    goto L_18a40d6;
L_18a40d6:
    R(0) = (R(6)+0x10ull);
    STS64((R(4)+0x28ull), R(15));
    R(8) = (R(6)+0xfffffffffffffff0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(6)+0xffffffffffffffb0ull);
    R(9) = R(6);
    R(1) = (R(6)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x18a40f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189eea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18a40f8;
L_18a40f8:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDSS(&x12_, XLD((R(7)+0xffffffffffffff40ull), 4));
    x_ADDSS(&x13_, XLD((R(7)+0xffffffffffffff44ull), 4));
    x_ADDSS(&x14_, XLD((R(7)+0xffffffffffffff48ull), 4));
    x_ADDSS(&x15_, XLD((R(7)+0xffffffffffffff4cull), 4));
    x_ADDSS(&x6_, XLD((R(7)+0xffffffffffffff50ull), 4));
    x_ADDSS(&x8_, XLD((R(7)+0xffffffffffffff54ull), 4));
    if (CC_NE(&F)) { goto L_18a446a; }
    goto L_18a4137;
L_18a4137:
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff78ull)));
    R(2) = LDS64((R(5)+0x1a0ull));
    R(2) = LD64((R(2)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff7cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff80ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff84ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff88ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff8cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff90ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff94ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff98ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff9cull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffa0ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffa4ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffa8ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffacull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffb0ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffb4ull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffb8ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffbcull)));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffc0ull)));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffc4ull)));
    ST32((R(2)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffc8ull)));
    ST32((R(2)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffccull)));
    ST32((R(2)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffd0ull)));
    ST32((R(2)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffd4ull)));
    ST32((R(2)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffd8ull)));
    ST32((R(2)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffdcull)));
    ST32((R(2)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffe0ull)));
    ST32((R(2)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffe4ull)));
    ST32((R(2)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffe8ull)));
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffecull)));
    ST32((R(2)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffff0ull)));
    ST32((R(2)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffff4ull)));
    ST32((R(2)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffff8ull)));
    ST32((R(2)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    ST32((R(2)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(2)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(2)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(2)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(2)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(2)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(2)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(2)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    ST32((R(2)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(2)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    ST32((R(2)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    ST32((R(2)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    ST32((R(2)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x30ull)));
    ST32((R(2)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x34ull)));
    ST32((R(2)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    ST32((R(2)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    ST32((R(2)+0xccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x40ull)));
    ST32((R(2)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x44ull)));
    ST32((R(2)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    ST32((R(2)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4cull)));
    ST32((R(2)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    ST32((R(2)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x54ull)));
    ST32((R(2)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x58ull)));
    ST32((R(2)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    ST32((R(2)+0xecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    ST32((R(2)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x64ull)));
    ST32((R(2)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x68ull)));
    ST32((R(2)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x6cull)));
    ST32((R(2)+0xfcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x70ull)));
    ST32((R(2)+0x100ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x74ull)));
    ST32((R(2)+0x104ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x78ull)));
    ST32((R(2)+0x108ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x7cull)));
    ST32((R(2)+0x10cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x80ull)));
    ST32((R(2)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x84ull)));
    ST32((R(2)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x88ull)));
    ST32((R(2)+0x118ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8cull)));
    ST32((R(2)+0x11cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x90ull)));
    ST32((R(2)+0x120ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x94ull)));
    ST32((R(2)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x98ull)));
    ST32((R(2)+0x128ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x9cull)));
    ST32((R(2)+0x12cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa0ull)));
    ST32((R(2)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa4ull)));
    ST32((R(2)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa8ull)));
    ST32((R(2)+0x138ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xacull)));
    ST32((R(2)+0x13cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb0ull)));
    ST32((R(2)+0x140ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb4ull)));
    ST32((R(2)+0x144ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb8ull)));
    ST32((R(2)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xbcull)));
    ST32((R(2)+0x14cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc0ull)));
    ST32((R(2)+0x150ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc4ull)));
    ST32((R(2)+0x154ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc8ull)));
    ST32((R(2)+0x158ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xccull)));
    ST32((R(2)+0x15cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xd0ull)));
    ST32((R(2)+0x160ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xd4ull)));
    ST32((R(2)+0x164ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xd8ull)));
    ST32((R(2)+0x168ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xdcull)));
    ST32((R(2)+0x16cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xe0ull)));
    ST32((R(2)+0x170ull), (uint64_t)(uint32_t)R(0));
    goto L_18a446a;
L_18a446a:
    R(8) = LDS64((R(5)+0xffffffffffffff88ull));
    R(1) = (R(6)+0xfffffffffffffbe4ull);
    R(2) = LDS64((R(5)+0x3b8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x18a4484ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189e460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(1) = (R(6)+0xfffffffffffffbe4ull);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x18a449aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189df00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LDS64((R(5)+0x280ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(10) = LDS64((R(5)+0x258ull));
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(9) = LDS64((R(5)+0x260ull));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = LDS64((R(5)+0x268ull));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = LDS64((R(5)+0x270ull));
    { uint64_t a_ = R(8), b_ = 0x3b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LDS64((R(4)+0x68ull));
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff88ull)), b_ = 0x280ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffff88ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0x1a0ull)), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(5)+0x1a0ull), r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    { uint64_t a_ = R(3), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(5)+0x280ull), R(11));
    { uint64_t a_ = R(6), b_ = 0x4b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(5)+0x258ull), R(10));
    { uint64_t a_ = R(7), b_ = 0x4b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(5)+0x260ull), R(9));
    STS64((R(5)+0x268ull), R(8));
    STS64((R(5)+0x270ull), R(2));
    STS64((R(4)+0x68ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a4542ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3f10; }
    goto L_18a4548;
L_18a4548:
    x9_ = XLDS((R(5)+0x19cull), 4);
    x_XORPS(&x10_, x10_);
    x11_ = XLDS((R(5)+0x198ull), 4);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LDS64((R(5)+0x3548ull));
    XSTS((R(5)+0x94ull), x6_, 4);
    x6_ = XLDS(0x1f70010ull, 4);
    XSTS((R(5)+0x98ull), x8_, 4);
    x8_ = XLDS(0x1f6e1d0ull, 4);
    XSTS((R(5)+0x188ull), x12_, 4);
    XSTS((R(5)+0x18cull), x13_, 4);
    XSTS((R(5)+0x190ull), x14_, 4);
    XSTS((R(5)+0x90ull), x15_, 4);
    goto L_18a45ad;
L_18a45ad:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18a46ec; }
    goto L_18a45ba;
L_18a45ba:
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    R(2) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (R(5)+0x1e9cull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((R(0)*4));
    goto L_18a45e0;
L_18a45e0:
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(0) = (uint32_t)(LD32((R(7))));
    R(7) = (R(7)+0x12e0ull);
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffed24ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x1ull));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffed28ull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x2ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff1d4ull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x3ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff1d8ull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x4ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff1dcull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x5ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff1e0ull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x6ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff68cull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x7ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff690ull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x8ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff694ull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x9ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff698ull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0xaull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb44ull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0xbull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb48ull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0xcull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb4cull)));
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0xdull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+R(1)*4+0x300ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a46e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a45e0; }
    goto L_18a46ec;
L_18a46ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18a4786; }
    goto L_18a46f5;
L_18a46f5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)((R(11)*4));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x4b8ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(2)+0x3ull));
    R(9) = (R(5)+0x300ull);
    R(9) = (R(9)+R(0)*4);
    R(0) = (uint32_t)((R(2)+0x2ull));
    R(10) = (R(5)+0x300ull);
    R(7) = (R(5)+0x1e9cull);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(8) = (R(5)+0x300ull);
    R(8) = (R(8)+R(2)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(10) = (R(10)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(2) = (R(5)+0x300ull);
    R(2) = (R(2)+R(0)*4);
    goto L_18a474c;
L_18a474c:
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(9) = (R(9)+0x10ull);
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(8) = (R(8)+0x10ull);
    R(0) = (uint32_t)(LD32((R(7))));
    R(7) = (R(7)+0x4b8ull);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x10ull);
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb4cull)));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(10) = (R(10)+0x10ull);
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb50ull)));
    ST32((R(9)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a4784ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a474c; }
    goto L_18a4786;
L_18a4786:
    x1_ = XLDS((R(5)+0x59cull), 4);
    R(3) = (R(15)+0xc0ull);
    R(8) = (uint32_t)(LDS32((R(5)+0x570ull)));
    x_MULSS(&x1_, XLD((R(3)+0x4cull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a47af; }
    goto L_18a47a6;
L_18a47a6:
    x0_ = x10_;
    goto L_18a4846;
L_18a47af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a483e; }
    goto L_18a47b9;
L_18a47b9:
    x3_ = XLDS((R(5)+0x530ull), 4);
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_18a483e; }
    goto L_18a47c6;
L_18a47c6:
    x4_ = XLDS((R(5)+0x534ull), 4);
    R(7) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a4811; }
    goto L_18a47d8;
L_18a47d8:
    R(2) = (uint32_t)(0x2ull);
    goto L_18a47e0;
L_18a47e0:
    rt_ucomi(&F, x1_.f[0], (x3_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x2_ = XLD((R(5)+R(0)*4+0x530ull), 4);
    R(0) = (uint32_t)((R(2)+0x1ull));
    x0_ = XLD((R(5)+R(0)*4+0x530ull), 4);
    if (CC_B(&F)) { goto L_18a4801; }
    goto L_18a47fc;
L_18a47fc:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_18a4824; }
    goto L_18a4801;
L_18a4801:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x3_ = x2_;
    x4_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a480full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a47e0; }
    goto L_18a4811;
L_18a4811:
    R(0) = (uint32_t)((R(8)*2+0xffffffffffffffffull));
    x0_ = XLD((R(5)+R(0)*4+0x530ull), 4);
    goto L_18a4846;
L_18a4824:
    x_SUBSS(&x0_, x4_);
    x_SUBSS(&x1_, x3_);
    x_SUBSS(&x2_, x3_);
    x_MULSS(&x0_, x1_);
    x_DIVSS(&x0_, x2_);
    x_ADDSS(&x0_, x4_);
    goto L_18a4846;
L_18a483e:
    x0_ = XLDS((R(5)+0x534ull), 4);
    goto L_18a4846;
L_18a4846:
    x7_ = XLDS((R(5)+0x584ull), 4);
    x2_ = XLDS((R(5)+0x14ull), 4);
    R(14) = LDS64((R(5)+0x3560ull));
    x_MULSS(&x7_, x2_);
    x_MULSS(&x7_, x0_);
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a4870; }
    goto L_18a4867;
L_18a4867:
    XST((R(14)+0x374ull), x7_, 4);
    goto L_18a4870;
L_18a4870:
    { uint64_t a_ = LDS32((R(5)+0x220ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLDS((R(5)+0x58cull), 4);
    if (CC_E(&F)) { goto L_18a488b; }
    goto L_18a4881;
L_18a4881:
    x1_ = XLDS((R(5)+0x590ull), 4);
    goto L_18a4893;
L_18a488b:
    x1_ = XLDS((R(5)+0x594ull), 4);
    goto L_18a4893;
L_18a4893:
    R(0) = (uint32_t)(LDS32((R(5)+0x1c0ull)));
    x_SUBSS(&x0_, x1_);
    x12_ = XLDS((R(5)+0x1c8ull), 4);
    R(2) = (R(5)+0x440ull);
    x14_ = XLDS((R(5)+0xd4ull), 4);
    R(1) = (R(5)+0x450ull);
    x13_ = XLDS((R(5)+0xd0ull), 4);
    R(14) = LDS64((R(5)+0x180ull));
    STS32((R(5)+0x464ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x1a8ull)));
    STS32((R(5)+0x468ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x760ull);
    STS64((R(5)+0x478ull), R(0));
    R(0) = (R(5)+0x1d0ull);
    STS64((R(5)+0x480ull), R(0));
    R(0) = (R(5)+0x800ull);
    STS64((R(5)+0x488ull), R(0));
    R(0) = (R(5)+0x2a8ull);
    STS64((R(5)+0x490ull), R(0));
    R(0) = (R(5)+0x300ull);
    STS64((R(5)+0x498ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    x_MULSS(&x0_, x2_);
    STS32((R(5)+0x4a4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x530ull);
    STS64((R(5)+0x4b0ull), R(0));
    XSTS((R(5)+0x450ull), x12_, 4);
    x_ADDSS(&x0_, x1_);
    XSTS((R(5)+0x454ull), x9_, 4);
    XSTS((R(5)+0x458ull), x11_, 4);
    XSTS((R(5)+0x45cull), x14_, 4);
    XSTS((R(5)+0x460ull), x13_, 4);
    XSTS((R(5)+0x46cull), x7_, 4);
    XSTS((R(5)+0x470ull), x0_, 4);
    STS32((R(5)+0x4a0ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x4a8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x18a4994ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189c700(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a4a3a; }
    goto L_18a499d;
L_18a499d:
    R(15) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(7) = (R(5)+0x1de8ull);
    R(6) = (R(5)+0x2a8ull);
    R(12) = (R(5)+0x760ull);
    goto L_18a49c0;
L_18a49c0:
    STS64((R(4)+0x58ull), R(15));
    R(1) = (R(5)+0x530ull);
    STS64((R(4)+0x50ull), R(3));
    R(0) = (R(7)+0xa0ull);
    STS64((R(4)+0x48ull), R(14));
    x3_ = x7_;
    STS64((R(4)+0x40ull), R(1));
    x2_ = x13_;
    STS64((R(4)+0x38ull), R(6));
    x1_ = x14_;
    STS64((R(4)+0x30ull), R(0));
    x0_ = x12_;
    STS64((R(4)+0x28ull), R(12));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18a4a0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1897230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(15), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x3b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a4a2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a49c0; }
    goto L_18a4a2d;
L_18a4a2d:
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LDS64((R(5)+0x3548ull));
    goto L_18a4a3a;
L_18a4a3a:
    R(9) = (R(5)+0x90ull);
    R(8) = (R(5)+0x9d0ull);
    R(2) = (R(5)+0xe0ull);
    R(1) = (R(15)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18a4a58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1898340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x1acull), 4);
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0x90ull);
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(5)+0x188ull);
    R(0) = (R(5)+0xa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0x2c0ull);
    XSTS((R(4)+0x20ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x18a4aa5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18968f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(5)+0xffffffffffffff94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18a4b7a; }
    goto L_18a4ab6;
L_18a4ab6:
    x0_ = XLDS((R(5)+0xf8ull), 4);
    x7_ = XLDS(0x1f6db88ull, 4);
    R(7) = LDS64((R(5)+0xffffffffffffffb8ull));
    XSTS((R(5)+0x104ull), x0_, 4);
    x0_ = XLDS((R(5)+0xf4ull), 4);
    XSTS((R(5)+0x100ull), x0_, 4);
    x0_ = XLDS((R(5)+0xf0ull), 4);
    XSTS((R(5)+0xc0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xecull), 4);
    XSTS((R(5)+0x8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xe8ull), 4);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    x0_ = XLDS((R(5)+0xe4ull), 4);
    XSTS((R(5)+0xffffffffffffffa4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xe0ull), 4);
    XSTS((R(5)+0xcull), x0_, 4);
    x0_ = XLDS((R(5)+0xa8ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLDS((R(5)+0xa4ull), 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xa0ull), 4);
    XSTS((R(5)+0xffffffffffffff9cull), x0_, 4);
    x0_ = XLDS((R(5)+0xb8ull), 4);
    XSTS((R(5)+0xffffffffffffffacull), x0_, 4);
    x0_ = XLDS((R(5)+0xb4ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a4b75ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a3b61;
L_18a4b7a:
    x15_ = XLDS((R(5)+0xa8ull), 4);
    x0_ = XLDS((R(5)+0xa4ull), 4);
    x3_ = XLDS((R(5)+0xa0ull), 4);
    x4_ = XLDS((R(5)+0xb8ull), 4);
    x5_ = XLDS((R(5)+0xb4ull), 4);
    x6_ = XLDS((R(5)+0xb0ull), 4);
    x8_ = XLDS((R(5)+0x1b0ull), 4);
    R(3) = (uint32_t)(LDS32((R(5)+0x10ull)));
    goto L_18a4bd2;
L_18a4bb9:
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    goto L_18a4bd2;
L_18a4bd2:
    { uint64_t a_ = LD8(0x2103290ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a4bfc; }
    goto L_18a4bdb;
L_18a4bdb:
    XSTS((R(5)+0xffffffffffffffd4ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffdcull), x15_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x4_, 4);
    goto L_18a4c78;
L_18a4bfc:
    x_SUBSS(&x0_, XLDS((R(5)+0x1b8ull), 4));
    x_SUBSS(&x3_, XLDS((R(5)+0x1bcull), 4));
    x_SUBSS(&x15_, XLDS((R(5)+0x1b4ull), 4));
    x_SUBSS(&x4_, XLDS((R(5)+0x1c4ull), 4));
    x_SUBSS(&x5_, XLDS((R(5)+0xc8ull), 4));
    x_SUBSS(&x6_, XLDS((R(4)+0x60ull), 4));
    x1_ = x8_;
    x2_ = x8_;
    x_MULSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x2_, x15_);
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x8_, x6_);
    XSTS((R(5)+0xffffffffffffffe4ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffdcull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 4);
    goto L_18a4c78;
L_18a4c78:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0x20ull);
    R(7) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(8) = (R(5)+0x9d0ull);
    R(6) = LDS64((R(5)+0x180ull));
    R(2) = R(7);
    R(9) = (uint32_t)(LDS32((R(5)+0x228ull)));
    R(1) = R(6);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x288ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x20ull), x0_, 16);
    STS64((R(5)+0x30ull), 0x0ull);
    STS64((R(5)+0x38ull), 0x0ull);
    STS64((R(5)+0x40ull), 0x0ull);
    STS64((R(5)+0x48ull), 0x3f800000ull);
    STS64((R(5)+0x50ull), 0x0ull);
    STS64((R(5)+0x58ull), 0x0ull);
    STS32((R(5)+0x60ull), 0x0ull);
    STS64((R(5)+0x64ull), 0x3f800000ull);
    STS64((R(5)+0x6cull), 0x0ull);
    STS64((R(5)+0x74ull), 0x0ull);
    STS32((R(5)+0x7cull), 0x0ull);
    STS64((R(5)+0x80ull), 0x3f800000ull);
    STS64((R(5)+0x88ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x18a4d28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1891c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    x0_ = XLDS((R(5)+0x20ull), 16);
    x15_ = XLDS((R(5)+0x50ull), 4);
    x14_ = XLDS((R(5)+0x54ull), 4);
    x13_ = XLDS((R(5)+0x58ull), 4);
    x12_ = XLDS((R(5)+0x5cull), 4);
    x11_ = XLDS((R(5)+0x60ull), 4);
    x10_ = XLDS((R(5)+0x64ull), 4);
    x9_ = XLDS((R(5)+0x68ull), 4);
    x8_ = XLDS((R(5)+0x6cull), 4);
    x7_ = XLDS((R(5)+0x70ull), 4);
    x6_ = XLDS((R(5)+0x74ull), 4);
    x5_ = XLDS((R(5)+0x78ull), 4);
    x4_ = XLDS((R(5)+0x7cull), 4);
    x3_ = XLDS((R(5)+0x80ull), 4);
    x2_ = XLDS((R(5)+0x84ull), 4);
    x1_ = XLDS((R(5)+0x88ull), 4);
    XSTS((R(5)+0xa54ull), x0_, 16);
    x0_ = XLDS((R(5)+0x30ull), 4);
    XSTS((R(5)+0xa64ull), x0_, 4);
    x0_ = XLDS((R(5)+0x34ull), 4);
    XSTS((R(5)+0xb08ull), x15_, 4);
    x15_ = XLDS((R(5)+0x20ull), 16);
    XST((R(0)), x15_, 16);
    x15_ = XLDS((R(5)+0x30ull), 4);
    XSTS((R(5)+0xa68ull), x0_, 4);
    x0_ = XLDS((R(5)+0x38ull), 4);
    XST((R(0)+0x10ull), x15_, 4);
    x15_ = XLDS((R(5)+0x34ull), 4);
    XSTS((R(5)+0xa6cull), x0_, 4);
    x0_ = XLDS((R(5)+0x3cull), 16);
    XST((R(0)+0x14ull), x15_, 4);
    x15_ = XLDS((R(5)+0x38ull), 4);
    XSTS((R(5)+0xaf4ull), x0_, 16);
    x0_ = XLDS((R(5)+0x4cull), 4);
    XST((R(0)+0x18ull), x15_, 4);
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    x15_ = XLDS((R(5)+0x3cull), 16);
    XSTS((R(5)+0xb04ull), x0_, 4);
    x0_ = XLDS((R(5)+0x8cull), 4);
    XSTS((R(5)+0xc4cull), x0_, 4);
    XSTS((R(5)+0xb0cull), x14_, 4);
    XSTS((R(5)+0xb94ull), x13_, 4);
    XSTS((R(5)+0xb98ull), x12_, 4);
    XSTS((R(5)+0xb9cull), x11_, 4);
    XSTS((R(5)+0xba0ull), x10_, 4);
    XSTS((R(5)+0xba4ull), x9_, 4);
    XSTS((R(5)+0xba8ull), x8_, 4);
    XSTS((R(5)+0xbacull), x7_, 4);
    XSTS((R(5)+0xc34ull), x6_, 4);
    XSTS((R(5)+0xc38ull), x5_, 4);
    XSTS((R(5)+0xc3cull), x4_, 4);
    XSTS((R(5)+0xc40ull), x3_, 4);
    XSTS((R(5)+0xc44ull), x2_, 4);
    XSTS((R(5)+0xc48ull), x1_, 4);
    XST((R(0)+0x40ull), x15_, 16);
    R(14) = (uint32_t)(0x1ull);
    x15_ = XLDS((R(5)+0x4cull), 4);
    XST((R(0)+0x50ull), x15_, 4);
    x15_ = XLDS((R(5)+0x50ull), 4);
    XST((R(0)+0x54ull), x15_, 4);
    XST((R(0)+0x58ull), x14_, 4);
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x13_, 4);
    XST((R(0)+0x4ull), x12_, 4);
    XST((R(0)+0x8ull), x11_, 4);
    XST((R(0)+0xcull), x10_, 4);
    XST((R(0)+0x10ull), x9_, 4);
    XST((R(0)+0x14ull), x8_, 4);
    XST((R(0)+0x18ull), x7_, 4);
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(0), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x6_, 4);
    XST((R(0)+0x4ull), x5_, 4);
    XST((R(0)+0x8ull), x4_, 4);
    XST((R(0)+0xcull), x3_, 4);
    XST((R(0)+0x10ull), x2_, 4);
    XST((R(0)+0x14ull), x1_, 4);
    XST((R(0)+0x18ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a522c; }
    goto L_18a4f26;
L_18a4f26:
    R(13) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(15) = (R(6)+0x3b0ull);
    R(12) = (R(7)+0x220ull);
    R(6) = (uint32_t)(0x180ull);
    R(7) = (R(5)+0xd8cull);
    R(14) = (R(5)+0x22cull);
    goto L_18a4f50;
L_18a4f50:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0x110ull);
    R(9) = (uint32_t)(LD32((R(14))));
    R(8) = (R(7)+0xfffffffffffffec4ull);
    XSTS((R(5)+0x110ull), x0_, 16);
    x_XORPS(&x1_, x1_);
    x0_ = XLDS(0x1f6e800ull, 16);
    R(2) = R(12);
    XSTS((R(5)+0x130ull), x0_, 16);
    R(1) = R(15);
    x0_ = XLDS(0x1f6e4f0ull, 16);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x288ull);
    XSTS((R(5)+0x150ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0x170ull), x0_, 16);
    XSTS((R(5)+0x120ull), x1_, 16);
    XSTS((R(5)+0x140ull), x1_, 16);
    XSTS((R(5)+0x160ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18a4fcdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1891c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    x0_ = XLDS((R(5)+0x110ull), 16);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x15_ = XLDS((R(5)+0x140ull), 4);
    x14_ = XLDS((R(5)+0x144ull), 4);
    x13_ = XLDS((R(5)+0x148ull), 4);
    x12_ = XLDS((R(5)+0x14cull), 4);
    x11_ = XLDS((R(5)+0x150ull), 4);
    x10_ = XLDS((R(5)+0x154ull), 4);
    x9_ = XLDS((R(5)+0x158ull), 4);
    x8_ = XLDS((R(5)+0x15cull), 4);
    x7_ = XLDS((R(5)+0x160ull), 4);
    x6_ = XLDS((R(5)+0x164ull), 4);
    x5_ = XLDS((R(5)+0x168ull), 4);
    x4_ = XLDS((R(5)+0x16cull), 4);
    x3_ = XLDS((R(5)+0x170ull), 4);
    x2_ = XLDS((R(5)+0x174ull), 4);
    x1_ = XLDS((R(5)+0x178ull), 4);
    XST((R(7)+0xffffffffffffff48ull), x0_, 16);
    x0_ = XLDS((R(5)+0x120ull), 4);
    XST((R(7)+0xffffffffffffff58ull), x0_, 4);
    x0_ = XLDS((R(5)+0x124ull), 4);
    XST((R(7)+0xffffffffffffff5cull), x0_, 4);
    x0_ = XLDS((R(5)+0x128ull), 4);
    XST((R(7)+0xffffffffffffff60ull), x0_, 4);
    x0_ = XLDS((R(5)+0x12cull), 16);
    XST((R(7)+0xffffffffffffffe8ull), x0_, 16);
    x0_ = XLDS((R(5)+0x13cull), 4);
    XST((R(7)+0xfffffffffffffffcull), x15_, 4);
    x15_ = XLDS((R(5)+0x110ull), 16);
    XST((R(7)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = XLDS((R(5)+0x17cull), 4);
    XST((R(7)), x14_, 4);
    XST((R(1)+0xffffffffffffff80ull), x15_, 16);
    x15_ = XLDS((R(5)+0x120ull), 4);
    XST((R(7)+0x88ull), x13_, 4);
    XST((R(7)+0x8cull), x12_, 4);
    XST((R(7)+0x90ull), x11_, 4);
    XST((R(7)+0x94ull), x10_, 4);
    XST((R(1)+0xffffffffffffff90ull), x15_, 4);
    x15_ = XLDS((R(5)+0x124ull), 4);
    XST((R(1)+0xffffffffffffff94ull), x15_, 4);
    x15_ = XLDS((R(5)+0x128ull), 4);
    XST((R(7)+0x98ull), x9_, 4);
    XST((R(7)+0x9cull), x8_, 4);
    XST((R(7)+0xa0ull), x7_, 4);
    XST((R(1)+0xffffffffffffff98ull), x15_, 4);
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    x15_ = XLDS((R(5)+0x12cull), 16);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(7)+0x128ull), x6_, 4);
    XST((R(7)+0x12cull), x5_, 4);
    XST((R(7)+0x130ull), x4_, 4);
    XST((R(7)+0x134ull), x3_, 4);
    XST((R(1)+0xffffffffffffffc0ull), x15_, 16);
    x15_ = XLDS((R(5)+0x13cull), 4);
    XST((R(1)+0xffffffffffffffd0ull), x15_, 4);
    XST((R(7)+0x138ull), x2_, 4);
    XST((R(7)+0x13cull), x1_, 4);
    XST((R(7)+0x140ull), x0_, 4);
    x15_ = XLDS((R(5)+0x140ull), 4);
    R(7) = (R(7)+0x280ull);
    XST((R(1)+0xffffffffffffffd4ull), x15_, 4);
    R(14) = (R(14)+0x4ull);
    XST((R(1)+0xffffffffffffffd8ull), x14_, 4);
    { uint64_t a_ = R(12), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(15), b_ = 0x3b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x13_, 4);
    XST((R(1)+0x4ull), x12_, 4);
    XST((R(1)+0x8ull), x11_, 4);
    XST((R(1)+0xcull), x10_, 4);
    XST((R(1)+0x10ull), x9_, 4);
    XST((R(1)+0x14ull), x8_, 4);
    XST((R(1)+0x18ull), x7_, 4);
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(1)+0x40ull), x6_, 4);
    XST((R(1)+0x44ull), x5_, 4);
    XST((R(1)+0x48ull), x4_, 4);
    XST((R(1)+0x4cull), x3_, 4);
    XST((R(1)+0x50ull), x2_, 4);
    XST((R(1)+0x54ull), x1_, 4);
    XST((R(1)+0x58ull), x0_, 4);
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a5222ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a4f50; }
    goto L_18a5228;
L_18a5228:
    R(14) = (uint32_t)((R(13)+0x1ull));
    goto L_18a522c;
L_18a522c:
    R(0) = LDS64((R(5)+0x3550ull));
    R(6) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a5257; }
    goto L_18a523b;
L_18a523b:
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a5257; }
    goto L_18a5243;
L_18a5243:
    R(8) = (uint32_t)((R(6)+R(6)*4));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (R(5)+0x9d0ull);
    R(4) -= 8; STS64(R(4), 0x18a5257ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18a5257;
L_18a5257:
    R(7) = LDS64((R(5)+0x3558ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a52a1; }
    goto L_18a5263;
L_18a5263:
    R(2) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(1) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x18a5275ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xffffffffffffffd4ull), 16);
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffecull)));
    x1_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    XST((R(7)+0xcull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    XST((R(7)+0x1cull), x0_, 4);
    XST((R(7)+0x20ull), x1_, 4);
    ST8((R(7)+0x24ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffedull)));
    ST8((R(7)+0x25ull), (uint64_t)(uint8_t)R(0));
    goto L_18a52c2;
L_18a52a1:
    R(0) = LDS64((R(5)+0x3548ull));
    R(8) = (R(5)+0x350ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x350ull), R(0));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(4) -= 8; STS64(R(4), 0x18a52c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18a72a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18a52c2;
L_18a52c2:
    R(11) = (R(4)+0x35d8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(5)+0x3548ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LDS32((R(5)+0x3548ull));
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18a5330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18a5330:
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x18ull), x2_, 4);
    STS64((R(4)+0x10ull), R(2));
    XSTS((R(4)+0x8ull), x0_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffe2d8ull);
    R(0) = (uint32_t)(0x1e28ull);
    R(4) -= 8; STS64(R(4), 0x18a5365ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(5)+0x1db0ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LDS64((R(5)+0x1d98ull));
    XSTS((R(4)+0x1e10ull), x6_, 16);
    XSTS((R(4)+0x1e00ull), x7_, 16);
    XSTS((R(4)+0x1df0ull), x8_, 16);
    XSTS((R(4)+0x1de0ull), x9_, 16);
    XSTS((R(4)+0x1dd0ull), x10_, 16);
    XSTS((R(4)+0x1dc0ull), x11_, 16);
    XSTS((R(4)+0x1db0ull), x12_, 16);
    XSTS((R(4)+0x1da0ull), x13_, 16);
    XSTS((R(4)+0x1d90ull), x14_, 16);
    XSTS((R(4)+0x1d80ull), x15_, 16);
    ST32((R(4)+0x54ull), c->mxcsr);
    R(3) = (uint32_t)(LDS32((R(4)+0x54ull)));
    STS32((R(4)+0x54ull), 0x9fc0ull);
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LD32((R(4)+0x54ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a5459; }
    goto L_18a53ef;
L_18a53ef:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = LD32((R(15)+0x38ull)), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a5459; }
    goto L_18a53f8;
L_18a53f8:
    R(8) = (uint32_t)(0x2ull);
    goto L_18a5400;
L_18a5400:
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x220ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(15)+0x70ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(2)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST32((R(2)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(1)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST32((R(2)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(15)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a5457ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a5400; }
    goto L_18a5459;
L_18a5459:
    R(1) = (uint32_t)(LD32((R(15)+0x38ull)));
    R(2) = (R(5)+0x1780ull);
    R(0) = LD64((R(15)+0x30ull));
    R(6) = (uint32_t)(0x14ull);
    R(8) = (uint32_t)(LD32((R(15)+0x3cull)));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(12) = LD64((R(15)+0xa0ull));
    STS64((R(5)+0x190ull), R(0));
    R(0) = LD64((R(15)+0x70ull));
    STS64((R(5)+0x140ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(8));
    R(1) = (R(5)+0x1798ull);
    R(0) = (uint32_t)((R(8)+R(0)*4));
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    goto L_18a54b0;
L_18a54b0:
    ST32((R(2)), (uint64_t)(uint32_t)R(11));
    R(2) = (R(2)+0x40ull);
    ST64((R(1)+0xffffffffffffffecull), R(11));
    ST64((R(1)+0xfffffffffffffff4ull), 0x3f800000ull);
    ST64((R(1)+0xfffffffffffffffcull), R(11));
    ST64((R(1)+0x10ull), R(11));
    ST64((R(1)+0x18ull), R(11));
    ST64((R(1)+0x20ull), R(11));
    ST64((R(1)+0x8ull), R(11));
    R(1) = (R(1)+0x40ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a54dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a54b0; }
    goto L_18a54e1;
L_18a54e1:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS64((R(5)+0xffffffffffffffacull), R(11));
    STS64((R(5)+0xffffffffffffffb4ull), R(11));
    R(0) = (R(5)+0x1780ull);
    STS64((R(5)+0xffffffffffffffbcull), R(11));
    x_XORPS(&x10_, x10_);
    STS16((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint16_t)R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(8));
    STS64((R(5)+0xffffffffffffffa0ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a554b; }
    goto L_18a5510;
L_18a5510:
    R(7) = LD64((R(15)+0xc8ull));
    goto L_18a5520;
L_18a5520:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x0_ = XLD((R(7)+R(2)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a5548; }
    goto L_18a552d;
L_18a552d:
    R(0) = LD64((R(15)+0xc0ull));
    x0_ = XLD((R(0)+R(2)*4), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a5548; }
    goto L_18a553f;
L_18a553f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a5544ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a5520; }
    goto L_18a5546;
L_18a5546:
    goto L_18a554b;
L_18a5548:
    R(13) = (R(13) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a554b;
L_18a554b:
    R(0) = LD64((R(12)));
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18a5555ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a5605; }
    goto L_18a555e;
L_18a555e:
    R(0) = LD64((R(12)));
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x220ull)); R(4) -= 8; STS64(R(4), 0x18a556bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a5605; }
    goto L_18a5573;
L_18a5573:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = (uint64_t)(uint8_t)R(13), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a5601; }
    goto L_18a557c;
L_18a557c:
    R(2) = (R(15)+0x70ull);
    R(1) = (R(15)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18a5589ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1898250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a5601; }
    goto L_18a558d;
L_18a558d:
    R(0) = (uint32_t)(LD32((R(15)+0x8cull)));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(15)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a55e8; }
    goto L_18a55a4;
L_18a55a4:
    { uint64_t a_ = R(1), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18a55b0;
L_18a55b0:
    ST64((R(1)+0xffffffffffffffb0ull), R(7));
    ST64((R(1)+0xffffffffffffffc0ull), R(7));
    ST32((R(1)), 0x7f7fffffull);
    ST32((R(1)+0x4ull), 0x7f7fffffull);
    ST64((R(1)+0xffffffffffffffb8ull), R(7));
    ST64((R(1)+0xffffffffffffffc8ull), R(7));
    ST32((R(1)+0x8ull), 0x7f7fffffull);
    ST32((R(1)+0xcull), 0x7f7fffffull);
    R(1) = (R(1)+0x220ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a55e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a55b0; }
    goto L_18a55e8;
L_18a55e8:
    R(0) = LDS64((R(5)+0x1da8ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a7231; }
    goto L_18a55f8;
L_18a55f8:
    ST8((R(0)+0x24ull), 0x1ull);
    goto L_18a7231;
L_18a5601:
    STS8((R(5)+0xffffffffffffffc5ull), 0x1ull);
    goto L_18a5605;
L_18a5605:
    R(13) = (uint32_t)(LDS32((R(4)+0x7cull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(5)+0x164ull), R(8));
    STS64((R(5)+0x16cull), R(8));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((R(11)+0xffffffffffffffffull));
    STS32((R(5)+0x160ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a564b; }
    goto L_18a563a;
L_18a563a:
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(0) = (uint32_t)(0x4ull);
    R(7) = (R(5)+0x164ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_18a564b;
L_18a564b:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffff98ull), R(1));
    ST32((R(5)+R(2)*4+0x160ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a56fd; }
    goto L_18a5664;
L_18a5664:
    R(8) = LD64((R(15)+0x78ull));
    R(9) = (R(5)+0x910ull);
    R(2) = (R(5)+0x8f8ull);
    R(7) = (uint32_t)(0x10ull);
    R(10) = R(11);
    goto L_18a5680;
L_18a5680:
    R(0) = LD64((R(8)));
    R(9) = (R(9)+0x28ull);
    R(7) = (R(7)+0x20ull);
    R(2) = (R(2)+0x28ull);
    R(1) = LD64((R(0)+R(7)+0xffffffffffffffd0ull));
    ST64((R(2)+0xffffffffffffffd0ull), R(1));
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)+R(7)+0xffffffffffffffd8ull));
    ST64((R(2)+0xffffffffffffffd8ull), R(1));
    R(0) = LD64((R(8)));
    R(1) = LD64((R(7)+R(0)+0xffffffffffffffe0ull));
    ST64((R(2)+0xffffffffffffffe0ull), R(1));
    R(0) = LD64((R(8)));
    R(1) = LD64((R(0)+R(7)+0xffffffffffffffe8ull));
    ST64((R(2)+0xffffffffffffffe8ull), R(1));
    R(0) = LD64((R(8)+0x8ull));
    ST64((R(9)+0xffffffffffffffd8ull), R(0));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a56c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a5680; }
    goto L_18a56ca;
L_18a56ca:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a56fd; }
    goto L_18a56cf;
L_18a56cf:
    R(7) = LDS64((R(5)+0x140ull));
    R(14) = R(11);
    { uint64_t a_ = R(7), b_ = 0x1d0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_18a56e0;
L_18a56e0:
    R(0) = LD64((R(7)));
    R(1) = LD64((R(0)+0x178ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x18a56f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(7) = (R(7)+0x220ull);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a56fbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a56e0; }
    goto L_18a56fd;
L_18a56fd:
    R(14) = (R(5)+0x9c0ull);
    R(7) = (R(5)+0xa5cull);
    goto L_18a5710;
L_18a5710:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xa0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18a5720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8((R(7)+0xffffffffffffff80ull), 0x1ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0xffffffffffffff9cull), 0xffffffffull);
    { uint64_t a_ = R(14), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST64((R(7)+0xffffffffffffffe8ull), R(1));
    ST32((R(7)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(1));
    ST64((R(7)+0xfffffffffffffff4ull), 0x3f800000ull);
    ST64((R(7)+0xfffffffffffffffcull), R(1));
    R(7) = (R(7)+0xa0ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a5752ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a5710; }
    goto L_18a5754;
L_18a5754:
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0x844ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd8ull)); R(4) -= 8; STS64(R(4), 0x18a5768ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(2) = (R(5)+0x860ull);
    x1_ = x0_;
    R(1) = R(12);
    XSTS((R(4)+0x58ull), x0_, 16);
    x9_ = XLD((R(0)+0x10ull), 4);
    x8_ = XLD((R(0)+0x14ull), 4);
    x7_ = XLD((R(0)+0x18ull), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0x1b0ull), x9_, 4);
    XSTS((R(5)+0x1b4ull), x8_, 4);
    XSTS((R(5)+0x1b8ull), x7_, 4);
    XSTS((R(5)+0x1a0ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18a57bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x13_ = XLDS(0x1f6dca8ull, 4);
    R(8) = (R(5)+0x1a0ull);
    x14_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x9_, x13_);
    x4_ = XLD((R(0)+0xcull), 4);
    x11_ = XLD((R(0)+0x4ull), 4);
    x6_ = x4_;
    x5_ = XLD((R(0)), 4);
    x0_ = x11_;
    x2_ = XLD((R(0)+0x8ull), 4);
    x3_ = x5_;
    x_MULSS(&x8_, x13_);
    x1_ = x2_;
    x_MULSS(&x6_, x4_);
    x15_ = x5_;
    x_MULSS(&x7_, x13_);
    x12_ = x2_;
    x_MULSS(&x0_, x8_);
    x_SUBSS(&x6_, x14_);
    x_MULSS(&x15_, x8_);
    x_MULSS(&x1_, x7_);
    x_MULSS(&x12_, x9_);
    x_MULSS(&x3_, x9_);
    x_ADDSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x15_, x0_);
    x0_ = x6_;
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x0_, x7_);
    x1_ = x2_;
    x_MULSS(&x2_, x8_);
    x_MULSS(&x15_, x4_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x15_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x7_);
    x_MULSS(&x5_, x3_);
    x_SUBSS(&x12_, x0_);
    x0_ = x6_;
    x_ADDSS(&x15_, x1_);
    x_MULSS(&x0_, x8_);
    x1_ = x11_;
    x_MULSS(&x6_, x9_);
    x_MULSS(&x11_, x7_);
    x_ADDSS(&x15_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x12_, x4_);
    x_SUBSS(&x11_, x2_);
    x_MULSS(&x1_, x3_);
    x_ADDSS(&x12_, x0_);
    XSTS((R(5)+0xa0ull), x15_, 4);
    x_MULSS(&x11_, x4_);
    x_ADDSS(&x12_, x1_);
    x_ADDSS(&x11_, x6_);
    XSTS((R(4)+0x5cull), x12_, 4);
    x_ADDSS(&x12_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x11_, x5_);
    XSTS((R(5)+0xa8ull), x12_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    x_ADDSS(&x11_, XLD((R(0)+0x10ull), 4));
    XSTS((R(4)+0x5cull), x12_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x11_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    R(2) = (R(5)+0x834ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x18a5909ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(12);
    XSTS((R(5)+0xc0ull), x11_, 4);
    XSTS((R(5)+0xc4ull), x12_, 4);
    XSTS((R(5)+0xc8ull), x15_, 4);
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)+0x8ull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0xffffffffffffffd0ull), x1_, 4);
    XSTS((R(5)+0x1e0ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffccull), x2_, 4);
    XSTS((R(5)+0x1e4ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x3_, 4);
    XSTS((R(5)+0x1e8ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    XSTS((R(5)+0x1ecull), x0_, 4);
    XSTS((R(5)+0xb0ull), x1_, 4);
    XSTS((R(5)+0xb4ull), x2_, 4);
    XSTS((R(5)+0xb8ull), x3_, 4);
    XSTS((R(5)+0xbcull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe8ull)); R(4) -= 8; STS64(R(4), 0x18a5998ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x12_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(5)+0x810ull);
    R(0) = LD64((R(12)));
    x1_ = x12_;
    x_DIVSS(&x1_, x0_);
    R(1) = R(12);
    XSTS((R(5)+0x158ull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); R(4) -= 8; STS64(R(4), 0x18a59c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (R(5)+0x81cull);
    R(1) = R(12);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0x1c0ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0x1c4ull), x1_, 4);
    XSTS((R(5)+0x1c8ull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x18a59ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (R(5)+0x828ull);
    R(1) = R(12);
    x8_ = XLD((R(0)), 4);
    x7_ = XLD((R(0)+0x4ull), 4);
    x6_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(12)));
    XSTS((R(5)+0xffffffffffffffdcull), x8_, 4);
    XSTS((R(5)+0x70ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x7_, 4);
    XSTS((R(5)+0x74ull), x7_, 4);
    XSTS((R(5)+0xffffffffffffffd4ull), x6_, 4);
    XSTS((R(5)+0x78ull), x6_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x140ull)); R(4) -= 8; STS64(R(4), 0x18a5a42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0x4ull), 4);
    x15_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 4);
    XSTS((R(5)+0x80ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x9_, 4);
    XSTS((R(5)+0x84ull), x9_, 4);
    XSTS((R(4)+0x54ull), x15_, 4);
    XSTS((R(5)+0x88ull), x15_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a5b33; }
    goto L_18a5a8a;
L_18a5a8a:
    R(13) = (R(5)+0x8a0ull);
    R(6) = (R(5)+0x1648ull);
    goto L_18a5aa0;
L_18a5aa0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (R(15)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18a5aacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a5b18; }
    goto L_18a5ab1;
L_18a5ab1:
    R(7) = LD64((R(12)));
    R(2) = (R(5)+0x198ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x198ull), 0x0ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(12);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0xb8ull)); R(4) -= 8; STS64(R(4), 0x18a5ad9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LDS64((R(5)+0x198ull));
    R(2) = (R(5)+0x87cull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x98ull)); R(4) -= 8; STS64(R(4), 0x18a5af0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(6)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(6)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(6)), (uint64_t)(uint32_t)R(1));
    R(1) = (R(15)+0x70ull);
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18a5b12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(13)), x0_, 4);
    goto L_18a5b18;
L_18a5b18:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LDS32((R(4)+0x7cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a5b28ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a5aa0; }
    goto L_18a5b2e;
L_18a5b2e:
    R(13) = (uint32_t)(LDS32((R(4)+0x7cull)));
    goto L_18a5b33;
L_18a5b33:
    x11_ = XLDS(0x1f6ffe0ull, 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = x10_;
    x3_ = x10_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18a5bf5; }
    goto L_18a5b51;
L_18a5b51:
    R(0) = LD64((R(15)+0xd0ull));
    R(2) = LD64((R(15)+0xc8ull));
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+0x4ull);
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(0)*4));
    goto L_18a5b80;
L_18a5b80:
    x0_ = XLD((R(2)+R(1)+0xfffffffffffffffcull), 4);
    x1_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    x_ANDPS(&x0_, x11_);
    x_MAXSS(&x0_, x2_);
    x2_ = XLD((R(2)+R(1)), 4);
    R(1) = (R(1)+0x10ull);
    x_ANDPS(&x1_, x11_);
    x_MAXSS(&x1_, x3_);
    x3_ = XLD((R(1)+0xfffffffffffffff0ull), 4);
    x_ANDPS(&x2_, x11_);
    x_ANDPS(&x3_, x11_);
    x_MAXSS(&x2_, x0_);
    x0_ = XLD((R(2)+R(1)+0xfffffffffffffff4ull), 4);
    x_ANDPS(&x0_, x11_);
    x_MAXSS(&x3_, x1_);
    x1_ = XLD((R(1)+0xfffffffffffffff4ull), 4);
    x_ANDPS(&x1_, x11_);
    x_MAXSS(&x0_, x2_);
    x2_ = XLD((R(2)+R(1)+0xfffffffffffffff8ull), 4);
    x_ANDPS(&x2_, x11_);
    x_MAXSS(&x1_, x3_);
    x3_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    x_ANDPS(&x3_, x11_);
    x_MAXSS(&x2_, x0_);
    x_MAXSS(&x3_, x1_);
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a5bf3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a5b80; }
    goto L_18a5bf5;
L_18a5bf5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18a5c3e; }
    goto L_18a5bfa;
L_18a5bfa:
    R(1) = LD64((R(15)+0xd0ull));
    R(7) = LD64((R(15)+0xc8ull));
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = (R(1)+R(8)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    goto L_18a5c15;
L_18a5c15:
    x0_ = XLD((R(2)+R(7)), 4);
    x1_ = XLD((R(2)), 4);
    x_ANDPS(&x0_, x11_);
    x_MAXSS(&x0_, x2_);
    x_ANDPS(&x1_, x11_);
    x_MAXSS(&x1_, x3_);
    R(2) = (R(2)+0x4ull);
    x2_ = x0_;
    x3_ = x1_;
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a5c3cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a5c15; }
    goto L_18a5c3e;
L_18a5c3e:
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_18a5c51; }
    goto L_18a5c44;
L_18a5c44:
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a5c51; }
    goto L_18a5c4a;
L_18a5c4a:
    STS8((R(4)+0x68ull), 0x1ull);
    goto L_18a5c57;
L_18a5c51:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS8((R(4)+0x68ull), (uint64_t)(uint8_t)R(0));
    goto L_18a5c57;
L_18a5c57:
    R(14) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a5c93; }
    goto L_18a5c60;
L_18a5c60:
    R(7) = LDS64((R(5)+0x140ull));
    R(6) = (R(5)+0x9c0ull);
    goto L_18a5c70;
L_18a5c70:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18a5c7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189e180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x280ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a5c8dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a5c70; }
    goto L_18a5c8f;
L_18a5c8f:
    R(14) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    goto L_18a5c93;
L_18a5c93:
    x2_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x5_ = x2_;
    x0_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    x1_ = x4_;
    x3_ = XLD(0x21032b8ull, 4);
    R(1) = (uint32_t)(LD32((R(15)+0x5cull)));
    XSTS((R(4)+0x70ull), x0_, 4);
    XSTS((R(5)+0x148ull), x8_, 4);
    x_MULSS(&x3_, x13_);
    XSTS((R(5)+0x17cull), x7_, 4);
    XSTS((R(5)+0x150ull), x9_, 4);
    x9_ = XLD(0x21032b0ull, 4);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x1_, x3_);
    XSTS((R(5)+0x178ull), x6_, 4);
    x6_ = XLD(0x21032b4ull, 4);
    x_MULSS(&x6_, x13_);
    x13_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    x7_ = x13_;
    XSTS((R(5)+0x14cull), x15_, 4);
    x_MULSS(&x7_, x13_);
    x_MULSS(&x5_, x6_);
    x_SUBSS(&x7_, x14_);
    x14_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    x0_ = x14_;
    x8_ = x14_;
    x_MULSS(&x0_, x9_);
    x_MULSS(&x8_, x6_);
    x_ADDSS(&x5_, x0_);
    x0_ = x2_;
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x8_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x5_, x1_);
    x1_ = x4_;
    x_MULSS(&x4_, x9_);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x8_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x4_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x8_, x1_);
    x1_ = x2_;
    x_MULSS(&x7_, x9_);
    x9_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    x_MULSS(&x4_, x13_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x4_, x0_);
    x_MULSS(&x1_, x5_);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_MULSS(&x0_, x6_);
    x_ADDSS(&x4_, x1_);
    x1_ = x12_;
    x_SUBSS(&x2_, x0_);
    x0_ = x14_;
    x_MULSS(&x0_, x5_);
    x5_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    XSTS((R(4)+0x5cull), x4_, 4);
    x_MULSS(&x2_, x13_);
    x13_ = XLDS((R(5)+0xffffffffffffffdcull), 4);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x2_, x7_);
    x_MULSS(&x8_, x5_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(15)+0x54ull), 4);
    XSTS((R(4)+0x58ull), x2_, 4);
    x_MULSS(&x2_, x13_);
    x_ADDSS(&x4_, x2_);
    x_ADDSS(&x4_, x8_);
    x_ANDPS(&x4_, x11_);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x_XORPS(&x0_, x0_);
    if (CC_A(&F)) {
    R(1) = (uint32_t)(LD32((R(15)+0x58ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(1));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = LDS64((R(5)+0x1d78ull));
    x6_ = x12_;
    x_DIVSS(&x6_, XLDS((R(5)+0x1d70ull), 4));
    STS64((R(5)+0x258ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS8((R(5)+0x250ull), 0x0ull);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(5)+0xa4ull), (uint64_t)(uint32_t)R(12));
    x2_ = XLD((R(15)+0x60ull), 4);
    XSTS((R(5)+0x15cull), x6_, 4);
    XSTS((R(5)+0x254ull), x2_, 4);
    x_DIVSS(&x1_, x0_);
    x0_ = x12_;
    XSTS((R(5)+0x230ull), x1_, 4);
    x8_ = x1_;
    x_MULSS(&x8_, XLDS((R(5)+0x1d70ull), 4));
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0x240ull), x1_, 4);
    x1_ = XLDS((R(5)+0x1d80ull), 4);
    XSTS((R(5)+0x248ull), x1_, 4);
    x1_ = XLDS((R(5)+0x1d88ull), 4);
    XSTS((R(5)+0x154ull), x8_, 4);
    XSTS((R(5)+0x234ull), x8_, 4);
    XSTS((R(5)+0x24cull), x1_, 4);
    x_DIVSS(&x0_, x8_);
    XSTS((R(5)+0x238ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0x23cull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = LDS64((R(5)+0x1d90ull));
    STS64((R(5)+0x260ull), R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x64ull)));
    STS32((R(5)+0x268ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0x244ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a6b42; }
    goto L_18a5f00;
L_18a5f00:
    x15_ = XLDS(0x1f70010ull, 4);
    R(3) = LDS64((R(5)+0x1d98ull));
    goto L_18a5f10;
L_18a5f10:
    x3_ = XLDS(0x1f6e1d0ull, 4);
    x6_ = x10_;
    XSTS((R(5)+0x90ull), x6_, 4);
    x7_ = x10_;
    XSTS((R(5)+0x94ull), x7_, 4);
    x14_ = x10_;
    XSTS((R(5)+0x98ull), x10_, 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XSTS((R(5)+0xffffffffffffffe8ull), x10_, 4);
    XSTS((R(5)+0xffffffffffffffecull), x10_, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x10_, 4);
    STS32((R(5)+0xacull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a69e7; }
    goto L_18a5f62;
L_18a5f62:
    R(10) = R(12);
    STS64((R(4)+0x58ull), R(12));
    goto L_18a5f70;
L_18a5f70:
    R(0) = LD64((R(3)+0xd0ull));
    R(13) = (uint32_t)((R(9)*4));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS32((R(4)+0x48ull), 0x80000001ull);
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS64((R(4)+0x40ull), 0x0ull);
    R(8) = (R(0)+R(13)*4);
    STS32((R(4)+0x50ull), 0x0ull);
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(11) = (R(0)+R(13)*4);
    R(0) = LD64((R(3)+0xc8ull));
    R(14) = (R(0)+R(13)*4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(3)+R(0)*4+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)((R(13)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(7) = (uint32_t)(0x1ull);
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    STS8((R(5)+0xffffffffffffff80ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(3)+R(0)*4+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    R(1) = (uint32_t)((R(13)+0x2ull));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS8((R(5)+0xffffffffffffff81ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(3)+R(0)*4+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    R(1) = (uint32_t)((R(13)+0x3ull));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS8((R(5)+0xffffffffffffff82ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)(LD32((R(3)+R(0)*4+0x50ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(2)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(1) = LDS64((R(5)+0x140ull));
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x220ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(10), (int64_t)0x3b0ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS8((R(5)+0xffffffffffffff83ull), (uint64_t)(uint8_t)R(0));
    x1_ = XLD((R(7)), 4);
    { uint64_t a_ = R(6), b_ = LDS64((R(5)+0x190ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x0_ = x1_;
    x_XORPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a607b; }
    goto L_18a6075;
L_18a6075:
    x13_ = x10_;
    goto L_18a607f;
L_18a607b:
    x13_ = x12_;
    goto L_18a607f;
L_18a607f:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a6089; }
    goto L_18a6085;
L_18a6085:
    x13_ = x3_;
    goto L_18a6089;
L_18a6089:
    x0_ = XLD((R(8)), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    x_MULSS(&x13_, x0_);
    x_XORPS(&x13_, x15_);
    XSTS((R(5)+0x180ull), x13_, 4);
    if (CC_E(&F)) { goto L_18a60ab; }
    goto L_18a60a6;
L_18a60a6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_18a60ad;
L_18a60ab:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a60ad;
L_18a60ad:
    x1_ = XLD((R(7)+0x4ull), 4);
    x0_ = x1_;
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a60c7; }
    goto L_18a60c3;
L_18a60c3:
    x12_ = x10_;
    goto L_18a60c7;
L_18a60c7:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a60d1; }
    goto L_18a60cd;
L_18a60cd:
    x12_ = x3_;
    goto L_18a60d1;
L_18a60d1:
    x0_ = XLD((R(8)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    x_MULSS(&x12_, x0_);
    x_XORPS(&x12_, x15_);
    XSTS((R(5)+0x184ull), x12_, 4);
    if (CC_E(&F)) { goto L_18a60f4; }
    goto L_18a60ef;
L_18a60ef:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_18a60f6;
L_18a60f4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a60f6;
L_18a60f6:
    x1_ = XLD((R(7)+0x8ull), 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    x0_ = x1_;
    x_XORPS(&x0_, x15_);
    STS8((R(4)+0x51ull), (uint64_t)(uint8_t)R(0));
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a611a; }
    goto L_18a6114;
L_18a6114:
    x11_ = x10_;
    goto L_18a611e;
L_18a611a:
    x11_ = x2_;
    goto L_18a611e;
L_18a611e:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a6128; }
    goto L_18a6124;
L_18a6124:
    x11_ = x3_;
    goto L_18a6128;
L_18a6128:
    x0_ = XLD((R(8)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    x_MULSS(&x11_, x0_);
    x_XORPS(&x11_, x15_);
    XSTS((R(5)+0x188ull), x11_, 4);
    if (CC_E(&F)) { goto L_18a614b; }
    goto L_18a6146;
L_18a6146:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_18a614d;
L_18a614b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a614d;
L_18a614d:
    x1_ = XLD((R(7)+0xcull), 4);
    x0_ = x1_;
    STS8((R(4)+0x52ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x15_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a6169; }
    goto L_18a6163;
L_18a6163:
    x9_ = x10_;
    goto L_18a616d;
L_18a6169:
    x9_ = x2_;
    goto L_18a616d;
L_18a616d:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a6177; }
    goto L_18a6173;
L_18a6173:
    x9_ = x3_;
    goto L_18a6177;
L_18a6177:
    x0_ = XLD((R(8)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    x_MULSS(&x9_, x0_);
    x_XORPS(&x9_, x15_);
    XSTS((R(5)+0x18cull), x9_, 4);
    if (CC_E(&F)) { goto L_18a619a; }
    goto L_18a6195;
L_18a6195:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_18a619c;
L_18a619a:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a619c;
L_18a619c:
    R(1) = (uint32_t)(LDS8((R(4)+0x68ull)));
    STS8((R(4)+0x53ull), (uint64_t)(uint8_t)R(0));
    STS32((R(4)+0x78ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = (uint64_t)(uint8_t)R(1), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a61fc; }
    goto L_18a61b1;
L_18a61b1:
    rt_ucomi(&F, x10_.f[0], (XLD((R(14)), 4)).f[0]);
    if (CC_E(&F)) { goto L_18a61bd; }
    goto L_18a61b7;
L_18a61b7:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    goto L_18a61bf;
L_18a61bd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a61bf;
L_18a61bf:
    STS8((R(4)+0x78ull), (uint64_t)(uint8_t)R(0));
    rt_ucomi(&F, x10_.f[0], (XLD((R(14)+0x4ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18a61d0; }
    goto L_18a61ca;
L_18a61ca:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    goto L_18a61d2;
L_18a61d0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a61d2;
L_18a61d2:
    STS8((R(4)+0x79ull), (uint64_t)(uint8_t)R(0));
    rt_ucomi(&F, x10_.f[0], (XLD((R(14)+0x8ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18a61e3; }
    goto L_18a61dd;
L_18a61dd:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    goto L_18a61e5;
L_18a61e3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a61e5;
L_18a61e5:
    STS8((R(4)+0x7aull), (uint64_t)(uint8_t)R(0));
    rt_ucomi(&F, x10_.f[0], (XLD((R(14)+0xcull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18a61f6; }
    goto L_18a61f0;
L_18a61f0:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    goto L_18a61f8;
L_18a61f6:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a61f8;
L_18a61f8:
    STS8((R(4)+0x7bull), (uint64_t)(uint8_t)R(0));
    goto L_18a61fc;
L_18a61fc:
    x0_ = XLDS((R(5)+0xffffffffffffffd0ull), 4);
    R(0) = (R(4)+0x78ull);
    R(12) = (uint32_t)(LD32((R(5)+R(10)*4+0x160ull)));
    R(8) = (R(5)+0x1640ull);
    XSTS((R(5)+0x298ull), x0_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLDS((R(5)+0xffffffffffffffccull), 4);
    XSTS((R(5)+0x29cull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    XSTS((R(5)+0x2a0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffc8ull), 4);
    STS64((R(5)+0x278ull), R(0));
    R(0) = (R(4)+0x50ull);
    XSTS((R(5)+0x2a4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    STS64((R(5)+0x280ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(5)+0x2a8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xa8ull), 4);
    STS64((R(5)+0x290ull), R(0));
    XSTS((R(5)+0x2acull), x0_, 4);
    x0_ = XLDS((R(5)+0xa0ull), 4);
    XSTS((R(5)+0x2b0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffdcull), 4);
    STS8((R(5)+0x270ull), (uint64_t)(uint8_t)R(1));
    XSTS((R(5)+0x2b4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(5)+0x2b8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    XSTS((R(5)+0x2c0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(5)+0x2c4ull), x0_, 4);
    x0_ = XLDS((R(4)+0x54ull), 4);
    R(8) = (uint32_t)(0x4b8ull);
    STS64((R(5)+0x2d0ull), R(0));
    R(0) = (R(5)+0x8a0ull);
    R(0) = (R(0)+R(1)*4);
    XSTS((R(5)+0x2c8ull), x0_, 4);
    STS64((R(5)+0x2d8ull), R(0));
    R(0) = (R(1)+R(1)*4);
    R(1) = (R(5)+0x8f0ull);
    XSTS((R(5)+0x2bcull), x5_, 4);
    R(1) = (R(1)+R(0)*8);
    STS64((R(5)+0x288ull), R(11));
    STS64((R(5)+0x2f0ull), R(1));
    R(0) = (R(3)+0x10ull);
    R(1) = (R(5)+0x310ull);
    STS64((R(5)+0x2e0ull), R(6));
    STS64((R(5)+0x2e8ull), R(7));
    STS64((R(5)+0x2f8ull), R(0));
    STS32((R(5)+0x300ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x18a6356ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(5)+0x380ull);
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x3e8ull);
    goto L_18a6370;
L_18a6370:
    ST8((R(0)), 0x1ull);
    R(0) = (R(0)+0x1ull);
    ST32((R(2)), 0xffffffffull);
    R(2) = (R(2)+0x4ull);
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a6385ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a6370; }
    goto L_18a6387;
L_18a6387:
    R(0) = LDS64((R(5)+0x1db0ull));
    R(9) = (R(5)+0x310ull);
    R(8) = (R(5)+0x270ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0x230ull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x18a63b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1898840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x2e8ull));
    x0_ = XLDS((R(5)+0x468ull), 16);
    R(13) = (uint32_t)(LDS32((R(5)+0xa4ull)));
    x2_ = XLD((R(0)+0x30ull), 16);
    XST((R(0)+0x50ull), x0_, 16);
    x_CMPPS(&x2_, XLDS((R(5)+0x540ull), 16), 0);
    x1_ = x2_;
    x2_ = XLD((R(0)+0x40ull), 16);
    x_ANDNPS(&x1_, XLDS((R(5)+0x540ull), 16));
    x_CMPPS(&x2_, XLDS((R(5)+0x550ull), 16), 0);
    XST((R(0)+0x30ull), x1_, 16);
    x1_ = x2_;
    x_ANDNPS(&x1_, XLDS((R(5)+0x550ull), 16));
    XST((R(0)+0x40ull), x1_, 16);
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a6516; }
    goto L_18a640b;
L_18a640b:
    { uint64_t a_ = LD64((R(7)+0x1d8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a641f; }
    goto L_18a6415;
L_18a6415:
    { uint64_t a_ = LD64((R(7)+0x1e0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a6426; }
    goto L_18a641f;
L_18a641f:
    ST8((R(7)+0x1e8ull), 0x1ull);
    goto L_18a6426;
L_18a6426:
    x0_ = XLDS((R(5)+0x6dcull), 16);
    R(0) = (uint32_t)(LDS16((R(5)+0x6ccull)));
    x1_ = XLDS((R(5)+0x72cull), 16);
    ST16((R(7)+0xc0ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x73cull)));
    XST((R(7)+0x60ull), x0_, 16);
    x0_ = XLDS((R(5)+0x71cull), 4);
    XST((R(7)+0xb0ull), x0_, 4);
    x0_ = XLDS((R(5)+0x6ecull), 16);
    ST16((R(7)+0xc8ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x6d0ull)));
    ST16((R(7)+0xc2ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x73eull)));
    XST((R(7)+0x70ull), x0_, 16);
    x0_ = XLDS((R(5)+0x720ull), 4);
    XST((R(7)+0xb4ull), x0_, 4);
    x0_ = XLDS((R(5)+0x6fcull), 16);
    ST16((R(7)+0xcaull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x6d4ull)));
    ST16((R(7)+0xc4ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x740ull)));
    XST((R(7)+0x80ull), x0_, 16);
    x0_ = XLDS((R(5)+0x724ull), 4);
    XST((R(7)+0xb8ull), x0_, 4);
    x0_ = XLDS((R(5)+0x70cull), 16);
    ST16((R(7)+0xccull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x6d8ull)));
    ST16((R(7)+0xc6ull), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(5)+0x742ull)));
    XST((R(7)+0x90ull), x0_, 16);
    x0_ = XLDS((R(5)+0x728ull), 4);
    XST((R(7)+0xbcull), x0_, 4);
    XST((R(7)+0xa0ull), x1_, 16);
    ST16((R(7)+0xceull), (uint64_t)(uint16_t)R(0));
    goto L_18a6516;
L_18a6516:
    x0_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    x_ADDSS(&x0_, XLDS((R(5)+0x534ull), 4));
    x_ADDSS(&x6_, XLDS((R(5)+0x528ull), 4));
    x_ADDSS(&x7_, XLDS((R(5)+0x52cull), 4));
    x_ADDSS(&x14_, XLDS((R(5)+0x530ull), 4));
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffecull), 4);
    XSTS((R(5)+0x90ull), x6_, 4);
    XSTS((R(5)+0x94ull), x7_, 4);
    XSTS((R(5)+0x98ull), x14_, 4);
    x_ADDSS(&x0_, XLDS((R(5)+0x538ull), 4));
    XSTS((R(5)+0xffffffffffffffecull), x0_, 4);
    x0_ = XLDS((R(5)+0xfffffffffffffff0ull), 4);
    x_ADDSS(&x0_, XLDS((R(5)+0x53cull), 4));
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a673a; }
    goto L_18a6587;
L_18a6587:
    R(1) = LD64((R(7)+0x1d0ull));
    x0_ = XLDS((R(5)+0x560ull), 16);
    x1_ = XLDS((R(5)+0x5c0ull), 16);
    R(0) = (uint32_t)(LDS8((R(5)+0x5d0ull)));
    XST((R(1)+0x8ull), x0_, 16);
    x0_ = XLDS((R(5)+0x570ull), 16);
    XST((R(1)+0x18ull), x0_, 16);
    x0_ = XLDS((R(5)+0x580ull), 16);
    XST((R(1)+0x28ull), x0_, 16);
    x0_ = XLDS((R(5)+0x590ull), 16);
    XST((R(1)+0x38ull), x0_, 16);
    x0_ = XLDS((R(5)+0x5a0ull), 16);
    XST((R(1)+0x48ull), x0_, 16);
    x0_ = XLDS((R(5)+0x5b0ull), 16);
    XST((R(1)+0x58ull), x0_, 16);
    x0_ = XLDS((R(5)+0x5d4ull), 16);
    XST((R(1)+0x68ull), x1_, 16);
    ST8((R(1)+0x78ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x5d1ull)));
    x1_ = XLDS((R(5)+0x634ull), 16);
    ST8((R(1)+0x79ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x5d2ull)));
    ST8((R(1)+0x7aull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x5d3ull)));
    ST8((R(1)+0x7bull), (uint64_t)(uint8_t)R(0));
    XST((R(1)+0x7cull), x0_, 16);
    R(0) = (uint32_t)(LDS8((R(5)+0x644ull)));
    x0_ = XLDS((R(5)+0x5e4ull), 16);
    XST((R(1)+0x8cull), x0_, 16);
    x0_ = XLDS((R(5)+0x5f4ull), 16);
    XST((R(1)+0x9cull), x0_, 16);
    x0_ = XLDS((R(5)+0x604ull), 16);
    XST((R(1)+0xacull), x0_, 16);
    x0_ = XLDS((R(5)+0x614ull), 16);
    XST((R(1)+0xbcull), x0_, 16);
    x0_ = XLDS((R(5)+0x624ull), 16);
    XST((R(1)+0xccull), x0_, 16);
    x0_ = XLDS((R(5)+0x648ull), 16);
    XST((R(1)+0xdcull), x1_, 16);
    ST8((R(1)+0xecull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x645ull)));
    x1_ = XLDS((R(5)+0x6a8ull), 16);
    ST8((R(1)+0xedull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x646ull)));
    ST8((R(1)+0xeeull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x647ull)));
    ST8((R(1)+0xefull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x6b8ull)));
    XST((R(1)+0xf0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x658ull), 16);
    XST((R(1)+0x100ull), x0_, 16);
    x0_ = XLDS((R(5)+0x668ull), 16);
    XST((R(1)+0x110ull), x0_, 16);
    x0_ = XLDS((R(5)+0x678ull), 16);
    XST((R(1)+0x120ull), x0_, 16);
    x0_ = XLDS((R(5)+0x688ull), 16);
    XST((R(1)+0x130ull), x0_, 16);
    x0_ = XLDS((R(5)+0x698ull), 16);
    XST((R(1)+0x140ull), x0_, 16);
    x0_ = XLDS((R(5)+0x6bcull), 16);
    XST((R(1)+0x150ull), x1_, 16);
    ST8((R(1)+0x160ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x6b9ull)));
    ST8((R(1)+0x161ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x6baull)));
    ST8((R(1)+0x162ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0x6bbull)));
    ST8((R(1)+0x163ull), (uint64_t)(uint8_t)R(0));
    XST((R(1)+0x164ull), x0_, 16);
    goto L_18a673a;
L_18a673a:
    R(2) = LDS64((R(5)+0x288ull));
    R(0) = (R(15)+R(15)*4);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(8) = (R(5)+0x9c0ull);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = (R(5)+0x310ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x18a6762ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189e460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(1) = (R(5)+0x310ull);
    { uint64_t a_ = R(15), b_ = LDS64((R(5)+0xffffffffffffffa0ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x18a677cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189df00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LDS8((R(4)+0x50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x8_;
    x_MULSS(&x0_, XLD((R(6)+0xe8ull), 4));
    x1_ = x8_;
    x_MULSS(&x1_, XLD((R(6)+0x118ull), 4));
    x3_ = x8_;
    x2_ = XLD((R(6)+0xd0ull), 4);
    x5_ = x8_;
    x_MULSS(&x3_, XLD((R(6)+0x148ull), 4));
    x4_ = XLD((R(6)+0x100ull), 4);
    x_MULSS(&x5_, XLD((R(6)+0x178ull), 4));
    x8_ = XLDS((R(5)+0x518ull), 4);
    x_ADDSS(&x8_, XLD((R(14)), 4));
    x14_ = XLD((R(7)), 4);
    x6_ = XLD((R(6)+0x130ull), 4);
    x7_ = XLD((R(6)+0x160ull), 4);
    XSTS((R(5)+0x1d0ull), x2_, 4);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x8_, x13_);
    x13_ = XLD((R(7)+0x4ull), 4);
    XSTS((R(5)+0x200ull), x0_, 4);
    x_ADDSS(&x2_, XLDS(0x1f6db88ull, 4));
    x_MULSS(&x8_, x0_);
    x0_ = XLDS((R(5)+0x520ull), 4);
    x_ADDSS(&x0_, XLD((R(14)+0x8ull), 4));
    XSTS((R(5)+0x204ull), x1_, 4);
    x_ADDSS(&x8_, x14_);
    XSTS((R(5)+0x1d4ull), x4_, 4);
    x_MULSS(&x4_, x1_);
    x_ADDSS(&x0_, x11_);
    XSTS((R(5)+0x1d8ull), x6_, 4);
    x_DIVSS(&x8_, x2_);
    x2_ = XLDS((R(5)+0x51cull), 4);
    x_ADDSS(&x2_, XLD((R(14)+0x4ull), 4));
    x_MULSS(&x0_, x3_);
    XSTS((R(5)+0x1dcull), x7_, 4);
    x_MULSS(&x6_, x3_);
    x_ADDSS(&x2_, x12_);
    x_MULSS(&x7_, x5_);
    x12_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x4_, x12_);
    XSTS((R(5)+0x208ull), x3_, 4);
    x3_ = XLD((R(7)+0xcull), 4);
    x_ADDSS(&x6_, x12_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x7_, x12_);
    x1_ = XLDS((R(5)+0x524ull), 4);
    x_ADDSS(&x1_, XLD((R(14)+0xcull), 4));
    x_ADDSS(&x2_, x13_);
    XSTS((R(5)+0x20cull), x5_, 4);
    x_ADDSS(&x1_, x9_);
    x_DIVSS(&x2_, x4_);
    x4_ = XLD((R(7)+0x8ull), 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x1_, x3_);
    x_DIVSS(&x0_, x6_);
    x_DIVSS(&x1_, x7_);
    if (CC_E(&F)) { goto L_18a68e7; }
    goto L_18a68d8;
L_18a68d8:
    x_MULSS(&x14_, x8_);
    rt_ucomi(&F, x14_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_18a68e7; }
    goto L_18a68e3;
L_18a68e3:
    x8_ = x10_;
    goto L_18a68e7;
L_18a68e7:
    { uint64_t a_ = LDS8((R(4)+0x51ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(5)+0x210ull), x8_, 4);
    if (CC_E(&F)) { goto L_18a6906; }
    goto L_18a68f7;
L_18a68f7:
    x_MULSS(&x13_, x2_);
    rt_ucomi(&F, x13_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_18a6906; }
    goto L_18a6902;
L_18a6902:
    x2_ = x10_;
    goto L_18a6906;
L_18a6906:
    { uint64_t a_ = LDS8((R(4)+0x52ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(5)+0x214ull), x2_, 4);
    if (CC_E(&F)) { goto L_18a6923; }
    goto L_18a6915;
L_18a6915:
    x_MULSS(&x4_, x0_);
    rt_ucomi(&F, x4_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_18a6923; }
    goto L_18a691f;
L_18a691f:
    x0_ = x10_;
    goto L_18a6923;
L_18a6923:
    { uint64_t a_ = LDS8((R(4)+0x53ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    XSTS((R(5)+0x218ull), x0_, 4);
    if (CC_E(&F)) { goto L_18a6940; }
    goto L_18a6932;
L_18a6932:
    x_MULSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_18a6940; }
    goto L_18a693c;
L_18a693c:
    x1_ = x10_;
    goto L_18a6940;
L_18a6940:
    XST((R(7)), x8_, 4);
    R(0) = (R(4)+0x50ull);
    x8_ = XLDS((R(5)+0x154ull), 4);
    R(9) = (R(5)+0x508ull);
    XST((R(7)+0x4ull), x2_, 4);
    R(8) = (R(5)+0x468ull);
    XST((R(7)+0x8ull), x0_, 4);
    R(2) = R(14);
    STS64((R(4)+0x30ull), R(7));
    x0_ = x8_;
    STS64((R(4)+0x28ull), R(6));
    XSTS((R(5)+0x21cull), x1_, 4);
    XST((R(7)+0xcull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18a6993ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1896d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (uint32_t)(LDS32((R(5)+0xacull)));
    R(10) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LDS32((R(5)+0xffffffffffffff84ull)));
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    x3_ = XLDS(0x1f6e1d0ull, 4);
    x6_ = XLDS((R(5)+0x90ull), 4);
    x7_ = XLDS((R(5)+0x94ull), 4);
    x14_ = XLDS((R(5)+0x98ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    STS32((R(5)+0xacull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x58ull), R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a69deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a5f70; }
    goto L_18a69e4;
L_18a69e4:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a69e7;
L_18a69e7:
    R(9) = (R(5)+0xffffffffffffffe8ull);
    R(8) = (R(5)+0x9c0ull);
    R(2) = (R(5)+0xb0ull);
    R(1) = (R(3)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x18a6a02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1898340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x158ull), 4);
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0xffffffffffffffe8ull);
    R(0) = (R(5)+0x80ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(5)+0x90ull);
    R(0) = (R(5)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0x1c0ull);
    XSTS((R(4)+0x20ull), x8_, 4);
    R(4) -= 8; STS64(R(4), 0x18a6a49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18968f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(5)+0x78ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    STS32((R(5)+0xa4ull), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LDS32((R(5)+0xffffffffffffff94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18a6b09; }
    goto L_18a6a62;
L_18a6a62:
    x0_ = XLDS((R(5)+0xc8ull), 4);
    XSTS((R(5)+0xa0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xc4ull), 4);
    XSTS((R(5)+0xa8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xc0ull), 4);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    x0_ = XLDS((R(5)+0xbcull), 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xb8ull), 4);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLDS((R(5)+0xb4ull), 4);
    XSTS((R(5)+0xffffffffffffffccull), x0_, 4);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 4);
    x0_ = XLDS((R(5)+0x74ull), 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 4);
    x0_ = XLDS((R(5)+0x70ull), 4);
    XSTS((R(5)+0xffffffffffffffdcull), x0_, 4);
    x0_ = XLDS((R(5)+0x88ull), 4);
    XSTS((R(4)+0x54ull), x0_, 4);
    x0_ = XLDS((R(5)+0x84ull), 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLDS((R(5)+0x80ull), 4);
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffd4ull), x5_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a6b04ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a5f10;
L_18a6b09:
    x9_ = XLDS((R(5)+0x74ull), 4);
    x13_ = XLDS((R(5)+0x70ull), 4);
    x15_ = XLDS((R(5)+0x88ull), 4);
    x3_ = XLDS((R(5)+0x84ull), 4);
    x4_ = XLDS((R(5)+0x80ull), 4);
    x6_ = XLDS((R(5)+0x15cull), 4);
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe4ull)));
    R(15) = LDS64((R(5)+0x1d98ull));
    goto L_18a6b4c;
L_18a6b42:
    x3_ = XLDS((R(5)+0xffffffffffffffe0ull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffff8cull), 4);
    goto L_18a6b4c;
L_18a6b4c:
    { uint64_t a_ = LD8(0x2103290ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a6b78; }
    goto L_18a6b55;
L_18a6b55:
    XSTS((R(5)+0xffffffffffffffacull), x13_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffbcull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x15_, 4);
    goto L_18a6bf1;
L_18a6b78:
    x_SUBSS(&x9_, XLDS((R(5)+0x17cull), 4));
    x_SUBSS(&x13_, XLDS((R(5)+0x148ull), 4));
    x_SUBSS(&x5_, XLDS((R(5)+0x178ull), 4));
    x_SUBSS(&x15_, XLDS((R(5)+0x14cull), 4));
    x_SUBSS(&x3_, XLDS((R(5)+0x150ull), 4));
    x_SUBSS(&x4_, XLDS((R(4)+0x70ull), 4));
    x1_ = x6_;
    x0_ = x6_;
    x_MULSS(&x1_, x9_);
    x2_ = x6_;
    x_MULSS(&x0_, x13_);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x1_ = x6_;
    x_MULSS(&x1_, x15_);
    XSTS((R(5)+0xffffffffffffffacull), x0_, 4);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x6_, x4_);
    XSTS((R(5)+0xffffffffffffffbcull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x6_, 4);
    goto L_18a6bf1;
L_18a6bf1:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5));
    R(7) = LDS64((R(5)+0x140ull));
    R(8) = (R(5)+0x9c0ull);
    R(6) = LDS64((R(5)+0x190ull));
    R(2) = R(7);
    R(9) = (uint32_t)(LDS32((R(5)+0x160ull)));
    R(1) = R(6);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)), x0_, 16);
    STS64((R(5)+0x10ull), 0x0ull);
    STS64((R(5)+0x18ull), 0x0ull);
    STS64((R(5)+0x20ull), 0x0ull);
    STS64((R(5)+0x28ull), 0x3f800000ull);
    STS64((R(5)+0x30ull), 0x0ull);
    STS64((R(5)+0x38ull), 0x0ull);
    STS32((R(5)+0x40ull), 0x0ull);
    STS64((R(5)+0x44ull), 0x3f800000ull);
    STS64((R(5)+0x4cull), 0x0ull);
    STS64((R(5)+0x54ull), 0x0ull);
    STS32((R(5)+0x5cull), 0x0ull);
    STS64((R(5)+0x60ull), 0x3f800000ull);
    STS64((R(5)+0x68ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x18a6c9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1891c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    x0_ = XLDS((R(5)), 16);
    x15_ = XLDS((R(5)+0x30ull), 4);
    x14_ = XLDS((R(5)+0x34ull), 4);
    x13_ = XLDS((R(5)+0x38ull), 4);
    x12_ = XLDS((R(5)+0x3cull), 4);
    x11_ = XLDS((R(5)+0x40ull), 4);
    x10_ = XLDS((R(5)+0x44ull), 4);
    x9_ = XLDS((R(5)+0x48ull), 4);
    x8_ = XLDS((R(5)+0x4cull), 4);
    x7_ = XLDS((R(5)+0x50ull), 4);
    x6_ = XLDS((R(5)+0x54ull), 4);
    x5_ = XLDS((R(5)+0x58ull), 4);
    x4_ = XLDS((R(5)+0x5cull), 4);
    x3_ = XLDS((R(5)+0x60ull), 4);
    x2_ = XLDS((R(5)+0x64ull), 4);
    x1_ = XLDS((R(5)+0x68ull), 4);
    XSTS((R(5)+0xa44ull), x0_, 16);
    x0_ = XLDS((R(5)+0x10ull), 4);
    XSTS((R(5)+0xa54ull), x0_, 4);
    x0_ = XLDS((R(5)+0x14ull), 4);
    XSTS((R(5)+0xaf8ull), x15_, 4);
    x15_ = XLDS((R(5)), 16);
    XST((R(0)), x15_, 16);
    x15_ = XLDS((R(5)+0x10ull), 4);
    XSTS((R(5)+0xa58ull), x0_, 4);
    x0_ = XLDS((R(5)+0x18ull), 4);
    XST((R(0)+0x10ull), x15_, 4);
    x15_ = XLDS((R(5)+0x14ull), 4);
    XSTS((R(5)+0xa5cull), x0_, 4);
    x0_ = XLDS((R(5)+0x1cull), 16);
    XST((R(0)+0x14ull), x15_, 4);
    x15_ = XLDS((R(5)+0x18ull), 4);
    XSTS((R(5)+0xae4ull), x0_, 16);
    x0_ = XLDS((R(5)+0x2cull), 4);
    XST((R(0)+0x18ull), x15_, 4);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    x15_ = XLDS((R(5)+0x1cull), 16);
    XSTS((R(5)+0xaf4ull), x0_, 4);
    x0_ = XLDS((R(5)+0x6cull), 4);
    XSTS((R(5)+0xc3cull), x0_, 4);
    XSTS((R(5)+0xafcull), x14_, 4);
    XSTS((R(5)+0xb84ull), x13_, 4);
    XSTS((R(5)+0xb88ull), x12_, 4);
    XSTS((R(5)+0xb8cull), x11_, 4);
    XSTS((R(5)+0xb90ull), x10_, 4);
    XSTS((R(5)+0xb94ull), x9_, 4);
    XSTS((R(5)+0xb98ull), x8_, 4);
    XSTS((R(5)+0xb9cull), x7_, 4);
    XSTS((R(5)+0xc24ull), x6_, 4);
    XSTS((R(5)+0xc28ull), x5_, 4);
    XSTS((R(5)+0xc2cull), x4_, 4);
    XSTS((R(5)+0xc30ull), x3_, 4);
    XSTS((R(5)+0xc34ull), x2_, 4);
    XSTS((R(5)+0xc38ull), x1_, 4);
    XST((R(0)+0x40ull), x15_, 16);
    R(13) = (uint32_t)(0x1ull);
    x15_ = XLDS((R(5)+0x2cull), 4);
    XST((R(0)+0x50ull), x15_, 4);
    x15_ = XLDS((R(5)+0x30ull), 4);
    XST((R(0)+0x54ull), x15_, 4);
    XST((R(0)+0x58ull), x14_, 4);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x13_, 4);
    XST((R(0)+0x4ull), x12_, 4);
    XST((R(0)+0x8ull), x11_, 4);
    XST((R(0)+0xcull), x10_, 4);
    XST((R(0)+0x10ull), x9_, 4);
    XST((R(0)+0x14ull), x8_, 4);
    XST((R(0)+0x18ull), x7_, 4);
    R(0) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(0), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x6_, 4);
    XST((R(0)+0x4ull), x5_, 4);
    XST((R(0)+0x8ull), x4_, 4);
    XST((R(0)+0xcull), x3_, 4);
    XST((R(0)+0x10ull), x2_, 4);
    XST((R(0)+0x14ull), x1_, 4);
    XST((R(0)+0x18ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a71a1; }
    goto L_18a6e90;
L_18a6e90:
    R(3) = LDS64((R(5)+0xffffffffffffff98ull));
    R(12) = (R(6)+0x3b0ull);
    R(13) = (R(7)+0x220ull);
    R(6) = (uint32_t)(0x180ull);
    R(7) = (R(5)+0xd7cull);
    R(14) = (R(5)+0x164ull);
    goto L_18a6ec0;
L_18a6ec0:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0xd0ull);
    R(9) = (uint32_t)(LD32((R(14))));
    R(8) = (R(7)+0xfffffffffffffec4ull);
    XSTS((R(5)+0xd0ull), x0_, 16);
    x_XORPS(&x1_, x1_);
    x0_ = XLDS(0x1f6e800ull, 16);
    R(2) = R(13);
    XSTS((R(5)+0xf0ull), x0_, 16);
    R(1) = R(12);
    x0_ = XLDS(0x1f6e4f0ull, 16);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x1a0ull);
    XSTS((R(5)+0x110ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0x130ull), x0_, 16);
    XSTS((R(5)+0xe0ull), x1_, 16);
    XSTS((R(5)+0x100ull), x1_, 16);
    XSTS((R(5)+0x120ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18a6f3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1891c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    x0_ = XLDS((R(5)+0xd0ull), 16);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x15_ = XLDS((R(5)+0x100ull), 4);
    x14_ = XLDS((R(5)+0x104ull), 4);
    x13_ = XLDS((R(5)+0x108ull), 4);
    x12_ = XLDS((R(5)+0x10cull), 4);
    x11_ = XLDS((R(5)+0x110ull), 4);
    x10_ = XLDS((R(5)+0x114ull), 4);
    x9_ = XLDS((R(5)+0x118ull), 4);
    x8_ = XLDS((R(5)+0x11cull), 4);
    x7_ = XLDS((R(5)+0x120ull), 4);
    x6_ = XLDS((R(5)+0x124ull), 4);
    x5_ = XLDS((R(5)+0x128ull), 4);
    x4_ = XLDS((R(5)+0x12cull), 4);
    x3_ = XLDS((R(5)+0x130ull), 4);
    x2_ = XLDS((R(5)+0x134ull), 4);
    x1_ = XLDS((R(5)+0x138ull), 4);
    XST((R(7)+0xffffffffffffff48ull), x0_, 16);
    x0_ = XLDS((R(5)+0xe0ull), 4);
    XST((R(7)+0xffffffffffffff58ull), x0_, 4);
    x0_ = XLDS((R(5)+0xe4ull), 4);
    XST((R(7)+0xffffffffffffff5cull), x0_, 4);
    x0_ = XLDS((R(5)+0xe8ull), 4);
    XST((R(7)+0xffffffffffffff60ull), x0_, 4);
    x0_ = XLDS((R(5)+0xecull), 16);
    XST((R(7)+0xffffffffffffffe8ull), x0_, 16);
    x0_ = XLDS((R(5)+0xfcull), 4);
    XST((R(7)+0xfffffffffffffffcull), x15_, 4);
    x15_ = XLDS((R(5)+0xd0ull), 16);
    XST((R(7)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = XLDS((R(5)+0x13cull), 4);
    XST((R(7)), x14_, 4);
    XST((R(1)+0xffffffffffffff80ull), x15_, 16);
    x15_ = XLDS((R(5)+0xe0ull), 4);
    XST((R(7)+0x88ull), x13_, 4);
    XST((R(7)+0x8cull), x12_, 4);
    XST((R(7)+0x90ull), x11_, 4);
    XST((R(7)+0x94ull), x10_, 4);
    XST((R(1)+0xffffffffffffff90ull), x15_, 4);
    x15_ = XLDS((R(5)+0xe4ull), 4);
    XST((R(1)+0xffffffffffffff94ull), x15_, 4);
    x15_ = XLDS((R(5)+0xe8ull), 4);
    XST((R(7)+0x98ull), x9_, 4);
    XST((R(7)+0x9cull), x8_, 4);
    XST((R(7)+0xa0ull), x7_, 4);
    XST((R(1)+0xffffffffffffff98ull), x15_, 4);
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    x15_ = XLDS((R(5)+0xecull), 16);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(7)+0x128ull), x6_, 4);
    XST((R(7)+0x12cull), x5_, 4);
    XST((R(7)+0x130ull), x4_, 4);
    XST((R(7)+0x134ull), x3_, 4);
    XST((R(1)+0xffffffffffffffc0ull), x15_, 16);
    x15_ = XLDS((R(5)+0xfcull), 4);
    XST((R(1)+0xffffffffffffffd0ull), x15_, 4);
    XST((R(7)+0x138ull), x2_, 4);
    XST((R(7)+0x13cull), x1_, 4);
    XST((R(7)+0x140ull), x0_, 4);
    x15_ = XLDS((R(5)+0x100ull), 4);
    R(7) = (R(7)+0x280ull);
    XST((R(1)+0xffffffffffffffd4ull), x15_, 4);
    R(14) = (R(14)+0x4ull);
    XST((R(1)+0xffffffffffffffd8ull), x14_, 4);
    { uint64_t a_ = R(13), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(12), b_ = 0x3b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x13_, 4);
    XST((R(1)+0x4ull), x12_, 4);
    XST((R(1)+0x8ull), x11_, 4);
    XST((R(1)+0xcull), x10_, 4);
    XST((R(1)+0x10ull), x9_, 4);
    XST((R(1)+0x14ull), x8_, 4);
    XST((R(1)+0x18ull), x7_, 4);
    R(1) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(1)+0x40ull), x6_, 4);
    XST((R(1)+0x44ull), x5_, 4);
    XST((R(1)+0x48ull), x4_, 4);
    XST((R(1)+0x4cull), x3_, 4);
    XST((R(1)+0x50ull), x2_, 4);
    XST((R(1)+0x54ull), x1_, 4);
    XST((R(1)+0x58ull), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a7192ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a6ec0; }
    goto L_18a7198;
L_18a7198:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe4ull)));
    R(13) = (uint32_t)(0x1ull);
    goto L_18a71a1;
L_18a71a1:
    R(0) = LDS64((R(5)+0x1da0ull));
    R(6) = (uint32_t)(LDS32((R(4)+0x7cull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a71cd; }
    goto L_18a71b1;
L_18a71b1:
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a71cd; }
    goto L_18a71b9;
L_18a71b9:
    R(8) = (uint32_t)((R(6)+R(6)*4));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (R(5)+0x9c0ull);
    R(4) -= 8; STS64(R(4), 0x18a71cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18a71cd;
L_18a71cd:
    R(7) = LDS64((R(5)+0x1da8ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a7217; }
    goto L_18a71d9;
L_18a71d9:
    R(2) = LDS64((R(5)+0xffffffffffffffa0ull));
    R(1) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x18a71ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xffffffffffffffacull), 16);
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffc4ull)));
    x1_ = XLDS((R(5)+0xffffffffffffffc0ull), 4);
    XST((R(7)+0xcull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffbcull), 4);
    XST((R(7)+0x1cull), x0_, 4);
    XST((R(7)+0x20ull), x1_, 4);
    ST8((R(7)+0x24ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffc5ull)));
    ST8((R(7)+0x25ull), (uint64_t)(uint8_t)R(0));
    goto L_18a7231;
L_18a7217:
    R(8) = (R(5)+0x220ull);
    STS64((R(5)+0x220ull), R(15));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x18a7231ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18a72a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18a7231;
L_18a7231:
    R(11) = (R(4)+0x1e28ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(5)+0x1d98ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LDS32((R(5)+0x1d98ull));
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18a72a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18a72a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a76e2; }
    goto L_18a72a8;
L_18a72a8:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffbd8ull);
    { uint64_t a_ = R(4), b_ = 0x510ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0xffffffffffffffe0ull), R(3));
    R(15) = R(8);
    ST64((R(0)+0xffffffffffffffd8ull), R(6));
    R(12) = R(1);
    ST64((R(0)+0xffffffffffffffd0ull), R(7));
    ST64((R(0)+0xffffffffffffffc8ull), R(13));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x50ull), R(13));
    ST64((R(0)+0xffffffffffffffc0ull), R(14));
    goto L_18a72f0;
L_18a72f0:
    { uint64_t a_ = LD8((R(12)+0x24ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(3) = LD64((R(15)));
    ST64((R(5)+0xffffffffffffffd8ull), R(3));
    R(14) = LD64((R(3)+0xa0ull));
    if (CC_NE(&F)) { goto L_18a7689; }
    goto L_18a730a;
L_18a730a:
    { uint64_t a_ = LD8((R(12)+0x25ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a732c; }
    goto L_18a7312;
L_18a7312:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18a731bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a732c; }
    goto L_18a7320;
L_18a7320:
    R(0) = LD64((R(14)));
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x270ull)); R(4) -= 8; STS64(R(4), 0x18a732cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18a732c;
L_18a732c:
    { uint64_t a_ = LD8(0x2103290ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(2) = (R(12)+0xcull);
    R(0) = LD64((R(14)));
    R(1) = R(14);
    if (CC_NE(&F)) { goto L_18a735f; }
    goto L_18a7340;
L_18a7340:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x138ull)); R(4) -= 8; STS64(R(4), 0x18a7349ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(14)));
    R(2) = (R(12)+0x18ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x148ull)); R(4) -= 8; STS64(R(4), 0x18a735dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18a7384;
L_18a735f:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((R(9)+0x3ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x170ull)); R(4) -= 8; STS64(R(4), 0x18a736cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(0) = LD64((R(14)));
    R(2) = (R(12)+0x18ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(14);
    R(8) = (uint32_t)((R(9)+0x3ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x178ull)); R(4) -= 8; STS64(R(4), 0x18a7384ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18a7384;
L_18a7384:
    R(6) = (uint32_t)(LD32((R(3)+0x3cull)));
    R(0) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)(LD32((R(3)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x438ull), (uint64_t)(uint32_t)R(6));
    STS64((R(4)+0x34ull), 0x0ull);
    STS64((R(4)+0x3cull), 0x0ull);
    R(8) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(9) = (uint32_t)((R(6)+R(0)*4));
    R(0) = (uint32_t)(0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(0) = (uint32_t)R(0); }
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a73d5; }
    goto L_18a73c5;
L_18a73c5:
    R(1) = (uint32_t)((R(8)+0xffffffffffffffffull));
    R(0) = (uint32_t)(0x4ull);
    R(7) = (R(4)+0x34ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_18a73d5;
L_18a73d5:
    ST32((R(4)+R(8)*4+0x30ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a763d; }
    goto L_18a73e2;
L_18a73e2:
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x48ull), R(2));
    ST64((R(5)+0x448ull), R(1));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = (uint32_t)(0x80ull);
    R(6) = R(2);
    goto L_18a7400;
L_18a7400:
    R(0) = LD64((R(12)));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(12) = (uint32_t)(LD32((R(1))));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = LD64((R(3)+0x30ull));
    R(8) = (uint32_t)(0x80ull);
    R(1) = R(14);
    x0_ = XLD((R(0)+R(15)+0xffffffffffffff80ull), 4);
    XSTS((R(4)+0x60ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0xffffffffffffff84ull), 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0xffffffffffffff88ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0xffffffffffffff8cull), 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0xffffffffffffff90ull), 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0xffffffffffffff94ull), 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0xffffffffffffff98ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0xffffffffffffffc0ull), 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0xffffffffffffffc4ull), 4);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0xffffffffffffffc8ull), 4);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0xffffffffffffffccull), 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0xffffffffffffffd0ull), 4);
    XST((R(5)+0xffffffffffffff8cull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0xffffffffffffffd4ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0xffffffffffffffd8ull), 4);
    XST((R(5)+0xffffffffffffff94ull), x1_, 4);
    x0_ = XLD((R(0)+R(15)), 4);
    XST((R(5)+0xffffffffffffff98ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0x4ull), 4);
    XST((R(5)+0xffffffffffffff9cull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0x8ull), 4);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0xcull), 4);
    XST((R(5)+0xffffffffffffffa4ull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0x10ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0x14ull), 4);
    XST((R(5)+0xffffffffffffffacull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0x18ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0x40ull), 4);
    XST((R(5)+0xffffffffffffffb4ull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0x44ull), 4);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0x48ull), 4);
    XST((R(5)+0xffffffffffffffbcull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0x4cull), 4);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0x50ull), 4);
    XST((R(5)+0xffffffffffffffc4ull), x1_, 4);
    x0_ = XLD((R(0)+R(15)+0x54ull), 4);
    XST((R(5)+0xffffffffffffffc8ull), x0_, 4);
    x1_ = XLD((R(0)+R(15)+0x58ull), 4);
    R(0) = LD64((R(14)));
    XST((R(5)+0xffffffffffffffccull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb8ull)); R(4) -= 8; STS64(R(4), 0x18a757bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a75f1; }
    goto L_18a7582;
L_18a7582:
    R(6) = (R(13)+0x3a0ull);
    { uint64_t a_ = R(6), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_18a7590;
L_18a7590:
    R(0) = (uint32_t)(LD8((R(6))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a75e2; }
    goto L_18a7597;
L_18a7597:
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a75e2; }
    goto L_18a75a1;
L_18a75a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x80ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_18a75b1; }
    goto L_18a75aa;
L_18a75aa:
    R(1) = LD64((R(5)+R(9)*8+0xffffffffffffffe0ull));
    goto L_18a75cb;
L_18a75b1:
    R(0) = LD64((R(14)));
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xb8ull)); R(4) -= 8; STS64(R(4), 0x18a75c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(1) = LD64((R(5)+0xffffffffffffffd0ull));
    goto L_18a75cb;
L_18a75cb:
    R(7) = LD64((R(1)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x1cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(0) = (R(4)+0x60ull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18a75e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18a75e2;
L_18a75e2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18a75eaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18a7590; }
    goto L_18a75ec;
L_18a75ec:
    R(6) = LDS64((R(4)+0x48ull));
    goto L_18a75f1;
L_18a75f1:
    R(1) = LD64((R(5)+0x448ull));
    { uint64_t a_ = R(15), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(12) = LD64((R(5)+0x430ull));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(3) = LD64((R(5)+0xffffffffffffffd8ull));
    { uint64_t a_ = R(13), b_ = 0x3b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    ST64((R(5)+0x448ull), R(1));
    STS64((R(4)+0x48ull), R(6));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18a7625ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18a7400; }
    goto L_18a762b;
L_18a762b:
    R(6) = (uint32_t)(LD32((R(5)+0x438ull)));
    R(15) = LD64((R(5)+0x440ull));
    R(13) = LDS64((R(4)+0x50ull));
    goto L_18a763d;
L_18a763d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a7689; }
    goto L_18a7643;
L_18a7643:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a7650;
L_18a7650:
    R(2) = LD64((R(12)));
    R(1) = LD64((R(2)+R(3)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a767f; }
    goto L_18a765e;
L_18a765e:
    R(8) = (R(2)+0x34ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS8((R(4)+0x20ull), 0x1ull);
    { uint64_t a_ = R(0), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18a767full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18ecaf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_18a767f;
L_18a767f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18a7687ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18a7650; }
    goto L_18a7689;
L_18a7689:
    { uint64_t a_ = R(15), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    ST64((R(5)+0x440ull), R(15));
    STS64((R(4)+0x50ull), R(13));
    ST64((R(5)+0x430ull), R(12));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18a76a8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18a72f0; }
    goto L_18a76ae;
L_18a76ae:
    R(14) = LDS64((R(4)+0x4e8ull));
    R(13) = LDS64((R(4)+0x4f0ull));
    R(7) = LDS64((R(4)+0x4f8ull));
    R(6) = LDS64((R(4)+0x500ull));
    R(3) = LDS64((R(4)+0x508ull));
    { uint64_t a_ = R(4), b_ = 0x510ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    goto L_18a76e2;
L_18a76e2:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18a76f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18a76f0:
    XSTS((R(4)+0x20ull), x3_, 4);
    XSTS((R(4)+0x18ull), x2_, 4);
    STS64((R(4)+0x10ull), R(2));
    XSTS((R(4)+0x8ull), x0_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffcaf8ull);
    R(0) = (uint32_t)(0x3608ull);
    R(4) -= 8; STS64(R(4), 0x18a7725ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(5)+0x3590ull));
    R(6) = LDS64((R(5)+0x3578ull));
    XSTS((R(4)+0x35f0ull), x6_, 16);
    XSTS((R(4)+0x35e0ull), x7_, 16);
    XSTS((R(4)+0x35d0ull), x8_, 16);
    XSTS((R(4)+0x35c0ull), x9_, 16);
    XSTS((R(4)+0x35b0ull), x10_, 16);
    XSTS((R(4)+0x35a0ull), x11_, 16);
    XSTS((R(4)+0x3590ull), x12_, 16);
    XSTS((R(4)+0x3580ull), x13_, 16);
    XSTS((R(4)+0x3570ull), x14_, 16);
    XSTS((R(4)+0x3560ull), x15_, 16);
    STS32((R(5)+0xffffffffffffffbcull), c->mxcsr);
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbcull)));
    STS32((R(5)+0xffffffffffffff80ull), 0x9fc0ull);
    STS32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LDS32((R(5)+0xffffffffffffff80ull));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a782a; }
    goto L_18a77ac;
L_18a77ac:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(6)+0x38ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a7819; }
    goto L_18a77b5;
L_18a77b5:
    R(8) = (uint32_t)(0x2ull);
    goto L_18a77c0;
L_18a77c0:
    R(1) = (uint32_t)((R(8)+0xfffffffffffffffeull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x220ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = LD64((R(6)+0x70ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(1) = (uint32_t)((R(8)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(2)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST32((R(2)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(1)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x2cull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    ST32((R(2)+R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LD32((R(6)+0x38ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a7817ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a77c0; }
    goto L_18a7819;
L_18a7819:
    x0_ = XLD((R(6)+0x10cull), 4);
    XST((R(10)+0x370ull), x0_, 4);
    goto L_18a782a;
L_18a782a:
    R(1) = (uint32_t)(LD32((R(6)+0x38ull)));
    R(12) = (R(6)+0x70ull);
    R(0) = LD64((R(6)+0x30ull));
    R(2) = (R(6)+0x120ull);
    R(13) = (uint32_t)(LD32((R(6)+0x3cull)));
    STS64((R(5)+0x188ull), R(0));
    R(0) = (R(6)+0x10ull);
    STS64((R(5)+0x180ull), R(0));
    R(0) = LD64((R(12)));
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    R(0) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(1));
    R(1) = (R(5)+0x530ull);
    STS32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(13));
    R(14) = (uint32_t)((R(0)*4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(14) = (uint32_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x18a787full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1888630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LD64((R(6)+0xa0ull));
    R(8) = (R(6)+0xc0ull);
    R(6) = (uint32_t)(0x14ull);
    STS64((R(5)+0x90ull), R(15));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(2) = (R(5)+0x17c0ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x17d8ull);
    goto L_18a78b0;
L_18a78b0:
    ST32((R(2)), (uint64_t)(uint32_t)R(9));
    R(2) = (R(2)+0x40ull);
    ST64((R(1)+0xffffffffffffffecull), R(9));
    ST64((R(1)+0xfffffffffffffff4ull), 0x3f800000ull);
    ST64((R(1)+0xfffffffffffffffcull), R(9));
    ST64((R(1)+0x10ull), R(9));
    ST64((R(1)+0x18ull), R(9));
    ST64((R(1)+0x20ull), R(9));
    ST64((R(1)+0x8ull), R(9));
    R(1) = (R(1)+0x40ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a78dfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a78b0; }
    goto L_18a78e1;
L_18a78e1:
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(13));
    R(0) = (R(5)+0x17c0ull);
    R(13) = (uint32_t)(0x3ull);
    STS64((R(5)+0xffffffffffffffd4ull), R(9));
    { uint64_t a_ = R(7), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(7) = r_;
    }
    STS64((R(5)+0xffffffffffffffdcull), R(9));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(5)+0xffffffffffffffe4ull), R(9));
    R(1) = R(8);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(9));
    x_XORPS(&x10_, x10_);
    STS64((R(5)+0xffffffffffffffc8ull), R(0));
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x18a791cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a7973; }
    goto L_18a7922;
L_18a7922:
    R(1) = LDS64((R(5)+0x3578ull));
    R(2) = (uint32_t)((R(13)+0x1ull));
    { uint64_t a_ = R(1), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18a7939ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a7973; }
    goto L_18a793f;
L_18a793f:
    R(1) = LDS64((R(5)+0x3578ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(1), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18a7954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a7973; }
    goto L_18a795a;
L_18a795a:
    R(1) = LDS64((R(5)+0x3578ull));
    { uint64_t a_ = LD8((R(1)+0x102ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a7973; }
    goto L_18a796a;
L_18a796a:
    { uint64_t a_ = LD8((R(1)+0x101ull)), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a7976; }
    goto L_18a7973;
L_18a7973:
    R(7) = (R(7) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a7976;
L_18a7976:
    R(0) = LD64((R(15)));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x30ull)); R(4) -= 8; STS64(R(4), 0x18a797full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a79d5; }
    goto L_18a7984;
L_18a7984:
    R(0) = LD64((R(15)));
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x220ull)); R(4) -= 8; STS64(R(4), 0x18a7990ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a79d5; }
    goto L_18a7994;
L_18a7994:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = (uint64_t)(uint8_t)R(7), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a79d1; }
    goto L_18a7999;
L_18a7999:
    R(1) = LDS64((R(5)+0x180ull));
    R(2) = R(12);
    R(4) -= 8; STS64(R(4), 0x18a79a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1898250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a79d1; }
    goto L_18a79ac;
L_18a79ac:
    R(1) = LDS64((R(5)+0x3578ull));
    R(4) -= 8; STS64(R(4), 0x18a79b8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189b470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0x3588ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a9ee4; }
    goto L_18a79c8;
L_18a79c8:
    ST8((R(0)+0x24ull), 0x1ull);
    goto L_18a9ee4;
L_18a79d1:
    STS8((R(5)+0xffffffffffffffedull), 0x1ull);
    goto L_18a79d5;
L_18a79d5:
    R(11) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x4ull);
    STS64((R(5)+0x1ecull), R(8));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff90ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(5)+0x1f4ull), R(8));
    if (CC_B(&F)) {
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    }
    else { R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((R(11)+0xffffffffffffffffull));
    STS32((R(5)+0x1e8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a7a16; }
    goto L_18a7a05;
L_18a7a05:
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(0) = (uint32_t)(0x4ull);
    R(7) = (R(5)+0x1ecull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_stos(c, 4, 1); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    goto L_18a7a16;
L_18a7a16:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    ST32((R(5)+R(2)*4+0x1e8ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a7acd; }
    goto L_18a7a2d;
L_18a7a2d:
    R(8) = LD64((R(12)+0x8ull));
    R(9) = (R(5)+0x950ull);
    R(2) = (R(5)+0x938ull);
    R(7) = (uint32_t)(0x10ull);
    R(10) = R(11);
    goto L_18a7a50;
L_18a7a50:
    R(0) = LD64((R(8)));
    R(9) = (R(9)+0x28ull);
    R(7) = (R(7)+0x20ull);
    R(2) = (R(2)+0x28ull);
    R(1) = LD64((R(7)+R(0)+0xffffffffffffffd0ull));
    ST64((R(2)+0xffffffffffffffd0ull), R(1));
    R(0) = LD64((R(8)));
    R(1) = LD64((R(7)+R(0)+0xffffffffffffffd8ull));
    ST64((R(2)+0xffffffffffffffd8ull), R(1));
    R(0) = LD64((R(8)));
    R(1) = LD64((R(7)+R(0)+0xffffffffffffffe0ull));
    ST64((R(2)+0xffffffffffffffe0ull), R(1));
    R(0) = LD64((R(8)));
    R(1) = LD64((R(7)+R(0)+0xffffffffffffffe8ull));
    ST64((R(2)+0xffffffffffffffe8ull), R(1));
    R(0) = LD64((R(8)+0x8ull));
    ST64((R(9)+0xffffffffffffffd8ull), R(0));
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a7a98ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a7a50; }
    goto L_18a7a9a;
L_18a7a9a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a7acd; }
    goto L_18a7a9f;
L_18a7a9f:
    R(7) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(14) = R(11);
    { uint64_t a_ = R(7), b_ = 0x1d0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    goto L_18a7ab0;
L_18a7ab0:
    R(0) = LD64((R(7)));
    R(1) = LD64((R(0)+0x178ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x40ull)); R(4) -= 8; STS64(R(4), 0x18a7ac0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(7) = (R(7)+0x220ull);
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a7acbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a7ab0; }
    goto L_18a7acd;
L_18a7acd:
    R(14) = (R(5)+0xa00ull);
    R(7) = (R(5)+0xa9cull);
    goto L_18a7ae0;
L_18a7ae0:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0xa0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18a7af0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    ST8((R(7)+0xffffffffffffff80ull), 0x1ull);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)+0xffffffffffffff9cull), 0xffffffffull);
    { uint64_t a_ = R(14), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    ST64((R(7)+0xffffffffffffffe8ull), R(1));
    ST32((R(7)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(1));
    ST64((R(7)+0xfffffffffffffff4ull), 0x3f800000ull);
    ST64((R(7)+0xfffffffffffffffcull), R(1));
    R(7) = (R(7)+0xa0ull);
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a7b22ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a7ae0; }
    goto L_18a7b24;
L_18a7b24:
    R(0) = LD64((R(15)));
    R(2) = (R(5)+0x830ull);
    R(1) = R(15);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xd8ull)); R(4) -= 8; STS64(R(4), 0x18a7b37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x0_ = XLDS(0x1f6f840ull, 16);
    R(2) = (R(5)+0x84cull);
    x1_ = x0_;
    R(1) = R(15);
    XSTS((R(4)+0x70ull), x0_, 16);
    x9_ = XLD((R(0)+0x10ull), 4);
    x8_ = XLD((R(0)+0x14ull), 4);
    x11_ = XLD((R(0)+0x18ull), 4);
    R(0) = LD64((R(15)));
    XSTS((R(5)+0x240ull), x9_, 4);
    XSTS((R(5)+0x244ull), x8_, 4);
    XSTS((R(5)+0x248ull), x11_, 4);
    XSTS((R(5)+0x230ull), x0_, 16);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x90ull)); R(4) -= 8; STS64(R(4), 0x18a7b8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x13_ = XLDS(0x1f6dca8ull, 4);
    R(8) = (R(5)+0x230ull);
    x14_ = XLDS(0x1f6da9cull, 4);
    x_MULSS(&x11_, x13_);
    x6_ = XLD((R(0)+0xcull), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x7_ = x6_;
    x4_ = XLD((R(0)), 4);
    x1_ = x11_;
    x3_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x9_, x13_);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x1_, x3_);
    x5_ = x9_;
    x_MULSS(&x5_, x4_);
    x12_ = x9_;
    x_MULSS(&x12_, x3_);
    x0_ = x8_;
    x_MULSS(&x0_, x2_);
    x15_ = x8_;
    x_MULSS(&x15_, x4_);
    x_ADDSS(&x5_, x0_);
    x_MULSS(&x7_, x6_);
    x0_ = x9_;
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x5_, x1_);
    x_SUBSS(&x7_, x14_);
    x_SUBSS(&x15_, x0_);
    x1_ = x5_;
    x0_ = x7_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x15_, x6_);
    x_ADDSS(&x15_, x0_);
    x0_ = x11_;
    x_MULSS(&x11_, x2_);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x15_, x1_);
    x1_ = x5_;
    x_MULSS(&x1_, x2_);
    x_SUBSS(&x12_, x0_);
    x_MULSS(&x5_, x4_);
    x0_ = x7_;
    x_MULSS(&x7_, x9_);
    x_ADDSS(&x15_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x12_, x6_);
    x_MULSS(&x0_, x8_);
    x_MULSS(&x8_, x3_);
    x_ADDSS(&x12_, x0_);
    XSTS((R(5)+0xc4ull), x15_, 4);
    x_SUBSS(&x11_, x8_);
    x_ADDSS(&x12_, x1_);
    x_MULSS(&x11_, x6_);
    XSTS((R(4)+0x74ull), x12_, 4);
    x_ADDSS(&x12_, XLD((R(0)+0x14ull), 4));
    x_ADDSS(&x11_, x7_);
    XSTS((R(5)+0x100ull), x12_, 4);
    x_ADDSS(&x11_, x5_);
    XSTS((R(4)+0x74ull), x12_, 4);
    XSTS((R(4)+0x70ull), x11_, 4);
    x_ADDSS(&x11_, XLD((R(0)+0x10ull), 4));
    XSTS((R(5)+0xc8ull), x11_, 4);
    XSTS((R(4)+0x70ull), x11_, 4);
    R(2) = (R(5)+0x514ull);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x18a7cdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_b67010(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(15);
    XSTS((R(5)+0xf0ull), x11_, 4);
    XSTS((R(5)+0xf4ull), x12_, 4);
    XSTS((R(5)+0xf8ull), x15_, 4);
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x3_ = XLD((R(0)+0x8ull), 4);
    x0_ = XLD((R(0)+0xcull), 4);
    R(0) = LD64((R(15)));
    XSTS((R(5)+0x14ull), x1_, 4);
    XSTS((R(5)+0x2d0ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x2_, 4);
    XSTS((R(5)+0x2d4ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff9cull), x3_, 4);
    XSTS((R(5)+0x2d8ull), x3_, 4);
    XSTS((R(5)+0x10ull), x0_, 4);
    XSTS((R(5)+0x2dcull), x0_, 4);
    XSTS((R(5)+0xe0ull), x1_, 4);
    XSTS((R(5)+0xe4ull), x2_, 4);
    XSTS((R(5)+0xe8ull), x3_, 4);
    XSTS((R(5)+0xecull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xe8ull)); R(4) -= 8; STS64(R(4), 0x18a7d69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    x1_ = XLDS(0x1f6db88ull, 4);
    R(2) = (R(5)+0x4f0ull);
    R(0) = LD64((R(15)));
    R(1) = R(15);
    x_DIVSS(&x1_, x0_);
    XSTS((R(5)+0x1a0ull), x1_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x108ull)); R(4) -= 8; STS64(R(4), 0x18a7d90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (R(5)+0x4fcull);
    R(1) = R(15);
    x0_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0x268ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(15)));
    XSTS((R(5)+0x26cull), x1_, 4);
    XSTS((R(5)+0x270ull), x0_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x130ull)); R(4) -= 8; STS64(R(4), 0x18a7dc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (R(5)+0x508ull);
    R(1) = R(15);
    x0_ = XLD((R(0)), 4);
    x8_ = XLD((R(0)+0x4ull), 4);
    x15_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(15)));
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    XSTS((R(5)+0x98ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffacull), x8_, 4);
    XSTS((R(5)+0x9cull), x8_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x15_, 4);
    XSTS((R(5)+0xa0ull), x15_, 4);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x140ull)); R(4) -= 8; STS64(R(4), 0x18a7e17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(0)), 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 4);
    XSTS((R(5)+0xa8ull), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    XSTS((R(5)+0xacull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 4);
    XSTS((R(5)+0xb0ull), x0_, 4);
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffff90ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a7f0e; }
    goto L_18a7e59;
L_18a7e59:
    R(3) = LDS64((R(5)+0x90ull));
    R(15) = (R(5)+0x890ull);
    R(13) = LDS64((R(5)+0x180ull));
    R(6) = (R(5)+0x1688ull);
    goto L_18a7e75;
L_18a7e75:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x18a7e80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c4f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a7ee9; }
    goto L_18a7e85;
L_18a7e85:
    R(7) = LD64((R(3)));
    R(2) = (R(5)+0x228ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x228ull), 0x0ull);
    R(8) = (uint32_t)(0x1ull);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(7)+0xb8ull)); R(4) -= 8; STS64(R(4), 0x18a7eacull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(1) = LDS64((R(5)+0x228ull));
    R(2) = (R(5)+0x868ull);
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x98ull)); R(4) -= 8; STS64(R(4), 0x18a7ec3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(1) = (uint32_t)(LD32((R(0))));
    ST32((R(6)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x4ull)));
    ST32((R(6)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    ST32((R(6)), (uint64_t)(uint32_t)R(1));
    R(1) = R(12);
    R(0) = (uint32_t)(LD32((R(0)+0xcull)));
    ST32((R(6)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18a7ee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_188c490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(15)), x0_, 4);
    goto L_18a7ee9;
L_18a7ee9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = LDS32((R(5)+0xffffffffffffff90ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a7ef8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a7e75; }
    goto L_18a7efe;
L_18a7efe:
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbcull)));
    R(13) = (uint32_t)(0x3ull);
    R(15) = LDS64((R(5)+0x90ull));
    goto L_18a7f0e;
L_18a7f0e:
    R(14) = LDS64((R(5)+0x3578ull));
    R(6) = LDS64((R(5)+0x3590ull));
    R(12) = (R(14)+0xc0ull);
    x2_ = XLD((R(12)), 4);
    x0_ = XLD((R(12)+0x4ull), 4);
    x1_ = XLD((R(12)+0x8ull), 4);
    x6_ = XLD((R(12)+0xcull), 4);
    x7_ = XLD((R(12)+0x10ull), 4);
    XSTS((R(5)+0xb8ull), x2_, 4);
    XSTS((R(5)+0x1c0ull), x0_, 4);
    XSTS((R(5)+0x1c4ull), x1_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a7f8a; }
    goto L_18a7f62;
L_18a7f62:
    XST((R(6)+0x37cull), x2_, 4);
    XST((R(6)+0x380ull), x0_, 4);
    XST((R(6)+0x384ull), x1_, 4);
    XST((R(6)+0x388ull), x6_, 4);
    XST((R(6)+0x38cull), x7_, 4);
    goto L_18a7f8a;
L_18a7f8a:
    { uint64_t a_ = LD32((R(14)+0x330ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x9_ = XLDS((R(5)+0x59cull), 4);
    if (CC_NE(&F)) { goto L_18a8003; }
    goto L_18a7f9d;
L_18a7f9d:
    { uint64_t a_ = LD8((R(12)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a7fbe; }
    goto L_18a7fa5;
L_18a7fa5:
    x0_ = x6_;
    x_MULSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a8022; }
    goto L_18a7fb2;
L_18a7fb2:
    rt_ucomi(&F, x6_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a7fbe; }
    goto L_18a7fb8;
L_18a7fb8:
    rt_ucomi(&F, x7_.f[0], (x10_).f[0]);
    if (CC_E(&F)) { goto L_18a8022; }
    goto L_18a7fbe;
L_18a7fbe:
    x12_ = XLDS((R(5)+0x3550ull), 4);
    goto L_18a7fc7;
L_18a7fc7:
    R(8) = R(12);
    R(2) = (R(5)+0x5a0ull);
    x0_ = x12_;
    R(4) -= 8; STS64(R(4), 0x18a7fdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1898770(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)(LD32((R(12)+0x44ull)));
    STS32((R(5)+0x1bcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a80e1; }
    goto L_18a7fee;
L_18a7fee:
    x0_ = XLDS((R(5)+0x630ull), 4);
    XSTS((R(5)+0xbcull), x0_, 4);
    goto L_18a80ea;
L_18a8003:
    { uint64_t a_ = LD8((R(12)+0x40ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a8009ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a7fbe; }
    goto L_18a800b;
L_18a800b:
    x_MULSS(&x0_, x7_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a8013ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a7fbe; }
    goto L_18a8015;
L_18a8015:
    x0_ = x1_;
    x_MULSS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a8020ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a7fbe; }
    goto L_18a8022;
L_18a8022:
    R(1) = (uint32_t)(LD32((R(12)+0x44ull)));
    x0_ = XLD((R(12)), 4);
    R(0) = (uint32_t)(LD32((R(12)+0x48ull)));
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a8047; }
    goto L_18a803b;
L_18a803b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a8047; }
    goto L_18a8040;
L_18a8040:
    STS32((R(5)+0xffffffffffffff94ull), 0x0ull);
    goto L_18a8047;
L_18a8047:
    x0_ = XLD((R(12)+0x54ull), 4);
    x1_ = XLDS((R(5)+0x6c0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a80c7; }
    goto L_18a805a;
L_18a805a:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_18a80c7; }
    goto L_18a805f;
L_18a805f:
    x1_ = XLD((R(12)+0x4cull), 4);
    R(0) = (R(5)+0x640ull);
    x_MULSS(&x1_, x9_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(8) = (uint32_t)(0x1ull);
    rt_ucomi(&F, x1_.f[0], (XLD((R(5)+R(1)*4+0x640ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_18a808d; }
    goto L_18a8084;
L_18a8084:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(2));
    if (CC_NE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    goto L_18a808d;
L_18a808d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    rt_ucomi(&F, x1_.f[0], (XLD((R(5)+R(1)*4+0x6c0ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18a80a3; }
    goto L_18a8099;
L_18a8099:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    if (CC_A(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_18a80a3;
L_18a80a3:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a80af; }
    goto L_18a80a7;
L_18a80a7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a80a9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a7fbe; }
    goto L_18a80af;
L_18a80af:
    ST8((R(12)+0x41ull), (uint64_t)(uint8_t)R(2));
    ST8((R(12)+0x42ull), (uint64_t)(uint8_t)R(0));
    ST32((R(12)+0x54ull), 0x0ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a80c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a7fbe;
L_18a80c7:
    x12_ = XLDS((R(5)+0x3550ull), 4);
    x_ADDSS(&x0_, x12_);
    XST((R(12)+0x54ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a80dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a7fc7;
L_18a80e1:
    XSTS((R(5)+0xbcull), x10_, 4);
    goto L_18a80ea;
L_18a80ea:
    x0_ = XLDS((R(5)+0x620ull), 4);
    x_MULSS(&x0_, XLD((R(5)+R(1)*4+0x5a0ull), 4));
    XSTS((R(5)+0xc0ull), x0_, 4);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a8110; }
    goto L_18a8108;
L_18a8108:
    XST((R(6)+0x390ull), x0_, 4);
    goto L_18a8110;
L_18a8110:
    x11_ = XLDS(0x1f6ffe0ull, 4);
    x1_ = x6_;
    x0_ = x7_;
    x_ANDPS(&x1_, x11_);
    x_ANDPS(&x0_, x11_);
    x_ADDSS(&x0_, x1_);
    x_MULSS(&x0_, XLDS((R(5)+0xb8ull), 4));
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_18a8143; }
    goto L_18a8139;
L_18a8139:
    STS8((R(4)+0x60ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a8148; }
    goto L_18a8143;
L_18a8143:
    STS8((R(4)+0x60ull), 0x0ull);
    goto L_18a8148;
L_18a8148:
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x1d0ull), R(0));
    STS64((R(5)+0x1d8ull), R(0));
    STS32((R(5)+0x1e0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a8230; }
    goto L_18a8169;
L_18a8169:
    R(6) = (R(5)+0x1d1ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(11) = (R(5)+0x1d0ull);
    { uint64_t b_ = R(6), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(6) = r_;
    }
    R(7) = (uint32_t)((R(0)+0x2ull));
    { uint64_t b_ = R(11), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(11) = r_;
    }
    R(0) = (R(5)+0x1d2ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(13), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    goto L_18a8190;
L_18a8190:
    R(0) = R(8);
    STS32((R(4)+0x78ull), 0x80000001ull);
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (R(5)+0x1d2ull);
    R(1) = (uint32_t)((R(7)+0xfffffffffffffffeull));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(14)+R(0)*4+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_18a81bd; }
    goto L_18a81b9;
L_18a81b9:
    ST8((R(2)+0xfffffffffffffffeull), 0x1ull);
    goto L_18a81bd;
L_18a81bd:
    R(0) = (R(2)+R(6));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((R(7)+0xffffffffffffffffull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(14)+R(0)*4+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_18a81d9; }
    goto L_18a81d5;
L_18a81d5:
    ST8((R(2)+0xffffffffffffffffull), 0x1ull);
    goto L_18a81d9;
L_18a81d9:
    R(0) = (R(2)+R(11));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(14)+R(0)*4+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_18a81f3; }
    goto L_18a81f0;
L_18a81f0:
    ST8((R(2)), 0x1ull);
    goto L_18a81f3;
L_18a81f3:
    R(0) = (R(2)+R(13));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(1) = (uint32_t)((R(7)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(LD32((R(14)+R(0)*4+0x50ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(1)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_18a820f; }
    goto L_18a820b;
L_18a820b:
    ST8((R(2)+0x1ull), 0x1ull);
    goto L_18a820f;
L_18a820f:
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x70ull), 0x0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a8223ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a8190; }
    goto L_18a8229;
L_18a8229:
    R(6) = LDS64((R(5)+0x3590ull));
    goto L_18a8230;
L_18a8230:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x280ull);
    R(8) = (uint32_t)((R(2)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x18a8242ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x740ull);
    R(8) = (uint32_t)((R(2)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x18a8254ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x7e0ull);
    R(8) = (uint32_t)((R(2)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x18a8266ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    R(0) = (R(5)+0x7e0ull);
    STS64((R(4)+0x30ull), R(0));
    R(9) = (R(5)+0x1d0ull);
    R(0) = (R(5)+0x740ull);
    x1_ = x7_;
    STS64((R(4)+0x28ull), R(0));
    x0_ = x6_;
    R(0) = (R(5)+0x280ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18a82a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1891a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0xfffffffffffffff8ull), R(0));
    STS64((R(5)), R(0));
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LDS8((R(4)+0x60ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a84c5; }
    goto L_18a82bb;
L_18a82bb:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18a844e; }
    goto L_18a82c8;
L_18a82c8:
    R(2) = (uint32_t)((R(0)+0x8ull));
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(9) = (uint32_t)((R(0)*4));
    goto L_18a82e0;
L_18a82e0:
    R(0) = (uint32_t)((R(2)+0xfffffffffffffff8ull));
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x280ull), 4)).f[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_18a82f4; }
    goto L_18a82f0;
L_18a82f0:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a82f6;
L_18a82f4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a82f6;
L_18a82f6:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x284ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a8309; }
    goto L_18a8305;
L_18a8305:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a830b;
L_18a8309:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a830b;
L_18a830b:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x288ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff9ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a831e; }
    goto L_18a831a;
L_18a831a:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a8320;
L_18a831e:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a8320;
L_18a8320:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x28cull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffffaull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a8333; }
    goto L_18a832f;
L_18a832f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a8335;
L_18a8333:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a8335;
L_18a8335:
    ST8((R(5)+R(1)+0xfffffffffffffffbull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((R(2)+0xfffffffffffffffcull));
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x280ull), 4)).f[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_18a834d; }
    goto L_18a8349;
L_18a8349:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a834f;
L_18a834d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a834f;
L_18a834f:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x284ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a8362; }
    goto L_18a835e;
L_18a835e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a8364;
L_18a8362:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a8364;
L_18a8364:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x288ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff9ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a8377; }
    goto L_18a8373;
L_18a8373:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a8379;
L_18a8377:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a8379;
L_18a8379:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x28cull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffffaull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a838c; }
    goto L_18a8388;
L_18a8388:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a838e;
L_18a838c:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a838e;
L_18a838e:
    ST8((R(5)+R(1)+0xfffffffffffffffbull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x280ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18a83a3; }
    goto L_18a839f;
L_18a839f:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a83a5;
L_18a83a3:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a83a5;
L_18a83a5:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x284ull), 4)).f[0]);
    ST8((R(5)+R(0)+0xfffffffffffffff8ull), (uint64_t)(uint8_t)R(1));
    if (CC_E(&F)) { goto L_18a83b8; }
    goto L_18a83b4;
L_18a83b4:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a83ba;
L_18a83b8:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a83ba;
L_18a83ba:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x288ull), 4)).f[0]);
    ST8((R(5)+R(0)+0xfffffffffffffff9ull), (uint64_t)(uint8_t)R(1));
    if (CC_E(&F)) { goto L_18a83cd; }
    goto L_18a83c9;
L_18a83c9:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a83cf;
L_18a83cd:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a83cf;
L_18a83cf:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x28cull), 4)).f[0]);
    ST8((R(5)+R(0)+0xfffffffffffffffaull), (uint64_t)(uint8_t)R(1));
    if (CC_E(&F)) { goto L_18a83e2; }
    goto L_18a83de;
L_18a83de:
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a83e4;
L_18a83e2:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a83e4;
L_18a83e4:
    ST8((R(5)+R(0)+0xfffffffffffffffbull), (uint64_t)(uint8_t)R(1));
    R(0) = (uint32_t)((R(2)+0x4ull));
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(0)*4+0x280ull), 4)).f[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_E(&F)) { goto L_18a83fc; }
    goto L_18a83f8;
L_18a83f8:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a83fe;
L_18a83fc:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a83fe;
L_18a83fe:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x284ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff8ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a8411; }
    goto L_18a840d;
L_18a840d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a8413;
L_18a8411:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a8413;
L_18a8413:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x288ull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffff9ull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a8426; }
    goto L_18a8422;
L_18a8422:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a8428;
L_18a8426:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a8428;
L_18a8428:
    rt_ucomi(&F, x10_.f[0], (XLD((R(5)+R(1)*4+0x28cull), 4)).f[0]);
    ST8((R(5)+R(1)+0xfffffffffffffffaull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a843b; }
    goto L_18a8437;
L_18a8437:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a843d;
L_18a843b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a843d;
L_18a843d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST8((R(5)+R(1)+0xfffffffffffffffbull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a8448ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a82e0; }
    goto L_18a844e;
L_18a844e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18a84c5; }
    goto L_18a8453;
L_18a8453:
    R(0) = (uint32_t)((R(9)*4));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (R(5)+0xfffffffffffffffaull);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(2) = (R(5)+0x288ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(2) = (R(2)+R(0)*4);
    goto L_18a8475;
L_18a8475:
    rt_ucomi(&F, x10_.f[0], (XLD((R(2)+0xfffffffffffffff8ull), 4)).f[0]);
    R(0) = (R(2)+0xfffffffffffffff8ull);
    if (CC_E(&F)) { goto L_18a8484; }
    goto L_18a8480;
L_18a8480:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a8486;
L_18a8484:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a8486;
L_18a8486:
    rt_ucomi(&F, x10_.f[0], (XLD((R(2)+0xfffffffffffffffcull), 4)).f[0]);
    ST8((R(7)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a8494; }
    goto L_18a8490;
L_18a8490:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a8496;
L_18a8494:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a8496;
L_18a8496:
    rt_ucomi(&F, x10_.f[0], (XLD((R(2)), 4)).f[0]);
    ST8((R(7)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a84a3; }
    goto L_18a849f;
L_18a849f:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a84a5;
L_18a84a3:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a84a5;
L_18a84a5:
    rt_ucomi(&F, x10_.f[0], (XLD((R(2)+0x4ull), 4)).f[0]);
    ST8((R(7)), (uint64_t)(uint8_t)R(0));
    if (CC_E(&F)) { goto L_18a84b2; }
    goto L_18a84ae;
L_18a84ae:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18a84b4;
L_18a84b2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a84b4;
L_18a84b4:
    ST8((R(7)+0x1ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(2), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a84c3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a8475; }
    goto L_18a84c5;
L_18a84c5:
    R(7) = LDS64((R(5)+0xffffffffffffffc0ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a8524; }
    goto L_18a84ce;
L_18a84ce:
    x0_ = XLDS((R(5)+0x280ull), 4);
    x_MULSS(&x0_, XLD((R(7)), 4));
    x2_ = XLDS((R(5)+0x284ull), 4);
    x_MULSS(&x2_, XLD((R(7)+0x4ull), 4));
    x1_ = XLDS((R(5)+0x288ull), 4);
    x_MULSS(&x1_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS((R(5)+0x28cull), 4);
    x_MULSS(&x0_, XLD((R(7)+0xcull), 4));
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x2_, XLDS((R(5)+0xc0ull), 4));
    x_SUBSS(&x2_, XLD((R(12)+0x4cull), 4));
    XST((R(6)+0x378ull), x2_, 4);
    goto L_18a8524;
L_18a8524:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(5)+0x8e0ull);
    R(8) = (uint32_t)((R(2)+0x50ull));
    R(4) -= 8; STS64(R(4), 0x18a8536ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a8574; }
    goto L_18a853b;
L_18a853b:
    R(6) = (R(5)+0xa00ull);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_18a8545;
L_18a8545:
    R(2) = R(6);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18a8550ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189e180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(6), b_ = 0x280ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a8562ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a8545; }
    goto L_18a8564;
L_18a8564:
    x9_ = XLDS((R(5)+0x59cull), 4);
    R(14) = LDS64((R(5)+0x3578ull));
    goto L_18a8574;
L_18a8574:
    x7_ = XLD(0x21032b0ull, 4);
    x4_ = XLD(0x21032b4ull, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    R(1) = (uint32_t)(LD32((R(14)+0x5cull)));
    XSTS((R(5)+0x1b0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    XSTS((R(5)+0x1b8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    XSTS((R(5)+0x1b4ull), x0_, 4);
    XSTS((R(5)+0x1acull), x8_, 4);
    x8_ = XLD(0x21032b8ull, 4);
    x_MULSS(&x8_, x13_);
    x_MULSS(&x7_, x13_);
    x1_ = x8_;
    x_MULSS(&x4_, x13_);
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x0_ = x7_;
    x13_ = XLDS((R(5)+0x10ull), 4);
    x2_ = x7_;
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x3_ = x4_;
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x5_ = x13_;
    x_MULSS(&x5_, x13_);
    x6_ = x4_;
    XSTS((R(5)+0x1a8ull), x15_, 4);
    x_SUBSS(&x5_, x14_);
    x14_ = XLDS((R(5)+0x14ull), 4);
    x_MULSS(&x0_, x14_);
    x_MULSS(&x6_, x14_);
    x_ADDSS(&x3_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_SUBSS(&x6_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x8_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x6_, x13_);
    x1_ = x3_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x_ADDSS(&x6_, x0_);
    x0_ = x8_;
    x_MULSS(&x8_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_MULSS(&x0_, x14_);
    x_ADDSS(&x6_, x1_);
    x1_ = x3_;
    x_MULSS(&x1_, XLDS((R(5)+0xffffffffffffffa8ull), 4));
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x3_, x14_);
    x0_ = x5_;
    x_MULSS(&x5_, x7_);
    x_MULSS(&x6_, x15_);
    x7_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x2_, x13_);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x4_, XLDS((R(5)+0xffffffffffffff9cull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(14)+0x54ull), 4);
    x_SUBSS(&x8_, x4_);
    x_ADDSS(&x2_, x1_);
    x1_ = x7_;
    x_MULSS(&x8_, x13_);
    XSTS((R(4)+0x74ull), x2_, 4);
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffacull), 4));
    x_ADDSS(&x8_, x5_);
    x_ADDSS(&x8_, x3_);
    XSTS((R(4)+0x70ull), x8_, 4);
    x_MULSS(&x8_, XLDS((R(5)+0xffffffffffffffa0ull), 4));
    x_ADDSS(&x2_, x8_);
    x_ADDSS(&x2_, x6_);
    x_ANDPS(&x2_, x11_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    x_XORPS(&x0_, x0_);
    if (CC_A(&F)) {
    R(1) = (uint32_t)(LD32((R(14)+0x58ull)));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(1));
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_DIVSS(&x1_, x0_);
    x3_ = x1_;
    R(0) = LDS64((R(5)+0x3558ull));
    x0_ = x7_;
    x2_ = XLD((R(14)+0x60ull), 4);
    x8_ = x7_;
    x_MULSS(&x3_, x12_);
    STS8((R(5)+0x370ull), 0x1ull);
    XSTS((R(5)+0x350ull), x1_, 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_DIVSS(&x0_, x3_);
    STS64((R(5)+0x378ull), R(15));
    XSTS((R(5)+0x360ull), x1_, 4);
    x1_ = XLDS((R(5)+0x3560ull), 4);
    XSTS((R(5)+0x358ull), x0_, 4);
    x0_ = XLD((R(0)), 4);
    x_DIVSS(&x8_, x12_);
    XSTS((R(5)+0x35cull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = LDS64((R(5)+0x3570ull));
    STS64((R(5)+0x380ull), R(0));
    R(0) = (uint32_t)(LD32((R(14)+0x64ull)));
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0x368ull), x1_, 4);
    x1_ = XLDS((R(5)+0x3568ull), 4);
    XSTS((R(5)+0x1c8ull), x3_, 4);
    XSTS((R(5)+0x1a4ull), x8_, 4);
    XSTS((R(5)+0x354ull), x3_, 4);
    XSTS((R(5)+0x364ull), x0_, 4);
    XSTS((R(5)+0x36cull), x1_, 4);
    XSTS((R(5)+0x374ull), x2_, 4);
    STS32((R(5)+0x388ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a97e0; }
    goto L_18a87ce;
L_18a87ce:
    R(15) = LDS64((R(5)+0xffffffffffffffc0ull));
    x6_ = XLDS(0x1f70010ull, 4);
    x8_ = XLDS(0x1f6e1d0ull, 4);
    R(3) = LDS64((R(5)+0x188ull));
    STS64((R(5)+0x430ull), R(15));
    STS64((R(5)+0x438ull), R(12));
    goto L_18a8800;
L_18a8800:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(5)+0x190ull), x10_, 4);
    R(1) = (R(5)+0x790ull);
    XSTS((R(5)+0x194ull), x10_, 4);
    XSTS((R(5)+0x198ull), x10_, 4);
    x11_ = x10_;
    XSTS((R(5)+0xd0ull), x10_, 4);
    x12_ = x10_;
    R(8) = (uint32_t)((R(2)+0x50ull));
    XSTS((R(5)+0xd4ull), x10_, 4);
    XSTS((R(5)+0xd8ull), x10_, 4);
    x13_ = x10_;
    x14_ = x10_;
    x15_ = x10_;
    R(4) -= 8; STS64(R(4), 0x18a885cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x250ull), R(0));
    STS64((R(5)+0x258ull), R(0));
    STS32((R(5)+0x260ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a8a10; }
    goto L_18a887b;
L_18a887b:
    x3_ = XLDS((R(5)+0x1c4ull), 4);
    R(7) = (R(15)+0x8ull);
    x4_ = XLDS((R(5)+0x1c0ull), 4);
    R(2) = (R(3)+0x104ull);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(15) = (uint32_t)((R(0)+0x1ull));
    R(8) = (R(5)+0x252ull);
    R(9) = (R(5)+0x798ull);
    goto L_18a88b0;
L_18a88b0:
    x2_ = XLD((R(7)+0xfffffffffffffff8ull), 4);
    x0_ = x2_;
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a88c7; }
    goto L_18a88c1;
L_18a88c1:
    x1_ = x10_;
    goto L_18a88ca;
L_18a88c7:
    x1_ = x7_;
    goto L_18a88ca;
L_18a88ca:
    rt_ucomi(&F, x2_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a88d4; }
    goto L_18a88d0;
L_18a88d0:
    x1_ = x8_;
    goto L_18a88d4;
L_18a88d4:
    x0_ = XLD((R(2)+0xffffffffffffffd0ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULSS(&x1_, x4_);
    x_MULSS(&x1_, x0_);
    x_MULSS(&x0_, x4_);
    x_XORPS(&x1_, x6_);
    XST((R(9)+0xfffffffffffffff8ull), x1_, 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a88fa; }
    goto L_18a88f7;
L_18a88f7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_18a88fa;
L_18a88fa:
    x1_ = XLD((R(7)+0xfffffffffffffffcull), 4);
    x0_ = x1_;
    ST8((R(8)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a8915; }
    goto L_18a890f;
L_18a890f:
    x2_ = x10_;
    goto L_18a8918;
L_18a8915:
    x2_ = x7_;
    goto L_18a8918;
L_18a8918:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a8922; }
    goto L_18a891e;
L_18a891e:
    x2_ = x8_;
    goto L_18a8922;
L_18a8922:
    x1_ = XLD((R(2)), 4);
    x0_ = x3_;
    x_MULSS(&x0_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x1_, x3_);
    x_XORPS(&x0_, x6_);
    XST((R(9)+0xfffffffffffffffcull), x0_, 4);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a894a; }
    goto L_18a8947;
L_18a8947:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_18a894a;
L_18a894a:
    x1_ = XLD((R(7)), 4);
    x0_ = x1_;
    ST8((R(8)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a8964; }
    goto L_18a895e;
L_18a895e:
    x2_ = x10_;
    goto L_18a8967;
L_18a8964:
    x2_ = x7_;
    goto L_18a8967;
L_18a8967:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a8971; }
    goto L_18a896d;
L_18a896d:
    x2_ = x8_;
    goto L_18a8971;
L_18a8971:
    x1_ = XLD((R(2)+0x30ull), 4);
    x0_ = x4_;
    x_MULSS(&x0_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x1_, x4_);
    x_XORPS(&x0_, x6_);
    XST((R(9)), x0_, 4);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a8999; }
    goto L_18a8996;
L_18a8996:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_18a8999;
L_18a8999:
    x1_ = XLD((R(7)+0x4ull), 4);
    x0_ = x1_;
    ST8((R(8)), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_B(&F)) { goto L_18a89b3; }
    goto L_18a89ad;
L_18a89ad:
    x2_ = x10_;
    goto L_18a89b6;
L_18a89b3:
    x2_ = x7_;
    goto L_18a89b6;
L_18a89b6:
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_AE(&F)) { goto L_18a89c0; }
    goto L_18a89bc;
L_18a89bc:
    x2_ = x8_;
    goto L_18a89c0;
L_18a89c0:
    x1_ = XLD((R(2)+0x60ull), 4);
    x0_ = x3_;
    x_MULSS(&x0_, x2_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x1_, x3_);
    x_XORPS(&x0_, x6_);
    XST((R(9)+0x4ull), x0_, 4);
    rt_ucomi(&F, x1_.f[0], (x10_).f[0]);
    if (CC_NE(&F)) { goto L_18a89e9; }
    goto L_18a89e6;
L_18a89e6:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_18a89e9;
L_18a89e9:
    ST8((R(8)+0x1ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(9), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x3b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a8a06ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a88b0; }
    goto L_18a8a0c;
L_18a8a0c:
    R(15) = LDS64((R(5)+0xffffffffffffffc0ull));
    goto L_18a8a10;
L_18a8a10:
    R(6) = (uint32_t)(0x5ull);
    R(14) = (R(5)+0x1cc0ull);
    R(7) = (R(5)+0x1dd8ull);
    goto L_18a8a30;
L_18a8a30:
    { uint64_t a_ = R(6), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(6) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)(0x4b8ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18a8a43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(7)+0xffffffffffffff58ull);
    R(2) = (uint32_t)(0x4ull);
    R(1) = (R(7)+0xffffffffffffffc0ull);
    goto L_18a8a53;
L_18a8a53:
    ST8((R(0)), 0x1ull);
    R(0) = (R(0)+0x1ull);
    ST32((R(1)), 0xffffffffull);
    R(1) = (R(1)+0x4ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a8a68ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a8a53; }
    goto L_18a8a6a;
L_18a8a6a:
    { uint64_t a_ = R(14), b_ = 0x4b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a8a7bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a8a30; }
    goto L_18a8a7d;
L_18a8a7d:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a91c6; }
    goto L_18a8a8c;
L_18a8a8c:
    R(8) = LDS64((R(5)+0x188ull));
    R(0) = (R(15)+0x1d0ull);
    x6_ = XLDS((R(5)+0xd8ull), 4);
    R(1) = (R(5)+0x1e8ull);
    x9_ = XLDS((R(5)+0xffffffffffffff80ull), 4);
    R(2) = (R(5)+0x930ull);
    x8_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    R(9) = (R(5)+0x890ull);
    x10_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    R(10) = (R(5)+0x1680ull);
    STS64((R(5)+0x90ull), R(0));
    R(11) = (R(5)+0x8e0ull);
    R(0) = (R(5)+0xa00ull);
    STS64((R(4)+0x70ull), R(1));
    STS64((R(5)+0xffffffffffffff88ull), R(0));
    R(6) = (R(5)+0x20dcull);
    x_XORPS(&x7_, x7_);
    STS64((R(5)+0x220ull), R(2));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x218ull), R(8));
    STS64((R(5)+0x210ull), R(9));
    R(7) = (R(5)+0x1f98ull);
    STS64((R(5)+0x208ull), R(10));
    STS64((R(5)+0x200ull), R(11));
    goto L_18a8b30;
L_18a8b30:
    x0_ = XLDS((R(5)+0x14ull), 4);
    R(13) = (uint32_t)(LD32((R(1))));
    R(1) = (uint32_t)((R(12)*4));
    R(0) = (uint32_t)(LDS8((R(4)+0x60ull)));
    XSTS((R(5)+0x3b8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    XSTS((R(5)+0x3bcull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    XSTS((R(5)+0x3c0ull), x0_, 4);
    x0_ = XLDS((R(5)+0x10ull), 4);
    STS8((R(5)+0x390ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0xfffffffffffffff8ull);
    XSTS((R(5)+0x3c4ull), x0_, 4);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLDS((R(5)+0xc8ull), 4);
    XSTS((R(5)+0x3c8ull), x0_, 4);
    x0_ = XLDS((R(5)+0x100ull), 4);
    STS64((R(5)+0x398ull), R(0));
    R(0) = (R(5)+0x250ull);
    XSTS((R(5)+0x3ccull), x0_, 4);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLDS((R(5)+0xc4ull), 4);
    XSTS((R(5)+0x3d0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    STS64((R(5)+0x3a0ull), R(0));
    R(0) = (R(5)+0x1d0ull);
    XSTS((R(5)+0x3e0ull), x0_, 4);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    STS64((R(5)+0x410ull), R(2));
    R(2) = LDS64((R(5)+0x3590ull));
    XSTS((R(5)+0x3e4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    STS64((R(5)+0x3b0ull), R(0));
    R(0) = LDS64((R(5)+0x180ull));
    STS64((R(5)+0x3f8ull), R(9));
    R(9) = (R(6)+0xfffffffffffffbe4ull);
    STS64((R(5)+0x400ull), R(8));
    R(8) = (R(5)+0x390ull);
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0x350ull);
    XSTS((R(5)+0x3e8ull), x0_, 4);
    XSTS((R(5)+0x3d4ull), x10_, 4);
    XSTS((R(5)+0x3d8ull), x8_, 4);
    XSTS((R(5)+0x3dcull), x9_, 4);
    STS64((R(5)+0x3a8ull), R(11));
    STS64((R(5)+0x3f0ull), R(10));
    STS64((R(5)+0x408ull), R(15));
    STS64((R(5)+0x418ull), R(0));
    STS32((R(5)+0x420ull), (uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x18a8c81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1898840(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x408ull));
    x2_ = XLD((R(7)+0xffffffffffffff58ull), 16);
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffe80ull)));
    x0_ = XLD((R(1)+0x30ull), 16);
    ST32((R(1)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffe84ull)));
    x1_ = x2_;
    x_CMPPS(&x1_, x0_, 0);
    ST32((R(1)+0x54ull), (uint64_t)(uint32_t)R(0));
    x0_ = x7_;
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffe88ull)));
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x2_);
    ST32((R(1)+0x58ull), (uint64_t)(uint32_t)R(0));
    x2_ = XLD((R(7)+0xffffffffffffff68ull), 16);
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffe8cull)));
    x_ORPS(&x0_, x1_);
    ST32((R(1)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff94ull)));
    x1_ = x2_;
    XST((R(1)+0x30ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x0_ = XLD((R(1)+0x40ull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffa4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_CMPPS(&x1_, x0_, 0);
    x0_ = x7_;
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, x2_);
    x_ORPS(&x0_, x1_);
    XST((R(1)+0x40ull), x0_, 16);
    if (CC_NE(&F)) { goto L_18a8d1c; }
    goto L_18a8cfa;
L_18a8cfa:
    R(0) = (R(6)+0x10ull);
    STS64((R(4)+0x28ull), R(15));
    R(8) = (R(6)+0xfffffffffffffff0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(6)+0xffffffffffffffb0ull);
    R(9) = R(6);
    R(1) = (R(6)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x18a8d1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189eea0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18a8d1c;
L_18a8d1c:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffa4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_ADDSS(&x11_, XLD((R(7)+0xffffffffffffff40ull), 4));
    x_ADDSS(&x12_, XLD((R(7)+0xffffffffffffff44ull), 4));
    x_ADDSS(&x13_, XLD((R(7)+0xffffffffffffff48ull), 4));
    x_ADDSS(&x14_, XLD((R(7)+0xffffffffffffff4cull), 4));
    x_ADDSS(&x15_, XLD((R(7)+0xffffffffffffff50ull), 4));
    x_ADDSS(&x6_, XLD((R(7)+0xffffffffffffff54ull), 4));
    if (CC_NE(&F)) { goto L_18a908e; }
    goto L_18a8d5b;
L_18a8d5b:
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff78ull)));
    R(2) = LDS64((R(5)+0x90ull));
    R(2) = LD64((R(2)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff7cull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff80ull)));
    ST32((R(2)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff84ull)));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff88ull)));
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff8cull)));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff90ull)));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff94ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff98ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffff9cull)));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffa0ull)));
    ST32((R(2)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffa4ull)));
    ST32((R(2)+0x34ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffa8ull)));
    ST32((R(2)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffacull)));
    ST32((R(2)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffb0ull)));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffb4ull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffb8ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffbcull)));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffc0ull)));
    ST32((R(2)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffc4ull)));
    ST32((R(2)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffc8ull)));
    ST32((R(2)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffccull)));
    ST32((R(2)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffd0ull)));
    ST32((R(2)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffd4ull)));
    ST32((R(2)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffd8ull)));
    ST32((R(2)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffdcull)));
    ST32((R(2)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffe0ull)));
    ST32((R(2)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffe4ull)));
    ST32((R(2)+0x74ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffe8ull)));
    ST32((R(2)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffffecull)));
    ST32((R(2)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffff0ull)));
    ST32((R(2)+0x80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffff4ull)));
    ST32((R(2)+0x84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffff8ull)));
    ST32((R(2)+0x88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    ST32((R(2)+0x8cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7))));
    ST32((R(2)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4ull)));
    ST32((R(2)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8ull)));
    ST32((R(2)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    ST32((R(2)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    ST32((R(2)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x14ull)));
    ST32((R(2)+0xa4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x18ull)));
    ST32((R(2)+0xa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    ST32((R(2)+0xacull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    ST32((R(2)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x24ull)));
    ST32((R(2)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    ST32((R(2)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x2cull)));
    ST32((R(2)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x30ull)));
    ST32((R(2)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x34ull)));
    ST32((R(2)+0xc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x38ull)));
    ST32((R(2)+0xc8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x3cull)));
    ST32((R(2)+0xccull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x40ull)));
    ST32((R(2)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x44ull)));
    ST32((R(2)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    ST32((R(2)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x4cull)));
    ST32((R(2)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x50ull)));
    ST32((R(2)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x54ull)));
    ST32((R(2)+0xe4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x58ull)));
    ST32((R(2)+0xe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    ST32((R(2)+0xecull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    ST32((R(2)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x64ull)));
    ST32((R(2)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x68ull)));
    ST32((R(2)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x6cull)));
    ST32((R(2)+0xfcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x70ull)));
    ST32((R(2)+0x100ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x74ull)));
    ST32((R(2)+0x104ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x78ull)));
    ST32((R(2)+0x108ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x7cull)));
    ST32((R(2)+0x10cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x80ull)));
    ST32((R(2)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x84ull)));
    ST32((R(2)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x88ull)));
    ST32((R(2)+0x118ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x8cull)));
    ST32((R(2)+0x11cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x90ull)));
    ST32((R(2)+0x120ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x94ull)));
    ST32((R(2)+0x124ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x98ull)));
    ST32((R(2)+0x128ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x9cull)));
    ST32((R(2)+0x12cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa0ull)));
    ST32((R(2)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa4ull)));
    ST32((R(2)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa8ull)));
    ST32((R(2)+0x138ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xacull)));
    ST32((R(2)+0x13cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb0ull)));
    ST32((R(2)+0x140ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb4ull)));
    ST32((R(2)+0x144ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb8ull)));
    ST32((R(2)+0x148ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xbcull)));
    ST32((R(2)+0x14cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc0ull)));
    ST32((R(2)+0x150ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc4ull)));
    ST32((R(2)+0x154ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc8ull)));
    ST32((R(2)+0x158ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xccull)));
    ST32((R(2)+0x15cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xd0ull)));
    ST32((R(2)+0x160ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xd4ull)));
    ST32((R(2)+0x164ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xd8ull)));
    ST32((R(2)+0x168ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xdcull)));
    ST32((R(2)+0x16cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xe0ull)));
    ST32((R(2)+0x170ull), (uint64_t)(uint32_t)R(0));
    goto L_18a908e;
L_18a908e:
    R(8) = LDS64((R(5)+0xffffffffffffff88ull));
    R(1) = (R(6)+0xfffffffffffffbe4ull);
    R(2) = LDS64((R(5)+0x3a8ull));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x18a90a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189e460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(1) = (R(6)+0xfffffffffffffbe4ull);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(4) -= 8; STS64(R(4), 0x18a90beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189df00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = LDS64((R(5)+0x200ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    R(10) = LDS64((R(5)+0x208ull));
    { uint64_t a_ = R(11), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    R(9) = LDS64((R(5)+0x210ull));
    { uint64_t a_ = R(10), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(8) = LDS64((R(5)+0x218ull));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(2) = LDS64((R(5)+0x220ull));
    { uint64_t a_ = R(8), b_ = 0x3b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(1) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = R(2), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffff88ull)), b_ = 0x280ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffff88ull), r_);
    }
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0x90ull)), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    STS64((R(5)+0x90ull), r_);
    }
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffff98ull)));
    { uint64_t a_ = R(3), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(5)+0x200ull), R(11));
    { uint64_t a_ = R(6), b_ = 0x4b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(5)+0x208ull), R(10));
    { uint64_t a_ = R(7), b_ = 0x4b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    STS64((R(5)+0x210ull), R(9));
    STS64((R(5)+0x218ull), R(8));
    STS64((R(5)+0x220ull), R(2));
    STS64((R(4)+0x70ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a9166ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a8b30; }
    goto L_18a916c;
L_18a916c:
    x8_ = XLDS(0x1f6e1d0ull, 4);
    x_XORPS(&x10_, x10_);
    x9_ = XLDS((R(5)+0x59cull), 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = LDS64((R(5)+0xffffffffffffffc0ull));
    XSTS((R(5)+0xd8ull), x6_, 4);
    x6_ = XLDS(0x1f70010ull, 4);
    XSTS((R(5)+0x190ull), x11_, 4);
    XSTS((R(5)+0x194ull), x12_, 4);
    XSTS((R(5)+0x198ull), x13_, 4);
    XSTS((R(5)+0xd0ull), x14_, 4);
    XSTS((R(5)+0xd4ull), x15_, 4);
    goto L_18a91c6;
L_18a91c6:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18a930c; }
    goto L_18a91d3;
L_18a91d3:
    R(0) = (uint32_t)((R(13)+0xfffffffffffffffcull));
    R(2) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(7) = (R(5)+0x1eccull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (uint32_t)((R(0)*4));
    goto L_18a9200;
L_18a9200:
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(1) = (uint32_t)((R(2)+0xfffffffffffffffeull));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0xffffffffffffffffull));
    R(0) = (uint32_t)(LD32((R(7))));
    R(7) = (R(7)+0x12e0ull);
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffed24ull)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x1ull));
    R(0) = (uint32_t)(LD32((R(7)+0xffffffffffffed28ull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x2ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff1d4ull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x3ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff1d8ull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x4ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff1dcull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x5ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff1e0ull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x6ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff68cull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x7ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff690ull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x8ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff694ull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0x9ull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffff698ull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0xaull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb44ull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0xbull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb48ull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0xcull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb4cull)));
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    R(1) = (uint32_t)((R(2)+0xdull));
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb50ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x10ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(5)+R(1)*4+0x2f0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a9306ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a9200; }
    goto L_18a930c;
L_18a930c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18a93a6; }
    goto L_18a9315;
L_18a9315:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)((R(11)*4));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x4b8ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    R(0) = (uint32_t)((R(2)+0x3ull));
    R(9) = (R(5)+0x2f0ull);
    R(9) = (R(9)+R(0)*4);
    R(0) = (uint32_t)((R(2)+0x2ull));
    R(10) = (R(5)+0x2f0ull);
    R(7) = (R(5)+0x1eccull);
    { uint64_t a_ = R(7), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(8) = (R(5)+0x2f0ull);
    R(8) = (R(8)+R(2)*4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(10) = (R(10)+R(0)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(2)+0x1ull));
    R(2) = (R(5)+0x2f0ull);
    R(2) = (R(2)+R(0)*4);
    goto L_18a936c;
L_18a936c:
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffffcull)));
    R(9) = (R(9)+0x10ull);
    ST32((R(8)), (uint64_t)(uint32_t)R(0));
    R(8) = (R(8)+0x10ull);
    R(0) = (uint32_t)(LD32((R(7))));
    R(7) = (R(7)+0x4b8ull);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x10ull);
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb4cull)));
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(10) = (R(10)+0x10ull);
    R(0) = (uint32_t)(LD32((R(7)+0xfffffffffffffb50ull)));
    ST32((R(9)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a93a4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a936c; }
    goto L_18a93a6;
L_18a93a6:
    R(12) = LDS64((R(5)+0x3578ull));
    R(8) = (uint32_t)(LDS32((R(5)+0x570ull)));
    { uint64_t a_ = R(12), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    x_MULSS(&x9_, XLD((R(12)+0x4cull), 4));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a93d0; }
    goto L_18a93c7;
L_18a93c7:
    x0_ = x10_;
    goto L_18a947a;
L_18a93d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a9472; }
    goto L_18a93da;
L_18a93da:
    x2_ = XLDS((R(5)+0x530ull), 4);
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    if (CC_B(&F)) { goto L_18a9472; }
    goto L_18a93ec;
L_18a93ec:
    x3_ = XLDS((R(5)+0x534ull), 4);
    R(9) = (uint32_t)(0x1ull);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a9443; }
    goto L_18a9402;
L_18a9402:
    R(2) = (uint32_t)(0x2ull);
    goto L_18a9410;
L_18a9410:
    rt_ucomi(&F, x9_.f[0], (x2_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(5)+R(0)*4+0x530ull), 4);
    R(0) = (uint32_t)((R(2)+0x1ull));
    x0_ = XLD((R(5)+R(0)*4+0x530ull), 4);
    if (CC_B(&F)) { goto L_18a9433; }
    goto L_18a942d;
L_18a942d:
    rt_ucomi(&F, x9_.f[0], (x1_).f[0]);
    if (CC_B(&F)) { goto L_18a9456; }
    goto L_18a9433;
L_18a9433:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    x2_ = x1_;
    x3_ = x0_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a9441ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a9410; }
    goto L_18a9443;
L_18a9443:
    R(0) = (uint32_t)((R(8)*2+0xffffffffffffffffull));
    x0_ = XLD((R(5)+R(0)*4+0x530ull), 4);
    goto L_18a947a;
L_18a9456:
    x_SUBSS(&x0_, x3_);
    x_SUBSS(&x9_, x2_);
    x_SUBSS(&x1_, x2_);
    x_MULSS(&x0_, x9_);
    x_DIVSS(&x0_, x1_);
    x_ADDSS(&x0_, x3_);
    goto L_18a947a;
L_18a9472:
    x0_ = XLDS((R(5)+0x534ull), 4);
    goto L_18a947a;
L_18a947a:
    x7_ = XLDS((R(5)+0x584ull), 4);
    x2_ = XLDS((R(5)+0xb8ull), 4);
    R(6) = LDS64((R(5)+0x3590ull));
    x_MULSS(&x7_, x2_);
    x_MULSS(&x7_, x0_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a94a6; }
    goto L_18a949e;
L_18a949e:
    XST((R(6)+0x374ull), x7_, 4);
    goto L_18a94a6;
L_18a94a6:
    { uint64_t a_ = LDS32((R(5)+0x1bcull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x0_ = XLDS((R(5)+0x58cull), 4);
    if (CC_E(&F)) { goto L_18a94c1; }
    goto L_18a94b7;
L_18a94b7:
    x1_ = XLDS((R(5)+0x590ull), 4);
    goto L_18a94c9;
L_18a94c1:
    x1_ = XLDS((R(5)+0x594ull), 4);
    goto L_18a94c9;
L_18a94c9:
    x9_ = XLDS((R(5)+0x1c8ull), 4);
    x_SUBSS(&x0_, x1_);
    x12_ = XLDS((R(5)+0xbcull), 4);
    R(0) = (R(5)+0x740ull);
    x11_ = XLDS((R(5)+0xc0ull), 4);
    R(9) = (R(5)+0x430ull);
    R(3) = LDS64((R(5)+0x188ull));
    R(8) = (R(5)+0x7e0ull);
    STS64((R(5)+0x468ull), R(0));
    R(2) = (R(5)+0x1d0ull);
    R(0) = (R(5)+0x280ull);
    x_MULSS(&x0_, x2_);
    STS64((R(5)+0x470ull), R(0));
    R(1) = (R(5)+0x440ull);
    R(0) = (R(5)+0x790ull);
    XSTS((R(5)+0x440ull), x9_, 4);
    STS64((R(5)+0x478ull), R(0));
    R(0) = (R(5)+0x250ull);
    STS64((R(5)+0x480ull), R(0));
    x_ADDSS(&x0_, x1_);
    R(0) = (R(5)+0x2f0ull);
    XSTS((R(5)+0x44cull), x12_, 4);
    STS64((R(5)+0x488ull), R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    STS32((R(5)+0x494ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x530ull);
    STS64((R(5)+0x4a0ull), R(0));
    XSTS((R(5)+0x450ull), x11_, 4);
    XSTS((R(5)+0x45cull), x7_, 4);
    XSTS((R(5)+0x460ull), x0_, 4);
    STS64((R(5)+0x444ull), 0x0ull);
    STS64((R(5)+0x454ull), 0x1ull);
    STS32((R(5)+0x490ull), (uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x498ull), R(3));
    R(4) -= 8; STS64(R(4), 0x18a95c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_189cee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a9656; }
    goto L_18a95cd;
L_18a95cd:
    R(14) = R(15);
    R(7) = (R(5)+0x1e18ull);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    R(6) = R(3);
    goto L_18a95e0;
L_18a95e0:
    STS64((R(4)+0x58ull), R(14));
    R(1) = (R(5)+0x530ull);
    STS64((R(4)+0x50ull), R(12));
    R(0) = (R(7)+0xa0ull);
    STS64((R(4)+0x48ull), R(6));
    x3_ = x7_;
    STS64((R(4)+0x40ull), R(1));
    x2_ = x11_;
    R(1) = (R(5)+0x250ull);
    x1_ = x12_;
    STS64((R(4)+0x38ull), R(1));
    x0_ = x9_;
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x740ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18a9638ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1897230(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(14), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x3b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x4b8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(15), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(15) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a9651ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a95e0; }
    goto L_18a9653;
L_18a9653:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18a9656;
L_18a9656:
    R(1) = LDS64((R(5)+0x180ull));
    R(9) = (R(5)+0xd0ull);
    R(8) = (R(5)+0xa00ull);
    R(2) = (R(5)+0xe0ull);
    R(4) -= 8; STS64(R(4), 0x18a9677ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1898340(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0x1a0ull), 4);
    R(0) = (R(5)+0xe0ull);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (R(5)+0xd0ull);
    R(0) = (R(5)+0xa8ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(5)+0x190ull);
    R(0) = (R(5)+0x98ull);
    STS64((R(4)+0x28ull), R(0));
    R(2) = (R(5)+0x268ull);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x18a96c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18968f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = LDS32((R(5)+0xffffffffffffff94ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18a97a1; }
    goto L_18a96d5;
L_18a96d5:
    x0_ = XLDS((R(5)+0xf8ull), 4);
    x9_ = XLDS((R(5)+0x59cull), 4);
    x7_ = XLDS(0x1f6db88ull, 4);
    R(15) = LDS64((R(5)+0xffffffffffffffc0ull));
    XSTS((R(5)+0xc4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xf4ull), 4);
    XSTS((R(5)+0x100ull), x0_, 4);
    x0_ = XLDS((R(5)+0xf0ull), 4);
    XSTS((R(5)+0xc8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xecull), 4);
    XSTS((R(5)+0x10ull), x0_, 4);
    x0_ = XLDS((R(5)+0xe8ull), 4);
    XSTS((R(5)+0xffffffffffffff9cull), x0_, 4);
    x0_ = XLDS((R(5)+0xe4ull), 4);
    XSTS((R(5)+0xffffffffffffffa8ull), x0_, 4);
    x0_ = XLDS((R(5)+0xe0ull), 4);
    XSTS((R(5)+0x14ull), x0_, 4);
    x0_ = XLDS((R(5)+0xa0ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLDS((R(5)+0x9cull), 4);
    XSTS((R(5)+0xffffffffffffffacull), x0_, 4);
    x0_ = XLDS((R(5)+0x98ull), 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xb0ull), 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xacull), 4);
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x0_ = XLDS((R(5)+0xa8ull), 4);
    XSTS((R(5)+0xffffffffffffffb8ull), x0_, 4);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a979cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a8800;
L_18a97a1:
    x15_ = XLDS((R(5)+0xa0ull), 4);
    x0_ = XLDS((R(5)+0x9cull), 4);
    x3_ = XLDS((R(5)+0x98ull), 4);
    x4_ = XLDS((R(5)+0xb0ull), 4);
    x5_ = XLDS((R(5)+0xacull), 4);
    x6_ = XLDS((R(5)+0xa8ull), 4);
    x8_ = XLDS((R(5)+0x1a4ull), 4);
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbcull)));
    goto L_18a97f9;
L_18a97e0:
    x0_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x3_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x4_ = XLDS((R(5)+0xffffffffffffffb0ull), 4);
    x5_ = XLDS((R(5)+0xffffffffffffffb4ull), 4);
    x6_ = XLDS((R(5)+0xffffffffffffffb8ull), 4);
    goto L_18a97f9;
L_18a97f9:
    { uint64_t a_ = LD8(0x2103290ull), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18a9823; }
    goto L_18a9802;
L_18a9802:
    XSTS((R(5)+0xffffffffffffffd4ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffdcull), x15_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x6_, 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x5_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x4_, 4);
    goto L_18a989f;
L_18a9823:
    x_SUBSS(&x0_, XLDS((R(5)+0x1acull), 4));
    x_SUBSS(&x3_, XLDS((R(5)+0x1b0ull), 4));
    x_SUBSS(&x15_, XLDS((R(5)+0x1a8ull), 4));
    x_SUBSS(&x4_, XLDS((R(5)+0x1b4ull), 4));
    x_SUBSS(&x5_, XLDS((R(5)+0x1b8ull), 4));
    x_SUBSS(&x6_, XLDS((R(4)+0x68ull), 4));
    x1_ = x8_;
    x2_ = x8_;
    x_MULSS(&x1_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x3_);
    XSTS((R(5)+0xffffffffffffffd8ull), x1_, 4);
    x1_ = x8_;
    x_MULSS(&x2_, x15_);
    XSTS((R(5)+0xffffffffffffffd4ull), x0_, 4);
    x0_ = x8_;
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x4_);
    x_MULSS(&x8_, x6_);
    XSTS((R(5)+0xffffffffffffffe4ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffdcull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x8_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x1_, 4);
    goto L_18a989f;
L_18a989f:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0x20ull);
    R(7) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(8) = (R(5)+0xa00ull);
    R(6) = LDS64((R(5)+0x188ull));
    R(2) = R(7);
    R(9) = (uint32_t)(LDS32((R(5)+0x1e8ull)));
    R(1) = R(6);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x230ull);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0x20ull), x0_, 16);
    STS64((R(5)+0x30ull), 0x0ull);
    STS64((R(5)+0x38ull), 0x0ull);
    STS64((R(5)+0x40ull), 0x0ull);
    STS64((R(5)+0x48ull), 0x3f800000ull);
    STS64((R(5)+0x50ull), 0x0ull);
    STS64((R(5)+0x58ull), 0x0ull);
    STS32((R(5)+0x60ull), 0x0ull);
    STS64((R(5)+0x64ull), 0x3f800000ull);
    STS64((R(5)+0x6cull), 0x0ull);
    STS64((R(5)+0x74ull), 0x0ull);
    STS32((R(5)+0x7cull), 0x0ull);
    STS64((R(5)+0x80ull), 0x3f800000ull);
    STS64((R(5)+0x88ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x18a994full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1891c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    x0_ = XLDS((R(5)+0x20ull), 16);
    x15_ = XLDS((R(5)+0x50ull), 4);
    x14_ = XLDS((R(5)+0x54ull), 4);
    x13_ = XLDS((R(5)+0x58ull), 4);
    x12_ = XLDS((R(5)+0x5cull), 4);
    x11_ = XLDS((R(5)+0x60ull), 4);
    x10_ = XLDS((R(5)+0x64ull), 4);
    x9_ = XLDS((R(5)+0x68ull), 4);
    x8_ = XLDS((R(5)+0x6cull), 4);
    x7_ = XLDS((R(5)+0x70ull), 4);
    x6_ = XLDS((R(5)+0x74ull), 4);
    x5_ = XLDS((R(5)+0x78ull), 4);
    x4_ = XLDS((R(5)+0x7cull), 4);
    x3_ = XLDS((R(5)+0x80ull), 4);
    x2_ = XLDS((R(5)+0x84ull), 4);
    x1_ = XLDS((R(5)+0x88ull), 4);
    XSTS((R(5)+0xa84ull), x0_, 16);
    x0_ = XLDS((R(5)+0x30ull), 4);
    XSTS((R(5)+0xa94ull), x0_, 4);
    x0_ = XLDS((R(5)+0x34ull), 4);
    XSTS((R(5)+0xb38ull), x15_, 4);
    x15_ = XLDS((R(5)+0x20ull), 16);
    XST((R(0)), x15_, 16);
    x15_ = XLDS((R(5)+0x30ull), 4);
    XSTS((R(5)+0xa98ull), x0_, 4);
    x0_ = XLDS((R(5)+0x38ull), 4);
    XST((R(0)+0x10ull), x15_, 4);
    x15_ = XLDS((R(5)+0x34ull), 4);
    XSTS((R(5)+0xa9cull), x0_, 4);
    x0_ = XLDS((R(5)+0x3cull), 16);
    XST((R(0)+0x14ull), x15_, 4);
    x15_ = XLDS((R(5)+0x38ull), 4);
    XSTS((R(5)+0xb24ull), x0_, 16);
    x0_ = XLDS((R(5)+0x4cull), 4);
    XST((R(0)+0x18ull), x15_, 4);
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    x15_ = XLDS((R(5)+0x3cull), 16);
    XSTS((R(5)+0xb34ull), x0_, 4);
    x0_ = XLDS((R(5)+0x8cull), 4);
    XSTS((R(5)+0xc7cull), x0_, 4);
    XSTS((R(5)+0xb3cull), x14_, 4);
    XSTS((R(5)+0xbc4ull), x13_, 4);
    XSTS((R(5)+0xbc8ull), x12_, 4);
    XSTS((R(5)+0xbccull), x11_, 4);
    XSTS((R(5)+0xbd0ull), x10_, 4);
    XSTS((R(5)+0xbd4ull), x9_, 4);
    XSTS((R(5)+0xbd8ull), x8_, 4);
    XSTS((R(5)+0xbdcull), x7_, 4);
    XSTS((R(5)+0xc64ull), x6_, 4);
    XSTS((R(5)+0xc68ull), x5_, 4);
    XSTS((R(5)+0xc6cull), x4_, 4);
    XSTS((R(5)+0xc70ull), x3_, 4);
    XSTS((R(5)+0xc74ull), x2_, 4);
    XSTS((R(5)+0xc78ull), x1_, 4);
    XST((R(0)+0x40ull), x15_, 16);
    R(15) = (uint32_t)(0x1ull);
    x15_ = XLDS((R(5)+0x4cull), 4);
    XST((R(0)+0x50ull), x15_, 4);
    x15_ = XLDS((R(5)+0x50ull), 4);
    XST((R(0)+0x54ull), x15_, 4);
    XST((R(0)+0x58ull), x14_, 4);
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(0), b_ = 0xffffffffffffff80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x13_, 4);
    XST((R(0)+0x4ull), x12_, 4);
    XST((R(0)+0x8ull), x11_, 4);
    XST((R(0)+0xcull), x10_, 4);
    XST((R(0)+0x10ull), x9_, 4);
    XST((R(0)+0x14ull), x8_, 4);
    XST((R(0)+0x18ull), x7_, 4);
    R(0) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(0), b_ = 0xc0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XST((R(0)), x6_, 4);
    XST((R(0)+0x4ull), x5_, 4);
    XST((R(0)+0x8ull), x4_, 4);
    XST((R(0)+0xcull), x3_, 4);
    XST((R(0)+0x10ull), x2_, 4);
    XST((R(0)+0x14ull), x1_, 4);
    XST((R(0)+0x18ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18a9e4e; }
    goto L_18a9b4d;
L_18a9b4d:
    R(13) = LDS64((R(5)+0xfffffffffffffff0ull));
    R(15) = (R(6)+0x3b0ull);
    R(12) = (R(7)+0x220ull);
    R(6) = (uint32_t)(0x180ull);
    R(7) = (R(5)+0xdbcull);
    R(14) = (R(5)+0x1ecull);
    goto L_18a9b72;
L_18a9b72:
    x0_ = XLDS(0x1f6f840ull, 16);
    R(0) = (R(5)+0x110ull);
    R(9) = (uint32_t)(LD32((R(14))));
    R(8) = (R(7)+0xfffffffffffffec4ull);
    XSTS((R(5)+0x110ull), x0_, 16);
    x_XORPS(&x1_, x1_);
    x0_ = XLDS(0x1f6e800ull, 16);
    R(2) = R(12);
    XSTS((R(5)+0x130ull), x0_, 16);
    R(1) = R(15);
    x0_ = XLDS(0x1f6e4f0ull, 16);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0x230ull);
    XSTS((R(5)+0x150ull), x0_, 16);
    x0_ = XLDS(0x1f6e410ull, 16);
    XSTS((R(5)+0x170ull), x0_, 16);
    XSTS((R(5)+0x120ull), x1_, 16);
    XSTS((R(5)+0x140ull), x1_, 16);
    XSTS((R(5)+0x160ull), x1_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18a9befull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1891c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    x0_ = XLDS((R(5)+0x110ull), 16);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x15_ = XLDS((R(5)+0x140ull), 4);
    x14_ = XLDS((R(5)+0x144ull), 4);
    x13_ = XLDS((R(5)+0x148ull), 4);
    x12_ = XLDS((R(5)+0x14cull), 4);
    x11_ = XLDS((R(5)+0x150ull), 4);
    x10_ = XLDS((R(5)+0x154ull), 4);
    x9_ = XLDS((R(5)+0x158ull), 4);
    x8_ = XLDS((R(5)+0x15cull), 4);
    x7_ = XLDS((R(5)+0x160ull), 4);
    x6_ = XLDS((R(5)+0x164ull), 4);
    x5_ = XLDS((R(5)+0x168ull), 4);
    x4_ = XLDS((R(5)+0x16cull), 4);
    x3_ = XLDS((R(5)+0x170ull), 4);
    x2_ = XLDS((R(5)+0x174ull), 4);
    x1_ = XLDS((R(5)+0x178ull), 4);
    XST((R(7)+0xffffffffffffff48ull), x0_, 16);
    x0_ = XLDS((R(5)+0x120ull), 4);
    XST((R(7)+0xffffffffffffff58ull), x0_, 4);
    x0_ = XLDS((R(5)+0x124ull), 4);
    XST((R(7)+0xffffffffffffff5cull), x0_, 4);
    x0_ = XLDS((R(5)+0x128ull), 4);
    XST((R(7)+0xffffffffffffff60ull), x0_, 4);
    x0_ = XLDS((R(5)+0x12cull), 16);
    XST((R(7)+0xffffffffffffffe8ull), x0_, 16);
    x0_ = XLDS((R(5)+0x13cull), 4);
    XST((R(7)+0xfffffffffffffffcull), x15_, 4);
    x15_ = XLDS((R(5)+0x110ull), 16);
    XST((R(7)+0xfffffffffffffff8ull), x0_, 4);
    x0_ = XLDS((R(5)+0x17cull), 4);
    XST((R(7)), x14_, 4);
    XST((R(1)+0xffffffffffffff80ull), x15_, 16);
    x15_ = XLDS((R(5)+0x120ull), 4);
    XST((R(7)+0x88ull), x13_, 4);
    XST((R(7)+0x8cull), x12_, 4);
    XST((R(7)+0x90ull), x11_, 4);
    XST((R(7)+0x94ull), x10_, 4);
    XST((R(1)+0xffffffffffffff90ull), x15_, 4);
    x15_ = XLDS((R(5)+0x124ull), 4);
    XST((R(1)+0xffffffffffffff94ull), x15_, 4);
    x15_ = XLDS((R(5)+0x128ull), 4);
    XST((R(7)+0x98ull), x9_, 4);
    XST((R(7)+0x9cull), x8_, 4);
    XST((R(7)+0xa0ull), x7_, 4);
    XST((R(1)+0xffffffffffffff98ull), x15_, 4);
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    x15_ = XLDS((R(5)+0x12cull), 16);
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(7)+0x128ull), x6_, 4);
    XST((R(7)+0x12cull), x5_, 4);
    XST((R(7)+0x130ull), x4_, 4);
    XST((R(7)+0x134ull), x3_, 4);
    XST((R(1)+0xffffffffffffffc0ull), x15_, 16);
    x15_ = XLDS((R(5)+0x13cull), 4);
    XST((R(1)+0xffffffffffffffd0ull), x15_, 4);
    XST((R(7)+0x138ull), x2_, 4);
    XST((R(7)+0x13cull), x1_, 4);
    XST((R(7)+0x140ull), x0_, 4);
    x15_ = XLDS((R(5)+0x140ull), 4);
    R(7) = (R(7)+0x280ull);
    XST((R(1)+0xffffffffffffffd4ull), x15_, 4);
    R(14) = (R(14)+0x4ull);
    XST((R(1)+0xffffffffffffffd8ull), x14_, 4);
    { uint64_t a_ = R(12), b_ = 0x220ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(15), b_ = 0x3b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x13_, 4);
    XST((R(1)+0x4ull), x12_, 4);
    XST((R(1)+0x8ull), x11_, 4);
    XST((R(1)+0xcull), x10_, 4);
    XST((R(1)+0x10ull), x9_, 4);
    XST((R(1)+0x14ull), x8_, 4);
    XST((R(1)+0x18ull), x7_, 4);
    R(1) = LDS64((R(5)+0xffffffffffffffc8ull));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    XST((R(1)+0x40ull), x6_, 4);
    XST((R(1)+0x44ull), x5_, 4);
    XST((R(1)+0x48ull), x4_, 4);
    XST((R(1)+0x4cull), x3_, 4);
    XST((R(1)+0x50ull), x2_, 4);
    XST((R(1)+0x54ull), x1_, 4);
    XST((R(1)+0x58ull), x0_, 4);
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18a9e44ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18a9b72; }
    goto L_18a9e4a;
L_18a9e4a:
    R(15) = (uint32_t)((R(13)+0x1ull));
    goto L_18a9e4e;
L_18a9e4e:
    R(0) = LDS64((R(5)+0x3580ull));
    R(6) = (uint32_t)(LDS32((R(5)+0xffffffffffffff90ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a9e79; }
    goto L_18a9e5d;
L_18a9e5d:
    R(1) = LD64((R(0)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a9e79; }
    goto L_18a9e65;
L_18a9e65:
    R(8) = (uint32_t)((R(6)+R(6)*4));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (R(5)+0xa00ull);
    R(4) -= 8; STS64(R(4), 0x18a9e79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18a9e79;
L_18a9e79:
    R(7) = LDS64((R(5)+0x3588ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18a9ec3; }
    goto L_18a9e85;
L_18a9e85:
    R(2) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(1) = LD64((R(7)));
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(4) -= 8; STS64(R(4), 0x18a9e97ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS((R(5)+0xffffffffffffffd4ull), 16);
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffecull)));
    x1_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    XST((R(7)+0xcull), x0_, 16);
    x0_ = XLDS((R(5)+0xffffffffffffffe4ull), 4);
    XST((R(7)+0x1cull), x0_, 4);
    XST((R(7)+0x20ull), x1_, 4);
    ST8((R(7)+0x24ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffedull)));
    ST8((R(7)+0x25ull), (uint64_t)(uint8_t)R(0));
    goto L_18a9ee4;
L_18a9ec3:
    R(0) = LDS64((R(5)+0x3578ull));
    R(8) = (R(5)+0x340ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    STS64((R(5)+0x340ull), R(0));
    R(1) = (R(5)+0xffffffffffffffc8ull);
    R(4) -= 8; STS64(R(4), 0x18a9ee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18a72a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18a9ee4;
L_18a9ee4:
    R(11) = (R(4)+0x3608ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xffffffc0ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(5)+0x3578ull), (uint64_t)(uint32_t)R(3));
    c->mxcsr = (uint32_t)LDS32((R(5)+0x3578ull));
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
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
