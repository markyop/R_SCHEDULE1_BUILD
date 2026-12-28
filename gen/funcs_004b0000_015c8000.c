#define LIFTED 1
#include "rt.h"
void F_11b4180(CPU* __restrict);
void F_11b6720(CPU* __restrict);
void F_15b8140(CPU* __restrict);
void F_15c1e40(CPU* __restrict);
void F_15c2100(CPU* __restrict);
void F_15c7c30(CPU* __restrict);
void F_15c7d30(CPU* __restrict);
void F_15c7e40(CPU* __restrict);
void F_15c8f10(CPU* __restrict);
void F_15c9b90(CPU* __restrict);
void F_15cab60(CPU* __restrict);
void F_15cb7e0(CPU* __restrict);
void F_15cc7a0(CPU* __restrict);
void F_15cd420(CPU* __restrict);
void F_15ce3f0(CPU* __restrict);
void F_15cf070(CPU* __restrict);
void F_a36e40(CPU* __restrict);

void F_15c8f10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15c8f10:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff5a8ull);
    { uint64_t a_ = R(4), b_ = 0xb30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f340ull, 16);
    R(15) = R(1);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XST((R(5)+0x4c0ull), x0_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    R(14) = LD64((R(1)));
    R(6) = LD64((R(1)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(14)+0x70ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x4d0ull), x1_, 16);
    x_MAXPS(&x1_, x0_);
    x_RCPPS(&x3_, x1_);
    XSTS((R(4)+0x30ull), x1_, 16);
    x0_ = x3_;
    XST((R(5)+0x7e0ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x4e0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    XST((R(5)+0x4f0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0x500ull), x2_, 16);
    x_ANDPS(&x10_, x2_);
    x_ORPS(&x10_, x0_);
    x0_ = XLD((R(14)+0x80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = XLD((R(14)+0x7cull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x70ull), x1_, 16);
    { uint64_t a_ = LD8((R(14)+0x75ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, XLDS(0x1f6fda0ull, 16));
    x9_ = XLD((R(14)+0x170ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    XST((R(5)+0x7f0ull), x10_, 16);
    x_PSHUFD(&x1_, x0_, 0);
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x510ull), x1_, 16);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x530ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    XST((R(5)+0x520ull), x1_, 16);
    XST((R(5)+0x1d0ull), x9_, 16);
    if (CC_E(&F)) { goto L_15c906e; }
    goto L_15c9060;
L_15c9060:
    XST((R(5)+0x800ull), x10_, 16);
    x6_ = x10_;
    goto L_15c907c;
L_15c906e:
    x6_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0x810ull), x6_, 16);
    goto L_15c907c;
L_15c907c:
    x14_ = XLDS(0x1f6f440ull, 16);
    R(0) = (R(5)+0x904ull);
    x_MULPS(&x14_, XLD((R(1)+0x40ull), 16));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    goto L_15c90a0;
L_15c90a0:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    x_XORPS(&x0_, x0_);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15c90d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15c90a0; }
    goto L_15c90d2;
L_15c90d2:
    R(0) = (R(5)+0x854ull);
    goto L_15c90e0;
L_15c90e0:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15c910dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15c90e0; }
    goto L_15c910f;
L_15c910f:
    ST32((R(5)+0xffffffffffffffe4ull), 0x7f800000ull);
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0xffffffffffffffecull), x0_, 16);
    ST32((R(5)), 0x7f800000ull);
    ST32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x4ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0x8ull), x0_, 16);
    ST32((R(5)+0x1cull), 0x7f800000ull);
    ST32((R(5)+0x18ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x20ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0x24ull), x0_, 16);
    ST32((R(5)+0x38ull), 0x7f800000ull);
    ST32((R(5)+0x34ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x3cull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0x40ull), x0_, 16);
    R(0) = LD64((R(15)+0x10ull));
    R(7) = LD64((R(15)+0x18ull));
    R(2) = (uint32_t)(LD32((R(15)+0x20ull)));
    R(1) = (uint32_t)(LD32((R(15)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15c9b54; }
    goto L_15c9187;
L_15c9187:
    x1_ = XLDS(0x1f6f620ull, 16);
    R(11) = (R(14)+0x10ull);
    STS64((R(4)+0xb70ull), R(13));
    XSTS((R(4)+0xb10ull), x7_, 16);
    XSTS((R(4)+0xb00ull), x8_, 16);
    XSTS((R(4)+0xad0ull), x11_, 16);
    XSTS((R(4)+0xac0ull), x12_, 16);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0xab0ull), x13_, 16);
    x13_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0xa90ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    STS64((R(4)+0xb60ull), R(3));
    goto L_15c91f0;
L_15c91f0:
    R(0) = LD64((R(6)+0x3c0ull));
    R(2) = (R(5)+0x110ull);
    XST((R(5)+0x250ull), x1_, 16);
    R(1) = (R(5)+0x50ull);
    XST((R(5)+0x820ull), x15_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_MULPS(&x0_, XLDS(0x1f6f460ull, 16));
    XST((R(5)+0x240ull), x0_, 16);
    x_MAXPS(&x0_, x15_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(0) = LD64((R(6)+0x380ull));
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15c9251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x80ull), 16);
    R(0) = (R(5)+0x120ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(5)+0x8e0ull);
    x3_ = XLD((R(5)+0x50ull), 16);
    R(1) = (R(5)+0x290ull);
    XST((R(5)+0x60ull), x1_, 16);
    R(2) = R(11);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x50ull), 16));
    XST((R(5)+0x50ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x270ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
    XST((R(5)+0x80ull), x1_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0x70ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x120ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15c92f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x30ull);
    x11_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+0x40ull));
    x_MULPS(&x11_, x6_);
    x8_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x20ull));
    XST((R(5)+0x2a0ull), x8_, 16);
    x_ADDPS(&x8_, XLD((R(5)+0x150ull), 16));
    XST((R(5)+0x540ull), x11_, 16);
    x7_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)));
    XST((R(5)+0x2b0ull), x7_, 16);
    x_ADDPS(&x7_, XLD((R(5)+0x140ull), 16));
    x0_ = x8_;
    XST((R(5)+0x550ull), x11_, 16);
    x6_ = XLD((R(0)+R(7)*4), 16);
    x_ADDPS(&x0_, x9_);
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0x2c0ull), x6_, 16);
    x_ADDPS(&x6_, XLD((R(5)+0x130ull), 16));
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0x560ull), x11_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    R(9) = (uint32_t)(LD32((R(14)+0x78ull)));
    XST((R(5)+0x570ull), x6_, 16);
    XST((R(5)+0x580ull), x7_, 16);
    XST((R(5)+0x590ull), x8_, 16);
    XST((R(5)+0x5a0ull), x8_, 16);
    XST((R(5)+0x5b0ull), x7_, 16);
    XST((R(5)+0x5c0ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(5)+0x220ull);
    R(4) -= 8; STS64(R(4), 0x15c93c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x6_, XLDS(0x1f6fda0ull, 16));
    x0_ = x9_;
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0xffffffffffffffc0ull), x7_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x30ull);
    R(0) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0x5e0ull), x8_, 16);
    x_ADDPS(&x0_, x6_);
    XST((R(5)+0x5d0ull), x6_, 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0x5f0ull), x7_, 16);
    R(1) = (R(5)+0x200ull);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(9) = (uint32_t)(LD32((R(14)+0x78ull)));
    R(4) -= 8; STS64(R(4), 0x15c9421ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x30ull);
    XST((R(5)+0xffffffffffffffc0ull), x8_, 16);
    R(0) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0x600ull), x7_, 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x_ADDPS(&x7_, x9_);
    XST((R(5)+0x610ull), x6_, 16);
    R(1) = (R(5)+0x1e0ull);
    XST((R(5)+0x620ull), x8_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    R(9) = (uint32_t)(LD32((R(14)+0x78ull)));
    R(4) -= 8; STS64(R(4), 0x15c9474ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(5)+0x1e0ull), 16);
    x7_ = XLD((R(5)+0x220ull), 16);
    x8_ = XLD((R(5)+0x200ull), 16);
    x_SUBPS(&x9_, XLD((R(5)+0x210ull), 16));
    x_SUBPS(&x7_, XLD((R(5)+0x1f0ull), 16));
    x_SUBPS(&x8_, XLD((R(5)+0x230ull), 16));
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    { uint64_t a_ = LD8((R(14)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15c968a; }
    goto L_15c94c1;
L_15c94c1:
    x4_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x160ull);
    x3_ = x10_;
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x3_, x4_);
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0x830ull);
    x5_ = x4_;
    R(2) = (R(14)+0xa8ull);
    x2_ = x4_;
    R(1) = (R(5)+0x360ull);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x3_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x630ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x640ull), x1_, 16);
    x1_ = x15_;
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0x650ull), x3_, 16);
    x3_ = x8_;
    XST((R(5)+0x2e0ull), x8_, 16);
    x_ADDPS(&x2_, x4_);
    XST((R(5)+0x660ull), x5_, 16);
    XST((R(5)+0x310ull), x8_, 16);
    XST((R(5)+0x340ull), x8_, 16);
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x680ull), x0_, 16);
    x0_ = x15_;
    x_MAXPS(&x0_, x2_);
    x_MINPS(&x3_, x1_);
    XST((R(5)+0x670ull), x2_, 16);
    x2_ = x8_;
    x_MINPS(&x2_, x0_);
    XST((R(5)+0x300ull), x0_, 16);
    x0_ = x15_;
    x_MAXPS(&x0_, x5_);
    XST((R(5)+0x2d0ull), x1_, 16);
    x1_ = x8_;
    x_MINPS(&x1_, x0_);
    XST((R(5)+0x2f0ull), x3_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    XST((R(5)+0x690ull), x1_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XST((R(5)+0x320ull), x2_, 16);
    XST((R(5)+0x330ull), x0_, 16);
    XST((R(5)+0x6a0ull), x2_, 16);
    XST((R(5)+0x6b0ull), x3_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XSTS((R(4)+0x60ull), x3_, 16);
    XST((R(5)+0x160ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15c95f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x50ull);
    R(8) = (R(5)+0x868ull);
    R(2) = (R(14)+0xa8ull);
    x7_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x370ull);
    R(0) = (R(5)+0x170ull);
    XSTS((R(4)+0x40ull), x7_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x170ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15c962bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x60ull);
    R(8) = (R(5)+0x8a0ull);
    R(2) = (R(14)+0xa8ull);
    x6_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x380ull);
    R(0) = (R(5)+0x180ull);
    XSTS((R(4)+0x50ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x180ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15c9666ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6fb00ull, 16);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x8_, XLDS((R(4)+0x30ull), 16));
    x9_ = x8_;
    x_MULPS(&x9_, x7_);
    x7_ = x8_;
    x_MULPS(&x7_, x6_);
    x_MULPS(&x8_, x0_);
    goto L_15c968a;
L_15c968a:
    x1_ = XLDS(0x1f700a0ull, 16);
    R(2) = (R(5)+0x190ull);
    XST((R(5)+0x390ull), x1_, 16);
    R(1) = (R(5)+0x90ull);
    x_MULPS(&x9_, x11_);
    x_MULPS(&x7_, x11_);
    x_MULPS(&x8_, x11_);
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    R(0) = LD64((R(6)+0x380ull));
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    XST((R(5)+0x190ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15c96eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xc0ull), 16);
    R(0) = (R(5)+0x1a0ull);
    x1_ = XLD((R(5)+0xb0ull), 16);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(5)+0xa0ull), 16);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    x3_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(14)+0x110ull);
    XST((R(5)+0xa0ull), x1_, 16);
    R(1) = (R(5)+0x3d0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x90ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3c0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xb0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x1a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15c97a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+0x100ull));
    x5_ = x3_;
    x2_ = x3_;
    x_MULPS(&x5_, x8_);
    x_MULPS(&x3_, x9_);
    x4_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xe0ull));
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x3e0ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    x1_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xc0ull));
    XST((R(5)+0x3f0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x6c0ull), x3_, 16);
    XST((R(5)+0x6d0ull), x2_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xc0ull));
    XST((R(5)+0x400ull), x0_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x700ull), x1_, 16);
    XST((R(5)+0x6e0ull), x5_, 16);
    XST((R(5)+0x710ull), x4_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0xe0ull));
    XST((R(5)+0x6f0ull), x0_, 16);
    XST((R(0)+R(7)*4), x1_, 16);
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(6)+0x100ull));
    XST((R(0)+R(7)*4), x4_, 16);
    x0_ = XLD((R(14)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_15c9858; }
    goto L_15c9852;
L_15c9852:
    if (CC_E(&F)) { goto L_15c9a11; }
    goto L_15c9858;
L_15c9858:
    R(0) = LD64((R(6)+0x380ull));
    R(2) = (R(5)+0x1b0ull);
    x1_ = XLDS(0x1f70080ull, 16);
    R(1) = (R(5)+0xd0ull);
    XST((R(5)+0x410ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    XST((R(5)+0x1b0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15c989bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x100ull), 16);
    R(0) = (R(5)+0x1c0ull);
    x1_ = XLD((R(5)+0xf0ull), 16);
    R(2) = (R(14)+0x130ull);
    x0_ = XLD((R(5)+0xe0ull), 16);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x3_ = XLD((R(5)+0xd0ull), 16);
    R(8) = (R(5)+0x18ull);
    XST((R(5)+0xe0ull), x1_, 16);
    R(1) = (R(5)+0x450ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x430ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x440ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xf0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x1c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15c9954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(6)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = x14_;
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(6)+0x220ull));
    if (CC_E(&F)) { goto L_15c9a05; }
    goto L_15c996f;
L_15c996f:
    x4_ = XLD((R(0)+R(7)*4), 16);
    x2_ = x5_;
    R(0) = LD64((R(6)+0x200ull));
    x3_ = x5_;
    x_MULPS(&x2_, x9_);
    x_MULPS(&x3_, x7_);
    x1_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x1e0ull));
    x_MULPS(&x5_, x8_);
    XST((R(5)+0x470ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x1e0ull));
    XST((R(5)+0x480ull), x0_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x460ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0x720ull), x2_, 16);
    XST((R(5)+0x730ull), x3_, 16);
    XST((R(5)+0x740ull), x5_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0x200ull));
    XST((R(5)+0x750ull), x0_, 16);
    XST((R(5)+0x760ull), x1_, 16);
    XST((R(5)+0x770ull), x4_, 16);
    XST((R(0)+R(7)*4), x1_, 16);
    R(0) = LD64((R(6)+0x220ull));
    XST((R(0)+R(7)*4), x4_, 16);
    goto L_15c9a11;
L_15c9a05:
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x5_, XLD((R(0)+R(7)*4), 16));
    XST((R(0)+R(7)*4), x5_, 16);
    goto L_15c9a11;
L_15c9a11:
    { uint64_t a_ = LD8((R(6)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15c9abe; }
    goto L_15c9a1e;
L_15c9a1e:
    x4_ = XLD((R(15)+0x40ull), 16);
    R(0) = LD64((R(6)+0x440ull));
    x5_ = x4_;
    x3_ = x4_;
    x_MULPS(&x5_, x8_);
    x_MULPS(&x4_, x9_);
    x2_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x420ull));
    x_MULPS(&x3_, x7_);
    XST((R(5)+0x490ull), x2_, 16);
    x_ADDPS(&x2_, x5_);
    x1_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x400ull));
    XST((R(5)+0x4a0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x780ull), x4_, 16);
    XST((R(5)+0x790ull), x3_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x400ull));
    XST((R(5)+0x4b0ull), x0_, 16);
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0x7a0ull), x5_, 16);
    XST((R(5)+0x7c0ull), x1_, 16);
    XST((R(5)+0x7d0ull), x2_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0x420ull));
    XST((R(5)+0x7b0ull), x0_, 16);
    XST((R(0)+R(7)*4), x1_, 16);
    R(0) = LD64((R(6)+0x440ull));
    XST((R(0)+R(7)*4), x2_, 16);
    goto L_15c9abe;
L_15c9abe:
    { uint64_t a_ = LD8((R(6)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15c9aea; }
    goto L_15c9ac7;
L_15c9ac7:
    R(0) = LD64((R(6)+0x460ull));
    XST((R(0)+R(7)*4), x9_, 16);
    R(0) = LD64((R(6)+0x480ull));
    XST((R(0)+R(7)*4), x7_, 16);
    R(0) = LD64((R(6)+0x4a0ull));
    XST((R(0)+R(7)*4), x8_, 16);
    goto L_15c9aea;
L_15c9aea:
    x6_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(11) = (R(14)+0x10ull);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x9_ = XLD((R(5)+0x1d0ull), 16);
    x1_ = XLDS(0x1f6f620ull, 16);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15c9b09ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15c91f0; }
    goto L_15c9b0f;
L_15c9b0f:
    x15_ = XLDS((R(4)+0xa90ull), 16);
    x13_ = XLDS((R(4)+0xab0ull), 16);
    x12_ = XLDS((R(4)+0xac0ull), 16);
    x11_ = XLDS((R(4)+0xad0ull), 16);
    x8_ = XLDS((R(4)+0xb00ull), 16);
    x7_ = XLDS((R(4)+0xb10ull), 16);
    R(13) = LDS64((R(4)+0xb70ull));
    R(3) = LDS64((R(4)+0xb60ull));
    goto L_15c9b54;
L_15c9b54:
    R(11) = (R(4)+0xb30ull);
    R(6) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    R(4) = R(11);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15c9b90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15c9b90:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff358ull);
    { uint64_t a_ = R(4), b_ = 0xd80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f340ull, 16);
    R(12) = R(1);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XST((R(5)+0x6c0ull), x0_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    R(15) = LD64((R(1)));
    R(14) = LD64((R(1)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(15)+0x70ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x6d0ull), x1_, 16);
    x_MAXPS(&x1_, x0_);
    x_RCPPS(&x3_, x1_);
    XSTS((R(4)+0x50ull), x1_, 16);
    { uint64_t a_ = LD8((R(15)+0x75ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x3_;
    x12_ = XLD((R(15)+0x170ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(5)+0x9e0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x12_, 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x6e0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    XST((R(5)+0x6f0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0x9d0ull), x2_, 16);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, XLDS(0x1f6fda0ull, 16));
    XST((R(5)+0x190ull), x1_, 16);
    XST((R(5)+0x9f0ull), x1_, 16);
    x_PSHUFD(&x13_, x0_, 0);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x720ull), x0_, 16);
    XST((R(5)+0x220ull), x13_, 16);
    XST((R(5)+0x700ull), x13_, 16);
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x710ull), x2_, 16);
    if (CC_E(&F)) { goto L_15c9cd4; }
    goto L_15c9cc3;
L_15c9cc3:
    XST((R(5)+0xa00ull), x1_, 16);
    x8_ = x1_;
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    goto L_15c9ce9;
L_15c9cd4:
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    XST((R(5)+0xa10ull), x8_, 16);
    goto L_15c9ce9;
L_15c9ce9:
    x0_ = XLDS(0x1f6f440ull, 16);
    R(0) = (R(5)+0xaa4ull);
    x_MULPS(&x0_, XLD((R(1)+0x40ull), 16));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0x210ull), x0_, 16);
    goto L_15c9d10;
L_15c9d10:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    x_XORPS(&x0_, x0_);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15c9d40ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15c9d10; }
    goto L_15c9d42;
L_15c9d42:
    R(0) = (R(5)+0xb54ull);
    goto L_15c9d50;
L_15c9d50:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15c9d7dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15c9d50; }
    goto L_15c9d7f;
L_15c9d7f:
    ST32((R(5)+0xfffffffffffffff4ull), 0x7f800000ull);
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0xfffffffffffffffcull), x0_, 16);
    ST32((R(5)+0x10ull), 0x7f800000ull);
    ST32((R(5)+0xcull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x14ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x18ull), x0_, 16);
    ST32((R(5)+0x2cull), 0x7f800000ull);
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x34ull), x0_, 16);
    ST32((R(5)+0x48ull), 0x7f800000ull);
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x4cull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x50ull), x0_, 16);
    R(0) = LD64((R(12)+0x10ull));
    R(6) = LD64((R(12)+0x18ull));
    R(2) = (uint32_t)(LD32((R(12)+0x20ull)));
    R(1) = (uint32_t)(LD32((R(12)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15cab2a; }
    goto L_15c9dfb;
L_15c9dfb:
    x1_ = XLDS(0x1f6f620ull, 16);
    STS64((R(4)+0xdb0ull), R(3));
    STS64((R(4)+0xdc0ull), R(7));
    R(7) = (R(15)+0x110ull);
    XSTS((R(4)+0xd70ull), x6_, 16);
    XSTS((R(4)+0xd60ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0xd40ull), x9_, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0xd30ull), x10_, 16);
    x10_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0xd20ull), x11_, 16);
    XSTS((R(4)+0xcf0ull), x14_, 16);
    XSTS((R(4)+0xce0ull), x15_, 16);
    goto L_15c9e70;
L_15c9e70:
    R(0) = LD64((R(14)+0x3c0ull));
    R(2) = (R(5)+0x150ull);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x260ull), x7_, 16);
    R(1) = (R(5)+0x90ull);
    XST((R(5)+0x280ull), x1_, 16);
    x7_ = XLD((R(0)+R(6)*4), 16);
    x_MULPS(&x7_, XLDS(0x1f6f460ull, 16));
    XST((R(5)+0x270ull), x7_, 16);
    x_MAXPS(&x7_, x0_);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(6)*4), 16);
    XST((R(5)+0x290ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15c9ed6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xc0ull), 16);
    x1_ = XLD((R(5)+0x90ull), 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x2b0ull), x0_, 16);
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    XST((R(5)+0x90ull), x5_, 16);
    XST((R(5)+0x2a0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xa0ull), 16));
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x3_, x6_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_PXOR(&x3_, x1_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x2_ = x3_;
    x_PXOR(&x0_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0x2c0ull), x1_, 16);
    x1_ = x0_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0x2f0ull), x2_, 16);
    x_PAND(&x3_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xa0ull), x6_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    x_PAND(&x6_, x9_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PAND(&x2_, x9_);
    x_CVTDQ2PS(&x0_, x3_);
    x_CVTDQ2PS(&x1_, x6_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x1_, x10_);
    XST((R(5)+0x70ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x2_);
    XST((R(5)+0x60ull), x1_, 16);
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x80ull), x0_, 16);
    R(1) = (uint32_t)(LD16((R(15)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ca014; }
    goto L_15ca004;
L_15ca004:
    x11_ = XLD((R(15)+0x1cull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    goto L_15ca215;
L_15ca014:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ca048; }
    goto L_15ca01a;
L_15ca01a:
    x11_ = XLD((R(15)+0x1cull), 4);
    x0_ = XLD((R(15)+0x18ull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    XST((R(5)+0x300ull), x11_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x11_, x0_);
    x_MULPS(&x11_, x1_);
    x_ADDPS(&x11_, x0_);
    goto L_15ca215;
L_15ca048:
    { uint64_t a_ = LD8((R(15)+0x16ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ca164; }
    goto L_15ca053;
L_15ca053:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ca142; }
    goto L_15ca05d;
L_15ca05d:
    R(0) = LD64((R(15)+0x28ull));
    x0_ = x7_;
    x5_ = x7_;
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x11_, XLD((R(0)+0x80ull), 16), 0);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x340ull), x1_, 16);
    x1_ = x7_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x310ull), x4_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x330ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x320ull), x3_, 16);
    XST((R(5)+0x380ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x350ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x370ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x360ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x390ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x4_ = x7_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_SUBPS(&x4_, x6_);
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x11_, x4_);
    x_ADDPS(&x11_, x1_);
    x_MULPS(&x11_, x4_);
    x_ADDPS(&x11_, x2_);
    x_MULPS(&x11_, x4_);
    x_ADDPS(&x11_, x3_);
    x_ANDPS(&x11_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x11_, x6_);
    goto L_15ca215;
L_15ca142:
    R(9) = (R(5)+0x60ull);
    R(8) = (R(4)+0x30ull);
    R(2) = (R(15)+0x10ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x15ca159ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x40ull), 16);
    goto L_15ca21b;
L_15ca164:
    R(7) = R(11);
    goto L_15ca170;
L_15ca170:
    R(1) = LD64((R(15)+0x28ull));
    R(8) = (R(5)+0xa9cull);
    x1_ = XLD((R(4)+R(7)+0x30ull), 4);
    R(4) -= 8; STS64(R(4), 0x15ca186ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0x1cull), 4));
    XST((R(5)+R(7)+0xffffffffffffffc0ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15ca19aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15ca170; }
    goto L_15ca19c;
L_15ca19c:
    { uint64_t a_ = LD16((R(15)+0x14ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15ca209; }
    goto L_15ca1a4;
L_15ca1a4:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15ca1b0;
L_15ca1b0:
    R(1) = LD64((R(15)+0x20ull));
    R(8) = (R(5)+0xa80ull);
    x1_ = XLD((R(4)+R(7)+0x30ull), 4);
    R(4) -= 8; STS64(R(4), 0x15ca1c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0x1cull), 4));
    XST((R(5)+R(7)+0x160ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15ca1ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15ca1b0; }
    goto L_15ca1df;
L_15ca1df:
    x0_ = XLD((R(5)+0x160ull), 16);
    x11_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0x3a0ull), x11_, 16);
    x_SUBPS(&x11_, x0_);
    XST((R(5)+0x3b0ull), x0_, 16);
    x_MULPS(&x11_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x11_, x0_);
    goto L_15ca20e;
L_15ca209:
    x11_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    goto L_15ca20e;
L_15ca20e:
    R(7) = (R(15)+0x110ull);
    goto L_15ca215;
L_15ca215:
    XSTS((R(4)+0x40ull), x11_, 16);
    goto L_15ca21b;
L_15ca21b:
    R(0) = (R(5)+0x70ull);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xab8ull);
    R(2) = (R(15)+0x30ull);
    R(1) = (R(5)+0x3c0ull);
    R(4) -= 8; STS64(R(4), 0x15ca240ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x30ull);
    R(8) = (R(5)+0xaf0ull);
    R(2) = (R(15)+0x50ull);
    x14_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x3d0ull);
    R(0) = (R(5)+0x80ull);
    XST((R(5)+0x240ull), x14_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ca274ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULPS(&x11_, x8_);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_MULPS(&x14_, x8_);
    R(1) = (R(5)+0xa20ull);
    x15_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)+0x40ull));
    x_MULPS(&x15_, x8_);
    XST((R(5)+0x730ull), x11_, 16);
    x10_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x20ull));
    XST((R(5)+0x3e0ull), x10_, 16);
    x_ADDPS(&x10_, XLD((R(5)+0x180ull), 16));
    XST((R(5)+0x740ull), x14_, 16);
    x9_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)));
    XST((R(5)+0x3f0ull), x9_, 16);
    x_ADDPS(&x9_, XLD((R(5)+0x170ull), 16));
    x0_ = x10_;
    XST((R(5)+0x750ull), x15_, 16);
    x8_ = XLD((R(0)+R(6)*4), 16);
    x_ADDPS(&x0_, x12_);
    XST((R(5)+0x400ull), x8_, 16);
    x_ADDPS(&x8_, x13_);
    XST((R(5)+0x230ull), x11_, 16);
    XST((R(5)+0x240ull), x14_, 16);
    XST((R(5)+0x250ull), x15_, 16);
    XST((R(5)+0x770ull), x9_, 16);
    XST((R(5)+0x760ull), x8_, 16);
    XST((R(5)+0x7b0ull), x8_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    XST((R(5)+0x780ull), x10_, 16);
    XST((R(5)+0x790ull), x10_, 16);
    XST((R(5)+0x7a0ull), x9_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x9_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ca355ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c1e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x8_, XLDS(0x1f6fda0ull, 16));
    x0_ = x12_;
    XST((R(5)+0x7d0ull), x10_, 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0x7e0ull), x9_, 16);
    x13_ = XLD((R(0)), 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0x600ull), x13_, 16);
    R(1) = (R(5)+0xa40ull);
    x7_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x0_, x8_);
    XST((R(5)+0x610ull), x7_, 16);
    XST((R(5)+0x620ull), x13_, 16);
    XST((R(5)+0x630ull), x7_, 16);
    XST((R(5)+0x7c0ull), x8_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15ca3c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c1e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0x7f0ull), x9_, 16);
    XST((R(5)+0x800ull), x8_, 16);
    XST((R(5)+0x810ull), x10_, 16);
    x12_ = XLD((R(0)), 16);
    XST((R(5)+0x640ull), x12_, 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0x650ull), x6_, 16);
    XST((R(5)+0x670ull), x6_, 16);
    XST((R(5)+0x660ull), x12_, 16);
    x_ADDPS(&x9_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0xffffffffffffffb0ull), x10_, 16);
    R(1) = (R(5)+0xa60ull);
    XST((R(5)+0xffffffffffffff90ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15ca42dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c1e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBPS(&x12_, x7_);
    x_XORPS(&x7_, x7_);
    x8_ = XLD((R(0)), 16);
    XST((R(5)+0x680ull), x8_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0x6a0ull), x8_, 16);
    x_SUBPS(&x13_, x0_);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x690ull), x0_, 16);
    XST((R(5)+0x6b0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    { uint64_t a_ = LD8((R(15)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ca63b; }
    goto L_15ca481;
L_15ca481:
    x1_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x1a0ull);
    x6_ = XLDS(0x1f6f970ull, 16);
    R(2) = (R(15)+0xa8ull);
    x0_ = XLD((R(5)+0x190ull), 16);
    R(9) = (R(4)+0x60ull);
    x_MULPS(&x0_, x1_);
    R(8) = (R(5)+0xb30ull);
    R(1) = (R(5)+0x4a0ull);
    STS64((R(4)+0x20ull), R(0));
    x3_ = x6_;
    XST((R(5)+0x420ull), x6_, 16);
    x2_ = x6_;
    XST((R(5)+0x450ull), x6_, 16);
    XST((R(5)+0x480ull), x6_, 16);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x840ull), x12_, 16);
    x_MULPS(&x12_, x1_);
    XST((R(5)+0x830ull), x13_, 16);
    x_MULPS(&x13_, x1_);
    x_ADDPS(&x12_, x1_);
    XST((R(5)+0x820ull), x8_, 16);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x13_, x1_);
    XST((R(5)+0x1a0ull), x6_, 16);
    x_MAXPS(&x0_, x12_);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x870ull), x12_, 16);
    x_MINPS(&x3_, x0_);
    XST((R(5)+0x410ull), x0_, 16);
    x1_ = x6_;
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x850ull), x8_, 16);
    x_MAXPS(&x0_, x13_);
    XST((R(5)+0x860ull), x13_, 16);
    x_MINPS(&x2_, x0_);
    XST((R(5)+0x440ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, x8_);
    XST((R(5)+0x430ull), x3_, 16);
    x_MINPS(&x1_, x0_);
    XST((R(5)+0x460ull), x2_, 16);
    XST((R(5)+0x490ull), x1_, 16);
    XST((R(5)+0x880ull), x1_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    XST((R(5)+0x470ull), x0_, 16);
    XST((R(5)+0x890ull), x2_, 16);
    XST((R(5)+0x8a0ull), x3_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15ca5a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0xc8ull);
    R(9) = (R(4)+0x70ull);
    R(8) = (R(5)+0xb68ull);
    x8_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x4b0ull);
    R(0) = (R(5)+0x1b0ull);
    XSTS((R(4)+0x60ull), x8_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x1b0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15ca5e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0xe8ull);
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(8) = (R(5)+0xba0ull);
    x13_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x4c0ull);
    R(0) = (R(5)+0x1c0ull);
    XSTS((R(4)+0x70ull), x13_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x1c0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15ca61full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x12_ = XLD((R(0)), 16);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x12_, x0_);
    goto L_15ca63b;
L_15ca63b:
    x_MULPS(&x8_, x11_);
    R(2) = (R(5)+0x1d0ull);
    R(1) = (R(5)+0xd0ull);
    x11_ = XLDS(0x1f700a0ull, 16);
    x_MULPS(&x13_, x14_);
    XSTS((R(4)+0x60ull), x8_, 16);
    x_MULPS(&x12_, x15_);
    XSTS((R(4)+0x70ull), x13_, 16);
    XST((R(5)+0x4d0ull), x11_, 16);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(6)*4), 16);
    XST((R(5)+0x4e0ull), x0_, 16);
    x_PADDD(&x0_, x11_);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ca69eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xe0ull), 16);
    R(0) = (R(5)+0x1e0ull);
    x1_ = XLD((R(5)+0xf0ull), 16);
    R(9) = (R(4)+0x30ull);
    x2_ = XLD((R(5)+0xd0ull), 16);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    R(1) = (R(5)+0x510ull);
    x10_ = XLDS(0x1f6f310ull, 16);
    R(2) = R(7);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x100ull), 16);
    x1_ = x0_;
    XST((R(5)+0xf0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x500ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x4f0ull), x3_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    x_PAND(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x1_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ca761ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = x12_;
    x2_ = x13_;
    x3_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)+0x100ull));
    x_MULPS(&x5_, x3_);
    x_MULPS(&x2_, x3_);
    x4_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xe0ull));
    x_MULPS(&x3_, x8_);
    XST((R(5)+0x520ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xc0ull));
    XST((R(5)+0x530ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x8b0ull), x3_, 16);
    XST((R(5)+0x8c0ull), x2_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xc0ull));
    XST((R(5)+0x540ull), x0_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x8f0ull), x1_, 16);
    XST((R(5)+0x8d0ull), x5_, 16);
    XST((R(5)+0x900ull), x4_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0xe0ull));
    XST((R(5)+0x8e0ull), x0_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(14)+0x100ull));
    XST((R(0)+R(6)*4), x4_, 16);
    x0_ = XLD((R(15)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_15ca817; }
    goto L_15ca811;
L_15ca811:
    if (CC_E(&F)) { goto L_15ca9d2; }
    goto L_15ca817;
L_15ca817:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x1f0ull);
    x1_ = XLDS(0x1f70080ull, 16);
    R(1) = (R(5)+0x110ull);
    XST((R(5)+0x550ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x560ull), x0_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15ca85aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x140ull), 16);
    R(0) = (R(5)+0x200ull);
    x1_ = XLD((R(5)+0x130ull), 16);
    R(2) = (R(15)+0x130ull);
    x0_ = XLD((R(5)+0x120ull), 16);
    R(9) = (R(4)+0x30ull);
    x3_ = XLD((R(5)+0x110ull), 16);
    R(8) = (R(5)+0x28ull);
    XST((R(5)+0x120ull), x1_, 16);
    R(1) = (R(5)+0x590ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x110ull), 16));
    XST((R(5)+0x110ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x570ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x580ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    x_PAND(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x1_);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x130ull), x2_, 16);
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x200ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ca910ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = XLD((R(5)+0x210ull), 16);
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(14)+0x220ull));
    if (CC_E(&F)) { goto L_15ca9c6; }
    goto L_15ca92f;
L_15ca92f:
    x4_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x5_;
    R(0) = LD64((R(14)+0x200ull));
    x3_ = x5_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x3_, x13_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x1e0ull));
    x_MULPS(&x5_, x12_);
    XST((R(5)+0x5b0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x1e0ull));
    XST((R(5)+0x5c0ull), x0_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x5a0ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0x910ull), x2_, 16);
    XST((R(5)+0x920ull), x3_, 16);
    XST((R(5)+0x930ull), x5_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0x200ull));
    XST((R(5)+0x940ull), x0_, 16);
    XST((R(5)+0x950ull), x1_, 16);
    XST((R(5)+0x960ull), x4_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    R(0) = LD64((R(14)+0x220ull));
    XST((R(0)+R(6)*4), x4_, 16);
    goto L_15ca9d2;
L_15ca9c6:
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, XLD((R(0)+R(6)*4), 16));
    XST((R(0)+R(6)*4), x5_, 16);
    goto L_15ca9d2;
L_15ca9d2:
    { uint64_t a_ = LD8((R(14)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15caa82; }
    goto L_15ca9e0;
L_15ca9e0:
    x4_ = XLD((R(12)+0x40ull), 16);
    R(0) = LD64((R(14)+0x440ull));
    x5_ = x4_;
    x3_ = x4_;
    x_MULPS(&x5_, x12_);
    x_MULPS(&x4_, x8_);
    x2_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x420ull));
    x_MULPS(&x3_, x13_);
    XST((R(5)+0x5d0ull), x2_, 16);
    x_ADDPS(&x2_, x5_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x400ull));
    XST((R(5)+0x5e0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x970ull), x4_, 16);
    XST((R(5)+0x980ull), x3_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x400ull));
    XST((R(5)+0x5f0ull), x0_, 16);
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0x990ull), x5_, 16);
    XST((R(5)+0x9b0ull), x1_, 16);
    XST((R(5)+0x9c0ull), x2_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0x420ull));
    XST((R(5)+0x9a0ull), x0_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    R(0) = LD64((R(14)+0x440ull));
    XST((R(0)+R(6)*4), x2_, 16);
    goto L_15caa82;
L_15caa82:
    { uint64_t a_ = LD8((R(14)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15caab0; }
    goto L_15caa8c;
L_15caa8c:
    R(0) = LD64((R(14)+0x460ull));
    XST((R(0)+R(6)*4), x8_, 16);
    R(0) = LD64((R(14)+0x480ull));
    XST((R(0)+R(6)*4), x13_, 16);
    R(0) = LD64((R(14)+0x4a0ull));
    XST((R(0)+R(6)*4), x12_, 16);
    goto L_15caab0;
L_15caab0:
    x8_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(11) = (uint32_t)(0x0ull);
    x12_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x13_ = XLD((R(5)+0x220ull), 16);
    x1_ = XLDS(0x1f6f620ull, 16);
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15caad7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15c9e70; }
    goto L_15caadd;
L_15caadd:
    x15_ = XLDS((R(4)+0xce0ull), 16);
    x14_ = XLDS((R(4)+0xcf0ull), 16);
    x11_ = XLDS((R(4)+0xd20ull), 16);
    x10_ = XLDS((R(4)+0xd30ull), 16);
    x9_ = XLDS((R(4)+0xd40ull), 16);
    x7_ = XLDS((R(4)+0xd60ull), 16);
    x6_ = XLDS((R(4)+0xd70ull), 16);
    R(7) = LDS64((R(4)+0xdc0ull));
    R(3) = LDS64((R(4)+0xdb0ull));
    goto L_15cab2a;
L_15cab2a:
    R(11) = (R(4)+0xd80ull);
    R(6) = LD64((R(11)+0x48ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15cab60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15cab60:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff4f8ull);
    { uint64_t a_ = R(4), b_ = 0xbe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f340ull, 16);
    R(14) = R(1);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XST((R(5)+0x570ull), x0_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    R(15) = LD64((R(1)));
    R(6) = LD64((R(1)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(15)+0x70ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x580ull), x1_, 16);
    x_MAXPS(&x1_, x0_);
    x_RCPPS(&x3_, x1_);
    XSTS((R(4)+0x30ull), x1_, 16);
    { uint64_t a_ = LD8((R(15)+0x75ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x3_;
    x11_ = XLD((R(15)+0x170ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x11_, x11_, 0);
    XST((R(5)+0x860ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x11_, 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x830ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x13_ = x0_;
    XST((R(5)+0x840ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0x850ull), x2_, 16);
    x_ANDPS(&x13_, x2_);
    x_ORPS(&x13_, x0_);
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, XLDS(0x1f6fda0ull, 16));
    XST((R(5)+0x870ull), x13_, 16);
    x_PSHUFD(&x12_, x0_, 0);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x5b0ull), x0_, 16);
    XST((R(5)+0x1c0ull), x12_, 16);
    XST((R(5)+0x590ull), x12_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    XST((R(5)+0x5a0ull), x1_, 16);
    if (CC_E(&F)) { goto L_15cacaa; }
    goto L_15cac97;
L_15cac97:
    XST((R(5)+0x1d0ull), x13_, 16);
    x8_ = x13_;
    XST((R(5)+0xffffffffffffffb0ull), x13_, 16);
    goto L_15cacbf;
L_15cacaa:
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    XST((R(5)+0x1e0ull), x8_, 16);
    goto L_15cacbf;
L_15cacbf:
    x0_ = XLDS(0x1f6f440ull, 16);
    R(0) = (R(5)+0x9b4ull);
    x_MULPS(&x0_, XLD((R(1)+0x40ull), 16));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0x1b0ull), x0_, 16);
    goto L_15cace2;
L_15cace2:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    x_XORPS(&x0_, x0_);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cad12ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cace2; }
    goto L_15cad14;
L_15cad14:
    R(0) = (R(5)+0x904ull);
    goto L_15cad20;
L_15cad20:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cad4dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cad20; }
    goto L_15cad4f;
L_15cad4f:
    ST32((R(5)+0xffffffffffffffd4ull), 0x7f800000ull);
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0xffffffffffffffdcull), x0_, 16);
    ST32((R(5)+0xfffffffffffffff0ull), 0x7f800000ull);
    ST32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0xfffffffffffffff8ull), x0_, 16);
    ST32((R(5)+0xcull), 0x7f800000ull);
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x10ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0x14ull), x0_, 16);
    ST32((R(5)+0x28ull), 0x7f800000ull);
    ST32((R(5)+0x24ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x2cull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0x30ull), x0_, 16);
    R(0) = LD64((R(14)+0x10ull));
    R(7) = LD64((R(14)+0x18ull));
    R(2) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(1) = (uint32_t)(LD32((R(14)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15cb7ac; }
    goto L_15cadc7;
L_15cadc7:
    x1_ = XLDS(0x1f6f620ull, 16);
    R(11) = (R(15)+0x10ull);
    STS64((R(4)+0xc20ull), R(13));
    XSTS((R(4)+0xbd0ull), x6_, 16);
    x6_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0xbc0ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0xba0ull), x9_, 16);
    XSTS((R(4)+0xb90ull), x10_, 16);
    XSTS((R(4)+0xb50ull), x14_, 16);
    XSTS((R(4)+0xb40ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    STS64((R(4)+0xc10ull), R(3));
    goto L_15cae30;
L_15cae30:
    R(0) = LD64((R(6)+0x3c0ull));
    R(2) = (R(5)+0x100ull);
    R(1) = (R(5)+0x40ull);
    XST((R(5)+0x1f0ull), x7_, 16);
    XST((R(5)+0x210ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_MULPS(&x0_, XLDS(0x1f6f460ull, 16));
    XST((R(5)+0x200ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(0) = LD64((R(6)+0x380ull));
    x0_ = XLD((R(0)+R(7)*4), 16);
    XST((R(5)+0x220ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x100ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cae90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(0) = (R(5)+0x110ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(9) = (R(4)+0x70ull);
    x2_ = XLD((R(5)+0x40ull), 16);
    R(8) = (R(5)+0x990ull);
    XST((R(5)+0x50ull), x1_, 16);
    R(1) = (R(5)+0x250ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(2) = R(11);
    x_PXOR(&x2_, XLD((R(5)+0x40ull), 16));
    XST((R(5)+0x40ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x70ull), 16);
    x1_ = x0_;
    XST((R(5)+0x60ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x240ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x230ull), x3_, 16);
    XST((R(5)+0x70ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x1_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x110ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15caf29ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x30ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(5)+0x8c0ull);
    x14_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+0x40ull));
    x_MULPS(&x14_, x8_);
    x10_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x20ull));
    XST((R(5)+0x260ull), x10_, 16);
    x_ADDPS(&x10_, XLD((R(5)+0x130ull), 16));
    XST((R(5)+0x5c0ull), x14_, 16);
    x9_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)));
    XST((R(5)+0x270ull), x9_, 16);
    x_ADDPS(&x9_, XLD((R(5)+0x120ull), 16));
    x0_ = x10_;
    XST((R(5)+0x5d0ull), x14_, 16);
    x8_ = XLD((R(0)+R(7)*4), 16);
    x_ADDPS(&x0_, x11_);
    XST((R(5)+0x280ull), x8_, 16);
    x_ADDPS(&x8_, x12_);
    XST((R(5)+0x5e0ull), x14_, 16);
    XST((R(5)+0x600ull), x9_, 16);
    XST((R(5)+0x610ull), x10_, 16);
    XST((R(5)+0x620ull), x10_, 16);
    XST((R(5)+0x5f0ull), x8_, 16);
    XST((R(5)+0x640ull), x8_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    XST((R(5)+0x630ull), x9_, 16);
    XST((R(5)+0xffffffffffffff90ull), x9_, 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cafeaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c1e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLD((R(0)), 16);
    XST((R(5)+0x480ull), x12_, 16);
    x7_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x8_, XLDS(0x1f6fda0ull, 16));
    x0_ = x11_;
    XST((R(5)+0x490ull), x7_, 16);
    R(8) = (R(4)+0x30ull);
    XST((R(5)+0x4a0ull), x12_, 16);
    R(2) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0x4b0ull), x7_, 16);
    R(1) = (R(5)+0x880ull);
    XST((R(5)+0x660ull), x10_, 16);
    x_ADDPS(&x0_, x8_);
    XST((R(5)+0x650ull), x8_, 16);
    XST((R(5)+0x670ull), x9_, 16);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x9_, 16);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cb05bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c1e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0x680ull), x9_, 16);
    R(8) = (R(4)+0x30ull);
    x_ADDPS(&x9_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    R(2) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0x690ull), x8_, 16);
    x11_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x8a0ull);
    XST((R(5)+0x4c0ull), x11_, 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0x4d0ull), x6_, 16);
    XST((R(5)+0x4f0ull), x6_, 16);
    XST((R(5)+0x4e0ull), x11_, 16);
    XST((R(5)+0x6a0ull), x10_, 16);
    XST((R(5)+0xffffffffffffff90ull), x8_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 16);
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15cb0c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c1e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBPS(&x11_, x7_);
    x_XORPS(&x7_, x7_);
    x8_ = XLD((R(0)), 16);
    XST((R(5)+0x500ull), x8_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0x520ull), x8_, 16);
    x_SUBPS(&x12_, x0_);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x510ull), x0_, 16);
    XST((R(5)+0x530ull), x0_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    { uint64_t a_ = LD8((R(15)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cb2d0; }
    goto L_15cb117;
L_15cb117:
    x1_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x140ull);
    x6_ = XLDS(0x1f6f970ull, 16);
    R(9) = (R(4)+0x40ull);
    x0_ = x13_;
    XST((R(5)+0x2a0ull), x6_, 16);
    x_MULPS(&x0_, x1_);
    R(8) = (R(5)+0x8e0ull);
    R(2) = (R(15)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    x3_ = x6_;
    XST((R(5)+0x2d0ull), x6_, 16);
    x2_ = x6_;
    XST((R(5)+0x300ull), x6_, 16);
    R(1) = (R(5)+0x320ull);
    XST((R(5)+0x140ull), x6_, 16);
    x_MULPS(&x11_, x0_);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x6d0ull), x11_, 16);
    x_MULPS(&x11_, x1_);
    XST((R(5)+0x6c0ull), x12_, 16);
    x_MULPS(&x12_, x1_);
    x_ADDPS(&x11_, x1_);
    XST((R(5)+0x6b0ull), x8_, 16);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x12_, x1_);
    x_MAXPS(&x0_, x11_);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x700ull), x11_, 16);
    x_MINPS(&x3_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
    x1_ = x6_;
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x6e0ull), x8_, 16);
    x_MAXPS(&x0_, x12_);
    XST((R(5)+0x6f0ull), x12_, 16);
    x_MINPS(&x2_, x0_);
    XST((R(5)+0x2c0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, x8_);
    XST((R(5)+0x2b0ull), x3_, 16);
    x_MINPS(&x1_, x0_);
    XST((R(5)+0x2e0ull), x2_, 16);
    XST((R(5)+0x310ull), x1_, 16);
    XST((R(5)+0x710ull), x1_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XST((R(5)+0x2f0ull), x0_, 16);
    XST((R(5)+0x720ull), x2_, 16);
    XST((R(5)+0x730ull), x3_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XSTS((R(4)+0x60ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15cb23cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x50ull);
    R(8) = (R(5)+0x918ull);
    R(2) = (R(15)+0xa8ull);
    x8_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x330ull);
    R(0) = (R(5)+0x150ull);
    XSTS((R(4)+0x40ull), x8_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x150ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15cb278ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x60ull);
    R(8) = (R(5)+0x950ull);
    R(2) = (R(15)+0xa8ull);
    x12_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x340ull);
    R(0) = (R(5)+0x160ull);
    XSTS((R(4)+0x50ull), x12_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x160ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15cb2b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x11_ = XLD((R(0)), 16);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x11_, x0_);
    goto L_15cb2d0;
L_15cb2d0:
    x1_ = XLDS(0x1f700a0ull, 16);
    R(2) = (R(5)+0x170ull);
    x_MULPS(&x8_, x14_);
    R(1) = (R(5)+0x80ull);
    x_MULPS(&x12_, x14_);
    x_MULPS(&x11_, x14_);
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    R(0) = LD64((R(6)+0x380ull));
    x0_ = XLD((R(0)+R(7)*4), 16);
    XST((R(5)+0x360ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cb331ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x90ull), 16);
    R(0) = (R(5)+0x180ull);
    x1_ = XLD((R(5)+0xa0ull), 16);
    R(9) = (R(4)+0x70ull);
    x2_ = XLD((R(5)+0x80ull), 16);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    x6_ = XLDS(0x1f6f310ull, 16);
    R(2) = (R(15)+0x110ull);
    XST((R(5)+0x90ull), x1_, 16);
    R(1) = (R(5)+0x390ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x80ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xb0ull), 16);
    x1_ = x0_;
    XST((R(5)+0xa0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x380ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x370ull), x3_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x1_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cb3edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x8_;
    x5_ = x11_;
    x3_ = x12_;
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+0x100ull));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x0_);
    x4_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xe0ull));
    x_MULPS(&x3_, x0_);
    XST((R(5)+0x3a0ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    x2_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xc0ull));
    XST((R(5)+0x3b0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x540ull), x1_, 16);
    XST((R(5)+0x550ull), x3_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xc0ull));
    XST((R(5)+0x3c0ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0x560ull), x5_, 16);
    XST((R(5)+0x750ull), x2_, 16);
    XST((R(5)+0x760ull), x4_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0xe0ull));
    XST((R(5)+0x740ull), x0_, 16);
    XST((R(0)+R(7)*4), x2_, 16);
    R(0) = LD64((R(6)+0x100ull));
    XST((R(0)+R(7)*4), x4_, 16);
    x0_ = XLD((R(15)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_15cb4a6; }
    goto L_15cb4a0;
L_15cb4a0:
    if (CC_E(&F)) { goto L_15cb65f; }
    goto L_15cb4a6;
L_15cb4a6:
    R(0) = LD64((R(6)+0x380ull));
    R(2) = (R(5)+0x190ull);
    x1_ = XLDS(0x1f70080ull, 16);
    R(1) = (R(5)+0xc0ull);
    XST((R(5)+0x3d0ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    XST((R(5)+0x3e0ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cb4e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xd0ull), 16);
    R(0) = (R(5)+0x1a0ull);
    x1_ = XLD((R(5)+0xe0ull), 16);
    R(2) = (R(15)+0x130ull);
    x2_ = XLD((R(5)+0xc0ull), 16);
    R(9) = (R(4)+0x70ull);
    XST((R(5)+0xd0ull), x1_, 16);
    R(8) = (R(5)+0x8ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(1) = (R(5)+0x410ull);
    x_PXOR(&x2_, XLD((R(5)+0xc0ull), 16));
    XST((R(5)+0xc0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xf0ull), 16);
    x1_ = x0_;
    XST((R(5)+0xe0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x400ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x1_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cb59eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(6)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = XLD((R(5)+0x1b0ull), 16);
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(6)+0x220ull));
    if (CC_E(&F)) { goto L_15cb653; }
    goto L_15cb5bc;
L_15cb5bc:
    x4_ = XLD((R(0)+R(7)*4), 16);
    x2_ = x5_;
    R(0) = LD64((R(6)+0x200ull));
    x3_ = x5_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x3_, x12_);
    x1_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x1e0ull));
    x_MULPS(&x5_, x11_);
    XST((R(5)+0x430ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x1e0ull));
    XST((R(5)+0x440ull), x0_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x420ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0x770ull), x2_, 16);
    XST((R(5)+0x780ull), x3_, 16);
    XST((R(5)+0x790ull), x5_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0x200ull));
    XST((R(5)+0x7a0ull), x0_, 16);
    XST((R(5)+0x7b0ull), x1_, 16);
    XST((R(5)+0x7c0ull), x4_, 16);
    XST((R(0)+R(7)*4), x1_, 16);
    R(0) = LD64((R(6)+0x220ull));
    XST((R(0)+R(7)*4), x4_, 16);
    goto L_15cb65f;
L_15cb653:
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x5_, XLD((R(0)+R(7)*4), 16));
    XST((R(0)+R(7)*4), x5_, 16);
    goto L_15cb65f;
L_15cb65f:
    { uint64_t a_ = LD8((R(6)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cb710; }
    goto L_15cb66c;
L_15cb66c:
    x0_ = XLD((R(14)+0x40ull), 16);
    x1_ = x8_;
    R(0) = LD64((R(6)+0x440ull));
    x5_ = x11_;
    x_MULPS(&x5_, x0_);
    x4_ = x12_;
    x_MULPS(&x4_, x0_);
    x3_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x420ull));
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x450ull), x3_, 16);
    x_ADDPS(&x3_, x5_);
    x2_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x400ull));
    XST((R(5)+0x460ull), x2_, 16);
    x_ADDPS(&x2_, x4_);
    XST((R(5)+0x7d0ull), x1_, 16);
    XST((R(5)+0x7e0ull), x4_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x400ull));
    XST((R(5)+0x470ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x7f0ull), x5_, 16);
    XST((R(5)+0x810ull), x2_, 16);
    XST((R(5)+0x820ull), x3_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0x420ull));
    XST((R(5)+0x800ull), x0_, 16);
    XST((R(0)+R(7)*4), x2_, 16);
    R(0) = LD64((R(6)+0x440ull));
    XST((R(0)+R(7)*4), x3_, 16);
    goto L_15cb710;
L_15cb710:
    { uint64_t a_ = LD8((R(6)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cb73d; }
    goto L_15cb719;
L_15cb719:
    R(0) = LD64((R(6)+0x460ull));
    XST((R(0)+R(7)*4), x8_, 16);
    R(0) = LD64((R(6)+0x480ull));
    XST((R(0)+R(7)*4), x12_, 16);
    R(0) = LD64((R(6)+0x4a0ull));
    XST((R(0)+R(7)*4), x11_, 16);
    goto L_15cb73d;
L_15cb73d:
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(11) = (R(15)+0x10ull);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x11_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x12_ = XLD((R(5)+0x1c0ull), 16);
    x1_ = XLDS(0x1f6f620ull, 16);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cb762ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cae30; }
    goto L_15cb768;
L_15cb768:
    x15_ = XLDS((R(4)+0xb40ull), 16);
    x14_ = XLDS((R(4)+0xb50ull), 16);
    x10_ = XLDS((R(4)+0xb90ull), 16);
    x9_ = XLDS((R(4)+0xba0ull), 16);
    x7_ = XLDS((R(4)+0xbc0ull), 16);
    x6_ = XLDS((R(4)+0xbd0ull), 16);
    R(13) = LDS64((R(4)+0xc20ull));
    R(3) = LDS64((R(4)+0xc10ull));
    goto L_15cb7ac;
L_15cb7ac:
    R(11) = (R(4)+0xbe0ull);
    R(6) = LD64((R(11)+0x48ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15cb7e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15cb7e0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff418ull);
    { uint64_t a_ = R(4), b_ = 0xcc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f340ull, 16);
    R(12) = R(1);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XST((R(5)+0x630ull), x0_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    R(15) = LD64((R(1)));
    R(14) = LD64((R(1)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(15)+0x70ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x640ull), x1_, 16);
    x_MAXPS(&x1_, x0_);
    x_RCPPS(&x3_, x1_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x0_ = x3_;
    XST((R(5)+0x680ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x650ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x13_ = x0_;
    XST((R(5)+0x660ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0x670ull), x2_, 16);
    x_ANDPS(&x13_, x2_);
    x_ORPS(&x13_, x0_);
    x0_ = XLD((R(15)+0x80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = XLD((R(15)+0x7cull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    { uint64_t a_ = LD8((R(15)+0x75ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, XLDS(0x1f6fda0ull, 16));
    x10_ = XLD((R(15)+0x170ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    XST((R(5)+0x690ull), x13_, 16);
    x_PSHUFD(&x1_, x0_, 0);
    XST((R(5)+0x170ull), x1_, 16);
    XST((R(5)+0x6a0ull), x1_, 16);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x6c0ull), x0_, 16);
    XST((R(5)+0x180ull), x1_, 16);
    XST((R(5)+0x6b0ull), x1_, 16);
    XST((R(5)+0x220ull), x10_, 16);
    if (CC_E(&F)) { goto L_15cb93d; }
    goto L_15cb92f;
L_15cb92f:
    XST((R(5)+0x970ull), x13_, 16);
    x14_ = x13_;
    goto L_15cb94d;
L_15cb93d:
    x14_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0x980ull), x14_, 16);
    goto L_15cb94d;
L_15cb94d:
    x0_ = XLDS(0x1f6f440ull, 16);
    R(0) = (R(5)+0x9e4ull);
    x_MULPS(&x0_, XLD((R(1)+0x40ull), 16));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0x210ull), x0_, 16);
    goto L_15cb970;
L_15cb970:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    x_XORPS(&x0_, x0_);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cb9a0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cb970; }
    goto L_15cb9a2;
L_15cb9a2:
    R(0) = (R(5)+0xa94ull);
    goto L_15cb9b0;
L_15cb9b0:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cb9ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cb9b0; }
    goto L_15cb9df;
L_15cb9df:
    ST32((R(5)+0xfffffffffffffff4ull), 0x7f800000ull);
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0xfffffffffffffffcull), x0_, 16);
    ST32((R(5)+0x10ull), 0x7f800000ull);
    ST32((R(5)+0xcull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x14ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x18ull), x0_, 16);
    ST32((R(5)+0x2cull), 0x7f800000ull);
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x34ull), x0_, 16);
    ST32((R(5)+0x48ull), 0x7f800000ull);
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x4cull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x50ull), x0_, 16);
    R(0) = LD64((R(12)+0x10ull));
    R(6) = LD64((R(12)+0x18ull));
    R(2) = (uint32_t)(LD32((R(12)+0x20ull)));
    R(1) = (uint32_t)(LD32((R(12)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15cc76a; }
    goto L_15cba5b;
L_15cba5b:
    x2_ = XLDS(0x1f6f620ull, 16);
    STS64((R(4)+0xcf0ull), R(3));
    STS64((R(4)+0xd00ull), R(7));
    R(7) = (R(15)+0x110ull);
    XSTS((R(4)+0xcb0ull), x6_, 16);
    XSTS((R(4)+0xca0ull), x7_, 16);
    XSTS((R(4)+0xc90ull), x8_, 16);
    XSTS((R(4)+0xc80ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0xc60ull), x11_, 16);
    XSTS((R(4)+0xc50ull), x12_, 16);
    XSTS((R(4)+0xc20ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    goto L_15cbad0;
L_15cbad0:
    R(0) = LD64((R(14)+0x3c0ull));
    R(2) = (R(5)+0x150ull);
    XST((R(5)+0x990ull), x0_, 16);
    R(1) = (R(5)+0x90ull);
    XST((R(5)+0x9b0ull), x2_, 16);
    x7_ = XLD((R(0)+R(6)*4), 16);
    x_MULPS(&x7_, XLDS(0x1f6f460ull, 16));
    XST((R(5)+0x9a0ull), x7_, 16);
    x_MAXPS(&x7_, x0_);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(6)*4), 16);
    XST((R(5)+0x2c0ull), x0_, 16);
    x_PADDD(&x0_, x2_);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cbb33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xc0ull), 16);
    x1_ = XLD((R(5)+0x90ull), 16);
    x6_ = x5_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0x90ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x5_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x2e0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xa0ull), 16));
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x3_, x6_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x300ull), x3_, 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_PXOR(&x3_, x1_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xb0ull), 16));
    x2_ = x0_;
    XST((R(5)+0x2f0ull), x1_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x90ull), x5_, 16);
    x0_ = x3_;
    XST((R(5)+0x310ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x3_);
    XST((R(5)+0xa0ull), x6_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x320ull), x0_, 16);
    x0_ = x15_;
    XST((R(5)+0xb0ull), x3_, 16);
    x_PAND(&x0_, x6_);
    XST((R(5)+0xc0ull), x2_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x15_;
    x_PAND(&x0_, x3_);
    x_MULPS(&x4_, x9_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x15_;
    XST((R(5)+0x60ull), x4_, 16);
    x_MULPS(&x1_, x9_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0x70ull), x1_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x80ull), x1_, 16);
    R(1) = (uint32_t)(LD16((R(15)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cbc7d; }
    goto L_15cbc6d;
L_15cbc6d:
    x9_ = XLD((R(15)+0x1cull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_15cbe75;
L_15cbc7d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cbcb1; }
    goto L_15cbc83;
L_15cbc83:
    x9_ = XLD((R(15)+0x1cull), 4);
    x0_ = XLD((R(15)+0x18ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    XST((R(5)+0x330ull), x9_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x0_);
    goto L_15cbe75;
L_15cbcb1:
    { uint64_t a_ = LD8((R(15)+0x16ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cbdcf; }
    goto L_15cbcbc;
L_15cbcbc:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cbdad; }
    goto L_15cbcc6;
L_15cbcc6:
    R(0) = LD64((R(15)+0x28ull));
    x0_ = x7_;
    x9_ = x7_;
    x5_ = x7_;
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x370ull), x1_, 16);
    x1_ = x7_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_ADDPS(&x0_, x2_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    XST((R(5)+0x360ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x380ull), x0_, 16);
    x0_ = x9_;
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x350ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x340ull), x4_, 16);
    XST((R(5)+0x3b0ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x390ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3a0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    goto L_15cbe75;
L_15cbdad:
    R(9) = (R(5)+0x60ull);
    R(8) = (R(4)+0x30ull);
    R(2) = (R(15)+0x10ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x15cbdc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x40ull), 16);
    goto L_15cbe7b;
L_15cbdcf:
    R(7) = R(11);
    goto L_15cbdd2;
L_15cbdd2:
    R(1) = LD64((R(15)+0x28ull));
    R(8) = (R(5)+0x9dcull);
    x1_ = XLD((R(4)+R(7)+0x30ull), 4);
    R(4) -= 8; STS64(R(4), 0x15cbde8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0x1cull), 4));
    XST((R(5)+R(7)+0xffffffffffffffe0ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cbdfcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cbdd2; }
    goto L_15cbdfe;
L_15cbdfe:
    { uint64_t a_ = LD16((R(15)+0x14ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cbe69; }
    goto L_15cbe06;
L_15cbe06:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15cbe10;
L_15cbe10:
    R(1) = LD64((R(15)+0x20ull));
    R(8) = (R(5)+0x9c0ull);
    x1_ = XLD((R(4)+R(7)+0x30ull), 4);
    R(4) -= 8; STS64(R(4), 0x15cbe26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0x1cull), 4));
    XST((R(5)+R(7)+0x160ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cbe3dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cbe10; }
    goto L_15cbe3f;
L_15cbe3f:
    x0_ = XLD((R(5)+0x160ull), 16);
    x9_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0x3d0ull), x9_, 16);
    x_SUBPS(&x9_, x0_);
    XST((R(5)+0x3e0ull), x0_, 16);
    x_MULPS(&x9_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x9_, x0_);
    goto L_15cbe6e;
L_15cbe69:
    x9_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    goto L_15cbe6e;
L_15cbe6e:
    R(7) = (R(15)+0x110ull);
    goto L_15cbe75;
L_15cbe75:
    XSTS((R(4)+0x40ull), x9_, 16);
    goto L_15cbe7b;
L_15cbe7b:
    R(0) = (R(5)+0x70ull);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x9f8ull);
    R(2) = (R(15)+0x30ull);
    R(1) = (R(5)+0x3f0ull);
    R(4) -= 8; STS64(R(4), 0x15cbea0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa30ull);
    R(2) = (R(15)+0x50ull);
    x11_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x400ull);
    R(0) = (R(5)+0x80ull);
    XST((R(5)+0x2a0ull), x11_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15cbed4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULPS(&x9_, x14_);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x_MULPS(&x11_, x14_);
    R(1) = (R(5)+0x270ull);
    x12_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)+0x40ull));
    x_MULPS(&x12_, x14_);
    XST((R(5)+0x6d0ull), x9_, 16);
    x8_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x20ull));
    XST((R(5)+0x410ull), x8_, 16);
    x_ADDPS(&x8_, XLD((R(5)+0x190ull), 16));
    XST((R(5)+0x6e0ull), x11_, 16);
    x7_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)));
    XST((R(5)+0x420ull), x7_, 16);
    x_ADDPS(&x7_, XLD((R(5)+0x180ull), 16));
    XST((R(5)+0x6f0ull), x12_, 16);
    x6_ = XLD((R(0)+R(6)*4), 16);
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    x0_ = x7_;
    XST((R(5)+0x430ull), x6_, 16);
    x_ADDPS(&x6_, XLD((R(5)+0x170ull), 16));
    x_ADDPS(&x0_, x10_);
    XST((R(5)+0x290ull), x9_, 16);
    XST((R(5)+0x2a0ull), x11_, 16);
    XST((R(5)+0x2b0ull), x12_, 16);
    XST((R(5)+0x710ull), x7_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(9) = (uint32_t)(LD32((R(15)+0x78ull)));
    XST((R(5)+0x700ull), x6_, 16);
    XST((R(5)+0x720ull), x8_, 16);
    XST((R(5)+0x730ull), x8_, 16);
    XST((R(5)+0x740ull), x7_, 16);
    XST((R(5)+0x750ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15cbfc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x6_, XLDS(0x1f6fda0ull, 16));
    x0_ = x8_;
    XST((R(5)+0xffffffffffffffd0ull), x7_, 16);
    x_ADDPS(&x0_, x10_);
    XST((R(5)+0x770ull), x8_, 16);
    R(0) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0x780ull), x7_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0x760ull), x6_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(1) = (R(5)+0x250ull);
    R(9) = (uint32_t)(LD32((R(15)+0x78ull)));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15cc01full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0x790ull), x7_, 16);
    XST((R(5)+0x7a0ull), x6_, 16);
    XST((R(5)+0x7b0ull), x8_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    x0_ = x10_;
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    x_ADDPS(&x0_, x6_);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(5)+0x230ull);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(9) = (uint32_t)(LD32((R(15)+0x78ull)));
    R(4) -= 8; STS64(R(4), 0x15cc074ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0x230ull), 16);
    x7_ = XLD((R(5)+0x270ull), 16);
    x8_ = XLD((R(5)+0x250ull), 16);
    x_SUBPS(&x10_, XLD((R(5)+0x260ull), 16));
    x_SUBPS(&x7_, XLD((R(5)+0x240ull), 16));
    x_SUBPS(&x8_, XLD((R(5)+0x280ull), 16));
    XSTS((R(4)+0x60ull), x10_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    { uint64_t a_ = LD8((R(15)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cc284; }
    goto L_15cc0c0;
L_15cc0c0:
    x4_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x1a0ull);
    x3_ = x4_;
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x3_, x13_);
    R(2) = (R(15)+0xa8ull);
    R(9) = (R(4)+0x60ull);
    x5_ = x4_;
    R(8) = (R(5)+0xa70ull);
    x2_ = x4_;
    R(1) = (R(5)+0x4d0ull);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x3_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x7c0ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x7d0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0x7e0ull), x3_, 16);
    x3_ = x8_;
    XST((R(5)+0x450ull), x8_, 16);
    x_ADDPS(&x2_, x4_);
    XST((R(5)+0x7f0ull), x5_, 16);
    XST((R(5)+0x480ull), x8_, 16);
    XST((R(5)+0x4b0ull), x8_, 16);
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x810ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, x2_);
    x_MINPS(&x3_, x1_);
    XST((R(5)+0x800ull), x2_, 16);
    x2_ = x8_;
    x_MINPS(&x2_, x0_);
    XST((R(5)+0x470ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, x5_);
    XST((R(5)+0x440ull), x1_, 16);
    x1_ = x8_;
    x_MINPS(&x1_, x0_);
    XST((R(5)+0x460ull), x3_, 16);
    XST((R(5)+0x4c0ull), x1_, 16);
    XST((R(5)+0x820ull), x1_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    XST((R(5)+0x490ull), x2_, 16);
    XST((R(5)+0x4a0ull), x0_, 16);
    XST((R(5)+0x830ull), x2_, 16);
    XST((R(5)+0x840ull), x3_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    XST((R(5)+0x1a0ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15cc1ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0xc8ull);
    R(9) = (R(4)+0x70ull);
    R(8) = (R(5)+0xaa8ull);
    x7_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x4e0ull);
    R(0) = (R(5)+0x1b0ull);
    XSTS((R(4)+0x60ull), x7_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x1b0ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15cc226ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0xe8ull);
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(8) = (R(5)+0xae0ull);
    x6_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x4f0ull);
    R(0) = (R(5)+0x1c0ull);
    XSTS((R(4)+0x70ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x1c0ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15cc260ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6fb00ull, 16);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x8_, XLDS((R(4)+0x50ull), 16));
    x10_ = x8_;
    x_MULPS(&x10_, x7_);
    x7_ = x8_;
    x_MULPS(&x7_, x6_);
    x_MULPS(&x8_, x0_);
    goto L_15cc284;
L_15cc284:
    x_MULPS(&x7_, x11_);
    R(2) = (R(5)+0x1d0ull);
    R(1) = (R(5)+0xd0ull);
    x11_ = XLDS(0x1f700a0ull, 16);
    x1_ = x11_;
    x_MULPS(&x10_, x9_);
    XSTS((R(4)+0x70ull), x7_, 16);
    x_MULPS(&x8_, x12_);
    XSTS((R(4)+0x60ull), x10_, 16);
    XST((R(5)+0x500ull), x11_, 16);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x510ull), x0_, 16);
    XST((R(5)+0x1d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15cc2eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x100ull), 16);
    R(0) = (R(5)+0x1e0ull);
    x1_ = XLD((R(5)+0xf0ull), 16);
    R(9) = (R(4)+0x30ull);
    x0_ = XLD((R(5)+0xe0ull), 16);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    x3_ = XLD((R(5)+0xd0ull), 16);
    R(1) = (R(5)+0x540ull);
    x9_ = XLDS(0x1f6f310ull, 16);
    R(2) = R(7);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x520ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x530ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    x0_ = x15_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xf0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x1e0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15cc3a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)+0x100ull));
    x5_ = x3_;
    x2_ = x3_;
    x_MULPS(&x5_, x8_);
    x_MULPS(&x3_, x10_);
    x4_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xe0ull));
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x550ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xc0ull));
    XST((R(5)+0x560ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x850ull), x3_, 16);
    XST((R(5)+0x860ull), x2_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xc0ull));
    XST((R(5)+0x570ull), x0_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x890ull), x1_, 16);
    XST((R(5)+0x870ull), x5_, 16);
    XST((R(5)+0x8a0ull), x4_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0xe0ull));
    XST((R(5)+0x880ull), x0_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(14)+0x100ull));
    XST((R(0)+R(6)*4), x4_, 16);
    x0_ = XLD((R(15)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_15cc45d; }
    goto L_15cc457;
L_15cc457:
    if (CC_E(&F)) { goto L_15cc61b; }
    goto L_15cc45d;
L_15cc45d:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x1f0ull);
    x1_ = XLDS(0x1f70080ull, 16);
    R(1) = (R(5)+0x110ull);
    XST((R(5)+0x580ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x590ull), x0_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15cc4a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x140ull), 16);
    R(0) = (R(5)+0x200ull);
    x1_ = XLD((R(5)+0x130ull), 16);
    R(2) = (R(15)+0x130ull);
    x0_ = XLD((R(5)+0x120ull), 16);
    R(9) = (R(4)+0x30ull);
    x3_ = XLD((R(5)+0x110ull), 16);
    R(8) = (R(5)+0x28ull);
    XST((R(5)+0x120ull), x1_, 16);
    R(1) = (R(5)+0x5c0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x110ull), 16));
    XST((R(5)+0x110ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x5a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x5b0ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    x0_ = x15_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0x130ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x200ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15cc55aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = XLD((R(5)+0x210ull), 16);
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(14)+0x220ull));
    if (CC_E(&F)) { goto L_15cc60f; }
    goto L_15cc579;
L_15cc579:
    x4_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x5_;
    R(0) = LD64((R(14)+0x200ull));
    x3_ = x5_;
    x_MULPS(&x2_, x10_);
    x_MULPS(&x3_, x7_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x1e0ull));
    x_MULPS(&x5_, x8_);
    XST((R(5)+0x5e0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x1e0ull));
    XST((R(5)+0x5f0ull), x0_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x5d0ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0x8b0ull), x2_, 16);
    XST((R(5)+0x8c0ull), x3_, 16);
    XST((R(5)+0x8d0ull), x5_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0x200ull));
    XST((R(5)+0x8e0ull), x0_, 16);
    XST((R(5)+0x8f0ull), x1_, 16);
    XST((R(5)+0x900ull), x4_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    R(0) = LD64((R(14)+0x220ull));
    XST((R(0)+R(6)*4), x4_, 16);
    goto L_15cc61b;
L_15cc60f:
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x5_, XLD((R(0)+R(6)*4), 16));
    XST((R(0)+R(6)*4), x5_, 16);
    goto L_15cc61b;
L_15cc61b:
    { uint64_t a_ = LD8((R(14)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cc6ca; }
    goto L_15cc629;
L_15cc629:
    x4_ = XLD((R(12)+0x40ull), 16);
    R(0) = LD64((R(14)+0x440ull));
    x5_ = x4_;
    x3_ = x4_;
    x_MULPS(&x5_, x8_);
    x_MULPS(&x4_, x10_);
    x2_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x420ull));
    x_MULPS(&x3_, x7_);
    XST((R(5)+0x600ull), x2_, 16);
    x_ADDPS(&x2_, x5_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x400ull));
    XST((R(5)+0x610ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x910ull), x4_, 16);
    XST((R(5)+0x920ull), x3_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x400ull));
    XST((R(5)+0x620ull), x0_, 16);
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0x930ull), x5_, 16);
    XST((R(5)+0x950ull), x1_, 16);
    XST((R(5)+0x960ull), x2_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0x420ull));
    XST((R(5)+0x940ull), x0_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    R(0) = LD64((R(14)+0x440ull));
    XST((R(0)+R(6)*4), x2_, 16);
    goto L_15cc6ca;
L_15cc6ca:
    { uint64_t a_ = LD8((R(14)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cc6f7; }
    goto L_15cc6d4;
L_15cc6d4:
    R(0) = LD64((R(14)+0x460ull));
    XST((R(0)+R(6)*4), x10_, 16);
    R(0) = LD64((R(14)+0x480ull));
    XST((R(0)+R(6)*4), x7_, 16);
    R(0) = LD64((R(14)+0x4a0ull));
    XST((R(0)+R(6)*4), x8_, 16);
    goto L_15cc6f7;
L_15cc6f7:
    x10_ = XLD((R(5)+0x220ull), 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x2_ = XLDS(0x1f6f620ull, 16);
    x_XORPS(&x0_, x0_);
    R(11) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cc717ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cbad0; }
    goto L_15cc71d;
L_15cc71d:
    x15_ = XLDS((R(4)+0xc20ull), 16);
    x12_ = XLDS((R(4)+0xc50ull), 16);
    x11_ = XLDS((R(4)+0xc60ull), 16);
    x9_ = XLDS((R(4)+0xc80ull), 16);
    x8_ = XLDS((R(4)+0xc90ull), 16);
    x7_ = XLDS((R(4)+0xca0ull), 16);
    x6_ = XLDS((R(4)+0xcb0ull), 16);
    R(7) = LDS64((R(4)+0xd00ull));
    R(3) = LDS64((R(4)+0xcf0ull));
    goto L_15cc76a;
L_15cc76a:
    R(11) = (R(4)+0xcc0ull);
    R(6) = LD64((R(11)+0x48ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15cc7a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15cc7a0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff5a8ull);
    { uint64_t a_ = R(4), b_ = 0xb30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f340ull, 16);
    R(15) = R(1);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XST((R(5)+0x4c0ull), x0_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    R(14) = LD64((R(1)));
    R(6) = LD64((R(1)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(14)+0x70ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x4d0ull), x1_, 16);
    x_MAXPS(&x1_, x0_);
    x_RCPPS(&x3_, x1_);
    XSTS((R(4)+0x30ull), x1_, 16);
    x0_ = x3_;
    XST((R(5)+0x7e0ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x4e0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x10_ = x0_;
    XST((R(5)+0x4f0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0x500ull), x2_, 16);
    x_ANDPS(&x10_, x2_);
    x_ORPS(&x10_, x0_);
    x0_ = XLD((R(14)+0x80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    x1_ = XLD((R(14)+0x7cull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x70ull), x1_, 16);
    { uint64_t a_ = LD8((R(14)+0x75ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, XLDS(0x1f6fda0ull, 16));
    x9_ = XLD((R(14)+0x170ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    XST((R(5)+0x7f0ull), x10_, 16);
    x_PSHUFD(&x1_, x0_, 0);
    XST((R(5)+0x130ull), x1_, 16);
    XST((R(5)+0x510ull), x1_, 16);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0x150ull), x0_, 16);
    XST((R(5)+0x530ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    XST((R(5)+0x520ull), x1_, 16);
    XST((R(5)+0x1d0ull), x9_, 16);
    if (CC_E(&F)) { goto L_15cc8fe; }
    goto L_15cc8f0;
L_15cc8f0:
    XST((R(5)+0x800ull), x10_, 16);
    x6_ = x10_;
    goto L_15cc90c;
L_15cc8fe:
    x6_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0x810ull), x6_, 16);
    goto L_15cc90c;
L_15cc90c:
    x14_ = XLDS(0x1f6f440ull, 16);
    R(0) = (R(5)+0x904ull);
    x_MULPS(&x14_, XLD((R(1)+0x40ull), 16));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    goto L_15cc930;
L_15cc930:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    x_XORPS(&x0_, x0_);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cc960ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cc930; }
    goto L_15cc962;
L_15cc962:
    R(0) = (R(5)+0x854ull);
    goto L_15cc970;
L_15cc970:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cc99dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cc970; }
    goto L_15cc99f;
L_15cc99f:
    ST32((R(5)+0xffffffffffffffe4ull), 0x7f800000ull);
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0xffffffffffffffecull), x0_, 16);
    ST32((R(5)), 0x7f800000ull);
    ST32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x4ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0x8ull), x0_, 16);
    ST32((R(5)+0x1cull), 0x7f800000ull);
    ST32((R(5)+0x18ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x20ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0x24ull), x0_, 16);
    ST32((R(5)+0x38ull), 0x7f800000ull);
    ST32((R(5)+0x34ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x3cull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0x40ull), x0_, 16);
    R(0) = LD64((R(15)+0x10ull));
    R(7) = LD64((R(15)+0x18ull));
    R(2) = (uint32_t)(LD32((R(15)+0x20ull)));
    R(1) = (uint32_t)(LD32((R(15)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15cd3e7; }
    goto L_15cca17;
L_15cca17:
    x1_ = XLDS(0x1f6f620ull, 16);
    R(11) = (R(14)+0x10ull);
    STS64((R(4)+0xb70ull), R(13));
    XSTS((R(4)+0xb10ull), x7_, 16);
    XSTS((R(4)+0xb00ull), x8_, 16);
    XSTS((R(4)+0xad0ull), x11_, 16);
    XSTS((R(4)+0xac0ull), x12_, 16);
    x12_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0xab0ull), x13_, 16);
    x13_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0xa90ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    STS64((R(4)+0xb60ull), R(3));
    goto L_15cca80;
L_15cca80:
    R(0) = LD64((R(6)+0x3c0ull));
    R(2) = (R(5)+0x110ull);
    XST((R(5)+0x250ull), x1_, 16);
    R(1) = (R(5)+0x50ull);
    XST((R(5)+0x820ull), x15_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_MULPS(&x0_, XLDS(0x1f6f460ull, 16));
    XST((R(5)+0x240ull), x0_, 16);
    x_MAXPS(&x0_, x15_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    R(0) = LD64((R(6)+0x380ull));
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15ccae1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x80ull), 16);
    R(0) = (R(5)+0x120ull);
    x1_ = XLD((R(5)+0x70ull), 16);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(5)+0x60ull), 16);
    R(8) = (R(5)+0x8e0ull);
    x3_ = XLD((R(5)+0x50ull), 16);
    R(1) = (R(5)+0x290ull);
    XST((R(5)+0x60ull), x1_, 16);
    R(2) = R(11);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x50ull), 16));
    XST((R(5)+0x50ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x270ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x280ull), x0_, 16);
    XST((R(5)+0x80ull), x1_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0x70ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x120ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15ccb84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x30ull);
    x11_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+0x40ull));
    x_MULPS(&x11_, x6_);
    x8_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x20ull));
    XST((R(5)+0x2a0ull), x8_, 16);
    x_ADDPS(&x8_, XLD((R(5)+0x150ull), 16));
    XST((R(5)+0x540ull), x11_, 16);
    x7_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)));
    XST((R(5)+0x2b0ull), x7_, 16);
    x_ADDPS(&x7_, XLD((R(5)+0x140ull), 16));
    XST((R(5)+0x550ull), x11_, 16);
    x6_ = XLD((R(0)+R(7)*4), 16);
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0x2c0ull), x6_, 16);
    x_ADDPS(&x6_, XLD((R(5)+0x130ull), 16));
    x0_ = x7_;
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    x_ADDPS(&x0_, x9_);
    XST((R(5)+0x560ull), x11_, 16);
    XST((R(5)+0x580ull), x7_, 16);
    XST((R(5)+0x590ull), x8_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    XST((R(5)+0x570ull), x6_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(9) = (uint32_t)(LD32((R(14)+0x78ull)));
    XST((R(5)+0x5a0ull), x8_, 16);
    XST((R(5)+0x5b0ull), x7_, 16);
    XST((R(5)+0x5c0ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(5)+0x220ull);
    R(4) -= 8; STS64(R(4), 0x15ccc54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x6_, XLDS(0x1f6fda0ull, 16));
    x0_ = x8_;
    XST((R(5)+0xffffffffffffffc0ull), x7_, 16);
    x_ADDPS(&x0_, x9_);
    XST((R(5)+0x5e0ull), x8_, 16);
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0x5f0ull), x7_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x30ull);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    R(0) = (R(5)+0xffffffffffffff80ull);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0x5d0ull), x6_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(1) = (R(5)+0x200ull);
    R(9) = (uint32_t)(LD32((R(14)+0x78ull)));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15cccb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = x9_;
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    x_ADDPS(&x0_, x6_);
    XST((R(5)+0xffffffffffffffc0ull), x8_, 16);
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0x600ull), x7_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x30ull);
    R(0) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0x610ull), x6_, 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0x620ull), x8_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    R(1) = (R(5)+0x1e0ull);
    R(9) = (uint32_t)(LD32((R(14)+0x78ull)));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15ccd07ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7d30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(5)+0x1e0ull), 16);
    x7_ = XLD((R(5)+0x220ull), 16);
    x8_ = XLD((R(5)+0x200ull), 16);
    x_SUBPS(&x9_, XLD((R(5)+0x210ull), 16));
    x_SUBPS(&x7_, XLD((R(5)+0x1f0ull), 16));
    x_SUBPS(&x8_, XLD((R(5)+0x230ull), 16));
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    { uint64_t a_ = LD8((R(14)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ccf1d; }
    goto L_15ccd54;
L_15ccd54:
    x4_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x160ull);
    x3_ = x10_;
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x3_, x4_);
    R(9) = (R(4)+0x40ull);
    R(8) = (R(5)+0x830ull);
    x5_ = x4_;
    R(2) = (R(14)+0xa8ull);
    x2_ = x4_;
    R(1) = (R(5)+0x360ull);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x3_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x630ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x640ull), x1_, 16);
    x1_ = x15_;
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0x650ull), x3_, 16);
    x3_ = x8_;
    XST((R(5)+0x2e0ull), x8_, 16);
    x_ADDPS(&x2_, x4_);
    XST((R(5)+0x660ull), x5_, 16);
    XST((R(5)+0x310ull), x8_, 16);
    XST((R(5)+0x340ull), x8_, 16);
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x680ull), x0_, 16);
    x0_ = x15_;
    x_MAXPS(&x0_, x2_);
    x_MINPS(&x3_, x1_);
    XST((R(5)+0x670ull), x2_, 16);
    x2_ = x8_;
    x_MINPS(&x2_, x0_);
    XST((R(5)+0x300ull), x0_, 16);
    x0_ = x15_;
    x_MAXPS(&x0_, x5_);
    XST((R(5)+0x2d0ull), x1_, 16);
    x1_ = x8_;
    x_MINPS(&x1_, x0_);
    XST((R(5)+0x2f0ull), x3_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    XST((R(5)+0x690ull), x1_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XST((R(5)+0x320ull), x2_, 16);
    XST((R(5)+0x330ull), x0_, 16);
    XST((R(5)+0x6a0ull), x2_, 16);
    XST((R(5)+0x6b0ull), x3_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XSTS((R(4)+0x60ull), x3_, 16);
    XST((R(5)+0x160ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15cce83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x50ull);
    R(8) = (R(5)+0x868ull);
    R(2) = (R(14)+0xa8ull);
    x7_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x370ull);
    R(0) = (R(5)+0x170ull);
    XSTS((R(4)+0x40ull), x7_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x170ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15ccebeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x60ull);
    R(8) = (R(5)+0x8a0ull);
    R(2) = (R(14)+0xa8ull);
    x6_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x380ull);
    R(0) = (R(5)+0x180ull);
    XSTS((R(4)+0x50ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x180ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15ccef9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6fb00ull, 16);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x8_, XLDS((R(4)+0x30ull), 16));
    x9_ = x8_;
    x_MULPS(&x9_, x7_);
    x7_ = x8_;
    x_MULPS(&x7_, x6_);
    x_MULPS(&x8_, x0_);
    goto L_15ccf1d;
L_15ccf1d:
    x1_ = XLDS(0x1f700a0ull, 16);
    R(2) = (R(5)+0x190ull);
    XST((R(5)+0x390ull), x1_, 16);
    R(1) = (R(5)+0x90ull);
    x_MULPS(&x9_, x11_);
    x_MULPS(&x7_, x11_);
    x_MULPS(&x8_, x11_);
    XSTS((R(4)+0x40ull), x9_, 16);
    XSTS((R(4)+0x50ull), x7_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    R(0) = LD64((R(6)+0x380ull));
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x3a0ull), x0_, 16);
    XST((R(5)+0x190ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15ccf7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0xc0ull), 16);
    R(0) = (R(5)+0x1a0ull);
    x1_ = XLD((R(5)+0xb0ull), 16);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x0_ = XLD((R(5)+0xa0ull), 16);
    R(8) = (R(5)+0xffffffffffffffe0ull);
    x3_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(14)+0x110ull);
    XST((R(5)+0xa0ull), x1_, 16);
    R(1) = (R(5)+0x3d0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x90ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x3b0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x3c0ull), x0_, 16);
    XST((R(5)+0xc0ull), x1_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xb0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x1a0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15cd036ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+0x100ull));
    x5_ = x3_;
    x2_ = x3_;
    x_MULPS(&x5_, x8_);
    x_MULPS(&x3_, x9_);
    x4_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xe0ull));
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x3e0ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    x1_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xc0ull));
    XST((R(5)+0x3f0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x6c0ull), x3_, 16);
    XST((R(5)+0x6d0ull), x2_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xc0ull));
    XST((R(5)+0x400ull), x0_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x700ull), x1_, 16);
    XST((R(5)+0x6e0ull), x5_, 16);
    XST((R(5)+0x710ull), x4_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0xe0ull));
    XST((R(5)+0x6f0ull), x0_, 16);
    XST((R(0)+R(7)*4), x1_, 16);
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(6)+0x100ull));
    XST((R(0)+R(7)*4), x4_, 16);
    x0_ = XLD((R(14)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_15cd0eb; }
    goto L_15cd0e5;
L_15cd0e5:
    if (CC_E(&F)) { goto L_15cd2a4; }
    goto L_15cd0eb;
L_15cd0eb:
    R(0) = LD64((R(6)+0x380ull));
    R(2) = (R(5)+0x1b0ull);
    x1_ = XLDS(0x1f70080ull, 16);
    R(1) = (R(5)+0xd0ull);
    XST((R(5)+0x410ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    XST((R(5)+0x1b0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15cd12eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x100ull), 16);
    R(0) = (R(5)+0x1c0ull);
    x1_ = XLD((R(5)+0xf0ull), 16);
    R(2) = (R(14)+0x130ull);
    x0_ = XLD((R(5)+0xe0ull), 16);
    R(9) = (R(5)+0xffffffffffffff90ull);
    x3_ = XLD((R(5)+0xd0ull), 16);
    R(8) = (R(5)+0x18ull);
    XST((R(5)+0xe0ull), x1_, 16);
    R(1) = (R(5)+0x450ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x430ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x440ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    x0_ = x12_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xf0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x1c0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15cd1e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(6)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = x14_;
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(6)+0x220ull));
    if (CC_E(&F)) { goto L_15cd298; }
    goto L_15cd202;
L_15cd202:
    x4_ = XLD((R(0)+R(7)*4), 16);
    x2_ = x5_;
    R(0) = LD64((R(6)+0x200ull));
    x3_ = x5_;
    x_MULPS(&x2_, x9_);
    x_MULPS(&x3_, x7_);
    x1_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x1e0ull));
    x_MULPS(&x5_, x8_);
    XST((R(5)+0x470ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x1e0ull));
    XST((R(5)+0x480ull), x0_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x460ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0x720ull), x2_, 16);
    XST((R(5)+0x730ull), x3_, 16);
    XST((R(5)+0x740ull), x5_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0x200ull));
    XST((R(5)+0x750ull), x0_, 16);
    XST((R(5)+0x760ull), x1_, 16);
    XST((R(5)+0x770ull), x4_, 16);
    XST((R(0)+R(7)*4), x1_, 16);
    R(0) = LD64((R(6)+0x220ull));
    XST((R(0)+R(7)*4), x4_, 16);
    goto L_15cd2a4;
L_15cd298:
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x5_, XLD((R(0)+R(7)*4), 16));
    XST((R(0)+R(7)*4), x5_, 16);
    goto L_15cd2a4;
L_15cd2a4:
    { uint64_t a_ = LD8((R(6)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cd351; }
    goto L_15cd2b1;
L_15cd2b1:
    x4_ = XLD((R(15)+0x40ull), 16);
    R(0) = LD64((R(6)+0x440ull));
    x5_ = x4_;
    x3_ = x4_;
    x_MULPS(&x5_, x8_);
    x_MULPS(&x4_, x9_);
    x2_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x420ull));
    x_MULPS(&x3_, x7_);
    XST((R(5)+0x490ull), x2_, 16);
    x_ADDPS(&x2_, x5_);
    x1_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x400ull));
    XST((R(5)+0x4a0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x780ull), x4_, 16);
    XST((R(5)+0x790ull), x3_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x400ull));
    XST((R(5)+0x4b0ull), x0_, 16);
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0x7a0ull), x5_, 16);
    XST((R(5)+0x7c0ull), x1_, 16);
    XST((R(5)+0x7d0ull), x2_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0x420ull));
    XST((R(5)+0x7b0ull), x0_, 16);
    XST((R(0)+R(7)*4), x1_, 16);
    R(0) = LD64((R(6)+0x440ull));
    XST((R(0)+R(7)*4), x2_, 16);
    goto L_15cd351;
L_15cd351:
    { uint64_t a_ = LD8((R(6)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cd37d; }
    goto L_15cd35a;
L_15cd35a:
    R(0) = LD64((R(6)+0x460ull));
    XST((R(0)+R(7)*4), x9_, 16);
    R(0) = LD64((R(6)+0x480ull));
    XST((R(0)+R(7)*4), x7_, 16);
    R(0) = LD64((R(6)+0x4a0ull));
    XST((R(0)+R(7)*4), x8_, 16);
    goto L_15cd37d;
L_15cd37d:
    x6_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(11) = (R(14)+0x10ull);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x9_ = XLD((R(5)+0x1d0ull), 16);
    x1_ = XLDS(0x1f6f620ull, 16);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cd39cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cca80; }
    goto L_15cd3a2;
L_15cd3a2:
    x15_ = XLDS((R(4)+0xa90ull), 16);
    x13_ = XLDS((R(4)+0xab0ull), 16);
    x12_ = XLDS((R(4)+0xac0ull), 16);
    x11_ = XLDS((R(4)+0xad0ull), 16);
    x8_ = XLDS((R(4)+0xb00ull), 16);
    x7_ = XLDS((R(4)+0xb10ull), 16);
    R(13) = LDS64((R(4)+0xb70ull));
    R(3) = LDS64((R(4)+0xb60ull));
    goto L_15cd3e7;
L_15cd3e7:
    R(11) = (R(4)+0xb30ull);
    R(6) = LD64((R(11)+0x48ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    R(4) = R(11);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15cd420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15cd420:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff358ull);
    { uint64_t a_ = R(4), b_ = 0xd80ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f340ull, 16);
    R(12) = R(1);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XST((R(5)+0x6c0ull), x0_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    R(15) = LD64((R(1)));
    R(14) = LD64((R(1)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(15)+0x70ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x6d0ull), x1_, 16);
    x_MAXPS(&x1_, x0_);
    x_RCPPS(&x3_, x1_);
    XSTS((R(4)+0x50ull), x1_, 16);
    { uint64_t a_ = LD8((R(15)+0x75ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x3_;
    x12_ = XLD((R(15)+0x170ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x12_, x12_, 0);
    XST((R(5)+0x9e0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x12_, 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x6e0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    XST((R(5)+0x6f0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0x9d0ull), x2_, 16);
    x_ANDPS(&x1_, x2_);
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, XLDS(0x1f6fda0ull, 16));
    XST((R(5)+0x190ull), x1_, 16);
    XST((R(5)+0x9f0ull), x1_, 16);
    x_PSHUFD(&x13_, x0_, 0);
    x_PSHUFD(&x2_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0x180ull), x0_, 16);
    XST((R(5)+0x720ull), x0_, 16);
    XST((R(5)+0x220ull), x13_, 16);
    XST((R(5)+0x700ull), x13_, 16);
    XST((R(5)+0x170ull), x2_, 16);
    XST((R(5)+0x710ull), x2_, 16);
    if (CC_E(&F)) { goto L_15cd564; }
    goto L_15cd553;
L_15cd553:
    XST((R(5)+0xa00ull), x1_, 16);
    x8_ = x1_;
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    goto L_15cd579;
L_15cd564:
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    XST((R(5)+0xa10ull), x8_, 16);
    goto L_15cd579;
L_15cd579:
    x0_ = XLDS(0x1f6f440ull, 16);
    R(0) = (R(5)+0xaa4ull);
    x_MULPS(&x0_, XLD((R(1)+0x40ull), 16));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0x210ull), x0_, 16);
    goto L_15cd5a0;
L_15cd5a0:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    x_XORPS(&x0_, x0_);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cd5d0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cd5a0; }
    goto L_15cd5d2;
L_15cd5d2:
    R(0) = (R(5)+0xb54ull);
    goto L_15cd5e0;
L_15cd5e0:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cd60dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cd5e0; }
    goto L_15cd60f;
L_15cd60f:
    ST32((R(5)+0xfffffffffffffff4ull), 0x7f800000ull);
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0xfffffffffffffffcull), x0_, 16);
    ST32((R(5)+0x10ull), 0x7f800000ull);
    ST32((R(5)+0xcull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x14ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x18ull), x0_, 16);
    ST32((R(5)+0x2cull), 0x7f800000ull);
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x34ull), x0_, 16);
    ST32((R(5)+0x48ull), 0x7f800000ull);
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x4cull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x50ull), x0_, 16);
    R(0) = LD64((R(12)+0x10ull));
    R(6) = LD64((R(12)+0x18ull));
    R(2) = (uint32_t)(LD32((R(12)+0x20ull)));
    R(1) = (uint32_t)(LD32((R(12)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15ce3bc; }
    goto L_15cd68b;
L_15cd68b:
    x1_ = XLDS(0x1f6f620ull, 16);
    STS64((R(4)+0xdb0ull), R(3));
    STS64((R(4)+0xdc0ull), R(7));
    R(7) = (R(15)+0x110ull);
    XSTS((R(4)+0xd70ull), x6_, 16);
    XSTS((R(4)+0xd60ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0xd40ull), x9_, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XSTS((R(4)+0xd30ull), x10_, 16);
    x10_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0xd20ull), x11_, 16);
    XSTS((R(4)+0xcf0ull), x14_, 16);
    XSTS((R(4)+0xce0ull), x15_, 16);
    goto L_15cd700;
L_15cd700:
    R(0) = LD64((R(14)+0x3c0ull));
    R(2) = (R(5)+0x150ull);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x260ull), x7_, 16);
    R(1) = (R(5)+0x90ull);
    XST((R(5)+0x280ull), x1_, 16);
    x7_ = XLD((R(0)+R(6)*4), 16);
    x_MULPS(&x7_, XLDS(0x1f6f460ull, 16));
    XST((R(5)+0x270ull), x7_, 16);
    x_MAXPS(&x7_, x0_);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(6)*4), 16);
    XST((R(5)+0x290ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cd766ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xc0ull), 16);
    x1_ = XLD((R(5)+0x90ull), 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0x90ull), 16));
    XST((R(5)+0x2b0ull), x0_, 16);
    x6_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    XST((R(5)+0x90ull), x5_, 16);
    XST((R(5)+0x2a0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xa0ull), 16));
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x3_, x6_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_PXOR(&x3_, x1_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x2_ = x3_;
    x_PXOR(&x0_, XLD((R(5)+0xb0ull), 16));
    XST((R(5)+0x2c0ull), x1_, 16);
    x1_ = x0_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XST((R(5)+0xb0ull), x3_, 16);
    XST((R(5)+0x2f0ull), x2_, 16);
    x_PAND(&x3_, x9_);
    x_PXOR(&x2_, x1_);
    XST((R(5)+0xa0ull), x6_, 16);
    XST((R(5)+0xc0ull), x2_, 16);
    x_PAND(&x6_, x9_);
    XST((R(5)+0x2e0ull), x1_, 16);
    x_PAND(&x2_, x9_);
    x_CVTDQ2PS(&x0_, x3_);
    x_CVTDQ2PS(&x1_, x6_);
    x_MULPS(&x0_, x10_);
    x_MULPS(&x1_, x10_);
    XST((R(5)+0x70ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x2_);
    XST((R(5)+0x60ull), x1_, 16);
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x80ull), x0_, 16);
    R(1) = (uint32_t)(LD16((R(15)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cd8a4; }
    goto L_15cd894;
L_15cd894:
    x11_ = XLD((R(15)+0x1cull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    goto L_15cdaa5;
L_15cd8a4:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cd8d8; }
    goto L_15cd8aa;
L_15cd8aa:
    x11_ = XLD((R(15)+0x1cull), 4);
    x0_ = XLD((R(15)+0x18ull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    XST((R(5)+0x300ull), x11_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x11_, x0_);
    x_MULPS(&x11_, x1_);
    x_ADDPS(&x11_, x0_);
    goto L_15cdaa5;
L_15cd8d8:
    { uint64_t a_ = LD8((R(15)+0x16ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cd9f4; }
    goto L_15cd8e3;
L_15cd8e3:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cd9d2; }
    goto L_15cd8ed;
L_15cd8ed:
    R(0) = LD64((R(15)+0x28ull));
    x0_ = x7_;
    x5_ = x7_;
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x11_, XLD((R(0)+0x80ull), 16), 0);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x340ull), x1_, 16);
    x1_ = x7_;
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x310ull), x4_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x330ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x320ull), x3_, 16);
    XST((R(5)+0x380ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x350ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x370ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x360ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x390ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x4_ = x7_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_SUBPS(&x4_, x6_);
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x11_, x4_);
    x_ADDPS(&x11_, x1_);
    x_MULPS(&x11_, x4_);
    x_ADDPS(&x11_, x2_);
    x_MULPS(&x11_, x4_);
    x_ADDPS(&x11_, x3_);
    x_ANDPS(&x11_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x11_, x6_);
    goto L_15cdaa5;
L_15cd9d2:
    R(9) = (R(5)+0x60ull);
    R(8) = (R(4)+0x30ull);
    R(2) = (R(15)+0x10ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x15cd9e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x40ull), 16);
    goto L_15cdaab;
L_15cd9f4:
    R(7) = R(11);
    goto L_15cda00;
L_15cda00:
    R(1) = LD64((R(15)+0x28ull));
    R(8) = (R(5)+0xa9cull);
    x1_ = XLD((R(4)+R(7)+0x30ull), 4);
    R(4) -= 8; STS64(R(4), 0x15cda16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0x1cull), 4));
    XST((R(5)+R(7)+0xffffffffffffffc0ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cda2aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cda00; }
    goto L_15cda2c;
L_15cda2c:
    { uint64_t a_ = LD16((R(15)+0x14ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cda99; }
    goto L_15cda34;
L_15cda34:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15cda40;
L_15cda40:
    R(1) = LD64((R(15)+0x20ull));
    R(8) = (R(5)+0xa80ull);
    x1_ = XLD((R(4)+R(7)+0x30ull), 4);
    R(4) -= 8; STS64(R(4), 0x15cda56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0x1cull), 4));
    XST((R(5)+R(7)+0x160ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cda6dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cda40; }
    goto L_15cda6f;
L_15cda6f:
    x0_ = XLD((R(5)+0x160ull), 16);
    x11_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0x3a0ull), x11_, 16);
    x_SUBPS(&x11_, x0_);
    XST((R(5)+0x3b0ull), x0_, 16);
    x_MULPS(&x11_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x11_, x0_);
    goto L_15cda9e;
L_15cda99:
    x11_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    goto L_15cda9e;
L_15cda9e:
    R(7) = (R(15)+0x110ull);
    goto L_15cdaa5;
L_15cdaa5:
    XSTS((R(4)+0x40ull), x11_, 16);
    goto L_15cdaab;
L_15cdaab:
    R(0) = (R(5)+0x70ull);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xab8ull);
    R(2) = (R(15)+0x30ull);
    R(1) = (R(5)+0x3c0ull);
    R(4) -= 8; STS64(R(4), 0x15cdad0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x30ull);
    R(8) = (R(5)+0xaf0ull);
    R(2) = (R(15)+0x50ull);
    x14_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x3d0ull);
    R(0) = (R(5)+0x80ull);
    XST((R(5)+0x240ull), x14_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15cdb04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULPS(&x11_, x8_);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x_MULPS(&x14_, x8_);
    R(1) = (R(5)+0xa20ull);
    x15_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)+0x40ull));
    x_MULPS(&x15_, x8_);
    XST((R(5)+0x730ull), x11_, 16);
    x10_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x20ull));
    XST((R(5)+0x3e0ull), x10_, 16);
    x_ADDPS(&x10_, XLD((R(5)+0x180ull), 16));
    XST((R(5)+0x740ull), x14_, 16);
    x9_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)));
    XST((R(5)+0x3f0ull), x9_, 16);
    x_ADDPS(&x9_, XLD((R(5)+0x170ull), 16));
    XST((R(5)+0x750ull), x15_, 16);
    x8_ = XLD((R(0)+R(6)*4), 16);
    XST((R(5)+0x400ull), x8_, 16);
    x_ADDPS(&x8_, x13_);
    XST((R(5)+0x230ull), x11_, 16);
    x0_ = x9_;
    XST((R(5)+0x240ull), x14_, 16);
    x_ADDPS(&x0_, x12_);
    XST((R(5)+0x250ull), x15_, 16);
    XST((R(5)+0x770ull), x9_, 16);
    XST((R(5)+0x760ull), x8_, 16);
    XST((R(5)+0x780ull), x10_, 16);
    XST((R(5)+0x790ull), x10_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0x7a0ull), x9_, 16);
    XST((R(5)+0x7b0ull), x8_, 16);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15cdbe5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c2100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x8_, XLDS(0x1f6fda0ull, 16));
    x0_ = x10_;
    XST((R(5)+0x7d0ull), x10_, 16);
    x_ADDPS(&x0_, x12_);
    XST((R(5)+0x7e0ull), x9_, 16);
    x13_ = XLD((R(0)), 16);
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0x600ull), x13_, 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    x7_ = XLD((R(0)+0x10ull), 16);
    R(1) = (R(5)+0xa40ull);
    XST((R(5)+0x610ull), x7_, 16);
    XST((R(5)+0x630ull), x7_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0x620ull), x13_, 16);
    XST((R(5)+0x7c0ull), x8_, 16);
    XST((R(5)+0xffffffffffffff90ull), x8_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15cdc56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c2100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0x7f0ull), x9_, 16);
    XST((R(5)+0x800ull), x8_, 16);
    XST((R(5)+0x810ull), x10_, 16);
    x12_ = XLD((R(0)), 16);
    XST((R(5)+0x640ull), x12_, 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0x650ull), x6_, 16);
    XST((R(5)+0x670ull), x6_, 16);
    XST((R(5)+0x660ull), x12_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    R(8) = (R(4)+0x50ull);
    x_ADDPS(&x0_, x8_);
    XST((R(5)+0xffffffffffffff90ull), x9_, 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0xffffffffffffffb0ull), x10_, 16);
    R(1) = (R(5)+0xa60ull);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cdcbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c2100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBPS(&x12_, x7_);
    x_XORPS(&x7_, x7_);
    x8_ = XLD((R(0)), 16);
    XST((R(5)+0x680ull), x8_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0x6a0ull), x8_, 16);
    x_SUBPS(&x13_, x0_);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x690ull), x0_, 16);
    XST((R(5)+0x6b0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x8_, 16);
    { uint64_t a_ = LD8((R(15)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cdecd; }
    goto L_15cdd13;
L_15cdd13:
    x1_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x1a0ull);
    x6_ = XLDS(0x1f6f970ull, 16);
    R(2) = (R(15)+0xa8ull);
    x0_ = XLD((R(5)+0x190ull), 16);
    R(9) = (R(4)+0x60ull);
    x_MULPS(&x0_, x1_);
    R(8) = (R(5)+0xb30ull);
    R(1) = (R(5)+0x4a0ull);
    STS64((R(4)+0x20ull), R(0));
    x3_ = x6_;
    XST((R(5)+0x420ull), x6_, 16);
    x2_ = x6_;
    XST((R(5)+0x450ull), x6_, 16);
    XST((R(5)+0x480ull), x6_, 16);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x840ull), x12_, 16);
    x_MULPS(&x12_, x1_);
    XST((R(5)+0x830ull), x13_, 16);
    x_MULPS(&x13_, x1_);
    x_ADDPS(&x12_, x1_);
    XST((R(5)+0x820ull), x8_, 16);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x13_, x1_);
    XST((R(5)+0x1a0ull), x6_, 16);
    x_MAXPS(&x0_, x12_);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x870ull), x12_, 16);
    x_MINPS(&x3_, x0_);
    XST((R(5)+0x410ull), x0_, 16);
    x1_ = x6_;
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x850ull), x8_, 16);
    x_MAXPS(&x0_, x13_);
    XST((R(5)+0x860ull), x13_, 16);
    x_MINPS(&x2_, x0_);
    XST((R(5)+0x440ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, x8_);
    XST((R(5)+0x430ull), x3_, 16);
    x_MINPS(&x1_, x0_);
    XST((R(5)+0x460ull), x2_, 16);
    XST((R(5)+0x490ull), x1_, 16);
    XST((R(5)+0x880ull), x1_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    XST((R(5)+0x470ull), x0_, 16);
    XST((R(5)+0x890ull), x2_, 16);
    XST((R(5)+0x8a0ull), x3_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15cde3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0xc8ull);
    R(9) = (R(4)+0x70ull);
    R(8) = (R(5)+0xb68ull);
    x8_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x4b0ull);
    R(0) = (R(5)+0x1b0ull);
    XSTS((R(4)+0x60ull), x8_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x1b0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15cde76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0xe8ull);
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(8) = (R(5)+0xba0ull);
    x13_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x4c0ull);
    R(0) = (R(5)+0x1c0ull);
    XSTS((R(4)+0x70ull), x13_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x1c0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15cdeb1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x12_ = XLD((R(0)), 16);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x12_, x0_);
    goto L_15cdecd;
L_15cdecd:
    x_MULPS(&x8_, x11_);
    R(2) = (R(5)+0x1d0ull);
    R(1) = (R(5)+0xd0ull);
    x11_ = XLDS(0x1f700a0ull, 16);
    x_MULPS(&x13_, x14_);
    XSTS((R(4)+0x60ull), x8_, 16);
    x_MULPS(&x12_, x15_);
    XSTS((R(4)+0x70ull), x13_, 16);
    XST((R(5)+0x4d0ull), x11_, 16);
    XST((R(5)+0xffffffffffffff80ull), x12_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(6)*4), 16);
    XST((R(5)+0x4e0ull), x0_, 16);
    x_PADDD(&x0_, x11_);
    XST((R(5)+0x1d0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cdf30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xe0ull), 16);
    R(0) = (R(5)+0x1e0ull);
    x1_ = XLD((R(5)+0xf0ull), 16);
    R(9) = (R(4)+0x30ull);
    x2_ = XLD((R(5)+0xd0ull), 16);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    R(1) = (R(5)+0x510ull);
    x10_ = XLDS(0x1f6f310ull, 16);
    R(2) = R(7);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x100ull), 16);
    x1_ = x0_;
    XST((R(5)+0xf0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x500ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x4f0ull), x3_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    x_PAND(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x1_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x1e0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cdff3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = x12_;
    x2_ = x13_;
    x3_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)+0x100ull));
    x_MULPS(&x5_, x3_);
    x_MULPS(&x2_, x3_);
    x4_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xe0ull));
    x_MULPS(&x3_, x8_);
    XST((R(5)+0x520ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xc0ull));
    XST((R(5)+0x530ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x8b0ull), x3_, 16);
    XST((R(5)+0x8c0ull), x2_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xc0ull));
    XST((R(5)+0x540ull), x0_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x8f0ull), x1_, 16);
    XST((R(5)+0x8d0ull), x5_, 16);
    XST((R(5)+0x900ull), x4_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0xe0ull));
    XST((R(5)+0x8e0ull), x0_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(14)+0x100ull));
    XST((R(0)+R(6)*4), x4_, 16);
    x0_ = XLD((R(15)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_15ce0a9; }
    goto L_15ce0a3;
L_15ce0a3:
    if (CC_E(&F)) { goto L_15ce264; }
    goto L_15ce0a9;
L_15ce0a9:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x1f0ull);
    x1_ = XLDS(0x1f70080ull, 16);
    R(1) = (R(5)+0x110ull);
    XST((R(5)+0x550ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x560ull), x0_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15ce0ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x140ull), 16);
    R(0) = (R(5)+0x200ull);
    x1_ = XLD((R(5)+0x130ull), 16);
    R(2) = (R(15)+0x130ull);
    x0_ = XLD((R(5)+0x120ull), 16);
    R(9) = (R(4)+0x30ull);
    x3_ = XLD((R(5)+0x110ull), 16);
    R(8) = (R(5)+0x28ull);
    XST((R(5)+0x120ull), x1_, 16);
    R(1) = (R(5)+0x590ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x110ull), 16));
    XST((R(5)+0x110ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x3_);
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x570ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x580ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    x_PAND(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x1_);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x130ull), x2_, 16);
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x200ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ce1a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = XLD((R(5)+0x210ull), 16);
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(14)+0x220ull));
    if (CC_E(&F)) { goto L_15ce258; }
    goto L_15ce1c1;
L_15ce1c1:
    x4_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x5_;
    R(0) = LD64((R(14)+0x200ull));
    x3_ = x5_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x3_, x13_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x1e0ull));
    x_MULPS(&x5_, x12_);
    XST((R(5)+0x5b0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x1e0ull));
    XST((R(5)+0x5c0ull), x0_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x5a0ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0x910ull), x2_, 16);
    XST((R(5)+0x920ull), x3_, 16);
    XST((R(5)+0x930ull), x5_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0x200ull));
    XST((R(5)+0x940ull), x0_, 16);
    XST((R(5)+0x950ull), x1_, 16);
    XST((R(5)+0x960ull), x4_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    R(0) = LD64((R(14)+0x220ull));
    XST((R(0)+R(6)*4), x4_, 16);
    goto L_15ce264;
L_15ce258:
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, XLD((R(0)+R(6)*4), 16));
    XST((R(0)+R(6)*4), x5_, 16);
    goto L_15ce264;
L_15ce264:
    { uint64_t a_ = LD8((R(14)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ce314; }
    goto L_15ce272;
L_15ce272:
    x4_ = XLD((R(12)+0x40ull), 16);
    R(0) = LD64((R(14)+0x440ull));
    x5_ = x4_;
    x3_ = x4_;
    x_MULPS(&x5_, x12_);
    x_MULPS(&x4_, x8_);
    x2_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x420ull));
    x_MULPS(&x3_, x13_);
    XST((R(5)+0x5d0ull), x2_, 16);
    x_ADDPS(&x2_, x5_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x400ull));
    XST((R(5)+0x5e0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x970ull), x4_, 16);
    XST((R(5)+0x980ull), x3_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x400ull));
    XST((R(5)+0x5f0ull), x0_, 16);
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0x990ull), x5_, 16);
    XST((R(5)+0x9b0ull), x1_, 16);
    XST((R(5)+0x9c0ull), x2_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0x420ull));
    XST((R(5)+0x9a0ull), x0_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    R(0) = LD64((R(14)+0x440ull));
    XST((R(0)+R(6)*4), x2_, 16);
    goto L_15ce314;
L_15ce314:
    { uint64_t a_ = LD8((R(14)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ce342; }
    goto L_15ce31e;
L_15ce31e:
    R(0) = LD64((R(14)+0x460ull));
    XST((R(0)+R(6)*4), x8_, 16);
    R(0) = LD64((R(14)+0x480ull));
    XST((R(0)+R(6)*4), x13_, 16);
    R(0) = LD64((R(14)+0x4a0ull));
    XST((R(0)+R(6)*4), x12_, 16);
    goto L_15ce342;
L_15ce342:
    x8_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(11) = (uint32_t)(0x0ull);
    x12_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x13_ = XLD((R(5)+0x220ull), 16);
    x1_ = XLDS(0x1f6f620ull, 16);
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15ce369ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cd700; }
    goto L_15ce36f;
L_15ce36f:
    x15_ = XLDS((R(4)+0xce0ull), 16);
    x14_ = XLDS((R(4)+0xcf0ull), 16);
    x11_ = XLDS((R(4)+0xd20ull), 16);
    x10_ = XLDS((R(4)+0xd30ull), 16);
    x9_ = XLDS((R(4)+0xd40ull), 16);
    x7_ = XLDS((R(4)+0xd60ull), 16);
    x6_ = XLDS((R(4)+0xd70ull), 16);
    R(7) = LDS64((R(4)+0xdc0ull));
    R(3) = LDS64((R(4)+0xdb0ull));
    goto L_15ce3bc;
L_15ce3bc:
    R(11) = (R(4)+0xd80ull);
    R(6) = LD64((R(11)+0x48ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15ce3f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15ce3f0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff4f8ull);
    { uint64_t a_ = R(4), b_ = 0xbe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f340ull, 16);
    R(14) = R(1);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XST((R(5)+0x570ull), x0_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    R(15) = LD64((R(1)));
    R(6) = LD64((R(1)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(15)+0x70ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x580ull), x1_, 16);
    x_MAXPS(&x1_, x0_);
    x_RCPPS(&x3_, x1_);
    XSTS((R(4)+0x30ull), x1_, 16);
    { uint64_t a_ = LD8((R(15)+0x75ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = x3_;
    x11_ = XLD((R(15)+0x170ull), 4);
    x_MULPS(&x0_, x1_);
    x_SHUFPS(&x11_, x11_, 0);
    XST((R(5)+0x860ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x11_, 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x830ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x13_ = x0_;
    XST((R(5)+0x840ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0x850ull), x2_, 16);
    x_ANDPS(&x13_, x2_);
    x_ORPS(&x13_, x0_);
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, XLDS(0x1f6fda0ull, 16));
    XST((R(5)+0x870ull), x13_, 16);
    x_PSHUFD(&x12_, x0_, 0);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0x130ull), x0_, 16);
    XST((R(5)+0x5b0ull), x0_, 16);
    XST((R(5)+0x1c0ull), x12_, 16);
    XST((R(5)+0x590ull), x12_, 16);
    XST((R(5)+0x120ull), x1_, 16);
    XST((R(5)+0x5a0ull), x1_, 16);
    if (CC_E(&F)) { goto L_15ce53a; }
    goto L_15ce527;
L_15ce527:
    XST((R(5)+0x1d0ull), x13_, 16);
    x8_ = x13_;
    XST((R(5)+0xffffffffffffffb0ull), x13_, 16);
    goto L_15ce54f;
L_15ce53a:
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    XST((R(5)+0x1e0ull), x8_, 16);
    goto L_15ce54f;
L_15ce54f:
    x0_ = XLDS(0x1f6f440ull, 16);
    R(0) = (R(5)+0x9b4ull);
    x_MULPS(&x0_, XLD((R(1)+0x40ull), 16));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0x1b0ull), x0_, 16);
    goto L_15ce572;
L_15ce572:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    x_XORPS(&x0_, x0_);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15ce5a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15ce572; }
    goto L_15ce5a4;
L_15ce5a4:
    R(0) = (R(5)+0x904ull);
    goto L_15ce5b0;
L_15ce5b0:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15ce5ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15ce5b0; }
    goto L_15ce5df;
L_15ce5df:
    ST32((R(5)+0xffffffffffffffd4ull), 0x7f800000ull);
    ST32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0xffffffffffffffdcull), x0_, 16);
    ST32((R(5)+0xfffffffffffffff0ull), 0x7f800000ull);
    ST32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0xfffffffffffffff8ull), x0_, 16);
    ST32((R(5)+0xcull), 0x7f800000ull);
    ST32((R(5)+0x8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x10ull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0x14ull), x0_, 16);
    ST32((R(5)+0x28ull), 0x7f800000ull);
    ST32((R(5)+0x24ull), (uint64_t)(uint32_t)R(9));
    ST32((R(5)+0x2cull), (uint64_t)(uint32_t)R(9));
    XST((R(5)+0x30ull), x0_, 16);
    R(0) = LD64((R(14)+0x10ull));
    R(7) = LD64((R(14)+0x18ull));
    R(2) = (uint32_t)(LD32((R(14)+0x20ull)));
    R(1) = (uint32_t)(LD32((R(14)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15cf03e; }
    goto L_15ce657;
L_15ce657:
    x1_ = XLDS(0x1f6f620ull, 16);
    R(11) = (R(15)+0x10ull);
    STS64((R(4)+0xc20ull), R(13));
    XSTS((R(4)+0xbd0ull), x6_, 16);
    x6_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0xbc0ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XSTS((R(4)+0xba0ull), x9_, 16);
    XSTS((R(4)+0xb90ull), x10_, 16);
    XSTS((R(4)+0xb50ull), x14_, 16);
    XSTS((R(4)+0xb40ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    STS64((R(4)+0xc10ull), R(3));
    goto L_15ce6c0;
L_15ce6c0:
    R(0) = LD64((R(6)+0x3c0ull));
    R(2) = (R(5)+0x100ull);
    R(1) = (R(5)+0x40ull);
    XST((R(5)+0x1f0ull), x7_, 16);
    XST((R(5)+0x210ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_MULPS(&x0_, XLDS(0x1f6f460ull, 16));
    XST((R(5)+0x200ull), x0_, 16);
    x_MAXPS(&x0_, x7_);
    XSTS((R(4)+0x70ull), x0_, 16);
    R(0) = LD64((R(6)+0x380ull));
    x0_ = XLD((R(0)+R(7)*4), 16);
    XST((R(5)+0x220ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x100ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ce720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x50ull), 16);
    R(0) = (R(5)+0x110ull);
    x1_ = XLD((R(5)+0x60ull), 16);
    R(9) = (R(4)+0x70ull);
    x2_ = XLD((R(5)+0x40ull), 16);
    R(8) = (R(5)+0x990ull);
    XST((R(5)+0x50ull), x1_, 16);
    R(1) = (R(5)+0x250ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(2) = R(11);
    x_PXOR(&x2_, XLD((R(5)+0x40ull), 16));
    XST((R(5)+0x40ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0x70ull), 16);
    x1_ = x0_;
    XST((R(5)+0x60ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x240ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x230ull), x3_, 16);
    XST((R(5)+0x70ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x1_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x110ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ce7b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x30ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(5)+0x8c0ull);
    x14_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+0x40ull));
    x_MULPS(&x14_, x8_);
    x10_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x20ull));
    XST((R(5)+0x260ull), x10_, 16);
    x_ADDPS(&x10_, XLD((R(5)+0x130ull), 16));
    XST((R(5)+0x5c0ull), x14_, 16);
    x9_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)));
    XST((R(5)+0x270ull), x9_, 16);
    x_ADDPS(&x9_, XLD((R(5)+0x120ull), 16));
    XST((R(5)+0x5d0ull), x14_, 16);
    x8_ = XLD((R(0)+R(7)*4), 16);
    XST((R(5)+0x280ull), x8_, 16);
    x_ADDPS(&x8_, x12_);
    XST((R(5)+0x5e0ull), x14_, 16);
    x0_ = x9_;
    XST((R(5)+0x600ull), x9_, 16);
    x_ADDPS(&x0_, x11_);
    XST((R(5)+0x610ull), x10_, 16);
    XST((R(5)+0x620ull), x10_, 16);
    XST((R(5)+0x5f0ull), x8_, 16);
    XST((R(5)+0x630ull), x9_, 16);
    XST((R(5)+0x640ull), x8_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15ce87aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c2100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLD((R(0)), 16);
    XST((R(5)+0x480ull), x12_, 16);
    x7_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x8_, XLDS(0x1f6fda0ull, 16));
    x0_ = x10_;
    XST((R(5)+0x490ull), x7_, 16);
    x_ADDPS(&x0_, x11_);
    XST((R(5)+0x4a0ull), x12_, 16);
    R(8) = (R(4)+0x30ull);
    XST((R(5)+0x4b0ull), x7_, 16);
    R(2) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0x660ull), x10_, 16);
    R(1) = (R(5)+0x880ull);
    XST((R(5)+0x650ull), x8_, 16);
    XST((R(5)+0x670ull), x9_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15ce8ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c2100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    R(8) = (R(4)+0x30ull);
    x_ADDPS(&x0_, x8_);
    XST((R(5)+0x680ull), x9_, 16);
    R(2) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0x690ull), x8_, 16);
    x11_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x8a0ull);
    XST((R(5)+0x4c0ull), x11_, 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0x4d0ull), x6_, 16);
    XST((R(5)+0x4f0ull), x6_, 16);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XST((R(5)+0x4e0ull), x11_, 16);
    XST((R(5)+0x6a0ull), x10_, 16);
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15ce954ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c2100(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_SUBPS(&x11_, x7_);
    x_XORPS(&x7_, x7_);
    x8_ = XLD((R(0)), 16);
    XST((R(5)+0x500ull), x8_, 16);
    x0_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0x520ull), x8_, 16);
    x_SUBPS(&x12_, x0_);
    x_SUBPS(&x8_, x6_);
    XST((R(5)+0x510ull), x0_, 16);
    XST((R(5)+0x530ull), x0_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XSTS((R(4)+0x40ull), x8_, 16);
    { uint64_t a_ = LD8((R(15)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15ceb62; }
    goto L_15ce9a9;
L_15ce9a9:
    x1_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x140ull);
    x6_ = XLDS(0x1f6f970ull, 16);
    R(9) = (R(4)+0x40ull);
    x0_ = x13_;
    XST((R(5)+0x2a0ull), x6_, 16);
    x_MULPS(&x0_, x1_);
    R(8) = (R(5)+0x8e0ull);
    R(2) = (R(15)+0xa8ull);
    STS64((R(4)+0x20ull), R(0));
    x3_ = x6_;
    XST((R(5)+0x2d0ull), x6_, 16);
    x2_ = x6_;
    XST((R(5)+0x300ull), x6_, 16);
    R(1) = (R(5)+0x320ull);
    XST((R(5)+0x140ull), x6_, 16);
    x_MULPS(&x11_, x0_);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x8_, x0_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x6d0ull), x11_, 16);
    x_MULPS(&x11_, x1_);
    XST((R(5)+0x6c0ull), x12_, 16);
    x_MULPS(&x12_, x1_);
    x_ADDPS(&x11_, x1_);
    XST((R(5)+0x6b0ull), x8_, 16);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x12_, x1_);
    x_MAXPS(&x0_, x11_);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x700ull), x11_, 16);
    x_MINPS(&x3_, x0_);
    XST((R(5)+0x290ull), x0_, 16);
    x1_ = x6_;
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x6e0ull), x8_, 16);
    x_MAXPS(&x0_, x12_);
    XST((R(5)+0x6f0ull), x12_, 16);
    x_MINPS(&x2_, x0_);
    XST((R(5)+0x2c0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, x8_);
    XST((R(5)+0x2b0ull), x3_, 16);
    x_MINPS(&x1_, x0_);
    XST((R(5)+0x2e0ull), x2_, 16);
    XST((R(5)+0x310ull), x1_, 16);
    XST((R(5)+0x710ull), x1_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    XST((R(5)+0x2f0ull), x0_, 16);
    XST((R(5)+0x720ull), x2_, 16);
    XST((R(5)+0x730ull), x3_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XSTS((R(4)+0x60ull), x3_, 16);
    R(4) -= 8; STS64(R(4), 0x15ceaceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x50ull);
    R(8) = (R(5)+0x918ull);
    R(2) = (R(15)+0xa8ull);
    x8_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x330ull);
    R(0) = (R(5)+0x150ull);
    XSTS((R(4)+0x40ull), x8_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x150ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15ceb0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x60ull);
    R(8) = (R(5)+0x950ull);
    R(2) = (R(15)+0xa8ull);
    x12_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x340ull);
    R(0) = (R(5)+0x160ull);
    XSTS((R(4)+0x50ull), x12_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x160ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15ceb46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x11_ = XLD((R(0)), 16);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x11_, x0_);
    goto L_15ceb62;
L_15ceb62:
    x1_ = XLDS(0x1f700a0ull, 16);
    R(2) = (R(5)+0x170ull);
    x_MULPS(&x8_, x14_);
    R(1) = (R(5)+0x80ull);
    x_MULPS(&x12_, x14_);
    x_MULPS(&x11_, x14_);
    XSTS((R(4)+0x40ull), x8_, 16);
    XSTS((R(4)+0x50ull), x12_, 16);
    XST((R(5)+0x350ull), x1_, 16);
    XSTS((R(4)+0x60ull), x11_, 16);
    R(0) = LD64((R(6)+0x380ull));
    x0_ = XLD((R(0)+R(7)*4), 16);
    XST((R(5)+0x360ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x170ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cebc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x90ull), 16);
    R(0) = (R(5)+0x180ull);
    x1_ = XLD((R(5)+0xa0ull), 16);
    R(9) = (R(4)+0x70ull);
    x2_ = XLD((R(5)+0x80ull), 16);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    x6_ = XLDS(0x1f6f310ull, 16);
    R(2) = (R(15)+0x110ull);
    XST((R(5)+0x90ull), x1_, 16);
    R(1) = (R(5)+0x390ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(5)+0x80ull), 16));
    XST((R(5)+0x80ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xb0ull), 16);
    x1_ = x0_;
    XST((R(5)+0xa0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x380ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x370ull), x3_, 16);
    XST((R(5)+0xb0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x1_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x180ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cec7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x8_;
    x5_ = x11_;
    x3_ = x12_;
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(6)+0x100ull));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x5_, x0_);
    x4_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xe0ull));
    x_MULPS(&x3_, x0_);
    XST((R(5)+0x3a0ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    x2_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xc0ull));
    XST((R(5)+0x3b0ull), x2_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x540ull), x1_, 16);
    XST((R(5)+0x550ull), x3_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0xc0ull));
    XST((R(5)+0x3c0ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0x560ull), x5_, 16);
    XST((R(5)+0x750ull), x2_, 16);
    XST((R(5)+0x760ull), x4_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0xe0ull));
    XST((R(5)+0x740ull), x0_, 16);
    XST((R(0)+R(7)*4), x2_, 16);
    R(0) = LD64((R(6)+0x100ull));
    XST((R(0)+R(7)*4), x4_, 16);
    x0_ = XLD((R(15)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_15ced38; }
    goto L_15ced32;
L_15ced32:
    if (CC_E(&F)) { goto L_15ceef1; }
    goto L_15ced38;
L_15ced38:
    R(0) = LD64((R(6)+0x380ull));
    R(2) = (R(5)+0x190ull);
    x1_ = XLDS(0x1f70080ull, 16);
    R(1) = (R(5)+0xc0ull);
    XST((R(5)+0x3d0ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    XST((R(5)+0x3e0ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15ced7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xd0ull), 16);
    R(0) = (R(5)+0x1a0ull);
    x1_ = XLD((R(5)+0xe0ull), 16);
    R(2) = (R(15)+0x130ull);
    x2_ = XLD((R(5)+0xc0ull), 16);
    R(9) = (R(4)+0x70ull);
    XST((R(5)+0xd0ull), x1_, 16);
    R(8) = (R(5)+0x8ull);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    R(1) = (R(5)+0x410ull);
    x_PXOR(&x2_, XLD((R(5)+0xc0ull), 16));
    XST((R(5)+0xc0ull), x0_, 16);
    x3_ = x2_;
    x0_ = XLD((R(5)+0xf0ull), 16);
    x1_ = x0_;
    XST((R(5)+0xe0ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(5)+0x400ull), x1_, 16);
    x_PXOR(&x1_, x3_);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0xf0ull), x1_, 16);
    x_PAND(&x1_, x15_);
    x_CVTDQ2PS(&x0_, x1_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x1a0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cee30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(6)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = XLD((R(5)+0x1b0ull), 16);
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(6)+0x220ull));
    if (CC_E(&F)) { goto L_15ceee5; }
    goto L_15cee4e;
L_15cee4e:
    x4_ = XLD((R(0)+R(7)*4), 16);
    x2_ = x5_;
    R(0) = LD64((R(6)+0x200ull));
    x3_ = x5_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x3_, x12_);
    x1_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x1e0ull));
    x_MULPS(&x5_, x11_);
    XST((R(5)+0x430ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x1e0ull));
    XST((R(5)+0x440ull), x0_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x420ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0x770ull), x2_, 16);
    XST((R(5)+0x780ull), x3_, 16);
    XST((R(5)+0x790ull), x5_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0x200ull));
    XST((R(5)+0x7a0ull), x0_, 16);
    XST((R(5)+0x7b0ull), x1_, 16);
    XST((R(5)+0x7c0ull), x4_, 16);
    XST((R(0)+R(7)*4), x1_, 16);
    R(0) = LD64((R(6)+0x220ull));
    XST((R(0)+R(7)*4), x4_, 16);
    goto L_15ceef1;
L_15ceee5:
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x5_, XLD((R(0)+R(7)*4), 16));
    XST((R(0)+R(7)*4), x5_, 16);
    goto L_15ceef1;
L_15ceef1:
    { uint64_t a_ = LD8((R(6)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cefa2; }
    goto L_15ceefe;
L_15ceefe:
    x0_ = XLD((R(14)+0x40ull), 16);
    x1_ = x8_;
    R(0) = LD64((R(6)+0x440ull));
    x5_ = x11_;
    x_MULPS(&x5_, x0_);
    x4_ = x12_;
    x_MULPS(&x4_, x0_);
    x3_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x420ull));
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x450ull), x3_, 16);
    x_ADDPS(&x3_, x5_);
    x2_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x400ull));
    XST((R(5)+0x460ull), x2_, 16);
    x_ADDPS(&x2_, x4_);
    XST((R(5)+0x7d0ull), x1_, 16);
    XST((R(5)+0x7e0ull), x4_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(6)+0x400ull));
    XST((R(5)+0x470ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x7f0ull), x5_, 16);
    XST((R(5)+0x810ull), x2_, 16);
    XST((R(5)+0x820ull), x3_, 16);
    XST((R(0)+R(7)*4), x0_, 16);
    R(0) = LD64((R(6)+0x420ull));
    XST((R(5)+0x800ull), x0_, 16);
    XST((R(0)+R(7)*4), x2_, 16);
    R(0) = LD64((R(6)+0x440ull));
    XST((R(0)+R(7)*4), x3_, 16);
    goto L_15cefa2;
L_15cefa2:
    { uint64_t a_ = LD8((R(6)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cefcf; }
    goto L_15cefab;
L_15cefab:
    R(0) = LD64((R(6)+0x460ull));
    XST((R(0)+R(7)*4), x8_, 16);
    R(0) = LD64((R(6)+0x480ull));
    XST((R(0)+R(7)*4), x12_, 16);
    R(0) = LD64((R(6)+0x4a0ull));
    XST((R(0)+R(7)*4), x11_, 16);
    goto L_15cefcf;
L_15cefcf:
    x8_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(11) = (R(15)+0x10ull);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x11_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    x12_ = XLD((R(5)+0x1c0ull), 16);
    x1_ = XLDS(0x1f6f620ull, 16);
    { uint64_t a_ = R(7), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15ceff4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15ce6c0; }
    goto L_15ceffa;
L_15ceffa:
    x15_ = XLDS((R(4)+0xb40ull), 16);
    x14_ = XLDS((R(4)+0xb50ull), 16);
    x10_ = XLDS((R(4)+0xb90ull), 16);
    x9_ = XLDS((R(4)+0xba0ull), 16);
    x7_ = XLDS((R(4)+0xbc0ull), 16);
    x6_ = XLDS((R(4)+0xbd0ull), 16);
    R(13) = LDS64((R(4)+0xc20ull));
    R(3) = LDS64((R(4)+0xc10ull));
    goto L_15cf03e;
L_15cf03e:
    R(11) = (R(4)+0xbe0ull);
    R(6) = LD64((R(11)+0x48ull));
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    R(4) = R(11);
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15cf070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15cf070:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff418ull);
    { uint64_t a_ = R(4), b_ = 0xcc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6f340ull, 16);
    R(12) = R(1);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XST((R(5)+0x630ull), x0_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    R(15) = LD64((R(1)));
    R(14) = LD64((R(1)+0x8ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x1_ = XLD((R(15)+0x70ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x640ull), x1_, 16);
    x_MAXPS(&x1_, x0_);
    x_RCPPS(&x3_, x1_);
    XSTS((R(4)+0x50ull), x1_, 16);
    x0_ = x3_;
    XST((R(5)+0x680ull), x3_, 16);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x0_ = x2_;
    x_MULPS(&x0_, x1_);
    x1_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    XST((R(5)+0x650ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x13_ = x0_;
    XST((R(5)+0x660ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0x670ull), x2_, 16);
    x_ANDPS(&x13_, x2_);
    x_ORPS(&x13_, x0_);
    x0_ = XLD((R(15)+0x80ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    x1_ = XLD((R(15)+0x7cull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    { uint64_t a_ = LD8((R(15)+0x75ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x0_ = XLD((R(1)+0x30ull), 16);
    x_MULPS(&x0_, XLDS(0x1f6fda0ull, 16));
    x10_ = XLD((R(15)+0x170ull), 4);
    x_SHUFPS(&x10_, x10_, 0);
    XST((R(5)+0x690ull), x13_, 16);
    x_PSHUFD(&x1_, x0_, 0);
    XST((R(5)+0x170ull), x1_, 16);
    XST((R(5)+0x6a0ull), x1_, 16);
    x_PSHUFD(&x1_, x0_, 85);
    x_PSHUFD(&x0_, x0_, 170);
    XST((R(5)+0x190ull), x0_, 16);
    XST((R(5)+0x6c0ull), x0_, 16);
    XST((R(5)+0x180ull), x1_, 16);
    XST((R(5)+0x6b0ull), x1_, 16);
    XST((R(5)+0x220ull), x10_, 16);
    if (CC_E(&F)) { goto L_15cf1cd; }
    goto L_15cf1bf;
L_15cf1bf:
    XST((R(5)+0x970ull), x13_, 16);
    x14_ = x13_;
    goto L_15cf1dd;
L_15cf1cd:
    x14_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0x980ull), x14_, 16);
    goto L_15cf1dd;
L_15cf1dd:
    x0_ = XLDS(0x1f6f440ull, 16);
    R(0) = (R(5)+0x9e4ull);
    x_MULPS(&x0_, XLD((R(1)+0x40ull), 16));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0x210ull), x0_, 16);
    goto L_15cf200;
L_15cf200:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    x_XORPS(&x0_, x0_);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cf230ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cf200; }
    goto L_15cf232;
L_15cf232:
    R(0) = (R(5)+0xa94ull);
    goto L_15cf240;
L_15cf240:
    ST32((R(0)+0xffffffffffffffe0ull), 0x7f800000ull);
    ST32((R(0)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0xffffffffffffffe8ull), x0_, 16);
    ST32((R(0)+0xfffffffffffffffcull), 0x7f800000ull);
    ST32((R(0)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    ST32((R(0)), (uint64_t)(uint32_t)R(11));
    XST((R(0)+0x4ull), x0_, 16);
    R(0) = (R(0)+0x38ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cf26dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cf240; }
    goto L_15cf26f;
L_15cf26f:
    ST32((R(5)+0xfffffffffffffff4ull), 0x7f800000ull);
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0xfffffffffffffffcull), x0_, 16);
    ST32((R(5)+0x10ull), 0x7f800000ull);
    ST32((R(5)+0xcull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x14ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x18ull), x0_, 16);
    ST32((R(5)+0x2cull), 0x7f800000ull);
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x34ull), x0_, 16);
    ST32((R(5)+0x48ull), 0x7f800000ull);
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(11));
    ST32((R(5)+0x4cull), (uint64_t)(uint32_t)R(11));
    XST((R(5)+0x50ull), x0_, 16);
    R(0) = LD64((R(12)+0x10ull));
    R(6) = LD64((R(12)+0x18ull));
    R(2) = (uint32_t)(LD32((R(12)+0x20ull)));
    R(1) = (uint32_t)(LD32((R(12)+0x18ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(6), (int64_t)R(8), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(6) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15cfff7; }
    goto L_15cf2eb;
L_15cf2eb:
    x2_ = XLDS(0x1f6f620ull, 16);
    STS64((R(4)+0xcf0ull), R(3));
    STS64((R(4)+0xd00ull), R(7));
    R(7) = (R(15)+0x110ull);
    XSTS((R(4)+0xcb0ull), x6_, 16);
    XSTS((R(4)+0xca0ull), x7_, 16);
    XSTS((R(4)+0xc90ull), x8_, 16);
    XSTS((R(4)+0xc80ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0xc60ull), x11_, 16);
    XSTS((R(4)+0xc50ull), x12_, 16);
    XSTS((R(4)+0xc20ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    goto L_15cf360;
L_15cf360:
    R(0) = LD64((R(14)+0x3c0ull));
    R(2) = (R(5)+0x150ull);
    XST((R(5)+0x990ull), x0_, 16);
    R(1) = (R(5)+0x90ull);
    XST((R(5)+0x9b0ull), x2_, 16);
    x7_ = XLD((R(0)+R(6)*4), 16);
    x_MULPS(&x7_, XLDS(0x1f6f460ull, 16));
    XST((R(5)+0x9a0ull), x7_, 16);
    x_MAXPS(&x7_, x0_);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(6)*4), 16);
    XST((R(5)+0x2c0ull), x0_, 16);
    x_PADDD(&x0_, x2_);
    XST((R(5)+0x150ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15cf3c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xc0ull), 16);
    x1_ = XLD((R(5)+0x90ull), 16);
    x6_ = x5_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(5)+0x90ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x5_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x2e0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = XLD((R(5)+0xa0ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xa0ull), 16));
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x3_, x6_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x300ull), x3_, 16);
    x0_ = XLD((R(5)+0xb0ull), 16);
    x_PXOR(&x3_, x1_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLD((R(5)+0xb0ull), 16));
    x2_ = x0_;
    XST((R(5)+0x2f0ull), x1_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x90ull), x5_, 16);
    x0_ = x3_;
    XST((R(5)+0x310ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x3_);
    XST((R(5)+0xa0ull), x6_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x320ull), x0_, 16);
    x0_ = x15_;
    XST((R(5)+0xb0ull), x3_, 16);
    x_PAND(&x0_, x6_);
    XST((R(5)+0xc0ull), x2_, 16);
    x_CVTDQ2PS(&x4_, x0_);
    x0_ = x15_;
    x_PAND(&x0_, x3_);
    x_MULPS(&x4_, x9_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x15_;
    XST((R(5)+0x60ull), x4_, 16);
    x_MULPS(&x1_, x9_);
    x_PAND(&x0_, x2_);
    XST((R(5)+0x70ull), x1_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x80ull), x1_, 16);
    R(1) = (uint32_t)(LD16((R(15)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cf50d; }
    goto L_15cf4fd;
L_15cf4fd:
    x9_ = XLD((R(15)+0x1cull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    goto L_15cf705;
L_15cf50d:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cf541; }
    goto L_15cf513;
L_15cf513:
    x9_ = XLD((R(15)+0x1cull), 4);
    x0_ = XLD((R(15)+0x18ull), 4);
    x_SHUFPS(&x9_, x9_, 0);
    XST((R(5)+0x330ull), x9_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x9_, x0_);
    x_MULPS(&x9_, x4_);
    x_ADDPS(&x9_, x0_);
    goto L_15cf705;
L_15cf541:
    { uint64_t a_ = LD8((R(15)+0x16ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cf65f; }
    goto L_15cf54c;
L_15cf54c:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cf63d; }
    goto L_15cf556;
L_15cf556:
    R(0) = LD64((R(15)+0x28ull));
    x0_ = x7_;
    x9_ = x7_;
    x5_ = x7_;
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x370ull), x1_, 16);
    x1_ = x7_;
    x_MINPS(&x7_, XLDS(0x1f6f7f0ull, 16));
    x_ADDPS(&x0_, x2_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    XST((R(5)+0x360ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x9_);
    XST((R(5)+0x380ull), x0_, 16);
    x0_ = x9_;
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x350ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x340ull), x4_, 16);
    XST((R(5)+0x3b0ull), x3_, 16);
    x_MULPS(&x5_, x1_);
    XST((R(5)+0x390ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x3c0ull), x1_, 16);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x3a0ull), x4_, 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    goto L_15cf705;
L_15cf63d:
    R(9) = (R(5)+0x60ull);
    R(8) = (R(4)+0x30ull);
    R(2) = (R(15)+0x10ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x15cf654ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLDS((R(4)+0x40ull), 16);
    goto L_15cf70b;
L_15cf65f:
    R(7) = R(11);
    goto L_15cf662;
L_15cf662:
    R(1) = LD64((R(15)+0x28ull));
    R(8) = (R(5)+0x9dcull);
    x1_ = XLD((R(4)+R(7)+0x30ull), 4);
    R(4) -= 8; STS64(R(4), 0x15cf678ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0x1cull), 4));
    XST((R(5)+R(7)+0xffffffffffffffe0ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cf68cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cf662; }
    goto L_15cf68e;
L_15cf68e:
    { uint64_t a_ = LD16((R(15)+0x14ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15cf6f9; }
    goto L_15cf696;
L_15cf696:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15cf6a0;
L_15cf6a0:
    R(1) = LD64((R(15)+0x20ull));
    R(8) = (R(5)+0x9c0ull);
    x1_ = XLD((R(4)+R(7)+0x30ull), 4);
    R(4) -= 8; STS64(R(4), 0x15cf6b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0x1cull), 4));
    XST((R(5)+R(7)+0x160ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cf6cdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cf6a0; }
    goto L_15cf6cf;
L_15cf6cf:
    x0_ = XLD((R(5)+0x160ull), 16);
    x9_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    XST((R(5)+0x3d0ull), x9_, 16);
    x_SUBPS(&x9_, x0_);
    XST((R(5)+0x3e0ull), x0_, 16);
    x_MULPS(&x9_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x9_, x0_);
    goto L_15cf6fe;
L_15cf6f9:
    x9_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    goto L_15cf6fe;
L_15cf6fe:
    R(7) = (R(15)+0x110ull);
    goto L_15cf705;
L_15cf705:
    XSTS((R(4)+0x40ull), x9_, 16);
    goto L_15cf70b;
L_15cf70b:
    R(0) = (R(5)+0x70ull);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0x9f8ull);
    R(2) = (R(15)+0x30ull);
    R(1) = (R(5)+0x3f0ull);
    R(4) -= 8; STS64(R(4), 0x15cf730ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x30ull);
    R(8) = (R(5)+0xa30ull);
    R(2) = (R(15)+0x50ull);
    x11_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x400ull);
    R(0) = (R(5)+0x80ull);
    XST((R(5)+0x2a0ull), x11_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15cf764ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULPS(&x9_, x14_);
    R(8) = (R(4)+0x50ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    x_MULPS(&x11_, x14_);
    R(1) = (R(5)+0x270ull);
    x12_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)+0x40ull));
    x_MULPS(&x12_, x14_);
    XST((R(5)+0x6d0ull), x9_, 16);
    x8_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x20ull));
    XST((R(5)+0x410ull), x8_, 16);
    x_ADDPS(&x8_, XLD((R(5)+0x190ull), 16));
    XST((R(5)+0x6e0ull), x11_, 16);
    x7_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)));
    XST((R(5)+0x420ull), x7_, 16);
    x_ADDPS(&x7_, XLD((R(5)+0x180ull), 16));
    XST((R(5)+0x6f0ull), x12_, 16);
    x6_ = XLD((R(0)+R(6)*4), 16);
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x7_, 16);
    XST((R(5)+0x430ull), x6_, 16);
    x_ADDPS(&x6_, XLD((R(5)+0x170ull), 16));
    XST((R(5)+0x290ull), x9_, 16);
    XST((R(5)+0x2a0ull), x11_, 16);
    XST((R(5)+0x2b0ull), x12_, 16);
    XST((R(5)+0x710ull), x7_, 16);
    x0_ = x6_;
    XST((R(5)+0x700ull), x6_, 16);
    x_ADDPS(&x0_, x10_);
    XST((R(5)+0x720ull), x8_, 16);
    XST((R(5)+0x730ull), x8_, 16);
    XST((R(5)+0x740ull), x7_, 16);
    XST((R(5)+0x750ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(9) = (uint32_t)(LD32((R(15)+0x78ull)));
    R(4) -= 8; STS64(R(4), 0x15cf853ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x6_, XLDS(0x1f6fda0ull, 16));
    x0_ = x7_;
    XST((R(5)+0xffffffffffffffc0ull), x8_, 16);
    x_ADDPS(&x0_, x10_);
    XST((R(5)+0x770ull), x8_, 16);
    R(0) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0x780ull), x7_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    XST((R(5)+0x760ull), x6_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(1) = (R(5)+0x250ull);
    R(9) = (uint32_t)(LD32((R(15)+0x78ull)));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15cf8afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0x790ull), x7_, 16);
    XST((R(5)+0x7a0ull), x6_, 16);
    XST((R(5)+0x7b0ull), x8_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x6_, 16);
    R(0) = (R(5)+0xffffffffffffff90ull);
    STS64((R(4)+0x28ull), R(0));
    x_ADDPS(&x8_, x10_);
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(8) = (R(4)+0x50ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(5)+0x230ull);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    R(9) = (uint32_t)(LD32((R(15)+0x78ull)));
    R(4) -= 8; STS64(R(4), 0x15cf901ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x10_ = XLD((R(5)+0x230ull), 16);
    x7_ = XLD((R(5)+0x270ull), 16);
    x8_ = XLD((R(5)+0x250ull), 16);
    x_SUBPS(&x10_, XLD((R(5)+0x260ull), 16));
    x_SUBPS(&x7_, XLD((R(5)+0x240ull), 16));
    x_SUBPS(&x8_, XLD((R(5)+0x280ull), 16));
    XSTS((R(4)+0x60ull), x10_, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    { uint64_t a_ = LD8((R(15)+0x108ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cfb11; }
    goto L_15cf94d;
L_15cf94d:
    x4_ = XLDS(0x1f6f6c0ull, 16);
    R(0) = (R(5)+0x1a0ull);
    x3_ = x4_;
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x3_, x13_);
    R(2) = (R(15)+0xa8ull);
    R(9) = (R(4)+0x60ull);
    x5_ = x4_;
    R(8) = (R(5)+0xa70ull);
    x2_ = x4_;
    R(1) = (R(5)+0x4d0ull);
    x0_ = x3_;
    x1_ = x3_;
    x_MULPS(&x0_, x10_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x3_, x8_);
    x8_ = XLDS(0x1f6f970ull, 16);
    x_MULPS(&x5_, x0_);
    XST((R(5)+0x7c0ull), x0_, 16);
    x0_ = x4_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x2_, x1_);
    x_ADDPS(&x5_, x4_);
    XST((R(5)+0x7d0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0x7e0ull), x3_, 16);
    x3_ = x8_;
    XST((R(5)+0x450ull), x8_, 16);
    x_ADDPS(&x2_, x4_);
    XST((R(5)+0x7f0ull), x5_, 16);
    XST((R(5)+0x480ull), x8_, 16);
    XST((R(5)+0x4b0ull), x8_, 16);
    x_MAXPS(&x1_, x0_);
    XST((R(5)+0x810ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, x2_);
    x_MINPS(&x3_, x1_);
    XST((R(5)+0x800ull), x2_, 16);
    x2_ = x8_;
    x_MINPS(&x2_, x0_);
    XST((R(5)+0x470ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MAXPS(&x0_, x5_);
    XST((R(5)+0x440ull), x1_, 16);
    x1_ = x8_;
    x_MINPS(&x1_, x0_);
    XST((R(5)+0x460ull), x3_, 16);
    XST((R(5)+0x4c0ull), x1_, 16);
    XST((R(5)+0x820ull), x1_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    XST((R(5)+0x490ull), x2_, 16);
    XST((R(5)+0x4a0ull), x0_, 16);
    XST((R(5)+0x830ull), x2_, 16);
    XST((R(5)+0x840ull), x3_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    XST((R(5)+0x1a0ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15cfa78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0xc8ull);
    R(9) = (R(4)+0x70ull);
    R(8) = (R(5)+0xaa8ull);
    x7_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x4e0ull);
    R(0) = (R(5)+0x1b0ull);
    XSTS((R(4)+0x60ull), x7_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x1b0ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15cfab3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0xe8ull);
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(8) = (R(5)+0xae0ull);
    x6_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x4f0ull);
    R(0) = (R(5)+0x1c0ull);
    XSTS((R(4)+0x70ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x1c0ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15cfaedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6fb00ull, 16);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x8_, XLDS((R(4)+0x50ull), 16));
    x10_ = x8_;
    x_MULPS(&x10_, x7_);
    x7_ = x8_;
    x_MULPS(&x7_, x6_);
    x_MULPS(&x8_, x0_);
    goto L_15cfb11;
L_15cfb11:
    x_MULPS(&x7_, x11_);
    R(2) = (R(5)+0x1d0ull);
    R(1) = (R(5)+0xd0ull);
    x11_ = XLDS(0x1f700a0ull, 16);
    x1_ = x11_;
    x_MULPS(&x10_, x9_);
    XSTS((R(4)+0x70ull), x7_, 16);
    x_MULPS(&x8_, x12_);
    XSTS((R(4)+0x60ull), x10_, 16);
    XST((R(5)+0x500ull), x11_, 16);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x510ull), x0_, 16);
    XST((R(5)+0x1d0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15cfb77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x100ull), 16);
    R(0) = (R(5)+0x1e0ull);
    x1_ = XLD((R(5)+0xf0ull), 16);
    R(9) = (R(4)+0x30ull);
    x0_ = XLD((R(5)+0xe0ull), 16);
    R(8) = (R(5)+0xfffffffffffffff0ull);
    x3_ = XLD((R(5)+0xd0ull), 16);
    R(1) = (R(5)+0x540ull);
    x9_ = XLDS(0x1f6f310ull, 16);
    R(2) = R(7);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0xd0ull), 16));
    XST((R(5)+0xd0ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x520ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x530ull), x0_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    x0_ = x15_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0xf0ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x1e0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15cfc35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)+0x100ull));
    x5_ = x3_;
    x2_ = x3_;
    x_MULPS(&x5_, x8_);
    x_MULPS(&x3_, x10_);
    x4_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xe0ull));
    x_MULPS(&x2_, x7_);
    XST((R(5)+0x550ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xc0ull));
    XST((R(5)+0x560ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x850ull), x3_, 16);
    XST((R(5)+0x860ull), x2_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0xc0ull));
    XST((R(5)+0x570ull), x0_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x890ull), x1_, 16);
    XST((R(5)+0x870ull), x5_, 16);
    XST((R(5)+0x8a0ull), x4_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0xe0ull));
    XST((R(5)+0x880ull), x0_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(14)+0x100ull));
    XST((R(0)+R(6)*4), x4_, 16);
    x0_ = XLD((R(15)+0x13cull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_P(&F)) { goto L_15cfcea; }
    goto L_15cfce4;
L_15cfce4:
    if (CC_E(&F)) { goto L_15cfea8; }
    goto L_15cfcea;
L_15cfcea:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x1f0ull);
    x1_ = XLDS(0x1f70080ull, 16);
    R(1) = (R(5)+0x110ull);
    XST((R(5)+0x580ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x590ull), x0_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15cfd2dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(5)+0x140ull), 16);
    R(0) = (R(5)+0x200ull);
    x1_ = XLD((R(5)+0x130ull), 16);
    R(2) = (R(15)+0x130ull);
    x0_ = XLD((R(5)+0x120ull), 16);
    R(9) = (R(4)+0x30ull);
    x3_ = XLD((R(5)+0x110ull), 16);
    R(8) = (R(5)+0x28ull);
    XST((R(5)+0x120ull), x1_, 16);
    R(1) = (R(5)+0x5c0ull);
    { XMM t_ = x3_; x_PSLLD(&t_, immx(11)); x3_ = t_; }
    x_PXOR(&x3_, XLD((R(5)+0x110ull), 16));
    XST((R(5)+0x110ull), x0_, 16);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x0_ = x2_;
    x_PXOR(&x1_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0x5a0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x5b0ull), x0_, 16);
    XST((R(5)+0x140ull), x1_, 16);
    x0_ = x15_;
    x_PAND(&x0_, x1_);
    XST((R(5)+0x130ull), x2_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    STS64((R(4)+0x20ull), R(0));
    x_MULPS(&x1_, x9_);
    XST((R(5)+0x200ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15cfde7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = XLD((R(5)+0x210ull), 16);
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(14)+0x220ull));
    if (CC_E(&F)) { goto L_15cfe9c; }
    goto L_15cfe06;
L_15cfe06:
    x4_ = XLD((R(0)+R(6)*4), 16);
    x2_ = x5_;
    R(0) = LD64((R(14)+0x200ull));
    x3_ = x5_;
    x_MULPS(&x2_, x10_);
    x_MULPS(&x3_, x7_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x1e0ull));
    x_MULPS(&x5_, x8_);
    XST((R(5)+0x5e0ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x1e0ull));
    XST((R(5)+0x5f0ull), x0_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x5d0ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0x8b0ull), x2_, 16);
    XST((R(5)+0x8c0ull), x3_, 16);
    XST((R(5)+0x8d0ull), x5_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0x200ull));
    XST((R(5)+0x8e0ull), x0_, 16);
    XST((R(5)+0x8f0ull), x1_, 16);
    XST((R(5)+0x900ull), x4_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    R(0) = LD64((R(14)+0x220ull));
    XST((R(0)+R(6)*4), x4_, 16);
    goto L_15cfea8;
L_15cfe9c:
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x5_, XLD((R(0)+R(6)*4), 16));
    XST((R(0)+R(6)*4), x5_, 16);
    goto L_15cfea8;
L_15cfea8:
    { uint64_t a_ = LD8((R(14)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cff57; }
    goto L_15cfeb6;
L_15cfeb6:
    x4_ = XLD((R(12)+0x40ull), 16);
    R(0) = LD64((R(14)+0x440ull));
    x5_ = x4_;
    x3_ = x4_;
    x_MULPS(&x5_, x8_);
    x_MULPS(&x4_, x10_);
    x2_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x420ull));
    x_MULPS(&x3_, x7_);
    XST((R(5)+0x600ull), x2_, 16);
    x_ADDPS(&x2_, x5_);
    x1_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x400ull));
    XST((R(5)+0x610ull), x1_, 16);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x910ull), x4_, 16);
    XST((R(5)+0x920ull), x3_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    R(0) = LD64((R(14)+0x400ull));
    XST((R(5)+0x620ull), x0_, 16);
    x_ADDPS(&x0_, x4_);
    XST((R(5)+0x930ull), x5_, 16);
    XST((R(5)+0x950ull), x1_, 16);
    XST((R(5)+0x960ull), x2_, 16);
    XST((R(0)+R(6)*4), x0_, 16);
    R(0) = LD64((R(14)+0x420ull));
    XST((R(5)+0x940ull), x0_, 16);
    XST((R(0)+R(6)*4), x1_, 16);
    R(0) = LD64((R(14)+0x440ull));
    XST((R(0)+R(6)*4), x2_, 16);
    goto L_15cff57;
L_15cff57:
    { uint64_t a_ = LD8((R(14)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15cff84; }
    goto L_15cff61;
L_15cff61:
    R(0) = LD64((R(14)+0x460ull));
    XST((R(0)+R(6)*4), x10_, 16);
    R(0) = LD64((R(14)+0x480ull));
    XST((R(0)+R(6)*4), x7_, 16);
    R(0) = LD64((R(14)+0x4a0ull));
    XST((R(0)+R(6)*4), x8_, 16);
    goto L_15cff84;
L_15cff84:
    x10_ = XLD((R(5)+0x220ull), 16);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    x2_ = XLDS(0x1f6f620ull, 16);
    x_XORPS(&x0_, x0_);
    R(11) = (uint32_t)(0x0ull);
    { uint64_t a_ = R(6), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15cffa4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15cf360; }
    goto L_15cffaa;
L_15cffaa:
    x15_ = XLDS((R(4)+0xc20ull), 16);
    x12_ = XLDS((R(4)+0xc50ull), 16);
    x11_ = XLDS((R(4)+0xc60ull), 16);
    x9_ = XLDS((R(4)+0xc80ull), 16);
    x8_ = XLDS((R(4)+0xc90ull), 16);
    x7_ = XLDS((R(4)+0xca0ull), 16);
    x6_ = XLDS((R(4)+0xcb0ull), 16);
    R(7) = LDS64((R(4)+0xd00ull));
    R(3) = LDS64((R(4)+0xcf0ull));
    goto L_15cfff7;
L_15cfff7:
    R(11) = (R(4)+0xcc0ull);
    R(6) = LD64((R(11)+0x48ull));
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
