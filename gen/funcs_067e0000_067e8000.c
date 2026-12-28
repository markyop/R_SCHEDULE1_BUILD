#define LIFTED 1
#include "rt.h"
void F_67e1c80(CPU* __restrict);
void F_67ea420(CPU* __restrict);
void F_67eb600(CPU* __restrict);
void F_67ec480(CPU* __restrict);
void F_67ec6d0(CPU* __restrict);
void F_67ec940(CPU* __restrict);
void F_67ece30(CPU* __restrict);
void F_67ed130(CPU* __restrict);
void F_67ed220(CPU* __restrict);
void F_67ed270(CPU* __restrict);
void F_67ed280(CPU* __restrict);
void F_67ed370(CPU* __restrict);
void F_67ed3c0(CPU* __restrict);
void F_67ed830(CPU* __restrict);
void F_67ed8c0(CPU* __restrict);
void F_67ed9b0(CPU* __restrict);
void F_67eda00(CPU* __restrict);
void F_67edac0(CPU* __restrict);
void F_67edbb0(CPU* __restrict);
void F_67edc00(CPU* __restrict);
void F_67edf90(CPU* __restrict);
void F_67ee080(CPU* __restrict);
void F_67ee0d0(CPU* __restrict);
void F_67ee1c0(CPU* __restrict);
void F_67ee210(CPU* __restrict);
void F_67ee220(CPU* __restrict);
void F_67ee410(CPU* __restrict);
void F_67ee4a0(CPU* __restrict);
void F_67ee590(CPU* __restrict);
void F_67ee5e0(CPU* __restrict);
void F_67ee600(CPU* __restrict);
void F_67ee6f0(CPU* __restrict);
void F_67ee740(CPU* __restrict);
void F_67ee7f0(CPU* __restrict);
void F_67ee8e0(CPU* __restrict);
void F_67ee930(CPU* __restrict);
void F_67ef0e0(CPU* __restrict);
void F_67ef140(CPU* __restrict);
void F_67ef150(CPU* __restrict);
void F_67ef3e0(CPU* __restrict);
void F_67ef440(CPU* __restrict);
void F_67ef450(CPU* __restrict);
void F_67ef4c0(CPU* __restrict);
void F_67ef4d0(CPU* __restrict);
void F_67ef5c0(CPU* __restrict);
void F_67ef620(CPU* __restrict);
void F_67ef6a0(CPU* __restrict);
void F_67ef790(CPU* __restrict);
void F_67ef7f0(CPU* __restrict);
void F_67ef800(CPU* __restrict);
void F_67ef8f0(CPU* __restrict);
void F_67ef950(CPU* __restrict);
void F_67efd50(CPU* __restrict);
void F_67efdc0(CPU* __restrict);
void F_67efed0(CPU* __restrict);
void F_67effc0(CPU* __restrict);

void F_67ea420(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67ea420:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0x140ull), x15_, 16);
    XSTS((R(5)+0x130ull), x14_, 16);
    XSTS((R(5)+0x120ull), x13_, 16);
    XSTS((R(5)+0x110ull), x12_, 16);
    XSTS((R(5)+0x100ull), x11_, 16);
    XSTS((R(5)+0xf0ull), x10_, 16);
    XSTS((R(5)+0xe0ull), x9_, 16);
    XSTS((R(5)+0xd0ull), x8_, 16);
    XSTS((R(5)+0xc0ull), x7_, 16);
    XSTS((R(5)+0xb0ull), x6_, 16);
    R(6) = R(1);
    R(1) = LD64((R(1)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(0), (int64_t)0x74ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(7) = (uint32_t)(LD32((R(1)+R(2))));
    x4_ = XLD((R(1)+R(2)+0x44ull), 4);
    x3_ = XLD((R(1)+R(2)+0x48ull), 4);
    x2_ = XLD((R(1)+R(2)+0x4cull), 4);
    x12_ = XLD((R(1)+R(2)+0x64ull), 4);
    x0_ = XLD((R(1)+R(2)+0x68ull), 4);
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    R(0) = R(14);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x6_ = XLD((R(6)+R(0)+0x38ull), 16);
    x7_ = XLD((R(6)+R(0)+0x48ull), 16);
    x5_ = XLD((R(6)+R(0)+0x58ull), 16);
    x1_ = XLD((R(6)+R(0)+0x68ull), 16);
    x8_ = XLD((R(1)+R(2)+0x54ull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x8_, x6_);
    x6_ = XLD((R(1)+R(2)+0x58ull), 4);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, x7_);
    x_ADDPS(&x6_, x8_);
    x8_ = XLD((R(1)+R(2)+0x5cull), 4);
    x_SHUFPS(&x8_, x8_, 0);
    x_MULPS(&x8_, x5_);
    x_ADDPS(&x8_, x6_);
    x_ADDPS(&x8_, x1_);
    x6_ = x8_;
    x_UNPCKHPD(&x6_, x8_);
    x_XORPS(&x6_, XLDS(0x67fc0f0ull, 16));
    XSTS((R(5)+0xffffffffffffffe0ull), x6_, 16);
    x_SHUFPS(&x6_, x8_, 48);
    x7_ = x8_;
    x_SHUFPS(&x7_, x6_, 132);
    XSTS((R(5)+0x90ull), x7_, 16);
    R(3) = R(14);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    x6_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x7_ = x6_;
    x_MULPS(&x7_, x8_);
    x6_.q[0] = x6_.q[1];
    x_ADDPS(&x6_, x7_);
    x9_ = XLD((R(6)+0xb8ull), 8);
    x_MULPS(&x6_, x9_);
    x_CVTTPS2DQ(&x6_, x6_);
    x_PSHUFD(&x7_, x6_, 85);
    R(1) = (uint32_t)((uint32_t)x7_.q[0]);
    x11_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x7_, x11_, 85);
    R(13) = (uint32_t)((uint32_t)x7_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    R(12) = (uint32_t)(LD16((R(6)+0x106ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(12) = (uint32_t)R(12); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(12));
    R(2) = (uint32_t)(LD16((R(6)+0x108ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67ea62d; }
    goto L_67ea5cd;
L_67ea5cd:
    x7_ = x11_;
    x_PCMPGTD(&x7_, x6_);
    x_PSHUFD(&x7_, x7_, 80);
    R(8) = (uint32_t)(x_MOVMSKPD(x7_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ea62d; }
    goto L_67ea5e6;
L_67ea5e6:
    R(2) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67ea62d; }
    goto L_67ea5ee;
L_67ea5ee:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ea62d; }
    goto L_67ea5f4;
L_67ea5f4:
    R(8) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(1)+R(8)+0x1ull));
    R(8) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)(LD16((R(8)+R(1)*4)));
    R(10) = (uint32_t)(LD16((R(8)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(8)+R(1)*4), (uint64_t)(uint16_t)R(9));
    ST16((R(8)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67ea62d;
L_67ea62d:
    x6_ = XLD((R(6)+R(0)+0x38ull), 16);
    x7_ = XLD((R(6)+R(0)+0x48ull), 16);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x6_);
    x_SHUFPS(&x3_, x3_, 0);
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x3_, x4_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x2_, x3_);
    x_XORPS(&x10_, x10_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x1_, x2_);
    x2_ = x1_;
    x_UNPCKHPD(&x2_, x1_);
    x_XORPS(&x2_, XLDS(0x67fc0f0ull, 16));
    x_SHUFPS(&x2_, x1_, 48);
    x_SHUFPS(&x1_, x2_, 132);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_ADDSS(&x3_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x3_);
    x_SQRTSS(&x2_, x2_);
    x14_ = XLDS(0x67fc010ull, 4);
    x13_ = x14_;
    x_DIVSS(&x13_, x2_);
    x_SHUFPS(&x13_, x13_, 0);
    x_MULPS(&x13_, x1_);
    x15_ = x13_;
    x_SHUFPS(&x15_, x13_, 85);
    x_MULSS(&x0_, XLDS(0x67fc0e0ull, 4));
    x_MULSS(&x0_, XLDS(0x67fc240ull, 4));
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    XSTS((R(5)+0xfffffffffffffff0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x67ea6d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = x12_;
    XSTS((R(5)+0xacull), x0_, 4);
    x_MULSS(&x7_, x0_);
    x3_ = x7_;
    x_MULSS(&x3_, x7_);
    { XMM t_ = {0}; t_.q[0] = x12_.q[0]; x2_ = t_; }
    x_SHUFPS(&x2_, x10_, 226);
    x0_ = XLDS((R(5)+0x90ull), 16);
    x4_ = x0_;
    x_SUBPS(&x4_, x2_);
    x_ADDPS(&x2_, x0_);
    memcpy(&x10_, &x12_, 4);
    x1_ = x0_;
    x_SUBPS(&x1_, x10_);
    x_ADDPS(&x10_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ea779; }
    goto L_67ea71b;
L_67ea71b:
    x5_ = x4_;
    x_SUBPS(&x5_, XLDS((R(5)+0x90ull), 16));
    x6_ = x5_;
    x_MULPS(&x6_, x5_);
    x0_ = x7_;
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 85);
    x_ADDSS(&x7_, x6_);
    x6_.q[0] = x6_.q[1];
    x_ADDSS(&x6_, x7_);
    x_SQRTSS(&x6_, x6_);
    x7_ = x14_;
    x_DIVSS(&x7_, x6_);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, x5_);
    x_MULPS(&x7_, x13_);
    x5_ = x7_;
    x_SHUFPS(&x5_, x7_, 85);
    x_ADDSS(&x5_, x7_);
    x7_.q[0] = x7_.q[1];
    x_ADDSS(&x7_, x5_);
    rt_ucomi(&F, x7_.f[0], (XLDS((R(5)+0xacull), 4)).f[0]);
    x7_ = x0_;
    if (CC_B(&F)) { goto L_67ea82d; }
    goto L_67ea779;
L_67ea779:
    x5_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x_MULPS(&x4_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x5_, x9_);
    x_CVTTPS2DQ(&x4_, x5_);
    x_PSHUFD(&x5_, x4_, 85);
    R(0) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(12) = (uint32_t)R(12); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67ea828; }
    goto L_67ea7cf;
L_67ea7cf:
    x5_ = x11_;
    x_PCMPGTD(&x5_, x4_);
    x_PSHUFD(&x5_, x5_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x5_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ea828; }
    goto L_67ea7e6;
L_67ea7e6:
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67ea828; }
    goto L_67ea7ee;
L_67ea7ee:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ea828; }
    goto L_67ea7f3;
L_67ea7f3:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67ea828;
L_67ea828:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ea885; }
    goto L_67ea82d;
L_67ea82d:
    x4_ = x2_;
    x_SUBPS(&x4_, XLDS((R(5)+0x90ull), 16));
    x5_ = x4_;
    x_MULPS(&x5_, x4_);
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 85);
    x_ADDSS(&x6_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDSS(&x5_, x6_);
    x_SQRTSS(&x5_, x5_);
    x6_ = x14_;
    x_DIVSS(&x6_, x5_);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, x4_);
    x_MULPS(&x6_, x13_);
    x4_ = x6_;
    x_SHUFPS(&x4_, x6_, 85);
    x_ADDSS(&x4_, x6_);
    x6_.q[0] = x6_.q[1];
    x_ADDSS(&x6_, x4_);
    rt_ucomi(&F, x6_.f[0], (XLDS((R(5)+0xacull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67ea939; }
    goto L_67ea885;
L_67ea885:
    x4_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x_MULPS(&x2_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDPS(&x4_, x2_);
    x_MULPS(&x4_, x9_);
    x_CVTTPS2DQ(&x2_, x4_);
    x_PSHUFD(&x4_, x2_, 85);
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(12) = (uint32_t)R(12); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67ea934; }
    goto L_67ea8db;
L_67ea8db:
    x4_ = x11_;
    x_PCMPGTD(&x4_, x2_);
    x_PSHUFD(&x4_, x4_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x4_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ea934; }
    goto L_67ea8f2;
L_67ea8f2:
    R(1) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67ea934; }
    goto L_67ea8fa;
L_67ea8fa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ea934; }
    goto L_67ea8ff;
L_67ea8ff:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67ea934;
L_67ea934:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ea991; }
    goto L_67ea939;
L_67ea939:
    x2_ = x1_;
    x_SUBPS(&x2_, XLDS((R(5)+0x90ull), 16));
    x4_ = x2_;
    x_MULPS(&x4_, x2_);
    x5_ = x4_;
    x_SHUFPS(&x5_, x4_, 85);
    x_ADDSS(&x5_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDSS(&x4_, x5_);
    x_SQRTSS(&x4_, x4_);
    x5_ = x14_;
    x_DIVSS(&x5_, x4_);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, x2_);
    x_MULPS(&x5_, x13_);
    x2_ = x5_;
    x_SHUFPS(&x2_, x5_, 85);
    x_ADDSS(&x2_, x5_);
    x5_.q[0] = x5_.q[1];
    x_ADDSS(&x5_, x2_);
    rt_ucomi(&F, x5_.f[0], (XLDS((R(5)+0xacull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67eaa45; }
    goto L_67ea991;
L_67ea991:
    x2_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x_MULPS(&x1_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x2_, x9_);
    x_CVTTPS2DQ(&x1_, x2_);
    x_PSHUFD(&x2_, x1_, 85);
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(12) = (uint32_t)R(12); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67eaa40; }
    goto L_67ea9e7;
L_67ea9e7:
    x2_ = x11_;
    x_PCMPGTD(&x2_, x1_);
    x_PSHUFD(&x2_, x2_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eaa40; }
    goto L_67ea9fe;
L_67ea9fe:
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67eaa40; }
    goto L_67eaa06;
L_67eaa06:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eaa40; }
    goto L_67eaa0b;
L_67eaa0b:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67eaa40;
L_67eaa40:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eaa9e; }
    goto L_67eaa45;
L_67eaa45:
    x1_ = x10_;
    x_SUBPS(&x1_, XLDS((R(5)+0x90ull), 16));
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x4_ = x2_;
    x_SHUFPS(&x4_, x2_, 85);
    x_ADDSS(&x4_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x4_);
    x_SQRTSS(&x2_, x2_);
    x4_ = x14_;
    x_DIVSS(&x4_, x2_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x4_, x13_);
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 85);
    x_ADDSS(&x1_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDSS(&x4_, x1_);
    rt_ucomi(&F, x4_.f[0], (XLDS((R(5)+0xacull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67eab4f; }
    goto L_67eaa9e;
L_67eaa9e:
    x1_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x_MULPS(&x10_, x1_);
    x1_.q[0] = x1_.q[1];
    x_ADDPS(&x1_, x10_);
    x_MULPS(&x1_, x9_);
    x_CVTTPS2DQ(&x1_, x1_);
    x_PSHUFD(&x2_, x1_, 85);
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(1) = (uint32_t)R(1); }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(12) = (uint32_t)R(12); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67eab4f; }
    goto L_67eaaf6;
L_67eaaf6:
    x2_ = x11_;
    x_PCMPGTD(&x2_, x1_);
    x_PSHUFD(&x2_, x2_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x2_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eab4f; }
    goto L_67eab0d;
L_67eab0d:
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67eab4f; }
    goto L_67eab15;
L_67eab15:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eab4f; }
    goto L_67eab1a;
L_67eab1a:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(0) = (uint32_t)((R(0)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(8) = (uint32_t)(LD16((R(2)+R(0)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(2)+R(0)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(0)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    goto L_67eab4f;
L_67eab4f:
    x0_ = x8_;
    x_SHUFPS(&x0_, x8_, 85);
    XSTS((R(5)), x0_, 16);
    x0_ = x7_;
    x_SHUFPS(&x0_, x7_, 0);
    x_MULPS(&x0_, x13_);
    x_ADDPS(&x0_, XLDS((R(5)+0x90ull), 16));
    x2_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBSS(&x2_, x3_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    x2_ = x13_;
    x_MULPS(&x2_, x15_);
    x3_ = XLDS(0x67fc080ull, 16);
    x_SUBPS(&x3_, x2_);
    x2_ = x3_;
    x_MULPS(&x2_, x3_);
    x4_ = x2_;
    x_SHUFPS(&x4_, x2_, 85);
    x_ADDSS(&x4_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x4_);
    x_SQRTSS(&x2_, x2_);
    x4_ = x14_;
    x_DIVSS(&x4_, x2_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x3_);
    XSTS((R(5)+0x60ull), x1_, 16);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 0);
    x1_ = x2_;
    XSTS((R(5)+0x10ull), x4_, 16);
    x_MULPS(&x1_, x4_);
    x10_ = x0_;
    x_SUBPS(&x10_, x1_);
    XSTS((R(5)+0x70ull), x0_, 16);
    x_ADDPS(&x1_, x0_);
    XSTS((R(5)+0x50ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eb154; }
    goto L_67eabea;
L_67eabea:
    x0_ = XLDS((R(5)+0x60ull), 16);
    x_MULSS(&x0_, x0_);
    XSTS((R(5)+0x60ull), x0_, 16);
    R(0) = (uint32_t)(XLANE16(x11_, 2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(2));
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(0));
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xa8ull), x0_, 4);
    XSTS((R(5)+0x20ull), x0_, 16);
    XSTS((R(5)+0xa4ull), x0_, 4);
    XSTS((R(5)+0x30ull), x0_, 16);
    if (CC_E(&F)) { goto L_67eb47a; }
    goto L_67eac41;
L_67eac41:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_67eb584; }
    goto L_67eac4a;
L_67eac4a:
    x1_ = x13_;
    x_UNPCKHPD(&x1_, x13_);
    x0_ = XLDS((R(5)+0x70ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    XSTS((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = XLDS((R(5)+0x10ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    XSTS((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x_SHUFPS(&x10_, x10_, 85);
    XSTS((R(5)+0xffffffffffffffa0ull), x10_, 16);
    x0_ = XLDS((R(5)+0x50ull), 16);
    x_SHUFPS(&x0_, x0_, 85);
    XSTS((R(5)+0x50ull), x0_, 16);
    x15_ = XLD((R(6)+R(14)*4+0xc8ull), 4);
    x4_ = XLD((R(6)+R(14)*4+0xd0ull), 4);
    x5_ = XLD((R(6)+0xc4ull), 4);
    x_SUBSS(&x4_, x15_);
    x_XORPS(&x1_, XLDS(0x67fc0f0ull, 16));
    x_PXOR(&x2_, x2_);
    memcpy(&x2_, &x1_, 4);
    x0_ = x11_;
    x11_ = x13_;
    x2_.q[1] = x13_.q[0];
    x_MULPS(&x2_, x2_);
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 85);
    x_ADDSS(&x3_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x3_);
    x_SQRTSS(&x2_, x2_);
    x_DIVSS(&x1_, x2_);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 16);
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(8) = LD64((R(6)+0x20ull));
    STS32((R(5)+0x8cull), (uint64_t)(uint32_t)R(2));
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(10) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(11) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(11));
    STS64((R(5)+0x48ull), R(1));
    R(11) = (uint32_t)((R(1)+R(9)+0x1ull));
    x_XORPS(&x12_, x12_);
    goto L_67ead8a;
L_67ead20:
    x14_ = XLDS(0x67fc010ull, 4);
    goto L_67ead29;
L_67ead29:
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(13) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(11));
    R(2) = (uint32_t)(LD16((R(8)+R(13)*4)));
    R(1) = (uint32_t)(LD16((R(8)+R(13)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(8)+R(13)*4), (uint64_t)(uint16_t)R(2));
    ST16((R(8)+R(13)*4+0x2ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD16((R(8)+R(12)*4)));
    R(2) = (uint32_t)(LD16((R(8)+R(12)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(14), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(15), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(8)+R(12)*4), (uint64_t)(uint16_t)R(1));
    ST16((R(8)+R(12)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_67eb145; }
    goto L_67ead8a;
L_67ead8a:
    R(1) = (uint32_t)((R(9)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_XORPS(&x3_, x3_);
    x3_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    x_MULSS(&x3_, x5_);
    x_MULSS(&x3_, x4_);
    x_ADDSS(&x3_, x15_);
    x13_ = x3_;
    x_SUBSS(&x13_, XLDS((R(5)), 4));
    x0_ = x13_;
    x_MULSS(&x0_, x13_);
    x2_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x_SUBSS(&x2_, x0_);
    x_XORPS(&x7_, x7_);
    x_SQRTSS(&x7_, x2_);
    x6_ = x8_;
    x_SUBSS(&x6_, x7_);
    x_ADDSS(&x7_, x8_);
    if (CC_E(&F)) { goto L_67eae50; }
    goto L_67eadd6;
L_67eadd6:
    x0_ = x6_;
    x_UNPCKLPS(&x0_, x3_);
    x_UNPCKLPD(&x0_, XLDS((R(5)+0xffffffffffffffe0ull), 16));
    x_SUBPS(&x0_, XLDS((R(5)+0x90ull), 16));
    x2_ = x0_;
    x_MULPS(&x2_, x0_);
    x10_ = x2_;
    x_SHUFPS(&x10_, x2_, 85);
    x_ADDSS(&x10_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x10_);
    x_SQRTSS(&x2_, x2_);
    x10_ = x14_;
    x_DIVSS(&x10_, x2_);
    x_SHUFPS(&x10_, x10_, 0);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x10_, x11_);
    x0_ = x10_;
    x_SHUFPS(&x0_, x10_, 85);
    x_ADDSS(&x0_, x10_);
    x10_.q[0] = x10_.q[1];
    x_ADDSS(&x10_, x0_);
    rt_ucomi(&F, x10_.f[0], (XLDS((R(5)+0xacull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_67eae50; }
    goto L_67eae3f;
L_67eae3f:
    R(15) = (R(15) & ~0xFFFFull) | (uint16_t)(0x8000ull);
    R(14) = (R(14) & ~0xFFFFull) | (uint16_t)(0x7fffull);
    goto L_67eaea4;
L_67eae50:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x14_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x10_ = x14_;
    x_UNPCKHPD(&x10_, x14_);
    x_MULSS(&x6_, x14_);
    x_ADDSS(&x6_, x10_);
    x_MULSS(&x6_, x9_);
    x2_ = x1_;
    x_MINSS(&x2_, x6_);
    x_CMPSS(&x6_, x6_, 3);
    x0_ = x6_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x6_, x1_);
    x_ORPS(&x6_, x0_);
    x_MAXSS(&x6_, x12_);
    R(14) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    if (CC_E(&F)) { goto L_67eaf12; }
    goto L_67eae9b;
L_67eae9b:
    x14_ = XLDS(0x67fc010ull, 4);
    goto L_67eaea4;
L_67eaea4:
    x0_ = x7_;
    x_UNPCKLPS(&x0_, x3_);
    x_UNPCKLPD(&x0_, XLDS((R(5)+0xffffffffffffffe0ull), 16));
    x_SUBPS(&x0_, XLDS((R(5)+0x90ull), 16));
    x2_ = x0_;
    x_MULPS(&x2_, x0_);
    x6_ = x2_;
    x_SHUFPS(&x6_, x2_, 85);
    x_ADDSS(&x6_, x2_);
    x2_.q[0] = x2_.q[1];
    x_ADDSS(&x2_, x6_);
    x_SQRTSS(&x2_, x2_);
    x6_ = x14_;
    x_DIVSS(&x6_, x2_);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x6_, x11_);
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 85);
    x_ADDSS(&x0_, x6_);
    x6_.q[0] = x6_.q[1];
    x_ADDSS(&x6_, x0_);
    rt_ucomi(&F, x6_.f[0], (XLDS((R(5)+0xacull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67eaf53; }
    goto L_67eaf00;
L_67eaf00:
    x14_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x10_ = x14_;
    x_UNPCKHPD(&x10_, x14_);
    goto L_67eaf12;
L_67eaf12:
    x_MULSS(&x7_, x14_);
    x_ADDSS(&x7_, x10_);
    x_MULSS(&x7_, x9_);
    x0_ = x1_;
    x_MINSS(&x0_, x7_);
    x_CMPSS(&x7_, x7_, 3);
    x2_ = x7_;
    x_ANDNPS(&x2_, x0_);
    x_ANDPS(&x7_, x1_);
    x_ORPS(&x7_, x2_);
    x_MAXSS(&x7_, x12_);
    R(12) = (uint32_t)(CVTT32((double)(x7_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(12), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_67eaf53;
L_67eaf53:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eaf55ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67ead20; }
    goto L_67eaf5b;
L_67eaf5b:
    rt_ucomi(&F, x3_.f[0], (XLDS((R(5)+0xffffffffffffffa0ull), 4)).f[0]);
    if (CC_B(&F)) { goto L_67eb120; }
    goto L_67eaf65;
L_67eaf65:
    x0_ = XLDS((R(5)+0x50ull), 16);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x14_ = XLDS(0x67fc010ull, 4);
    if (CC_B(&F)) { goto L_67eb03c; }
    goto L_67eaf7b;
L_67eaf7b:
    x_SUBSS(&x3_, XLDS((R(5)+0xffffffffffffffc0ull), 4));
    x_DIVSS(&x3_, XLDS((R(5)+0xffffffffffffffd0ull), 4));
    x0_ = XLDS((R(5)+0x10ull), 16);
    x_MULSS(&x0_, x3_);
    x_ADDSS(&x0_, XLDS((R(5)+0x70ull), 4));
    x_MULSS(&x3_, x3_);
    x2_ = XLDS((R(5)+0x60ull), 16);
    x_SUBSS(&x2_, x3_);
    x_XORPS(&x3_, x3_);
    x_SQRTSS(&x3_, x2_);
    x_MULSS(&x3_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x6_ = x0_;
    x_SUBSS(&x6_, x3_);
    x_ADDSS(&x3_, x0_);
    x7_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x_MULSS(&x6_, x7_);
    x_MULSS(&x3_, x7_);
    x7_.q[0] = x7_.q[1];
    x_ADDSS(&x6_, x7_);
    x_MULSS(&x6_, x9_);
    x0_ = x1_;
    x_MINSS(&x0_, x6_);
    x_CMPSS(&x6_, x6_, 3);
    x2_ = x6_;
    x_ANDNPS(&x2_, x0_);
    x_ANDPS(&x6_, x1_);
    x_ORPS(&x6_, x2_);
    x_MAXSS(&x6_, x12_);
    R(1) = (uint32_t)(CVTT32((double)(x6_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(15) = (uint32_t)R(15); }
    x_ADDSS(&x3_, x7_);
    x_MULSS(&x3_, x9_);
    x0_ = x1_;
    x_MINSS(&x0_, x3_);
    x_CMPSS(&x3_, x3_, 3);
    x2_ = x3_;
    x_ANDNPS(&x2_, x0_);
    x_ANDPS(&x3_, x1_);
    x_ORPS(&x3_, x2_);
    x_MAXSS(&x3_, x12_);
    R(1) = (uint32_t)(CVTT32((double)(x3_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_67eb03c;
L_67eb03c:
    x3_ = XLDS((R(5)+0xa4ull), 4);
    x_MULSS(&x3_, x13_);
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { goto L_67eb0a8; }
    goto L_67eb04f;
L_67eb04f:
    rt_ucomi(&F, x14_.f[0], (x3_).f[0]);
    if (CC_B(&F)) { goto L_67eb0a8; }
    goto L_67eb055;
L_67eb055:
    x_MULSS(&x3_, XLDS((R(5)+0x30ull), 4));
    x_ADDSS(&x3_, x8_);
    x0_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x_MULSS(&x3_, x0_);
    x0_.q[0] = x0_.q[1];
    x_ADDSS(&x0_, x3_);
    x_MULSS(&x0_, x9_);
    x2_ = x1_;
    x_MINSS(&x2_, x0_);
    x_CMPSS(&x0_, x0_, 3);
    x3_ = x0_;
    x_ANDNPS(&x3_, x2_);
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    x_MAXSS(&x0_, x12_);
    R(1) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_67eb0a8;
L_67eb0a8:
    x_MULSS(&x13_, XLDS((R(5)+0xa8ull), 4));
    rt_ucomi(&F, x13_.f[0], (x12_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eb0b5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67ead29; }
    goto L_67eb0bb;
L_67eb0bb:
    rt_ucomi(&F, x14_.f[0], (x13_).f[0]);
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eb0bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67ead29; }
    goto L_67eb0c5;
L_67eb0c5:
    x_MULSS(&x13_, XLDS((R(5)+0x20ull), 4));
    x_ADDSS(&x13_, x8_);
    x0_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x_MULSS(&x13_, x0_);
    x0_.q[0] = x0_.q[1];
    x_ADDSS(&x0_, x13_);
    x_MULSS(&x0_, x9_);
    x2_ = x1_;
    x_MINSS(&x2_, x0_);
    x_CMPSS(&x0_, x0_, 3);
    x3_ = x0_;
    x_ANDNPS(&x3_, x2_);
    x_ANDPS(&x0_, x1_);
    x_ORPS(&x0_, x3_);
    x_MAXSS(&x0_, x12_);
    R(1) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(14), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(15) = (uint32_t)R(15); }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eb11bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67ead29;
L_67eb120:
    x14_ = XLDS(0x67fc010ull, 4);
    x3_ = XLDS((R(5)+0xa4ull), 4);
    x_MULSS(&x3_, x13_);
    rt_ucomi(&F, x3_.f[0], (x12_).f[0]);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eb13aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eb04f; }
    goto L_67eb140;
L_67eb140:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eb140ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eb0a8;
L_67eb145:
    R(2) = (uint32_t)(LDS32((R(5)+0x8cull)));
    R(1) = LDS64((R(5)+0x48ull));
    goto L_67eb58e;
L_67eb154:
    x3_ = x13_;
    x_SHUFPS(&x3_, x13_, 0);
    x_MULPS(&x3_, x13_);
    x4_ = XLDS(0x67fc010ull, 4);
    x_SUBPS(&x4_, x3_);
    x3_ = x4_;
    x_MULPS(&x3_, x4_);
    x5_ = x3_;
    x_SHUFPS(&x5_, x3_, 85);
    x_ADDSS(&x5_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDSS(&x3_, x5_);
    x_SQRTSS(&x3_, x3_);
    x5_ = x14_;
    x_DIVSS(&x5_, x3_);
    x_SHUFPS(&x5_, x5_, 0);
    x_MULPS(&x5_, x4_);
    x_MULPS(&x2_, x5_);
    x3_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x4_ = x10_;
    x_MULPS(&x4_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x3_, x9_);
    x_CVTTPS2DQ(&x3_, x3_);
    x_PSHUFD(&x4_, x3_, 85);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(12) = (uint32_t)R(12); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67eb254; }
    goto L_67eb1f4;
L_67eb1f4:
    x4_ = x11_;
    x_PCMPGTD(&x4_, x3_);
    x_PSHUFD(&x4_, x4_, 80);
    R(8) = (uint32_t)(x_MOVMSKPD(x4_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eb254; }
    goto L_67eb20d;
L_67eb20d:
    R(2) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67eb254; }
    goto L_67eb215;
L_67eb215:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eb254; }
    goto L_67eb21b;
L_67eb21b:
    R(8) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(1)+R(8)+0x1ull));
    R(8) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)(LD16((R(8)+R(1)*4)));
    R(10) = (uint32_t)(LD16((R(8)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(8)+R(1)*4), (uint64_t)(uint16_t)R(9));
    ST16((R(8)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67eb254;
L_67eb254:
    x3_ = XLDS((R(5)+0x70ull), 16);
    x_SUBPS(&x3_, x2_);
    x4_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x5_ = XLDS((R(5)+0x50ull), 16);
    x_MULPS(&x5_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x4_, x9_);
    x_CVTTPS2DQ(&x4_, x4_);
    x_PSHUFD(&x5_, x4_, 85);
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(15) = (uint32_t)R(15); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67eb30d; }
    goto L_67eb2b3;
L_67eb2b3:
    x5_ = x11_;
    x_PCMPGTD(&x5_, x4_);
    x_PSHUFD(&x5_, x5_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x5_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eb30d; }
    goto L_67eb2ca;
L_67eb2ca:
    R(0) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67eb30d; }
    goto L_67eb2d2;
L_67eb2d2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eb30d; }
    goto L_67eb2d7;
L_67eb2d7:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(1)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(2)+R(1)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    goto L_67eb30d;
L_67eb30d:
    x_ADDPS(&x2_, XLDS((R(5)+0x70ull), 16));
    x4_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x_MULPS(&x3_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x4_, x9_);
    x_CVTTPS2DQ(&x3_, x4_);
    x_PSHUFD(&x4_, x3_, 85);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(12) = (uint32_t)R(12); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(12));
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(15) = (uint32_t)R(15); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67eb3c7; }
    goto L_67eb367;
L_67eb367:
    x4_ = x11_;
    x_PCMPGTD(&x4_, x3_);
    x_PSHUFD(&x4_, x4_, 80);
    R(8) = (uint32_t)(x_MOVMSKPD(x4_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eb3c7; }
    goto L_67eb380;
L_67eb380:
    R(2) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67eb3c7; }
    goto L_67eb388;
L_67eb388:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eb3c7; }
    goto L_67eb38e;
L_67eb38e:
    R(8) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(1)+R(8)+0x1ull));
    R(8) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(9) = (uint32_t)(LD16((R(8)+R(1)*4)));
    R(10) = (uint32_t)(LD16((R(8)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(8)+R(1)*4), (uint64_t)(uint16_t)R(9));
    ST16((R(8)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(2));
    goto L_67eb3c7;
L_67eb3c7:
    x3_ = XLD((R(6)+R(3)+0xd8ull), 16);
    x_MULPS(&x2_, x3_);
    x3_.q[0] = x3_.q[1];
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x3_, x9_);
    x_CVTTPS2DQ(&x2_, x3_);
    x_PSHUFD(&x3_, x2_, 85);
    R(1) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(12) = (uint32_t)R(12); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(15), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(15) = (uint32_t)R(15); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eb409ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eabea; }
    goto L_67eb40f;
L_67eb40f:
    x3_ = x11_;
    x_PCMPGTD(&x3_, x2_);
    x_PSHUFD(&x3_, x3_, 80);
    R(2) = (uint32_t)(x_MOVMSKPD(x3_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eb424ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eabea; }
    goto L_67eb42a;
L_67eb42a:
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eb430ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eabea; }
    goto L_67eb436;
L_67eb436:
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eb439ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eabea; }
    goto L_67eb43f;
L_67eb43f:
    R(2) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(1)+R(2)+0x1ull));
    R(2) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(8) = (uint32_t)(LD16((R(2)+R(1)*4)));
    R(9) = (uint32_t)(LD16((R(2)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(0) = (uint32_t)R(0); }
    ST16((R(2)+R(1)*4), (uint64_t)(uint16_t)R(8));
    ST16((R(2)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eb475ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eabea;
L_67eb47a:
    x5_ = x14_;
    x_DIVSS(&x5_, x7_);
    x2_ = x5_;
    x3_ = XLDS(0x67fc0f0ull, 16);
    x0_ = XLDS((R(5)+0x60ull), 16);
    x4_ = x0_;
    x_XORPS(&x4_, x3_);
    x_MULSS(&x4_, x5_);
    x_MULSS(&x5_, x5_);
    x_MULSS(&x2_, x0_);
    x_ADDSS(&x2_, x7_);
    x6_ = x0_;
    x_MULSS(&x6_, x0_);
    x_MULSS(&x6_, x5_);
    x_ADDSS(&x6_, x0_);
    x_XORPS(&x5_, x5_);
    x_SQRTSS(&x5_, x6_);
    x6_ = x13_;
    x_MULPS(&x6_, x13_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 85);
    x_ADDSS(&x7_, x6_);
    x6_ = x14_;
    x_DIVSS(&x6_, x7_);
    x_MULSS(&x4_, x6_);
    x_SHUFPS(&x4_, x4_, 0);
    x_MULPS(&x4_, x13_);
    x_MULSS(&x5_, x5_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x13_);
    x1_ = x8_;
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x4_, x4_);
    x2_ = x4_;
    x_SHUFPS(&x2_, x4_, 85);
    x_ADDSS(&x2_, x4_);
    x_SUBSS(&x5_, x2_);
    x_MULSS(&x5_, x6_);
    x_XORPS(&x2_, x2_);
    x_SQRTSS(&x2_, x5_);
    x_XORPS(&x3_, x13_);
    x_UNPCKLPS(&x15_, x3_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x15_);
    x0_ = x1_;
    x_SUBPS(&x0_, x2_);
    x3_ = x0_;
    x_SHUFPS(&x3_, x0_, 85);
    x_ADDPS(&x1_, x2_);
    x_SUBSS(&x0_, x8_);
    XSTS((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS((R(5)), 16);
    x_SUBSS(&x3_, x0_);
    x2_ = x14_;
    x_DIVSS(&x2_, x3_);
    XSTS((R(5)+0xa4ull), x2_, 4);
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    x_SUBSS(&x1_, x8_);
    XSTS((R(5)+0x20ull), x1_, 16);
    x_SUBSS(&x2_, x0_);
    x0_ = x14_;
    x_DIVSS(&x0_, x2_);
    XSTS((R(5)+0xa8ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eb57eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eac4a; }
    goto L_67eb584;
L_67eb584:
    R(1) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(8) = LD64((R(6)+0x20ull));
    goto L_67eb58e;
L_67eb58e:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST16((R(8)+R(1)*4), (uint64_t)(uint16_t)R(2));
    ST16((R(8)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    x6_ = XLDS((R(5)+0xb0ull), 16);
    x7_ = XLDS((R(5)+0xc0ull), 16);
    x8_ = XLDS((R(5)+0xd0ull), 16);
    x9_ = XLDS((R(5)+0xe0ull), 16);
    x10_ = XLDS((R(5)+0xf0ull), 16);
    x11_ = XLDS((R(5)+0x100ull), 16);
    x12_ = XLDS((R(5)+0x110ull), 16);
    x13_ = XLDS((R(5)+0x120ull), 16);
    x14_ = XLDS((R(5)+0x130ull), 16);
    x15_ = XLDS((R(5)+0x140ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1d8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_67eb600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_67eb600:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0x20ull), x11_, 16);
    XSTS((R(5)+0x10ull), x10_, 16);
    XSTS((R(5)), x9_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x8_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x6_, 16);
    R(6) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(1)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LD64((R(1)+0x10ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = R(1);
    { unsigned n_ = (unsigned)(0x7ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = (R(2)+R(1)*8);
    x0_ = XLD((R(0)+R(1)+0x4ull), 8);
    x1_ = XLD((R(0)+R(1)+0x10ull), 8);
    x8_ = XLD((R(0)+R(1)), 4);
    x6_ = x0_;
    x_SHUFPS(&x6_, x0_, 208);
    memcpy(&x6_, &x8_, 4);
    x8_.q[1] = x0_.q[0];
    x_SHUFPS(&x8_, x0_, 216);
    x0_ = XLD((R(0)+R(1)+0xcull), 4);
    x7_ = x1_;
    x_SHUFPS(&x7_, x1_, 208);
    memcpy(&x7_, &x0_, 4);
    x0_.q[1] = x1_.q[0];
    x_SHUFPS(&x0_, x1_, 216);
    x_SUBPS(&x8_, x0_);
    R(14) = LD64(0x6800a50ull);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x60ull);
    R(2) = (uint32_t)(0x4ull);
    R(8) = (uint32_t)(0x2ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x67eb6b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(7) = R(0);
    x_XORPS(&x9_, x9_);
    XST((R(0)), x9_, 16);
    XST((R(0)+0x10ull), x9_, 16);
    XST((R(0)+0x20ull), x9_, 16);
    XST((R(0)+0x30ull), x9_, 16);
    XST((R(0)+0x40ull), x9_, 16);
    XST((R(0)+0x50ull), x9_, 16);
    R(1) = (uint32_t)(0xa0ull);
    R(2) = (uint32_t)(0x4ull);
    R(8) = (uint32_t)(0x2ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x67eb6ecull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(3) = R(0);
    XST((R(0)), x9_, 16);
    XST((R(0)+0x10ull), x9_, 16);
    XST((R(0)+0x20ull), x9_, 16);
    XST((R(0)+0x30ull), x9_, 16);
    XST((R(0)+0x40ull), x9_, 16);
    XST((R(0)+0x50ull), x9_, 16);
    XST((R(0)+0x60ull), x9_, 16);
    XST((R(0)+0x70ull), x9_, 16);
    XST((R(0)+0x80ull), x9_, 16);
    XST((R(0)+0x90ull), x9_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x110ull)));
    STS64((R(5)+0xffffffffffffffb0ull), R(0));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(6)+R(0)+0x3cull), 8);
    x1_ = XLD((R(6)+R(0)+0x4cull), 8);
    x5_ = XLD((R(6)+R(0)+0x5cull), 8);
    x9_ = XLD((R(6)+R(0)+0x6cull), 8);
    x3_ = XLD((R(6)+R(0)+0x38ull), 4);
    x3_.q[1] = x0_.q[0];
    x_SHUFPS(&x3_, x0_, 216);
    x2_ = XLD((R(6)+R(0)+0x48ull), 4);
    x2_.q[1] = x1_.q[0];
    x_SHUFPS(&x2_, x1_, 216);
    x4_ = XLD((R(6)+R(0)+0x58ull), 4);
    x4_.q[1] = x5_.q[0];
    x_SHUFPS(&x4_, x5_, 216);
    x1_ = XLD((R(6)+R(0)+0x68ull), 4);
    x1_.q[1] = x9_.q[0];
    x_SHUFPS(&x1_, x9_, 216);
    x0_ = XLD((R(6)+0x100ull), 4);
    x5_ = x8_;
    x_SHUFPS(&x5_, x8_, 0);
    x_MULPS(&x5_, x3_);
    x9_ = x8_;
    x_SHUFPS(&x9_, x8_, 85);
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x9_, x5_);
    x_SHUFPS(&x8_, x8_, 170);
    x_MULPS(&x8_, x4_);
    x_ADDPS(&x8_, x9_);
    x_ADDPS(&x8_, x1_);
    x5_ = x8_;
    x_UNPCKHPD(&x5_, x8_);
    x_XORPS(&x5_, XLDS(0x67fc0f0ull, 16));
    ST64((R(7)), x8_.q[0]);
    XST((R(7)+0x8ull), x5_, 4);
    rt_ucomi(&F, x5_.f[0], (x0_).f[0]);
    R(0) = (uint32_t)(0x0ull);
    if (CC_B(&F)) { goto L_67eb810; }
    goto L_67eb7dd;
L_67eb7dd:
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eb7f0; }
    goto L_67eb7e6;
L_67eb7e6:
    x9_ = XLDS(0x67fc280ull, 16);
    goto L_67eb803;
L_67eb7f0:
    x_SHUFPS(&x5_, x8_, 48);
    x9_ = x8_;
    x_SHUFPS(&x9_, x5_, 132);
    x_SHUFPS(&x9_, x9_, 170);
    goto L_67eb803;
L_67eb803:
    x_DIVPS(&x8_, x9_);
    ST64((R(3)), x8_.q[0]);
    R(0) = (uint32_t)(0x1ull);
    goto L_67eb810;
L_67eb810:
    x5_ = XLDS(0x67fc140ull, 16);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x5_, x6_);
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 0);
    x_MULPS(&x8_, x3_);
    x9_ = x5_;
    x_SHUFPS(&x9_, x5_, 85);
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x9_, x8_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x5_, x9_);
    x_ADDPS(&x5_, x1_);
    x8_ = x5_;
    x_UNPCKHPD(&x8_, x5_);
    x_XORPS(&x8_, XLDS(0x67fc0f0ull, 16));
    ST64((R(7)+0xcull), x5_.q[0]);
    XST((R(7)+0x14ull), x8_, 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_67eb86e; }
    goto L_67eb86a;
L_67eb86a:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_67eb8af;
L_67eb86e:
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eb881; }
    goto L_67eb877;
L_67eb877:
    x9_ = XLDS(0x67fc280ull, 16);
    goto L_67eb894;
L_67eb881:
    x_SHUFPS(&x8_, x5_, 48);
    x9_ = x5_;
    x_SHUFPS(&x9_, x8_, 132);
    x_SHUFPS(&x9_, x9_, 170);
    goto L_67eb894;
L_67eb894:
    x_DIVPS(&x5_, x9_);
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(3)+R(2)*8), x5_.q[0]);
    x8_ = XLD((R(3)), 4);
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_67eb8af; }
    goto L_67eb8ac;
L_67eb8ac:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_67eb8af;
L_67eb8af:
    x5_ = XLDS(0x67fc120ull, 16);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x5_, x6_);
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 0);
    x_MULPS(&x8_, x3_);
    x9_ = x5_;
    x_SHUFPS(&x9_, x5_, 85);
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x9_, x8_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x5_, x9_);
    x_ADDPS(&x5_, x1_);
    x8_ = x5_;
    x_UNPCKHPD(&x8_, x5_);
    x_XORPS(&x8_, XLDS(0x67fc0f0ull, 16));
    ST64((R(7)+0x18ull), x5_.q[0]);
    XST((R(7)+0x20ull), x8_, 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_67eb90d; }
    goto L_67eb909;
L_67eb909:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_67eb952;
L_67eb90d:
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eb920; }
    goto L_67eb916;
L_67eb916:
    x9_ = XLDS(0x67fc280ull, 16);
    goto L_67eb933;
L_67eb920:
    x_SHUFPS(&x8_, x5_, 48);
    x9_ = x5_;
    x_SHUFPS(&x9_, x8_, 132);
    x_SHUFPS(&x9_, x9_, 170);
    goto L_67eb933;
L_67eb933:
    x_DIVPS(&x5_, x9_);
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(3)+R(2)*8), x5_.q[0]);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x8_ = XLD((R(3)+R(2)*8), 4);
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_67eb952; }
    goto L_67eb94f;
L_67eb94f:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_67eb952;
L_67eb952:
    x5_ = XLDS(0x67fc160ull, 16);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x5_, x6_);
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 0);
    x_MULPS(&x8_, x3_);
    x9_ = x5_;
    x_SHUFPS(&x9_, x5_, 85);
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x9_, x8_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x5_, x9_);
    x_ADDPS(&x5_, x1_);
    x8_ = x5_;
    x_UNPCKHPD(&x8_, x5_);
    x_XORPS(&x8_, XLDS(0x67fc0f0ull, 16));
    ST64((R(7)+0x24ull), x5_.q[0]);
    XST((R(7)+0x2cull), x8_, 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_67eb9b0; }
    goto L_67eb9ac;
L_67eb9ac:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_67eb9f5;
L_67eb9b0:
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eb9c3; }
    goto L_67eb9b9;
L_67eb9b9:
    x9_ = XLDS(0x67fc280ull, 16);
    goto L_67eb9d6;
L_67eb9c3:
    x_SHUFPS(&x8_, x5_, 48);
    x9_ = x5_;
    x_SHUFPS(&x9_, x8_, 132);
    x_SHUFPS(&x9_, x9_, 170);
    goto L_67eb9d6;
L_67eb9d6:
    x_DIVPS(&x5_, x9_);
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(3)+R(2)*8), x5_.q[0]);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x8_ = XLD((R(3)+R(2)*8), 4);
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_67eb9f5; }
    goto L_67eb9f2;
L_67eb9f2:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_67eb9f5;
L_67eb9f5:
    x5_ = XLDS(0x67fc110ull, 16);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x5_, x6_);
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 0);
    x_MULPS(&x8_, x3_);
    x9_ = x5_;
    x_SHUFPS(&x9_, x5_, 85);
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x9_, x8_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x5_, x9_);
    x_ADDPS(&x5_, x1_);
    x8_ = x5_;
    x_UNPCKHPD(&x8_, x5_);
    x_XORPS(&x8_, XLDS(0x67fc0f0ull, 16));
    ST64((R(7)+0x30ull), x5_.q[0]);
    XST((R(7)+0x38ull), x8_, 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_67eba53; }
    goto L_67eba4f;
L_67eba4f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_67eba98;
L_67eba53:
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eba66; }
    goto L_67eba5c;
L_67eba5c:
    x9_ = XLDS(0x67fc280ull, 16);
    goto L_67eba79;
L_67eba66:
    x_SHUFPS(&x8_, x5_, 48);
    x9_ = x5_;
    x_SHUFPS(&x9_, x8_, 132);
    x_SHUFPS(&x9_, x9_, 170);
    goto L_67eba79;
L_67eba79:
    x_DIVPS(&x5_, x9_);
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(3)+R(2)*8), x5_.q[0]);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x8_ = XLD((R(3)+R(2)*8), 4);
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_67eba98; }
    goto L_67eba95;
L_67eba95:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_67eba98;
L_67eba98:
    x5_ = XLDS(0x67fc150ull, 16);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x5_, x6_);
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 0);
    x_MULPS(&x8_, x3_);
    x9_ = x5_;
    x_SHUFPS(&x9_, x5_, 85);
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x9_, x8_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x5_, x9_);
    x_ADDPS(&x5_, x1_);
    x8_ = x5_;
    x_UNPCKHPD(&x8_, x5_);
    x_XORPS(&x8_, XLDS(0x67fc0f0ull, 16));
    ST64((R(7)+0x3cull), x5_.q[0]);
    XST((R(7)+0x44ull), x8_, 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_67ebaf6; }
    goto L_67ebaf2;
L_67ebaf2:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_67ebb3b;
L_67ebaf6:
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ebb09; }
    goto L_67ebaff;
L_67ebaff:
    x9_ = XLDS(0x67fc280ull, 16);
    goto L_67ebb1c;
L_67ebb09:
    x_SHUFPS(&x8_, x5_, 48);
    x9_ = x5_;
    x_SHUFPS(&x9_, x8_, 132);
    x_SHUFPS(&x9_, x9_, 170);
    goto L_67ebb1c;
L_67ebb1c:
    x_DIVPS(&x5_, x9_);
    R(1) = (uint32_t)((R(0)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(3)+R(2)*8), x5_.q[0]);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x8_ = XLD((R(3)+R(2)*8), 4);
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_67ebb3b; }
    goto L_67ebb38;
L_67ebb38:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_67ebb3b;
L_67ebb3b:
    x5_ = XLDS(0x67fc130ull, 16);
    x_MULPS(&x5_, x7_);
    x_ADDPS(&x5_, x6_);
    x8_ = x5_;
    x_SHUFPS(&x8_, x5_, 0);
    x_MULPS(&x8_, x3_);
    x9_ = x5_;
    x_SHUFPS(&x9_, x5_, 85);
    x_MULPS(&x9_, x2_);
    x_ADDPS(&x9_, x8_);
    x_SHUFPS(&x5_, x5_, 170);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x5_, x9_);
    x_ADDPS(&x5_, x1_);
    x8_ = x5_;
    x_UNPCKHPD(&x8_, x5_);
    x_XORPS(&x8_, XLDS(0x67fc0f0ull, 16));
    ST64((R(7)+0x48ull), x5_.q[0]);
    XST((R(7)+0x50ull), x8_, 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_67ebb99; }
    goto L_67ebb95;
L_67ebb95:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_67ebbde;
L_67ebb99:
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ebbac; }
    goto L_67ebba2;
L_67ebba2:
    x9_ = XLDS(0x67fc280ull, 16);
    goto L_67ebbbf;
L_67ebbac:
    x_SHUFPS(&x8_, x5_, 48);
    x9_ = x5_;
    x_SHUFPS(&x9_, x8_, 132);
    x_SHUFPS(&x9_, x9_, 170);
    goto L_67ebbbf;
L_67ebbbf:
    x_DIVPS(&x5_, x9_);
    R(0) = (uint32_t)((R(1)+0x1ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    ST64((R(3)+R(2)*8), x5_.q[0]);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x8_ = XLD((R(3)+R(2)*8), 4);
    rt_ucomi(&F, x8_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_67ebbde; }
    goto L_67ebbdb;
L_67ebbdb:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_67ebbde;
L_67ebbde:
    x_ADDPS(&x6_, x7_);
    x5_ = x6_;
    x_SHUFPS(&x5_, x6_, 0);
    x_MULPS(&x3_, x5_);
    x5_ = x6_;
    x_SHUFPS(&x5_, x6_, 85);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x2_, x3_);
    x_SHUFPS(&x6_, x6_, 170);
    x_MULPS(&x4_, x6_);
    x_ADDPS(&x4_, x2_);
    x_ADDPS(&x1_, x4_);
    x2_ = x1_;
    x_UNPCKHPD(&x2_, x1_);
    x_XORPS(&x2_, XLDS(0x67fc0f0ull, 16));
    ST64((R(7)+0x54ull), x1_.q[0]);
    XST((R(7)+0x5cull), x2_, 4);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_67ebc25; }
    goto L_67ebc21;
L_67ebc21:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_67ebc62;
L_67ebc25:
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ebc37; }
    goto L_67ebc2e;
L_67ebc2e:
    x3_ = XLDS(0x67fc280ull, 16);
    goto L_67ebc46;
L_67ebc37:
    x_SHUFPS(&x2_, x1_, 48);
    x3_ = x1_;
    x_SHUFPS(&x3_, x2_, 132);
    x_SHUFPS(&x3_, x3_, 170);
    goto L_67ebc46;
L_67ebc46:
    x_DIVPS(&x1_, x3_);
    R(2) = (uint32_t)((R(0)+0x1ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    ST64((R(3)+R(1)*8), x1_.q[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    x2_ = XLD((R(3)+R(1)*8), 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_67ebc62; }
    goto L_67ebc5f;
L_67ebc5f:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_67ebc62;
L_67ebc62:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = 0x6800080ull;
    x1_ = XLDS(0x67fc280ull, 16);
    goto L_67ebc91;
L_67ebc80:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    goto L_67ebc83;
L_67ebc83:
    { uint64_t a_ = R(0), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ebfff; }
    goto L_67ebc91;
L_67ebc91:
    x5_ = XLD((R(0)+R(1)), 16);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(0)+R(1))));
    R(8) = (R(8)+R(8)*2);
    x3_ = XLD((R(7)+R(8)*4), 8);
    x4_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    x2_ = x4_;
    x_SHUFPS(&x2_, x3_, 48);
    x_SHUFPS(&x3_, x2_, 132);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x2_ = x0_;
    x_SUBSS(&x2_, x4_);
    x_PSHUFD(&x7_, x5_, 85);
    x_PSHUFD(&x6_, x5_, 238);
    x_PSHUFD(&x5_, x5_, 255);
    if (CC_BE(&F)) { goto L_67ebd40; }
    goto L_67ebcd1;
L_67ebcd1:
    R(8) = (uint32_t)((uint32_t)x7_.q[0]);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (R(8)+R(8)*2);
    x8_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_67ebdb0; }
    goto L_67ebcee;
L_67ebcee:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_67ebdb0; }
    goto L_67ebcf7;
L_67ebcf7:
    x9_ = XLD((R(7)+R(8)*4), 8);
    x7_ = x8_;
    x_SHUFPS(&x7_, x9_, 48);
    x_SHUFPS(&x9_, x7_, 132);
    x_SUBSS(&x8_, x4_);
    x7_ = x2_;
    x_DIVSS(&x7_, x8_);
    x_SUBPS(&x9_, x3_);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, x9_);
    x_ADDPS(&x7_, x3_);
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ebec2; }
    goto L_67ebd34;
L_67ebd34:
    x8_ = x1_;
    goto L_67ebecb;
L_67ebd40:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    R(8) = (uint32_t)((uint32_t)x7_.q[0]);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(8) = (R(8)+R(8)*2);
    x8_ = XLD((R(7)+R(8)*4), 8);
    x9_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    if (CC_A(&F)) { goto L_67ebd70; }
    goto L_67ebd5e;
L_67ebd5e:
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_67ebd70; }
    goto L_67ebd64;
L_67ebd64:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_67ebde3;
L_67ebd70:
    x7_ = x9_;
    x_SHUFPS(&x7_, x8_, 48);
    x_SHUFPS(&x8_, x7_, 132);
    x_SUBSS(&x9_, x4_);
    x7_ = x2_;
    x_DIVSS(&x7_, x9_);
    x_SUBPS(&x8_, x3_);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x7_, x8_);
    x_ADDPS(&x7_, x3_);
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ebdb8; }
    goto L_67ebda3;
L_67ebda3:
    x8_ = x1_;
    goto L_67ebdc1;
L_67ebdb0:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_67ebeed;
L_67ebdb8:
    x8_ = x7_;
    x_SHUFPS(&x8_, x7_, 170);
    goto L_67ebdc1;
L_67ebdc1:
    x_DIVPS(&x7_, x8_);
    R(8) = (uint32_t)((R(2)+0x1ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(3)+R(9)*8), x7_.q[0]);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    x8_ = XLD((R(3)+R(9)*8), 4);
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_67ebde3; }
    goto L_67ebde0;
L_67ebde0:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_67ebde3;
L_67ebde3:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    R(2) = (uint32_t)((uint32_t)x6_.q[0]);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(2)+R(2)*2);
    x7_ = XLD((R(7)+R(2)*4), 8);
    x8_ = XLD((R(7)+R(2)*4+0x8ull), 4);
    if (CC_A(&F)) { goto L_67ebe10; }
    goto L_67ebdff;
L_67ebdff:
    rt_ucomi(&F, x0_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { goto L_67ebe10; }
    goto L_67ebe05;
L_67ebe05:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_67ebe69;
L_67ebe10:
    x6_ = x8_;
    x_SHUFPS(&x6_, x7_, 48);
    x_SHUFPS(&x7_, x6_, 132);
    x_SUBSS(&x8_, x4_);
    x6_ = x2_;
    x_DIVSS(&x6_, x8_);
    x_SUBPS(&x7_, x3_);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, x7_);
    x_ADDPS(&x6_, x3_);
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ebe44; }
    goto L_67ebe3f;
L_67ebe3f:
    x7_ = x1_;
    goto L_67ebe4b;
L_67ebe44:
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 170);
    goto L_67ebe4b;
L_67ebe4b:
    x_DIVPS(&x6_, x7_);
    R(9) = (uint32_t)((R(8)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(3)+R(2)*8), x6_.q[0]);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    x7_ = XLD((R(3)+R(2)*8), 4);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_67ebe69; }
    goto L_67ebe66;
L_67ebe66:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_67ebe69;
L_67ebe69:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    R(2) = (uint32_t)((uint32_t)x5_.q[0]);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(2)+R(2)*2);
    x5_ = XLD((R(7)+R(2)*4), 8);
    x6_ = XLD((R(7)+R(2)*4+0x8ull), 4);
    if (CC_A(&F)) { goto L_67ebe8d; }
    goto L_67ebe84;
L_67ebe84:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ebe87ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ebc80; }
    goto L_67ebe8d;
L_67ebe8d:
    x7_ = x6_;
    x_SHUFPS(&x7_, x5_, 48);
    x_SHUFPS(&x5_, x7_, 132);
    x_SUBSS(&x6_, x4_);
    x_DIVSS(&x2_, x6_);
    x_SUBPS(&x5_, x3_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x2_, x3_);
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ebfcf; }
    goto L_67ebeba;
L_67ebeba:
    x3_ = x1_;
    goto L_67ebfd6;
L_67ebec2:
    x8_ = x7_;
    x_SHUFPS(&x8_, x7_, 170);
    goto L_67ebecb;
L_67ebecb:
    x_DIVPS(&x7_, x8_);
    R(8) = (uint32_t)((R(2)+0x1ull));
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    ST64((R(3)+R(9)*8), x7_.q[0]);
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    x8_ = XLD((R(3)+R(9)*8), 4);
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_67ebeed; }
    goto L_67ebeea;
L_67ebeea:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_67ebeed;
L_67ebeed:
    R(2) = (uint32_t)((uint32_t)x6_.q[0]);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(2)+R(2)*2);
    x7_ = XLD((R(7)+R(2)*4+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x7_).f[0]);
    if (CC_A(&F)) { goto L_67ebf50; }
    goto L_67ebf03;
L_67ebf03:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_67ebf50; }
    goto L_67ebf08;
L_67ebf08:
    x8_ = XLD((R(7)+R(2)*4), 8);
    x6_ = x7_;
    x_SHUFPS(&x6_, x8_, 48);
    x_SHUFPS(&x8_, x6_, 132);
    x_SUBSS(&x7_, x4_);
    x6_ = x2_;
    x_DIVSS(&x6_, x7_);
    x_SUBPS(&x8_, x3_);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, x8_);
    x_ADDPS(&x6_, x3_);
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ebf55; }
    goto L_67ebf3e;
L_67ebf3e:
    x7_ = x1_;
    goto L_67ebf5c;
L_67ebf50:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_67ebf7a;
L_67ebf55:
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 170);
    goto L_67ebf5c;
L_67ebf5c:
    x_DIVPS(&x6_, x7_);
    R(9) = (uint32_t)((R(8)+0x1ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(3)+R(2)*8), x6_.q[0]);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    x7_ = XLD((R(3)+R(2)*8), 4);
    rt_ucomi(&F, x7_.f[0], (x6_).f[0]);
    if (CC_BE(&F)) { goto L_67ebf7a; }
    goto L_67ebf77;
L_67ebf77:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_67ebf7a;
L_67ebf7a:
    R(2) = (uint32_t)((uint32_t)x5_.q[0]);
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(2) = (R(2)+R(2)*2);
    x5_ = XLD((R(7)+R(2)*4+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ebf8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ebc80; }
    goto L_67ebf94;
L_67ebf94:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ebf97ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ebc80; }
    goto L_67ebf9d;
L_67ebf9d:
    x6_ = XLD((R(7)+R(2)*4), 8);
    x7_ = x5_;
    x_SHUFPS(&x7_, x6_, 48);
    x_SHUFPS(&x6_, x7_, 132);
    x_SUBSS(&x5_, x4_);
    x_DIVSS(&x2_, x5_);
    x_SUBPS(&x6_, x3_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x6_);
    x_ADDPS(&x2_, x3_);
    { uint64_t a_ = LD8((R(6)+0x104ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ebfc9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ebeba; }
    goto L_67ebfcf;
L_67ebfcf:
    x3_ = x2_;
    x_SHUFPS(&x3_, x2_, 170);
    goto L_67ebfd6;
L_67ebfd6:
    x_DIVPS(&x2_, x3_);
    R(2) = (uint32_t)((R(9)+0x1ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    ST64((R(3)+R(8)*8), x2_.q[0]);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    x3_ = XLD((R(3)+R(8)*8), 4);
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ebff1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ebc83; }
    goto L_67ebff7;
L_67ebff7:
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ebffaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ebc83;
L_67ebfff:
    STS32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(15));
    STS64((R(5)+0xffffffffffffffa8ull), R(7));
    R(12) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(12)*8);
    R(2) = (uint32_t)(0x4ull);
    R(8) = (uint32_t)(0x2ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x67ec023ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(14) = R(0);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = (R(15)*8);
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67ec03eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; F_67e1c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ec410; }
    goto L_67ec047;
L_67ec047:
    R(0) = LDS64((R(5)+0xffffffffffffffb0ull));
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x0_ = XLD((R(6)+0xb8ull), 8);
    x1_ = XLD((R(6)+0xf8ull), 8);
    x_PSHUFD(&x2_, x1_, 85);
    R(1) = (uint32_t)((uint32_t)x2_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(1));
    R(10) = (uint32_t)(LD16((R(6)+0x106ull)));
    R(9) = (uint32_t)(LD16((R(6)+0x108ull)));
    x_PXOR(&x2_, x2_);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)(LDS32((R(5)+0xffffffffffffffccull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67ec090;
L_67ec090:
    R(7) = R(11);
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x3_ = XLD((R(3)+R(1)*8), 8);
    x4_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x5_ = x3_;
    x_MULPS(&x5_, x4_);
    x4_.q[0] = x4_.q[1];
    x_ADDPS(&x4_, x5_);
    x_MULPS(&x4_, x0_);
    x_CVTTPS2DQ(&x4_, x4_);
    x_PSHUFD(&x5_, x4_, 85);
    R(1) = (uint32_t)((uint32_t)x5_.q[0]);
    R(13) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_L(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(10) = (uint32_t)R(10); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(10));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(9) = (uint32_t)R(9); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67ec16d; }
    goto L_67ec0f8;
L_67ec0f8:
    x5_ = x1_;
    x_PCMPGTD(&x5_, x4_);
    x_PSHUFD(&x5_, x5_, 80);
    R(13) = (uint32_t)(x_MOVMSKPD(x5_));
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ec16d; }
    goto L_67ec110;
L_67ec110:
    R(11) = (uint32_t)((uint32_t)x4_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_67ec16d; }
    goto L_67ec11a;
L_67ec11a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(13), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ec16d; }
    goto L_67ec120;
L_67ec120:
    R(13) = (uint32_t)(LD32((R(6)+0x10cull)));
    R(1) = (uint32_t)((R(1)+R(13)+0x1ull));
    R(13) = LD64((R(6)+0x20ull));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = R(6);
    R(6) = R(7);
    R(7) = (uint32_t)(LD16((R(13)+R(1)*4)));
    R(12) = (uint32_t)(LD16((R(13)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(12), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(11) = (uint32_t)R(11); }
    R(12) = (uint32_t)(LDS32((R(5)+0xffffffffffffffccull)));
    ST16((R(13)+R(1)*4), (uint64_t)(uint16_t)R(7));
    R(7) = R(6);
    R(6) = R(2);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST16((R(13)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(11));
    goto L_67ec16d;
L_67ec16d:
    ST64((R(14)+R(7)*8), x3_.q[0]);
    x4_ = XLD((R(3)), 8);
    x_SUBPS(&x4_, x3_);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67ec18e;
L_67ec180:
    x4_ = x5_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    goto L_67ec186;
L_67ec186:
    { uint64_t a_ = R(11), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ec1f0; }
    goto L_67ec18e;
L_67ec18e:
    x5_ = XLD((R(3)+R(11)*8), 8);
    x_SUBPS(&x5_, x3_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ec19aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ec180; }
    goto L_67ec19c;
L_67ec19c:
    x6_ = x5_;
    x_SHUFPS(&x6_, x5_, 225);
    x_MULPS(&x6_, x4_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 85);
    x_SUBSS(&x6_, x7_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ec1b4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ec180; }
    goto L_67ec1b6;
L_67ec1b6:
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ec1b6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ec186; }
    goto L_67ec1b8;
L_67ec1b8:
    if (CC_P(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ec1b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ec186; }
    goto L_67ec1ba;
L_67ec1ba:
    x6_ = x5_;
    x_MULPS(&x6_, x5_);
    x7_ = x6_;
    x_SHUFPS(&x7_, x6_, 85);
    x_ADDSS(&x7_, x6_);
    x6_ = x4_;
    x_MULPS(&x6_, x4_);
    x8_ = x6_;
    x_SHUFPS(&x8_, x6_, 85);
    x_ADDSS(&x8_, x6_);
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ec1e3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ec180; }
    goto L_67ec1e5;
L_67ec1e5:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ec1e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ec186;
L_67ec1f0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ec205; }
    goto L_67ec1f5;
L_67ec1f5:
    R(11) = (R(7)+0x1ull);
    { uint64_t a_ = R(11), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ec1ffull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ec090; }
    goto L_67ec205;
L_67ec205:
    R(1) = (uint32_t)(XLANE16(x1_, 2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint16_t)R(10), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(10));
    }
    else { R(2) = (uint32_t)R(2); }
    ST16((R(6)+0x106ull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(1) = (uint32_t)R(1); }
    ST16((R(6)+0x108ull), (uint64_t)(uint16_t)R(1));
    STS32((R(5)+0xffffffffffffffccull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(1), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x10cull)));
    STS64((R(5)+0xffffffffffffffb8ull), R(1));
    R(10) = LD64((R(6)+0x20ull));
    if (CC_GE(&F)) { goto L_67ec3fb; }
    goto L_67ec24a;
L_67ec24a:
    R(1) = LDS64((R(5)+0xffffffffffffffb0ull));
    x2_ = XLD((R(6)+R(1)*4+0xc8ull), 4);
    x3_ = XLD((R(6)+R(1)*4+0xd0ull), 4);
    x4_ = XLD((R(6)+0xc4ull), 4);
    x_SUBSS(&x3_, x2_);
    R(1) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(11) = (uint32_t)((R(1)+0x1ull));
    R(9) = (uint32_t)(LDS16((R(5)+0xffffffffffffffc8ull)));
    R(1) = (uint32_t)(LDS16((R(5)+0xffffffffffffffccull)));
    STS64((R(5)+0xffffffffffffffc0ull), R(1));
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    { uint64_t b_ = R(7), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(7) = r_;
    }
    x_XORPS(&x5_, x5_);
    x6_ = XLDS(0x67fc010ull, 4);
    goto L_67ec306;
L_67ec2a0:
    R(1) = (uint32_t)((R(11)+R(9)));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(LD16((R(10)+R(1)*4)));
    R(7) = (uint32_t)(LD16((R(10)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(7) = (uint32_t)R(7); }
    ST16((R(10)+R(1)*4), (uint64_t)(uint16_t)R(2));
    ST16((R(10)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (uint32_t)(LD16((R(10)+R(1)*4)));
    R(7) = (uint32_t)(LD16((R(10)+R(1)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), b_ = (uint64_t)(uint16_t)R(13), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(7) = (uint32_t)R(7); }
    ST16((R(10)+R(1)*4), (uint64_t)(uint16_t)R(2));
    ST16((R(10)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(7));
    { uint64_t a_ = R(9), b_ = LDS64((R(5)+0xffffffffffffffc0ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(7) = R(12);
    if (CC_AE(&F)) { goto L_67ec3fb; }
    goto L_67ec306;
L_67ec306:
    R(15) = R(9);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    x_XORPS(&x7_, x7_);
    x7_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(9));
    x_MULSS(&x7_, x4_);
    x_MULSS(&x7_, x3_);
    x_ADDSS(&x7_, x2_);
    R(13) = (R(13) & ~0xFFFFull) | (uint16_t)(0x8000ull);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(0x7fffull);
    R(2) = (uint32_t)(0x1ull);
    R(12) = R(7);
    R(1) = R(7);
    goto L_67ec350;
L_67ec340:
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ec34aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ec2a0; }
    goto L_67ec350;
L_67ec350:
    x8_ = XLD((R(14)+R(2)*8+0xfffffffffffffff8ull), 8);
    x11_ = x8_;
    x_SHUFPS(&x11_, x8_, 85);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(7) = R(2);
    if (CC_E(&F)) {
    R(7) = R(1);
    }
    x9_ = XLD((R(14)+R(7)*8), 8);
    x10_ = x7_;
    x_SUBSS(&x10_, x11_);
    x_SUBPS(&x9_, x8_);
    x11_ = x9_;
    x_SHUFPS(&x11_, x9_, 85);
    x_DIVSS(&x10_, x11_);
    rt_ucomi(&F, x5_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ec38full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ec340; }
    goto L_67ec391;
L_67ec391:
    rt_ucomi(&F, x10_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ec395ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ec340; }
    goto L_67ec397;
L_67ec397:
    x_MULSS(&x9_, x10_);
    x_ADDSS(&x8_, x9_);
    x9_ = XLD((R(6)+R(0)+0xd8ull), 16);
    x_MULSS(&x8_, x9_);
    x9_.q[0] = x9_.q[1];
    x_ADDSS(&x9_, x8_);
    x_MULSS(&x9_, x0_);
    x8_ = x1_;
    x_MINSS(&x8_, x9_);
    x_CMPSS(&x9_, x9_, 3);
    x10_ = x9_;
    x_ANDNPS(&x10_, x8_);
    x_ANDPS(&x9_, x1_);
    x_ORPS(&x9_, x10_);
    x_MAXSS(&x9_, x5_);
    R(7) = (uint32_t)(CVTT32((double)(x9_).f[0]));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint16_t)R(13), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(13) = (uint32_t)R(13); }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ec3f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ec340;
L_67ec3fb:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc8ull)));
    R(1) = LDS64((R(5)+0xffffffffffffffb8ull));
    ST16((R(10)+R(1)*4), (uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffccull)));
    ST16((R(10)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(0));
    goto L_67ec410;
L_67ec410:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ec423; }
    goto L_67ec415;
L_67ec415:
    R(1) = R(14);
    R(2) = (uint32_t)(0x2ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a30ull); R(4) -= 8; STS64(R(4), 0x67ec423ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_67ec423;
L_67ec423:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(6) = LDS64((R(5)+0xffffffffffffffa8ull));
    if (CC_E(&F)) { goto L_67ec43a; }
    goto L_67ec42c;
L_67ec42c:
    R(1) = R(3);
    R(2) = (uint32_t)(0x2ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a30ull); R(4) -= 8; STS64(R(4), 0x67ec43aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_67ec43a;
L_67ec43a:
    R(0) = LD64(0x6800a30ull);
    R(1) = R(6);
    R(2) = (uint32_t)(0x2ull);
    x6_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x8_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x9_ = XLDS((R(5)), 16);
    x10_ = XLDS((R(5)+0x10ull), 16);
    x11_ = XLDS((R(5)+0x20ull), 16);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_67ec480(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_67ec480:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x20ull), x6_, 16);
    x1_ = XLDS(0x67fc190ull, 16);
    x_ANDPS(&x1_, x0_);
    x2_ = XLDS(0x67fc304ull, 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_67ec570; }
    goto L_67ec4a9;
L_67ec4a9:
    x1_ = XLDS(0x67fc30cull, 4);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x1_, XLDS(0x67fc310ull, 4));
    x_XORPS(&x2_, x2_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = 0x67fc318ull;
    x_ADDSS(&x1_, XLD((R(1)+R(0)*4), 4));
    x_CVTTPS2DQ(&x1_, x1_);
    x_CVTDQ2PS(&x1_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    R(1) = (uint32_t)((R(0)+R(0)+0x1ull));
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    x2_ = XLDS(0x67fc330ull, 4);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x67fc334ull, 4);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x1_, XLDS(0x67fc338ull, 4));
    goto L_67ec512;
L_67ec512:
    x_ADDSS(&x1_, x0_);
    x2_ = x1_;
    x_MULSS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67ec529; }
    goto L_67ec522;
L_67ec522:
    x_XORPS(&x1_, XLDS(0x67fc0f0ull, 16));
    goto L_67ec529;
L_67ec529:
    x0_ = XLDS(0x67fc33cull, 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS(0x67fc340ull, 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS(0x67fc344ull, 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS(0x67fc348ull, 4));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, x1_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_67ec570:
    x2_ = XLDS(0x67fc308ull, 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_67ec613; }
    goto L_67ec581;
L_67ec581:
    x1_ = XLDS(0x67fc30cull, 4);
    x_MULSS(&x1_, x0_);
    x_ADDSS(&x1_, XLDS(0x67fc310ull, 4));
    x_XORPS(&x2_, x2_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = 0x67fc318ull;
    x_ADDSS(&x1_, XLD((R(1)+R(0)*4), 4));
    x_CVTTPS2DQ(&x1_, x1_);
    x_CVTDQ2PS(&x1_, x1_);
    R(0) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    R(1) = (uint32_t)((R(0)+R(0)+0x1ull));
    x_XORPS(&x1_, x1_);
    x1_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(1));
    x2_ = XLDS(0x67fc320ull, 4);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x0_ = XLDS(0x67fc324ull, 4);
    x_MULSS(&x0_, x1_);
    x_ADDSS(&x0_, x2_);
    x2_ = XLDS(0x67fc328ull, 4);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, XLDS(0x67fc32cull, 4));
    x_ADDSS(&x1_, x2_);
    x2_ = x1_;
    x_MULSS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x67ec608ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_67ec522; }
    goto L_67ec60e;
L_67ec60e:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x67ec60eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_67ec529;
L_67ec613:
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x67ec61bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_67ec940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x1_, x1_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((R(2)+R(1)*2+0x7ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67ec689; }
    goto L_67ec633;
L_67ec633:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xbfc90fdbull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x333bbd2eull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x3_ = x0_;
    x_ADDSS(&x3_, x1_);
    x4_ = x3_;
    x_SUBSS(&x4_, x0_);
    x5_ = x3_;
    x_SUBSS(&x5_, x4_);
    x7_ = x0_;
    x_SUBSS(&x7_, x5_);
    x_SUBSS(&x1_, x4_);
    x_ADDSS(&x1_, x7_);
    x_SHUFPS(&x0_, x0_, 85);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x0_, x1_);
    x_UNPCKLPS(&x3_, x0_);
    x0_ = x3_;
    goto L_67ec689;
L_67ec689:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x1_ = XLDS(0x67fc028ull, 4);
    rt_ucomi(&F, x1_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_67ec6b2; }
    goto L_67ec698;
L_67ec698:
    rt_ucomi(&F, x6_.f[0], (XLDS(0x67fc024ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_67ec6b2; }
    goto L_67ec6a1;
L_67ec6a1:
    rt_ucomi(&F, x6_.f[0], (x6_).f[0]);
    if (CC_P(&F)) { goto L_67ec6b2; }
    goto L_67ec6a6;
L_67ec6a6:
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 85);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x67ec6adull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_67ec512;
L_67ec6b2:
    x1_ = XLDS(0x67fc02cull, 4);
    x2_ = x1_;
    x_MULSS(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x67ec6c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_67ec529; }
    goto L_67ec6ca;
L_67ec6ca:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x67ec6caull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_67ec522;
}

void F_67ec6d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_67ec6d0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x30ull), x7_, 16);
    XSTS((R(4)+0x20ull), x6_, 16);
    x1_ = XLDS(0x67fc190ull, 16);
    x_ANDPS(&x1_, x0_);
    x2_ = XLDS(0x67fc304ull, 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_67ec7c6; }
    goto L_67ec6f9;
L_67ec6f9:
    x1_ = XLDS(0x67fc30cull, 4);
    x_MULSS(&x1_, x0_);
    x_XORPS(&x2_, x2_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = 0x67fc318ull;
    x_ADDSS(&x1_, XLD((R(1)+R(0)*4), 4));
    x_CVTTPS2DQ(&x1_, x1_);
    x_CVTDQ2PS(&x1_, x1_);
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_CVTTPS2DQ(&x1_, x1_);
    x_CVTDQ2PS(&x2_, x1_);
    x1_ = XLDS(0x67fc35cull, 4);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x0_);
    x3_ = XLDS(0x67fc360ull, 4);
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    x_MULSS(&x2_, XLDS(0x67fc364ull, 4));
    x_ADDSS(&x2_, x3_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x1_ = x2_;
    if (CC_E(&F)) { goto L_67ec770; }
    goto L_67ec766;
L_67ec766:
    x1_ = XLDS(0x67fc0f0ull, 16);
    x_XORPS(&x1_, x2_);
    goto L_67ec770;
L_67ec770:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000000ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ec849; }
    goto L_67ec77b;
L_67ec77b:
    x_MULSS(&x2_, x2_);
    x0_ = XLDS(0x67fc33cull, 4);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS(0x67fc340ull, 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS(0x67fc344ull, 4));
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, XLDS(0x67fc348ull, 4));
    x_MULSS(&x0_, x1_);
    x_MULSS(&x0_, x2_);
    x_ADDSS(&x0_, x1_);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_67ec7c6:
    x2_ = XLDS(0x67fc308ull, 4);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_67ec860; }
    goto L_67ec7d7;
L_67ec7d7:
    x1_ = XLDS(0x67fc30cull, 4);
    x_MULSS(&x1_, x0_);
    x_XORPS(&x2_, x2_);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = 0x67fc318ull;
    x_ADDSS(&x1_, XLD((R(1)+R(0)*4), 4));
    x_CVTTPS2DQ(&x1_, x1_);
    x_CVTDQ2PS(&x1_, x1_);
    R(1) = (uint32_t)(CVTT32((double)(x1_).f[0]));
    x_CVTTPS2DQ(&x1_, x1_);
    x_CVTDQ2PS(&x2_, x1_);
    x1_ = XLDS(0x67fc34cull, 4);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x0_);
    x3_ = XLDS(0x67fc350ull, 4);
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x3_, x1_);
    x1_ = XLDS(0x67fc354ull, 4);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    x_MULSS(&x2_, XLDS(0x67fc358ull, 4));
    goto L_67ec8fc;
L_67ec849:
    x0_ = XLDS(0x67fc368ull, 4);
    x6_ = XLDS((R(4)+0x20ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_67ec860:
    x6_ = x0_;
    R(4) -= 8; STS64(R(4), 0x67ec868ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_67ec940(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = x0_;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    x_XORPS(&x0_, x0_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_A(&F));
    R(1) = (uint32_t)((R(2)+R(1)*2+0x1ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ec8d4; }
    goto L_67ec883;
L_67ec883:
    R(0) = (uint32_t)(x_MOVMSKPS(x1_));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xbfc90fdbull, r_ = (a_ ^ b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x333bbd2eull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    x3_ = x1_;
    x_ADDSS(&x3_, x0_);
    x4_ = x3_;
    x_SUBSS(&x4_, x1_);
    x5_ = x3_;
    x_SUBSS(&x5_, x4_);
    x7_ = x1_;
    x_SUBSS(&x7_, x5_);
    x_SUBSS(&x0_, x4_);
    x_ADDSS(&x0_, x7_);
    x_SHUFPS(&x1_, x1_, 85);
    x_ADDSS(&x1_, x2_);
    x_ADDSS(&x1_, x0_);
    x_UNPCKLPS(&x3_, x1_);
    x1_ = x3_;
    goto L_67ec8d4;
L_67ec8d4:
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    x2_ = XLDS(0x67fc028ull, 4);
    x0_ = x6_;
    rt_ucomi(&F, x2_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_67ec915; }
    goto L_67ec8e7;
L_67ec8e7:
    rt_ucomi(&F, x0_.f[0], (XLDS(0x67fc024ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_67ec915; }
    goto L_67ec8f0;
L_67ec8f0:
    rt_ucomi(&F, x0_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_67ec915; }
    goto L_67ec8f5;
L_67ec8f5:
    x2_ = x1_;
    x_SHUFPS(&x2_, x1_, 85);
    goto L_67ec8fc;
L_67ec8fc:
    x_ADDSS(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x1_ = x2_;
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x67ec90aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_67ec766; }
    goto L_67ec910;
L_67ec910:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x67ec910ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_67ec770;
L_67ec915:
    x2_ = XLDS(0x67fc02cull, 4);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    x1_ = x2_;
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x67ec927ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_67ec770; }
    goto L_67ec92d;
L_67ec92d:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x67ec92dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_67ec766;
}

void F_67ec940(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67ec940:
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XSTS((R(4)+0x90ull), x15_, 16);
    XSTS((R(4)+0x80ull), x14_, 16);
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    XSTS((R(4)+0x50ull), x11_, 16);
    XSTS((R(4)+0x40ull), x10_, 16);
    XSTS((R(4)+0x30ull), x9_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    XSTS((R(4)+0x10ull), x7_, 16);
    XSTS((R(4)), x6_, 16);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x17ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(1));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xdaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(CC_B(&F));
    { unsigned n_ = (unsigned)(0x1dull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(8) = (uint32_t)((R(2)+R(0)+0xffffffffe0000000ull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x1_ = t_; }
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x98ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)((R(1)*4+0xfffffffffffffda0ull));
    if (CC_B(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(1) = 0x6800380ull;
    x6_ = XLD((R(1)+R(9)*4), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfffff000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x2_ = t_; }
    x0_ = x1_;
    x_SUBSS(&x0_, x2_);
    R(9) = (uint32_t)((uint32_t)x6_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfffff000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x4_ = t_; }
    x3_ = x6_;
    x_SUBSS(&x3_, x4_);
    x_MULSS(&x6_, x1_);
    x5_ = x2_;
    x_MULSS(&x5_, x4_);
    x_SUBSS(&x5_, x6_);
    x_MULSS(&x4_, x0_);
    x_ADDSS(&x4_, x5_);
    x5_ = x0_;
    x_MULSS(&x5_, x3_);
    x_MULSS(&x3_, x2_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x3_, x5_);
    x14_ = XLDS(0x67fc36cull, 4);
    x4_ = x6_;
    x_MULSS(&x4_, x14_);
    x_CVTTPS2DQ(&x4_, x4_);
    x_CVTDQ2PS(&x5_, x4_);
    x_MULSS(&x5_, XLDS(0x67fc370ull, 4));
    x4_ = x6_;
    x_SUBSS(&x4_, x5_);
    x_XORPS(&x5_, x5_);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x6_.f[0], (x5_).f[0]);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(CC_A(&F));
    x13_ = XLDS(0x67fc374ull, 4);
    x5_ = x4_;
    x_MULSS(&x5_, x13_);
    R(10) = (uint32_t)(x_MOVMSKPS(x6_));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x3f000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x7_ = t_; }
    R(10) = (uint32_t)(CVTT32((double)(x5_).f[0]));
    x15_ = XLDS(0x67fc378ull, 4);
    x5_ = x4_;
    x_MULSS(&x5_, x15_);
    x_ADDSS(&x5_, x7_);
    x_CVTTPS2DQ(&x5_, x5_);
    x_CVTDQ2PS(&x5_, x5_);
    x_MULSS(&x5_, XLDS(0x67fc37cull, 4));
    x_SUBSS(&x4_, x5_);
    x10_ = XLDS(0x67fc190ull, 16);
    x5_ = x4_;
    x_ANDPS(&x5_, x10_);
    x8_ = x4_;
    x_SUBSS(&x8_, x7_);
    x11_ = XLDS(0x67fc380ull, 4);
    x7_ = x11_;
    x_CMPSS(&x7_, x5_, 1);
    x_ANDPS(&x8_, x7_);
    x_ANDNPS(&x7_, x4_);
    x_ORPS(&x7_, x8_);
    x8_ = x7_;
    x_ANDPS(&x8_, x10_);
    x4_ = XLDS(0x67fc384ull, 4);
    x5_ = x4_;
    x_CMPSS(&x5_, x8_, 1);
    R(9) = (uint32_t)((R(9)+R(10)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    x_ANDNPS(&x5_, x7_);
    x7_ = x6_;
    x_ANDPS(&x7_, x10_);
    rt_ucomi(&F, x7_.f[0], (XLDS(0x67fc388ull, 4)).f[0]);
    if (CC_NE(&F)) { goto L_67ecb27; }
    goto L_67ecb22;
L_67ecb22:
    if (CC_P(&F)) { goto L_67ecb27; }
    goto L_67ecb24;
L_67ecb24:
    x5_ = x6_;
    goto L_67ecb27;
L_67ecb27:
    x6_ = x3_;
    x_ADDSS(&x6_, x5_);
    R(10) = (uint32_t)((R(2)+0x1ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    x8_ = XLD((R(1)+R(10)*4), 4);
    x7_ = x8_;
    x_MULSS(&x7_, x1_);
    x9_ = x7_;
    x_ADDSS(&x9_, x6_);
    x_MULSS(&x14_, x9_);
    x_CVTTPS2DQ(&x14_, x14_);
    x_CVTDQ2PS(&x12_, x14_);
    x_MULSS(&x12_, XLDS(0x67fc370ull, 4));
    x14_ = x9_;
    x_SUBSS(&x14_, x12_);
    R(10) = (uint32_t)(0x0ull);
    if (CC_NE(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(10) = (uint32_t)R(10); }
    if (CC_P(&F)) {
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(10) = (uint32_t)R(10); }
    R(9) = (uint32_t)((uint32_t)x8_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xfffff000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x9_.f[0], (XLDS(0x67fc300ull, 4)).f[0]);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(CC_A(&F));
    x_MULSS(&x13_, x14_);
    R(6) = (uint32_t)(CVTT32((double)(x13_).f[0]));
    R(7) = (uint32_t)(x_MOVMSKPS(x9_));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x3f000000ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(7) & 0xFFFFFFFFull; x12_ = t_; }
    x_MULSS(&x15_, x14_);
    x_ADDSS(&x15_, x12_);
    x_CVTTPS2DQ(&x13_, x15_);
    x_CVTDQ2PS(&x13_, x13_);
    x_MULSS(&x13_, XLDS(0x67fc37cull, 4));
    x_SUBSS(&x14_, x13_);
    x13_ = x14_;
    x_SUBSS(&x13_, x12_);
    x12_ = x14_;
    x_ANDPS(&x12_, x10_);
    x_CMPSS(&x11_, x12_, 1);
    x_ANDPS(&x13_, x11_);
    x_ANDNPS(&x11_, x14_);
    R(11) = (uint32_t)((R(11)+R(6)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x7ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xfffffffdull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = (uint64_t)((int32_t)a_ >> (n_ > 31 ? 31 : n_)) & 0xFFFFFFFFull; FL(F_SAR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    x_ORPS(&x11_, x13_);
    x12_ = x11_;
    x_ANDPS(&x12_, x10_);
    x_ANDPS(&x10_, x9_);
    rt_ucomi(&F, x10_.f[0], (XLDS(0x67fc388ull, 4)).f[0]);
    x_CMPSS(&x4_, x12_, 1);
    x_ANDNPS(&x4_, x11_);
    if (CC_NE(&F)) { goto L_67ecc2b; }
    goto L_67ecc25;
L_67ecc25:
    if (CC_P(&F)) { goto L_67ecc2b; }
    goto L_67ecc27;
L_67ecc27:
    x4_ = x9_;
    goto L_67ecc2b;
L_67ecc2b:
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    if (CC_P(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x10_ = t_; }
    x11_ = XLDS(0x67fc39cull, 4);
    rt_ucomi(&F, x11_.f[0], (x10_).f[0]);
    if (CC_A(&F)) { goto L_67ecdd2; }
    goto L_67ecc55;
L_67ecc55:
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x10_ = t_; }
    x11_ = x2_;
    x_MULSS(&x11_, x10_);
    x_SUBSS(&x8_, x10_);
    x_SUBSS(&x11_, x7_);
    x_MULSS(&x10_, x0_);
    x_ADDSS(&x10_, x11_);
    x11_ = x0_;
    x_MULSS(&x11_, x8_);
    x_MULSS(&x8_, x2_);
    x_ADDSS(&x8_, x10_);
    x10_ = x9_;
    x_SUBSS(&x10_, x6_);
    x_SUBSS(&x5_, x6_);
    x_ADDSS(&x8_, x11_);
    x_SUBSS(&x9_, x10_);
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x8_);
    x_SUBSS(&x6_, x9_);
    x_SUBSS(&x7_, x10_);
    x_ADDSS(&x7_, x6_);
    x_ADDSS(&x7_, x3_);
    x3_ = x7_;
    x_ADDSS(&x3_, x4_);
    x_SUBSS(&x4_, x3_);
    x_ADDSS(&x4_, x7_);
    R(8) = (uint32_t)((R(2)+0x2ull));
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    x5_ = XLD((R(1)+R(8)*4), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x3ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint32_t)x5_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xfffff000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x6_ = t_; }
    x7_ = x5_;
    x_SUBSS(&x7_, x6_);
    x_MULSS(&x5_, x1_);
    x8_ = x7_;
    x_MULSS(&x8_, x2_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x2_, x5_);
    x_ADDSS(&x2_, x8_);
    x_MULSS(&x6_, x0_);
    x_ADDSS(&x6_, x2_);
    x_MULSS(&x7_, x0_);
    x_ADDSS(&x7_, x6_);
    x_MULSS(&x1_, XLD((R(1)+R(2)*4), 4));
    x_ADDSS(&x1_, x7_);
    x_ADDSS(&x1_, x4_);
    x2_ = x5_;
    x_ADDSS(&x2_, x3_);
    x0_ = x2_;
    x_SUBSS(&x0_, x3_);
    x4_ = x2_;
    x_SUBSS(&x4_, x0_);
    x_SUBSS(&x3_, x4_);
    x_SUBSS(&x5_, x0_);
    x_ADDSS(&x5_, x3_);
    x_ADDSS(&x5_, x1_);
    x1_ = x2_;
    x_ADDSS(&x1_, x5_);
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x2_, x5_);
    R(1) = (uint32_t)((uint32_t)x1_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffff000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x4_ = x1_;
    x_SUBSS(&x4_, x3_);
    x5_ = XLDS(0x67fc38cull, 4);
    x0_ = x1_;
    x_MULSS(&x0_, x5_);
    x6_ = XLDS(0x67fc390ull, 4);
    x7_ = x3_;
    x_MULSS(&x7_, x6_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x6_, x4_);
    x_ADDSS(&x6_, x7_);
    x7_ = XLDS(0x67fc394ull, 4);
    x_MULSS(&x3_, x7_);
    x_ADDSS(&x3_, x6_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x4_, x3_);
    x_MULSS(&x1_, XLDS(0x67fc398ull, 4));
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x2_, x5_);
    x_ADDSS(&x2_, x1_);
    x_UNPCKLPS(&x0_, x2_);
    goto L_67ecdd9;
L_67ecdd2:
    x_XORPS(&x0_, x0_);
    memcpy(&x0_, &x1_, 4);
    goto L_67ecdd9;
L_67ecdd9:
    x6_ = XLDS((R(4)), 16);
    x7_ = XLDS((R(4)+0x10ull), 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    x9_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x11_ = XLDS((R(4)+0x50ull), 16);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x13_ = XLDS((R(4)+0x70ull), 16);
    x14_ = XLDS((R(4)+0x80ull), 16);
    x15_ = XLDS((R(4)+0x90ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_67ece30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11];
L_67ece30:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x70ull);
    XSTS((R(5)+0xfffffffffffffff0ull), x11_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x10_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x9_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x8_, 16);
    XSTS((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffffa0ull), x6_, 16);
    R(2) = (uint32_t)(LD32((R(1)+0xe0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67ed0d1; }
    goto L_67ece6f;
L_67ece6f:
    R(9) = LD64((R(1)+0xd0ull));
    R(10) = LD64((R(1)+0x60ull));
    R(11) = (uint32_t)(LD32((R(1)+0xc8ull)));
    STS32((R(5)+0xffffffffffffff9cull), 0x0ull);
    x0_ = XLDS(0x67fc010ull, 4);
    x_XORPS(&x1_, x1_);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67ecead;
L_67ecea0:
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(2) = r_;
    }
    if (CC_E(&F)) { goto L_67ed0c6; }
    goto L_67ecead;
L_67ecead:
    R(7) = (uint64_t)(int64_t)(int32_t)(LD32((R(9))));
    R(0) = (uint32_t)(LD8((R(10)+R(7)*4)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(11); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67eceb9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ecea0; }
    goto L_67ecebb;
L_67ecebb:
    R(15) = LD64((R(1)+0x30ull));
    R(14) = LD64((R(1)+0x90ull));
    R(3) = R(7);
    { unsigned n_ = (unsigned)(0x4ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    x3_ = XLD((R(15)+R(7)*8), 8);
    x2_ = XLD((R(1)+0xb4ull), 4);
    x_SUBSS(&x2_, XLD((R(14)+R(3)+0x4ull), 4));
    x_MULSS(&x2_, x2_);
    x4_ = XLD((R(1)+0xb8ull), 4);
    x5_ = XLD((R(1)+0xb0ull), 4);
    x_UNPCKLPS(&x5_, x4_);
    x4_ = XLD((R(14)+R(3)), 4);
    x6_ = XLD((R(14)+R(3)+0x8ull), 4);
    x_UNPCKLPS(&x4_, x6_);
    x_SUBPS(&x5_, x4_);
    x_MULPS(&x5_, x5_);
    x_ADDSS(&x2_, x5_);
    x_SHUFPS(&x5_, x5_, 85);
    x_ADDSS(&x5_, x2_);
    x_XORPS(&x4_, x4_);
    x_SQRTSS(&x4_, x5_);
    x2_ = XLD((R(1)+0xe4ull), 4);
    x5_ = x3_;
    x_MINSS(&x5_, x2_);
    x_CMPSS(&x2_, x2_, 3);
    x6_ = x2_;
    x_ANDPS(&x6_, x3_);
    x_ANDNPS(&x2_, x5_);
    x_ORPS(&x2_, x6_);
    x_ADDSS(&x2_, XLD((R(14)+R(3)+0xcull), 4));
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ecf4cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ecea0; }
    goto L_67ecf52;
L_67ecf52:
    x_SHUFPS(&x3_, x3_, 85);
    R(14) = R(7);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    R(12) = LD64((R(1)));
    R(13) = LD64((R(1)+0xe8ull));
    x5_ = XLD((R(12)+R(14)), 16);
    x6_ = XLD((R(12)+R(14)+0x30ull), 16);
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(15) = R(8);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    XST((R(13)+R(15)), x5_, 16);
    x5_ = XLD((R(12)+R(14)+0x10ull), 16);
    XST((R(13)+R(15)+0x10ull), x5_, 16);
    x5_ = XLD((R(12)+R(14)+0x20ull), 16);
    XST((R(13)+R(15)+0x20ull), x5_, 16);
    XST((R(13)+R(15)+0x30ull), x6_, 16);
    R(13) = LD64((R(1)+0x80ull));
    R(12) = LD64((R(1)+0x10ull));
    R(0) = LD64((R(1)+0x40ull));
    x6_ = XLD((R(0)+R(7)*8), 8);
    R(0) = LD64((R(1)+0x50ull));
    x8_ = XLD((R(0)+R(3)), 16);
    x5_ = x8_;
    x10_ = XLD((R(12)+R(14)+0x8ull), 4);
    x9_ = XLD((R(12)+R(14)+0x18ull), 4);
    x7_ = XLD((R(12)+R(14)+0x28ull), 4);
    x11_ = x0_;
    x_SUBSS(&x11_, x3_);
    x_MULSS(&x11_, x2_);
    x_SUBSS(&x2_, x4_);
    x_DIVSS(&x2_, x11_);
    x_MINSS(&x2_, x0_);
    x_MAXSS(&x2_, x1_);
    x_MULSS(&x2_, XLD((R(13)+R(7)*4), 4));
    x3_ = x8_;
    R(0) = LD64((R(1)+0xf8ull));
    x4_ = XLD((R(12)+R(14)), 8);
    XST((R(0)+R(15)), x4_, 8);
    XST((R(0)+R(15)+0x8ull), x10_, 4);
    XST((R(0)+R(15)+0xcull), x8_, 4);
    x_SHUFPS(&x8_, x8_, 85);
    x5_.q[0] = x5_.q[1];
    x2_.q[1] = x6_.q[0];
    x_SHUFPS(&x3_, x6_, 215);
    x_SHUFPS(&x2_, x3_, 40);
    x3_ = XLD((R(12)+R(14)+0x10ull), 8);
    XST((R(0)+R(15)+0x10ull), x3_, 8);
    XST((R(0)+R(15)+0x18ull), x9_, 4);
    XST((R(0)+R(15)+0x1cull), x8_, 4);
    x3_ = XLD((R(12)+R(14)+0x20ull), 8);
    XST((R(0)+R(15)+0x20ull), x3_, 8);
    XST((R(0)+R(15)+0x28ull), x7_, 4);
    XST((R(0)+R(15)+0x2cull), x5_, 4);
    XST((R(0)+R(15)+0x30ull), x2_, 16);
    R(0) = LD64((R(1)+0xa0ull));
    R(3) = LD64((R(1)+0x108ull));
    R(0) = (uint32_t)(LD32((R(0)+R(7)*4)));
    x_XORPS(&x2_, x2_);
    x2_.f[0] = (float)((int64_t)(int64_t)R(0));
    XST((R(3)+R(8)*4), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfaull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ed09eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ecea0; }
    goto L_67ed0a4;
L_67ed0a4:
    R(0) = LD64((R(1)+0x118ull));
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffff9cull)));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(3));
    ST32((R(0)+R(7)*8), (uint64_t)(uint32_t)R(6));
    ST32((R(0)+R(7)*8+0x4ull), (uint64_t)(uint32_t)R(8));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; rt_loop_tick(c, 0x67ed0c1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11];  } goto L_67ecea0;
L_67ed0c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67ed0d6; }
    goto L_67ed0cb;
L_67ed0cb:
    R(9) = (uint32_t)(LDS32((R(5)+0xffffffffffffff9cull)));
    goto L_67ed0ef;
L_67ed0d1:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67ed0ef;
L_67ed0d6:
    R(0) = LD64((R(1)+0x118ull));
    R(9) = (uint32_t)(LDS32((R(5)+0xffffffffffffff9cull)));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(0)+R(2)*8), (uint64_t)(uint32_t)R(6));
    ST32((R(0)+R(2)*8+0x4ull), (uint64_t)(uint32_t)R(8));
    goto L_67ed0ef;
L_67ed0ef:
    R(0) = LD64((R(1)+0x128ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(9));
    x6_ = XLDS((R(5)+0xffffffffffffffa0ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffffb0ull), 16);
    x8_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x9_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x10_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x11_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; return;
}

void F_67ed130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ed130:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed147ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed157ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed167ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed177ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed187ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed197ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed1a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed1b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed1c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed1d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed1e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed1f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed207ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ed220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ed220:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67ed255ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67ed270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5];
L_67ed270:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[4] = r4_; c->r[5] = r5_; TAIL F_67ed3c0(c); return;
}

void F_67ed280(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ed280:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed297ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed2a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed2b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed2c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed2d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed2e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed2f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed307ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed317ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed327ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed337ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed347ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed357ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ed370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ed370:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67ed3a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67ed3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_67ed3c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    R(8) = LD64((R(2)));
    R(9) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(2)+0x10ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed43d; }
    goto L_67ed3d7;
L_67ed3d7:
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67ed63c; }
    goto L_67ed3e5;
L_67ed3e5:
    { uint64_t a_ = R(8), b_ = LD64((R(1)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(LD8((R(1)+0x28ull)));
    R(9) = R(1);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(0) = R(8);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(10) = 0x1fffffffcull;
    { uint64_t a_ = R(10), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(0) = (uint32_t)(0xfffffffeull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    unsigned k_ = n_ % 32; r_ = ROL32(a_, k_);
    rt_rotflags(&F, r_, 32, 1);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = LD32((R(9)+R(10)+0x30ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(9)+R(10)+0x30ull), r_);
    }
    ST64((R(2)), 0x0ull);
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(2)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { uint64_t a_ = LD64((R(9)+0x1038ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    ST64((R(9)+0x1038ull), r_);
    }
    ST32((R(2)+0x14ull), 0x0ull);
    goto L_67ed436;
L_67ed436:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67ed63c;
L_67ed43d:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(8), b_ = LD64((R(1)+0x1038ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(0) = (uint32_t)(0xfffffffeull);
    { uint64_t a_ = R(8), b_ = LD64((R(1)+0x1030ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_67ed63c; }
    goto L_67ed459;
L_67ed459:
    R(8) = R(1);
    R(1) = (uint32_t)(LD32((R(1)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_67ed637; }
    goto L_67ed472;
L_67ed472:
    R(6) = (uint32_t)(LD16((R(8)+0x2cull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed637; }
    goto L_67ed480;
L_67ed480:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(0x1ull);
    goto L_67ed49d;
L_67ed48d:
    { uint64_t a_ = R(10), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x20ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_67ed637; }
    goto L_67ed49d;
L_67ed49d:
    R(11) = (uint32_t)(LD32((R(8)+R(10)*4+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x67ed4a6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_67ed48d; }
    goto L_67ed4a8;
L_67ed4a8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed640; }
    goto L_67ed4b2;
L_67ed4b2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed64c; }
    goto L_67ed4bc;
L_67ed4bc:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed65b; }
    goto L_67ed4c6;
L_67ed4c6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed66a; }
    goto L_67ed4d0;
L_67ed4d0:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed679; }
    goto L_67ed4da;
L_67ed4da:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed688; }
    goto L_67ed4e4;
L_67ed4e4:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x40ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed697; }
    goto L_67ed4ee;
L_67ed4ee:
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_67ed6a6; }
    goto L_67ed4f7;
L_67ed4f7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x100ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed6b5; }
    goto L_67ed504;
L_67ed504:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x200ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed6c4; }
    goto L_67ed511;
L_67ed511:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x400ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed6d3; }
    goto L_67ed51e;
L_67ed51e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x800ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed6e2; }
    goto L_67ed52b;
L_67ed52b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed6f1; }
    goto L_67ed538;
L_67ed538:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed700; }
    goto L_67ed545;
L_67ed545:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed70f; }
    goto L_67ed552;
L_67ed552:
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(11), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_67ed71e; }
    goto L_67ed55c;
L_67ed55c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x10000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed72d; }
    goto L_67ed569;
L_67ed569:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x20000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed73c; }
    goto L_67ed576;
L_67ed576:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x40000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed74b; }
    goto L_67ed583;
L_67ed583:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x80000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed75a; }
    goto L_67ed590;
L_67ed590:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x100000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed769; }
    goto L_67ed59d;
L_67ed59d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x200000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed775; }
    goto L_67ed5aa;
L_67ed5aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x400000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed781; }
    goto L_67ed5b7;
L_67ed5b7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x800000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed78d; }
    goto L_67ed5c4;
L_67ed5c4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed799; }
    goto L_67ed5d1;
L_67ed5d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x2000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed7a5; }
    goto L_67ed5de;
L_67ed5de:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed7b1; }
    goto L_67ed5eb;
L_67ed5eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x8000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed7bd; }
    goto L_67ed5f8;
L_67ed5f8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x10000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed7c9; }
    goto L_67ed605;
L_67ed605:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed7d5; }
    goto L_67ed612;
L_67ed612:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x40000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed7e1; }
    goto L_67ed61f;
L_67ed61f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x67ed622ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_67ed48d; }
    goto L_67ed628;
L_67ed628:
    R(6) = (uint32_t)(0x80000000ull);
    R(7) = (uint32_t)(0x1full);
    goto L_67ed7eb;
L_67ed637:
    R(0) = (uint32_t)(0xffffffffull);
    goto L_67ed63c;
L_67ed63c:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_67ed640:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)(0x1ull);
    goto L_67ed7eb;
L_67ed64c:
    R(6) = (uint32_t)(0x2ull);
    R(7) = (uint32_t)(0x1ull);
    goto L_67ed7eb;
L_67ed65b:
    R(6) = (uint32_t)(0x4ull);
    R(7) = (uint32_t)(0x2ull);
    goto L_67ed7eb;
L_67ed66a:
    R(6) = (uint32_t)(0x8ull);
    R(7) = (uint32_t)(0x3ull);
    goto L_67ed7eb;
L_67ed679:
    R(6) = (uint32_t)(0x10ull);
    R(7) = (uint32_t)(0x4ull);
    goto L_67ed7eb;
L_67ed688:
    R(6) = (uint32_t)(0x20ull);
    R(7) = (uint32_t)(0x5ull);
    goto L_67ed7eb;
L_67ed697:
    R(6) = (uint32_t)(0x40ull);
    R(7) = (uint32_t)(0x6ull);
    goto L_67ed7eb;
L_67ed6a6:
    R(6) = (uint32_t)(0x80ull);
    R(7) = (uint32_t)(0x7ull);
    goto L_67ed7eb;
L_67ed6b5:
    R(6) = (uint32_t)(0x100ull);
    R(7) = (uint32_t)(0x8ull);
    goto L_67ed7eb;
L_67ed6c4:
    R(6) = (uint32_t)(0x200ull);
    R(7) = (uint32_t)(0x9ull);
    goto L_67ed7eb;
L_67ed6d3:
    R(6) = (uint32_t)(0x400ull);
    R(7) = (uint32_t)(0xaull);
    goto L_67ed7eb;
L_67ed6e2:
    R(6) = (uint32_t)(0x800ull);
    R(7) = (uint32_t)(0xbull);
    goto L_67ed7eb;
L_67ed6f1:
    R(6) = (uint32_t)(0x1000ull);
    R(7) = (uint32_t)(0xcull);
    goto L_67ed7eb;
L_67ed700:
    R(6) = (uint32_t)(0x2000ull);
    R(7) = (uint32_t)(0xdull);
    goto L_67ed7eb;
L_67ed70f:
    R(6) = (uint32_t)(0x4000ull);
    R(7) = (uint32_t)(0xeull);
    goto L_67ed7eb;
L_67ed71e:
    R(6) = (uint32_t)(0x8000ull);
    R(7) = (uint32_t)(0xfull);
    goto L_67ed7eb;
L_67ed72d:
    R(6) = (uint32_t)(0x10000ull);
    R(7) = (uint32_t)(0x10ull);
    goto L_67ed7eb;
L_67ed73c:
    R(6) = (uint32_t)(0x20000ull);
    R(7) = (uint32_t)(0x11ull);
    goto L_67ed7eb;
L_67ed74b:
    R(6) = (uint32_t)(0x40000ull);
    R(7) = (uint32_t)(0x12ull);
    goto L_67ed7eb;
L_67ed75a:
    R(6) = (uint32_t)(0x80000ull);
    R(7) = (uint32_t)(0x13ull);
    goto L_67ed7eb;
L_67ed769:
    R(6) = (uint32_t)(0x100000ull);
    R(7) = (uint32_t)(0x14ull);
    goto L_67ed7eb;
L_67ed775:
    R(6) = (uint32_t)(0x200000ull);
    R(7) = (uint32_t)(0x15ull);
    goto L_67ed7eb;
L_67ed781:
    R(6) = (uint32_t)(0x400000ull);
    R(7) = (uint32_t)(0x16ull);
    goto L_67ed7eb;
L_67ed78d:
    R(6) = (uint32_t)(0x800000ull);
    R(7) = (uint32_t)(0x17ull);
    goto L_67ed7eb;
L_67ed799:
    R(6) = (uint32_t)(0x1000000ull);
    R(7) = (uint32_t)(0x18ull);
    goto L_67ed7eb;
L_67ed7a5:
    R(6) = (uint32_t)(0x2000000ull);
    R(7) = (uint32_t)(0x19ull);
    goto L_67ed7eb;
L_67ed7b1:
    R(6) = (uint32_t)(0x4000000ull);
    R(7) = (uint32_t)(0x1aull);
    goto L_67ed7eb;
L_67ed7bd:
    R(6) = (uint32_t)(0x8000000ull);
    R(7) = (uint32_t)(0x1bull);
    goto L_67ed7eb;
L_67ed7c9:
    R(6) = (uint32_t)(0x10000000ull);
    R(7) = (uint32_t)(0x1cull);
    goto L_67ed7eb;
L_67ed7d5:
    R(6) = (uint32_t)(0x20000000ull);
    R(7) = (uint32_t)(0x1dull);
    goto L_67ed7eb;
L_67ed7e1:
    R(6) = (uint32_t)(0x40000000ull);
    R(7) = (uint32_t)(0x1eull);
    goto L_67ed7eb;
L_67ed7eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(8)+R(10)*4+0x30ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(2)), R(1));
    R(1) = (uint32_t)(LD8((R(8)+0x28ull)));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(9) = R(2);
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x67ed810ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_idiv32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    ST32((R(9)+0x14ull), (uint64_t)(uint32_t)R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)LD32((R(9)+0x8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(8)+0x1038ull)), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(8)+0x1038ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x67ed825ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_67ed436;
}

void F_67ed830(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11];
L_67ed830:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    R(8) = LD64((R(2)));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed856; }
    goto L_67ed83d;
L_67ed83d:
    R(9) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(10) = (uint32_t)(LD32((R(2)+0x8ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(10) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(10) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ed891; }
    goto L_67ed853;
L_67ed853:
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
L_67ed856:
    R(9) = LD64((R(1)+0x28ull));
    R(8) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(11) = (R(9)+R(10));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)LD32((R(1)+0x18ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0xffffffffull);
    { uint64_t a_ = R(11), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x67ed87eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_67ed853; }
    goto L_67ed880;
L_67ed880:
    { uint64_t a_ = R(9), b_ = LD64((R(1)+0x8ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    ST64((R(2)), R(9));
    ST32((R(2)+0x14ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = LD64((R(1)+0x28ull)), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(1)+0x28ull), r_);
    }
    goto L_67ed8bb;
L_67ed891:
    { uint64_t a_ = R(8), b_ = LD64((R(1)+0x8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(10) = LD64((R(1)+0x28ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LD32((R(2)+0x14ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t a_ = R(10), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; rt_loop_tick(c, 0x67ed8a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  } goto L_67ed853; }
    goto L_67ed8a9;
L_67ed8a9:
    ST64((R(1)+0x28ull), R(8));
    ST64((R(2)), 0x0ull);
    ST32((R(2)+0x14ull), 0x0ull);
    goto L_67ed8bb;
L_67ed8bb:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; return;
}

void F_67ed8c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ed8c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed8d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed8e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed8f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed907ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed917ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed927ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed937ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed947ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed957ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed967ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed977ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed987ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ed997ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ed9b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ed9b0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67ed9e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67eda00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_67eda00:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(0) = LD64((R(1)+0x10ull));
    R(7) = (uint32_t)(LD32((R(0)+0x8ull)));
    R(0) = (uint32_t)((R(7)*8));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = LD64((R(1)));
    R(0) = (uint32_t)(LD16((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(LD16((R(1)+0xaull)));
    if (CC_BE(&F)) { goto L_67eda77; }
    goto L_67eda31;
L_67eda31:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(1));
    STS32((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xfffffffffffffffcull), 0x0ull);
    R(8) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(8)+R(0)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+R(0))); R(4) -= 8; STS64(R(4), 0x67eda71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_67eda93;
L_67eda77:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(6);
    R(2) = (uint32_t)(0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a60ull); R(4) -= 8; STS64(R(4), 0x67eda90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    goto L_67eda93;
L_67eda93:
    ST64((R(3)+0x20ull), R(1));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67edaa7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_67e1c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_67edac0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67edac0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edad7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edae7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edaf7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edb07ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edb17ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edb27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edb37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edb47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edb57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edb67ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edb77ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edb87ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edb97ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67edbb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67edbb0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67edbe5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67edc00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67edc00:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0x50ull), x15_, 16);
    XSTS((R(5)+0x40ull), x14_, 16);
    XSTS((R(5)+0x30ull), x13_, 16);
    XSTS((R(5)+0x20ull), x12_, 16);
    XSTS((R(5)+0x10ull), x11_, 16);
    XSTS((R(5)), x10_, 16);
    XSTS((R(5)+0xfffffffffffffff0ull), x9_, 16);
    XSTS((R(5)+0xffffffffffffffe0ull), x8_, 16);
    XSTS((R(5)+0xffffffffffffffd0ull), x7_, 16);
    XSTS((R(5)+0xffffffffffffffc0ull), x6_, 16);
    R(6) = R(9);
    R(7) = R(1);
    R(2) = (uint32_t)(LDS32((R(5)+0xd0ull)));
    STS32((R(5)+0xffffffffffffffbcull), 0x0ull);
    STS32((R(5)+0xffffffffffffffb8ull), 0x0ull);
    R(8) = (R(5)+0xffffffffffffffbcull);
    R(9) = (R(5)+0xffffffffffffffb8ull);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67edc76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67edf3e; }
    goto L_67edc7e;
L_67edc7e:
    x7_ = XLDS(0x67fc0f0ull, 16);
    x_XORPS(&x6_, x6_);
    goto L_67edcaf;
L_67edc90:
    R(1) = R(6);
    R(2) = (uint32_t)(LDS32((R(5)+0xd0ull)));
    R(8) = (R(5)+0xffffffffffffffbcull);
    R(9) = (R(5)+0xffffffffffffffb8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67edca7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67edf3e; }
    goto L_67edcaf;
L_67edcaf:
    R(13) = (uint64_t)(int64_t)(int32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    R(12) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67edcbaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67edc90; }
    goto L_67edcbc;
L_67edcbc:
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(12));
    R(14) = (uint32_t)(LD32((R(7)+0x88ull)));
    R(15) = LD64((R(7)+0x80ull));
    { uint64_t a_ = R(13), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = LD64((R(7)+0x90ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_67edcf7;
L_67edce0:
    x_XORPS(&x6_, x6_);
    goto L_67edce3;
L_67edce3:
    x_MAXPS(&x10_, x6_);
    ST64((R(3)), x10_.q[0]);
    { uint64_t a_ = R(3), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(13), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(13) = r_;
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67edcf5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67edc90; }
    goto L_67edcf7;
L_67edcf7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x67edcfbull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, (uint64_t)(uint32_t)R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(1), (int64_t)0x74ull, &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(1) = r_;
    }
    x15_ = XLD((R(15)+R(1)+0x64ull), 4);
    x1_ = XLD((R(15)+R(1)+0x54ull), 4);
    x2_ = XLD((R(15)+R(1)+0x58ull), 4);
    x0_ = XLD((R(15)+R(1)+0x5cull), 4);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    x9_ = XLD((R(7)+R(0)), 16);
    x13_ = XLD((R(7)+R(0)+0x10ull), 16);
    x8_ = XLD((R(7)+R(0)+0x20ull), 16);
    x12_ = XLD((R(7)+R(0)+0x30ull), 16);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x9_);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x13_);
    x_ADDPS(&x2_, x1_);
    x11_ = x0_;
    x_SHUFPS(&x11_, x0_, 0);
    x_MULPS(&x11_, x8_);
    x_ADDPS(&x11_, x2_);
    x_ADDPS(&x11_, x12_);
    x14_ = x11_;
    x_UNPCKHPD(&x14_, x11_);
    x1_ = x15_;
    x_SUBSS(&x1_, x14_);
    x_XORPS(&x14_, x7_);
    x10_ = x14_;
    x_SUBSS(&x10_, x15_);
    x_UNPCKLPS(&x10_, x1_);
    { uint64_t a_ = LD32((R(15)+R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67edd8eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67edce3; }
    goto L_67edd94;
L_67edd94:
    R(0) = (R(15)+R(1));
    x1_ = XLD((R(15)+R(1)+0x54ull), 8);
    x1_.q[1] = x0_.q[0];
    XSTS((R(5)+0xffffffffffffffa0ull), x1_, 16);
    x0_ = x14_;
    x_SHUFPS(&x0_, x11_, 48);
    x_SHUFPS(&x11_, x0_, 132);
    x7_ = XLD((R(0)+0x44ull), 4);
    x0_ = XLD((R(0)+0x48ull), 8);
    x7_.q[1] = x0_.q[0];
    x_SHUFPS(&x7_, x0_, 216);
    x6_ = XLD((R(0)+0x68ull), 4);
    x_MULSS(&x6_, XLDS(0x67fc240ull, 4));
    x_MULSS(&x6_, XLDS(0x67fc0e0ull, 4));
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x67edde2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    XSTS((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x_MULSS(&x15_, x0_);
    x0_ = x15_;
    x_SHUFPS(&x0_, x15_, 0);
    x_MULPS(&x0_, x7_);
    x7_ = XLDS(0x67fc0f0ull, 16);
    x_ADDPS(&x0_, XLDS((R(5)+0xffffffffffffffa0ull), 16));
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 0);
    x_MULPS(&x9_, x1_);
    x1_ = x0_;
    x_SHUFPS(&x1_, x0_, 85);
    x_MULPS(&x13_, x1_);
    x_ADDPS(&x13_, x9_);
    x_SHUFPS(&x0_, x0_, 170);
    x_MULPS(&x8_, x0_);
    x_ADDPS(&x8_, x13_);
    x_ADDPS(&x12_, x8_);
    x13_ = x12_;
    x_UNPCKHPD(&x13_, x12_);
    x9_ = x13_;
    x_XORPS(&x9_, x7_);
    x0_ = x9_;
    x_SHUFPS(&x0_, x12_, 48);
    x_SHUFPS(&x12_, x0_, 132);
    x_SUBPS(&x12_, x11_);
    x8_ = XLDS(0x67fc3a0ull, 4);
    x_SUBSS(&x8_, x6_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x67ede66ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x0_;
    x_MULSS(&x6_, x15_);
    x0_ = x8_;
    R(4) -= 8; STS64(R(4), 0x67ede77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_67ec6d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_DIVSS(&x6_, x0_);
    x0_ = x12_;
    x_UNPCKHPD(&x0_, x12_);
    x1_ = x0_;
    x_MULSS(&x1_, x0_);
    x_MULPS(&x12_, x12_);
    x2_ = x12_;
    x_SHUFPS(&x2_, x12_, 85);
    x_ADDSS(&x2_, x12_);
    x12_.q[0] = x12_.q[1];
    x_ADDSS(&x12_, x2_);
    x_DIVSS(&x1_, x12_);
    x2_ = XLDS(0x67fc010ull, 4);
    x_SUBSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    x2_ = x0_;
    x_XORPS(&x2_, x7_);
    x_MULSS(&x15_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    rt_ucomi(&F, x15_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_67edeff; }
    goto L_67eded0;
L_67eded0:
    x2_ = x6_;
    x_MULSS(&x2_, x1_);
    x_SUBSS(&x9_, x2_);
    x2_ = x14_;
    x_MINSS(&x2_, x9_);
    x_CMPSS(&x9_, x9_, 3);
    x3_ = x9_;
    x_ANDNPS(&x3_, x2_);
    x_ANDPS(&x9_, x14_);
    x_ORPS(&x9_, x3_);
    memcpy(&x10_, &x9_, 4);
    goto L_67edeff;
L_67edeff:
    rt_ucomi(&F, x15_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67edf03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67edce0; }
    goto L_67edf09;
L_67edf09:
    x_MULSS(&x6_, x1_);
    x_SUBSS(&x6_, x13_);
    x0_ = x14_;
    x_MAXSS(&x0_, x6_);
    x_CMPSS(&x6_, x6_, 3);
    x1_ = x6_;
    x_ANDNPS(&x1_, x0_);
    x_ANDPS(&x6_, x14_);
    x_ORPS(&x6_, x1_);
    x6_.q[1] = x10_.q[0];
    x_SHUFPS(&x6_, x10_, 226);
    x10_ = x6_;
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67edf39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67edce0;
L_67edf3e:
    x6_ = XLDS((R(5)+0xffffffffffffffc0ull), 16);
    x7_ = XLDS((R(5)+0xffffffffffffffd0ull), 16);
    x8_ = XLDS((R(5)+0xffffffffffffffe0ull), 16);
    x9_ = XLDS((R(5)+0xfffffffffffffff0ull), 16);
    x10_ = XLDS((R(5)), 16);
    x11_ = XLDS((R(5)+0x10ull), 16);
    x12_ = XLDS((R(5)+0x20ull), 16);
    x13_ = XLDS((R(5)+0x30ull), 16);
    x14_ = XLDS((R(5)+0x40ull), 16);
    x15_ = XLDS((R(5)+0x50ull), 16);
    { uint64_t a_ = R(4), b_ = 0xe8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_67edf90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67edf90:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edfa7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edfb7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edfc7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edfd7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edfe7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67edff7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee007ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee017ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee027ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee037ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee047ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee057ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee067ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ee080(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ee080:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67ee0b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67ee0d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ee0d0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee0e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee0f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee107ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee117ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee127ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee137ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee147ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee157ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee167ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee177ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee187ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee197ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee1a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ee1c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ee1c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67ee1f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67ee210(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5];
L_67ee210:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[4] = r4_; c->r[5] = r5_; TAIL F_67ee220(c); return;
}

void F_67ee220(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15];
L_67ee220:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(6) = R(1);
    R(1) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ee3f2; }
    goto L_67ee242;
L_67ee242:
    { uint64_t a_ = LD32((R(1)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ee2f5; }
    goto L_67ee24c;
L_67ee24c:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = 0x100000010ull;
    R(7) = (R(5)+0xffffffffffffffe0ull);
    goto L_67ee26e;
L_67ee260:
    R(1) = LD64((R(6)));
    goto L_67ee263;
L_67ee263:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(1)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ee2f5; }
    goto L_67ee26e;
L_67ee26e:
    R(0) = LD64((R(1)+0x8ull));
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    R(2) = LD64((R(0)+R(2)*8));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ee27cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ee263; }
    goto L_67ee27e;
L_67ee27e:
    R(0) = R(2);
    R(15) = LD64(0x6800a40ull);
    R(1) = R(2);
    goto L_67ee2cd;
L_67ee290:
    STS64((R(5)+0xfffffffffffffff8ull), 0x6ull);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(0));
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(2));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    STS64((R(5)+0xfffffffffffffff0ull), R(14));
    R(8) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(8)+R(0)+0x8ull));
    R(2) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+R(0))); R(4) -= 8; STS64(R(4), 0x67ee2c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(12);
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ee2cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ee260; }
    goto L_67ee2cd;
L_67ee2cd:
    R(12) = LD64((R(1)));
    R(0) = (uint32_t)(LD16((R(6)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(2) = (uint32_t)(LD16((R(6)+0xaull)));
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ee2dbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ee290; }
    goto L_67ee2dd;
L_67ee2dd:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(15); R(4) -= 8; STS64(R(4), 0x67ee2e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    { uint64_t a_ = R(12), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(1) = R(12);
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ee2eeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ee2cd; }
    goto L_67ee2f0;
L_67ee2f0:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ee2f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ee260;
L_67ee2f5:
    R(0) = LD64((R(1)+0x20ull));
    R(2) = (uint32_t)(LD16((R(6)+0x8ull)));
    R(8) = (uint32_t)(LD16((R(6)+0xaull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ee386; }
    goto L_67ee307;
L_67ee307:
    R(9) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67ee362; }
    goto L_67ee312;
L_67ee312:
    STS64((R(5)+0xfffffffffffffff8ull), 0x6ull);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(9));
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(8));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(0) = 0x100000018ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(1) = LD64((R(0)+R(9)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(9))); R(4) -= 8; STS64(R(4), 0x67ee355ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67ee37d; }
    goto L_67ee35d;
L_67ee35d:
    goto L_67ee3e4;
L_67ee362:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a40ull); R(4) -= 8; STS64(R(4), 0x67ee375ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LD64((R(6)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ee3e4; }
    goto L_67ee37d;
L_67ee37d:
    R(2) = (uint32_t)(LD16((R(6)+0x8ull)));
    R(8) = (uint32_t)(LD16((R(6)+0xaull)));
    goto L_67ee386;
L_67ee386:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67ee3d4; }
    goto L_67ee38c;
L_67ee38c:
    STS64((R(5)+0xfffffffffffffff8ull), 0x6ull);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(2));
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(8));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    R(0) = 0x100000030ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    R(0) = LD64(0x6800a10ull);
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = LD64((R(0)+R(8)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(8))); R(4) -= 8; STS64(R(4), 0x67ee3d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_67ee3e4;
L_67ee3d4:
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a40ull); R(4) -= 8; STS64(R(4), 0x67ee3e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_67ee3e4;
L_67ee3e4:
    ST64((R(6)), 0x0ull);
    ST32((R(6)+0x8ull), 0x1ull);
    goto L_67ee3f2;
L_67ee3f2:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_67ee410(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ee410:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(0) = R(1);
    R(1) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ee481; }
    goto L_67ee425;
L_67ee425:
    x0_ = XLD((R(0)+0x8ull), 4);
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    R(0) = 0x100000001ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS32((R(5)+0xffffffffffffffecull), x0_.q[0]);
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67ee47b; }
    goto L_67ee45a;
L_67ee45a:
    R(8) = LD64(0x6800a10ull);
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(8)+R(0)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+R(0))); R(4) -= 8; STS64(R(4), 0x67ee474ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_67ee47b:
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67ee487; }
    goto L_67ee481;
L_67ee481:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
L_67ee487:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = LD64(0x6800a40ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
}

void F_67ee4a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ee4a0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee4b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee4c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee4d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee4e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee4f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee507ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee517ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee527ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee537ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee547ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee557ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee567ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee577ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ee590(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ee590:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67ee5c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67ee5e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r5_ = c->r[5];
L_67ee5e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(0); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    STS32((R(5)+0x4ull), c->mxcsr);
    R(0) = (uint32_t)(LDS32((R(5)+0x4ull)));
    { uint64_t a_ = R(4), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_67ee600(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ee600:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee617ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee627ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee637ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee647ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee657ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee667ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee677ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee687ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee697ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee6a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee6b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee6c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee6d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ee6f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ee6f0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67ee725ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67ee740(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_67ee740:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(0) = LD64((R(1)+0x10ull));
    R(7) = (uint32_t)(LD32((R(0))));
    R(0) = (uint32_t)((R(7)*8));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    R(6) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(3) = LD64((R(1)));
    R(0) = (uint32_t)(LD16((R(1)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)(LD16((R(1)+0xaull)));
    if (CC_BE(&F)) { goto L_67ee7b6; }
    goto L_67ee770;
L_67ee770:
    STS64((R(5)), 0x6ull);
    STS16((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint16_t)R(0));
    STS16((R(5)+0xfffffffffffffff6ull), (uint64_t)(uint16_t)R(1));
    STS32((R(5)+0xfffffffffffffff0ull), 0x1ull);
    STS64((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(2));
    STS32((R(5)+0xfffffffffffffffcull), 0x0ull);
    R(8) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = LD64((R(8)+R(0)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+R(0))); R(4) -= 8; STS64(R(4), 0x67ee7b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = LDS64((R(5)+0xffffffffffffffe8ull));
    goto L_67ee7d2;
L_67ee7b6:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(1));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = R(6);
    R(2) = (uint32_t)(0x40ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a60ull); R(4) -= 8; STS64(R(4), 0x67ee7cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(1) = R(0);
    goto L_67ee7d2;
L_67ee7d2:
    ST64((R(3)+0x20ull), R(1));
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = R(6);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67ee7e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_67e1c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_67ee7f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ee7f0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee807ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee817ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee827ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee837ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee847ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee857ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee867ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee877ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee887ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee897ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee8a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee8b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ee8c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ee8e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ee8e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67ee915ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67ee930(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_67ee930:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    XSTS((R(5)+0xa0ull), x15_, 16);
    XSTS((R(5)+0x90ull), x14_, 16);
    XSTS((R(5)+0x80ull), x13_, 16);
    XSTS((R(5)+0x70ull), x12_, 16);
    XSTS((R(5)+0x60ull), x11_, 16);
    XSTS((R(5)+0x50ull), x10_, 16);
    XSTS((R(5)+0x40ull), x9_, 16);
    XSTS((R(5)+0x30ull), x8_, 16);
    XSTS((R(5)+0x20ull), x7_, 16);
    XSTS((R(5)+0x10ull), x6_, 16);
    R(0) = R(9);
    STS64((R(5)), R(1));
    R(2) = (uint32_t)(LDS32((R(5)+0x120ull)));
    STS32((R(5)+0xcull), 0x0ull);
    STS32((R(5)+0x8ull), 0x0ull);
    R(8) = (R(5)+0xcull);
    R(9) = (R(5)+0x8ull);
    STS64((R(5)+0xffffffffffffffb8ull), R(0));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67ee9b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ef08d; }
    goto L_67ee9be;
L_67ee9be:
    x7_ = XLDS(0x67fc004ull, 4);
    x8_ = XLDS(0x67fc008ull, 4);
    x9_ = XLDS(0x67fc00cull, 4);
    x10_ = XLDS(0x67fc010ull, 4);
    { XMM t_ = x11_; x_XORPS(&t_, x11_); x11_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67ee9e3ull, "VBROADCASTSS: no handler"); return;
L_67eea00:
    R(1) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(2) = (uint32_t)(LDS32((R(5)+0x120ull)));
    R(8) = (R(5)+0xcull);
    R(9) = (R(5)+0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67eea18ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ef08d; }
    goto L_67eea20;
L_67eea20:
    R(1) = (uint32_t)(LDS32((R(5)+0x8ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0xcull)));
    STS32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eea2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eea00; }
    goto L_67eea2d;
L_67eea2d:
    R(1) = LDS64((R(5)));
    R(2) = (uint32_t)(LD32((R(1)+0x38ull)));
    STS32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(1)+0x28ull)));
    STS32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(LD32((R(1)+0x34ull)));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x30ull)));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS64((R(5)+0xffffffffffffffe8ull), R(9));
    STS64((R(5)+0xffffffffffffffb0ull), R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD32((R(1)+0x3cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffc8ull), R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(8); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    STS64((R(5)+0xffffffffffffffa8ull), R(1));
    goto L_67eea7a;
L_67eea70:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffd0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xffffffffffffffd4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eea78ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eea00; }
    goto L_67eea7a;
L_67eea7a:
    STS32((R(5)+0xffffffffffffffd0ull), (uint64_t)(uint32_t)R(0));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x67eea7eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_idiv32(c, LDS32((R(5)+0xffffffffffffffd8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    { unsigned n_ = (unsigned)(0x7ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(11) = (uint32_t)((R(2)+0x80ull));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffdcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(11) = (uint32_t)R(11); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    STS64((R(5)+0xffffffffffffffc0ull), R(0));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    STS64((R(5)+0xfffffffffffffff8ull), R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_67eeaf5; }
    goto L_67eeaa8;
L_67eeaa8:
    R(1) = LDS64((R(5)));
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = LD64((R(1)));
    R(8) = LDS64((R(5)+0xfffffffffffffff8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_67eead0;
L_67eead0:
    R(8) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    ST32((R(1)+R(8)*4), 0xffffull);
    R(10) = (uint32_t)((R(8)+0x1ull));
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(1)+R(10)*4), 0xffffull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eeaf3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eead0; }
    goto L_67eeaf5;
L_67eeaf5:
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffe8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67eedc0; }
    goto L_67eeaff;
L_67eeaff:
    R(9) = LDS64((R(5)+0xffffffffffffffe8ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffc0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)));
    R(1) = LD64((R(0)+0x10ull));
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    R(12) = (uint32_t)(LD8((R(0)+0x40ull)));
    x0_ = XLD((R(0)+0x20ull), 4);
    x1_ = XLD((R(0)+0x24ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67eeb3d;
L_67eeb30:
    { uint64_t a_ = R(8), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(8), b_ = LDS64((R(5)+0xffffffffffffffe8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eedc0; }
    goto L_67eeb3d;
L_67eeb3d:
    R(0) = (uint32_t)((R(9)+R(8)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LDS64((R(5)+0xfffffffffffffff0ull));
    x2_ = XLD((R(1)+R(0)*8), 8);
    { XMM t_ = x2_; x_MULSS(&t_, XLDS(0x67fc000ull, 4)); x3_ = t_; }
    { XMM t_ = x2_; x_CMPSS(&t_, x7_, 1); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eeb59ull, "VBLENDVPS: no handler"); return;
L_67eeb93:
    x4_ = XLDS(0x67fc02cull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eec24; }
    goto L_67eeba4;
L_67eeba4:
    x3_ = x2_;
    goto L_67eec2f;
L_67eebb0:
    { XMM t_ = x4_; x_DIVSS(&t_, x5_); x4_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x4_); x5_ = t_; }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    x14_ = XLDS(0x67fc014ull, 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eebc9ull, "VFMADD213SS: no handler"); return;
L_67eec01:
    { XMM t_ = x4_; x_MULSS(&t_, x5_); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eec05ull, "VFMADD213SS: no handler"); return;
L_67eec24:
    { XMM t_ = x11_; x_CMPSS(&t_, x3_, 0); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eec29ull, "VBLENDVPS: no handler"); return;
L_67eec2f:
    x_MOVSHDUP(&x2_, x2_);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eec33ull, "VFMADD213SS: no handler"); return;
L_67eec8b:
    x4_ = XLDS(0x67fc02cull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67eeca3; }
    goto L_67eec98;
L_67eec98:
    { XMM t_ = x11_; x_CMPSS(&t_, x3_, 0); x2_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eec9dull, "VBLENDVPS: no handler"); return;
L_67eeca3:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eeca3ull, "VFMADD213SS: no handler"); return;
L_67eecbc:
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(13) = (uint32_t)(r_);
    } else R(13) = (uint32_t)R(13); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0x1ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eecccull, "SHLX: no handler"); return;
L_67eecf0:
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(7) = (uint32_t)(LD32((R(3)+R(0)*4)));
    R(14) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(14) = (uint32_t)R(14); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(7) = (uint32_t)R(7); }
    R(14) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(7) = (uint32_t)(r_);
    } else R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(7) = (uint32_t)(r_);
    }
    ST32((R(3)+R(0)*4), (uint64_t)(uint32_t)R(7));
    R(7) = (uint32_t)((R(13)+R(0)));
    R(7) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = LD32((R(3)+R(7)*4)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(3)+R(7)*4), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eed2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eecf0; }
    goto L_67eed2d;
L_67eed2d:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eed2dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eeb30;
L_67eed40:
    { XMM t_ = x4_; x_DIVSS(&t_, x5_); x4_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x4_); x5_ = t_; }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    x14_ = XLDS(0x67fc014ull, 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eed59ull, "VFMADD213SS: no handler"); return;
L_67eed95:
    { XMM t_ = x4_; x_MULSS(&t_, x5_); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eed99ull, "VFMADD213SS: no handler"); return;
L_67eedb8:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eedb8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eeca3;
L_67eedc0:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe0ull)));
    { uint64_t a_ = LDS32((R(5)+0xffffffffffffffc8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eedc6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eea70; }
    goto L_67eedcc;
L_67eedcc:
    R(9) = LDS64((R(5)+0xffffffffffffffc0ull));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)LDS32((R(5)+0xffffffffffffffb0ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LDS32((R(5)+0xffffffffffffffe4ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(5)));
    R(1) = LD64((R(0)+0x10ull));
    STS64((R(5)+0xfffffffffffffff0ull), R(1));
    R(12) = (uint32_t)(LD8((R(0)+0x40ull)));
    x0_ = XLD((R(0)+0x20ull), 4);
    x1_ = XLD((R(0)+0x24ull), 4);
    R(14) = LDS64((R(5)+0xffffffffffffffc8ull));
    goto L_67eee0d;
L_67eee00:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = LDS64((R(5)+0xffffffffffffffa8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67eee07ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eea70; }
    goto L_67eee0d;
L_67eee0d:
    R(0) = (uint32_t)((R(9)+R(14)));
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    R(1) = LDS64((R(5)+0xfffffffffffffff0ull));
    x2_ = XLD((R(1)+R(0)*8), 8);
    { XMM t_ = x2_; x_MULSS(&t_, XLDS(0x67fc000ull, 4)); x3_ = t_; }
    { XMM t_ = x2_; x_CMPSS(&t_, x7_, 1); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eee29ull, "VBLENDVPS: no handler"); return;
L_67eee63:
    x4_ = XLDS(0x67fc02cull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67eeef4; }
    goto L_67eee74;
L_67eee74:
    x3_ = x2_;
    goto L_67eeeff;
L_67eee80:
    { XMM t_ = x4_; x_DIVSS(&t_, x5_); x4_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x4_); x5_ = t_; }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    x14_ = XLDS(0x67fc014ull, 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eee99ull, "VFMADD213SS: no handler"); return;
L_67eeed1:
    { XMM t_ = x4_; x_MULSS(&t_, x5_); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eeed5ull, "VFMADD213SS: no handler"); return;
L_67eeef4:
    { XMM t_ = x11_; x_CMPSS(&t_, x3_, 0); x3_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eeef9ull, "VBLENDVPS: no handler"); return;
L_67eeeff:
    x_MOVSHDUP(&x2_, x2_);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eef03ull, "VFMADD213SS: no handler"); return;
L_67eef5e:
    x4_ = XLDS(0x67fc02cull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_67eef76; }
    goto L_67eef6b;
L_67eef6b:
    { XMM t_ = x11_; x_CMPSS(&t_, x3_, 0); x2_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eef70ull, "VBLENDVPS: no handler"); return;
L_67eef76:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eef76ull, "VFMADD213SS: no handler"); return;
L_67eef8f:
    R(0) = (uint32_t)(0x1ull);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67eef94ull, "SHLX: no handler"); return;
L_67eefd0:
    R(15) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (uint32_t)(LD32((R(6)+R(15)*4)));
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(0));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) {
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(7) = (uint32_t)R(7); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    R(7) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(6)+R(15)*4), (uint64_t)(uint32_t)R(0));
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(6)+R(3)*4)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(6)+R(3)*4), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67ef009ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eefd0; }
    goto L_67ef00b;
L_67ef00b:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67ef00bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eee00;
L_67ef010:
    { XMM t_ = x4_; x_DIVSS(&t_, x5_); x4_ = t_; }
    { XMM t_ = x4_; x_MULSS(&t_, x4_); x5_ = t_; }
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(CC_BE(&F));
    x14_ = XLDS(0x67fc014ull, 4);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67ef029ull, "VFMADD213SS: no handler"); return;
L_67ef065:
    { XMM t_ = x4_; x_MULSS(&t_, x5_); x4_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_trap(c, 0x67ef069ull, "VFMADD213SS: no handler"); return;
L_67ef088:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x67ef088ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_67eef76;
L_67ef08d:
    x6_ = XLDS((R(5)+0x10ull), 16);
    x7_ = XLDS((R(5)+0x20ull), 16);
    x8_ = XLDS((R(5)+0x30ull), 16);
    x9_ = XLDS((R(5)+0x40ull), 16);
    x10_ = XLDS((R(5)+0x50ull), 16);
    x11_ = XLDS((R(5)+0x60ull), 16);
    x12_ = XLDS((R(5)+0x70ull), 16);
    x13_ = XLDS((R(5)+0x80ull), 16);
    x14_ = XLDS((R(5)+0x90ull), 16);
    x15_ = XLDS((R(5)+0xa0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_67ef0e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ef0e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef0f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef107ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef117ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef127ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ef140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5];
L_67ef140:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_67ef150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_67ef150:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x70ull);
    R(0) = R(9);
    R(7) = R(1);
    R(2) = (uint32_t)(LDS32((R(5)+0x70ull)));
    STS32((R(5)), 0x0ull);
    STS32((R(5)+0xfffffffffffffffcull), 0x0ull);
    R(8) = R(5);
    R(9) = (R(5)+0xfffffffffffffffcull);
    STS64((R(5)+0xffffffffffffffd8ull), R(0));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a70ull); R(4) -= 8; STS64(R(4), 0x67ef190ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ef3c9; }
    goto L_67ef198;
L_67ef198:
    R(0) = LD64(0x6800a50ull);
    STS64((R(5)+0xffffffffffffffd0ull), R(0));
    R(0) = LD64(0x6800a70ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(0));
    R(13) = (uint32_t)(0x1ull);
    goto L_67ef1d9;
L_67ef1c0:
    R(1) = LDS64((R(5)+0xffffffffffffffd8ull));
    R(2) = (uint32_t)(LDS32((R(5)+0x70ull)));
    R(8) = R(5);
    R(9) = (R(5)+0xfffffffffffffffcull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffe0ull)); R(4) -= 8; STS64(R(4), 0x67ef1d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ef3c9; }
    goto L_67ef1d9;
L_67ef1d9:
    R(1) = (uint32_t)(LDS32((R(5)+0xfffffffffffffffcull)));
    R(0) = (uint32_t)(LDS32((R(5))));
    STS32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ef1e4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ef1c0; }
    goto L_67ef1e6;
L_67ef1e6:
    R(1) = (uint32_t)(LD32((R(7)+0x30ull)));
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(1));
    R(15) = (uint32_t)(LD32((R(7)+0x24ull)));
    R(1) = (uint32_t)(LD32((R(7)+0x2cull)));
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(15));
    R(2) = (R(1)+R(1));
    STS64((R(5)+0xffffffffffffffb8ull), R(2));
    R(2) = (R(15)+R(15));
    STS64((R(5)+0xffffffffffffffc0ull), R(2));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    STS64((R(5)+0xffffffffffffffb0ull), R(1));
    R(1) = (R(15)*4);
    STS64((R(5)+0xffffffffffffffc8ull), R(1));
    R(1) = LD64(0x6800a30ull);
    STS64((R(5)+0xffffffffffffffe8ull), R(1));
    goto L_67ef23a;
L_67ef230:
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LDS32((R(5)+0xfffffffffffffff4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ef238ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ef1c0; }
    goto L_67ef23a;
L_67ef23a:
    STS32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(0));
    R(2) = ((int32_t)R(0) < 0) ? 0xFFFFFFFFull : 0;
    rt_div_ip = 0x67ef23eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_idiv32(c, LDS32((R(5)+0xfffffffffffffff8ull))); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(1) = LDS64((R(5)+0xffffffffffffffb8ull));
    R(2) = (uint32_t)(0x2ull);
    R(8) = (uint32_t)(0x2ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = LDS64((R(5)+0xffffffffffffffd0ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x67ef25full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(3) = R(0);
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(5)+0xffffffffffffffc0ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67ef273ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_67ef450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(1) = LDS64((R(5)+0xffffffffffffffb0ull));
    R(2) = (uint32_t)(0x2ull);
    R(8) = (uint32_t)(0x2ull);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(14); R(4) -= 8; STS64(R(4), 0x67ef288ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    R(14) = R(0);
    R(1) = R(0);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = LDS64((R(5)+0xffffffffffffffc8ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67ef29cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_67ef450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ef3a0; }
    goto L_67ef2a5;
L_67ef2a5:
    R(0) = (uint32_t)(LD32((R(7)+0x20ull)));
    R(2) = LD64((R(7)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(6); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(8) = (uint32_t)((R(12)+R(1)+0x1ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67ef2cb;
L_67ef2c0:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(15), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ef300; }
    goto L_67ef2cb;
L_67ef2cb:
    R(11) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(8));
    R(10) = (uint32_t)(LD16((R(2)+R(11)*4)));
    R(11) = (uint32_t)(LD16((R(2)+R(11)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(11), b_ = (uint64_t)(uint16_t)R(10), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ef2ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ef2c0; }
    goto L_67ef2df;
L_67ef2df:
    R(1) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(1));
    ST16((R(3)+R(1)*2), (uint64_t)(uint16_t)R(9));
    ST16((R(14)+R(1)*4), (uint64_t)(uint16_t)R(10));
    ST16((R(14)+R(1)*4+0x2ull), (uint64_t)(uint16_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ef2f4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ef2c0;
L_67ef300:
    { uint64_t a_ = LDS32((R(5)+0x4ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67ef3a0; }
    goto L_67ef30a;
L_67ef30a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_67ef3a0; }
    goto L_67ef312;
L_67ef312:
    R(0) = (uint32_t)(LD32((R(7)+0x28ull)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LDS32((R(5)+0xfffffffffffffff8ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(6) * (int64_t)(int32_t)LDS32((R(5)+0x4ull)); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(6) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67ef337;
L_67ef330:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LDS32((R(5)+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ef3a0; }
    goto L_67ef337;
L_67ef337:
    R(8) = (uint32_t)((R(2)+R(6)));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67ef358;
L_67ef350:
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ef356ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ef330; }
    goto L_67ef358;
L_67ef358:
    { uint64_t a_ = LD16((R(14)+R(9)*4)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ef35dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ef350; }
    goto L_67ef35f;
L_67ef35f:
    { uint64_t a_ = LD16((R(14)+R(9)*4+0x2ull)), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ef365ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ef350; }
    goto L_67ef367;
L_67ef367:
    R(10) = (uint32_t)(LD16((R(3)+R(9)*2)));
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_trap(c, 0x67ef36cull, "SHLX: no handler"); return;
L_67ef3a0:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ef3b0; }
    goto L_67ef3a5;
L_67ef3a5:
    R(1) = R(3);
    R(2) = (uint32_t)(0x2ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffe8ull)); R(4) -= 8; STS64(R(4), 0x67ef3b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_67ef3b0;
L_67ef3b0:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ef3b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ef230; }
    goto L_67ef3b9;
L_67ef3b9:
    R(1) = R(14);
    R(2) = (uint32_t)(0x2ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64((R(5)+0xffffffffffffffe8ull)); R(4) -= 8; STS64(R(4), 0x67ef3c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x67ef3c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_67ef230;
L_67ef3c9:
    { uint64_t a_ = R(4), b_ = 0x78ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_67ef3e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ef3e0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef3f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef407ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef417ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef427ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ef440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5];
L_67ef440:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_67ef450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_67ef450:
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67ef4a7; }
    goto L_67ef456;
L_67ef456:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; rt_trap(c, 0x67ef45dull, "VPBROADCASTB: no handler"); return;
L_67ef470:
    R(0) = (R(9)+0x20ull);
    c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; rt_trap(c, 0x67ef474ull, "VMOVDQU: ymm"); return;
L_67ef486:
    R(9) = (R(0)+0x1ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67ef4a3; }
    goto L_67ef48f;
L_67ef48f:
    goto L_67ef490;
L_67ef490:
    R(9) = (R(0)+0x1ull);
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = R(9);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x67ef4a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_67ef490; }
    goto L_67ef4a3;
L_67ef4a3:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; return;
L_67ef4a7:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(0)+0x1ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x67ef4b0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_67ef490; }
    goto L_67ef4b2;
L_67ef4b2:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x67ef4b2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_67ef4a3;
}

void F_67ef4c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r4_ = c->r[4], r5_ = c->r[5];
L_67ef4c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    R(0) = (uint32_t)(0x1ull);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[5] = r5_; return;
}

void F_67ef4d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ef4d0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef4e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef4f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef507ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef517ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef527ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef537ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef547ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef557ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef567ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef577ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef587ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef597ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef5a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ef5c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ef5c0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67ef5f5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67ef620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_67ef620:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67ef669; }
    goto L_67ef62c;
L_67ef62c:
    R(1) = LD64((R(1)));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { XMM t_ = x0_; x_XORPS(&t_, x0_); x0_ = t_; }
    R(8) = R(0);
    { XMM t_ = x2_; x_XORPS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x1_; x_XORPS(&t_, x1_); x1_ = t_; }
    goto L_67ef650;
L_67ef650:
    { XMM t_ = x0_; x_ADDSS(&t_, XLD((R(1)+0xfffffffffffffff8ull), 4)); x0_ = t_; }
    { XMM t_ = x2_; x_ADDSS(&t_, XLD((R(1)+0xfffffffffffffffcull), 4)); x2_ = t_; }
    { XMM t_ = x1_; x_ADDSS(&t_, XLD((R(1)), 4)); x1_ = t_; }
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(8), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x67ef665ull); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4]; r5_ = c->r[5]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_67ef650; }
    goto L_67ef667;
L_67ef667:
    goto L_67ef675;
L_67ef669:
    { XMM t_ = x0_; x_XORPS(&t_, x0_); x0_ = t_; }
    { XMM t_ = x2_; x_XORPS(&t_, x2_); x2_ = t_; }
    { XMM t_ = x1_; x_XORPS(&t_, x1_); x1_ = t_; }
    goto L_67ef675;
L_67ef675:
    { XMM t_ = x0_; x_INSERTPS(&t_, x2_, 16); x0_ = t_; }
    x2_ = x3_;
    x2_.f[0] = (float)((int64_t)(int32_t)(uint64_t)(uint32_t)R(0));
    { XMM t_ = x1_; x_DIVSS(&t_, x2_); x1_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_trap(c, 0x67ef683ull, "VBROADCASTSS: no handler"); return;
}

void F_67ef6a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ef6a0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef6b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef6c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef6d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef6e7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef6f7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef707ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef717ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef727ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef737ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef747ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef757ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef767ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef777ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ef790(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ef790:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67ef7c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67ef7f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r4_ = c->r[4], r5_ = c->r[5];
L_67ef7f0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    c->r[4] = r4_; c->r[5] = r5_; TAIL F_67ef950(c); return;
}

void F_67ef800(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67ef800:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef817ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef827ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef837ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef847ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef857ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef867ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef877ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef887ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef897ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef8a7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef8b7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef8c7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67ef8d7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67ef8f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67ef8f0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67ef925ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}

void F_67ef950(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_67ef950:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x80ull);
    R(6) = R(9);
    R(7) = R(8);
    { XMM t_ = x0_; x_PXOR(&t_, x0_); x0_ = t_; }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67ef975ull, "VMOVDQU: ymm"); return;
L_67ef9e4:
    R(9) = (R(1)+0x20ull);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67ef9ebull, "VPBROADCASTQ: no handler"); return;
L_67efa00:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efa00ull, "VMOVDQU: reg NONE"); return;
L_67efa6a:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0xaull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    R(14) = (R(9)+R(11));
    { uint64_t a_ = R(11), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(11) = R(2);
    }
    R(15) = 0xffffffffffffff80ull;
    R(12) = R(11);
    goto L_67efabe;
L_67efa90:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efa90ull, "VPXOR: non-xmm dst"); return;
L_67efabe:
    { uint64_t a_ = R(11), b_ = R(11), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(13) = R(12);
    if (CC_E(&F)) {
    R(13) = R(11);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efac8ull, "VMOVDQU: reg NONE"); return;
L_67efae1:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efae1ull, "VMOVDQU: ymm"); return;
L_67efae7:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efaeaull, "VPSHUFD: non-xmm dst"); return;
L_67efb1e:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efb1eull, "VMOVDQU: ymm"); return;
L_67efb29:
    { unsigned n_ = (unsigned)(0xaull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(9) = (R(8)+0x3full);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(9) = R(8);
    }
    R(10) = (R(2)+R(0));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(10) = R(2);
    }
    { uint64_t a_ = R(8), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_67efbf7; }
    goto L_67efb50;
L_67efb50:
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = (uint32_t)(0x1ull);
    goto L_67efb8b;
L_67efb60:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efb60ull, "VPXOR: non-xmm dst"); return;
L_67efb8b:
    R(11) = (uint32_t)((R(8)+0xffffffffffffffffull));
    R(15) = R(11);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(15), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(15) = r_;
    } }
    R(14) = (R(10)+R(15));
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(14) = R(10);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efba1ull, "VMOVDQU: reg NONE"); return;
L_67efbb2:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efbb2ull, "VMOVDQU: ymm"); return;
L_67efbb7:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efbbaull, "VPSHUFD: non-xmm dst"); return;
L_67efbe8:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efbe8ull, "VMOVDQU: ymm"); return;
L_67efbf3:
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efbf3ull, "VMOVDQU: reg NONE"); return;
L_67efbf7:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efbfaull, "VMOVDQU: reg NONE"); return;
L_67efc4a:
    R(0) = (R(7)+0x3full);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NS(&F)) {
    R(0) = R(7);
    }
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffc0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(8) = R(7);
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_E(&F)) { goto L_67efc8a; }
    goto L_67efc61;
L_67efc61:
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(1) = R(2);
    R(2) = R(0);
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x67efc81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_67efd50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efc81ull, "VMOVDQU: reg NONE"); return;
L_67efc8a:
    R(0) = 0x9e3779b185ebca87ull;
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(7), (int64_t)R(0), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(7) = r_;
    }
    { XMM t_ = x2_; x_PXOR(&t_, XLD((R(6)+0xbull), 16)); x1_ = t_; }
    R(0) = x1_.q[0];
    R(2) = XLANE64(x1_, 1);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_trap(c, 0x67efca8ull, "MULX: no handler"); return;
}

void F_67efd50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_67efd50:
    { uint64_t a_ = R(8), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67efdad; }
    goto L_67efd56;
L_67efd56:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_67efd60;
L_67efd60:
    R(0) = (R(9)+0x20ull);
    c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; rt_trap(c, 0x67efd64ull, "VMOVUPS: reg NONE"); return;
L_67efd7c:
    R(9) = (R(0)+0x1ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_67efda9; }
    goto L_67efd85;
L_67efd85:
    goto L_67efd90;
L_67efd90:
    R(9) = (R(0)+0x1ull);
    R(10) = (uint32_t)(LD8((R(2)+R(0))));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(10));
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(0) = R(9);
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x67efda7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_67efd90; }
    goto L_67efda9;
L_67efda9:
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; return;
L_67efdad:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (R(0)+0x1ull);
    { uint64_t a_ = R(8), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x67efdb6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_67efd90; }
    goto L_67efdb8;
L_67efdb8:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[4] = r4_; c->r[9] = r9_; c->r[10] = r10_; rt_loop_tick(c, 0x67efdb8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  } goto L_67efda9;
}

void F_67efdc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r14_ = c->r[14]; XMM x0_ = c->x[0];
L_67efdc0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(7) = LD64((R(1)));
    R(3) = (uint32_t)(LD16((R(7)+0x10ull)));
    R(6) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(14) = (uint32_t)(LD16((R(7)+0x12ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_67efe55; }
    goto L_67efdeb;
L_67efdeb:
    R(1) = LD64((R(7)));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67efe4e; }
    goto L_67efdf3;
L_67efdf3:
    STS64((R(5)+0xfffffffffffffff8ull), 0x2ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(1));
    R(0) = 0x100000004ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(3));
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67efe40; }
    goto L_67efe23;
L_67efe23:
    R(0) = LD64(0x6800a10ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(1) = LD64((R(0)+R(8)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(8))); R(4) -= 8; STS64(R(4), 0x67efe3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_67efe4e;
L_67efe40:
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67efe4e; }
    goto L_67efe46;
L_67efe46:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a40ull); R(4) -= 8; STS64(R(4), 0x67efe4eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_67efe4e;
L_67efe4e:
    ST32((R(7)+0x10ull), 0x0ull);
    goto L_67efe55;
L_67efe55:
    { XMM t_ = x0_; x_XORPS(&t_, x0_); x0_ = t_; }
    XST((R(7)), x0_, 16);
    STS64((R(5)+0xfffffffffffffff8ull), 0x3ull);
    STS64((R(5)+0xffffffffffffffe0ull), R(7));
    R(0) = 0x100000020ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS32((R(5)+0xffffffffffffffe8ull), 0x0ull);
    STS16((R(5)+0xffffffffffffffecull), (uint64_t)(uint16_t)R(3));
    STS16((R(5)+0xffffffffffffffeeull), (uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = 0x3full, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_67efea5; }
    goto L_67efe8d;
L_67efe8d:
    R(0) = LD64(0x6800a10ull);
    { unsigned n_ = (unsigned)(0x4ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(6) = (uint32_t)(r_);
    } else R(6) = (uint32_t)R(6); }
    R(1) = LD64((R(0)+R(6)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+R(6))); R(4) -= 8; STS64(R(4), 0x67efea3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_67efeb6;
L_67efea5:
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_67efeb6; }
    goto L_67efeab;
L_67efeab:
    R(1) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a40ull); R(4) -= 8; STS64(R(4), 0x67efeb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    goto L_67efeb6;
L_67efeb6:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[14] = r14_; c->x[0] = x0_; return;
}

void F_67efed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6];
L_67efed0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(6) = R(1);
    R(1) = 0x6800170ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67efee7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800b10ull, R(0));
    R(1) = 0x6800259ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67efef7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a60ull, R(0));
    R(1) = 0x680017cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67eff07ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a40ull, R(0));
    R(1) = 0x680012dull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67eff17ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a00ull, R(0));
    R(1) = 0x68001b2ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67eff27ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ae0ull, R(0));
    R(1) = 0x68002bfull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67eff37ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800af0ull, R(0));
    R(1) = 0x680021cull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67eff47ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a70ull, R(0));
    R(1) = 0x68001eeull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67eff57ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ac0ull, R(0));
    R(1) = 0x6800291ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67eff67ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ad0ull, R(0));
    R(1) = 0x68000fdull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67eff77ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800aa0ull, R(0));
    R(1) = 0x68002ffull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67eff87ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800ab0ull, R(0));
    R(1) = 0x68000c0ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67eff97ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a30ull, R(0));
    R(1) = 0x6800337ull;
    { static IC ic_ = IC_INIT; uint64_t t_ = R(6); R(4) -= 8; STS64(R(4), 0x67effa7ull); c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r4_ = c->r[4];  }
    ST64(0x6800a50ull, R(0));
    { uint64_t a_ = R(4), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; return;
}

void F_67effc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r5_ = c->r[5], r8_ = c->r[8]; XMM x0_ = c->x[0];
L_67effc0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = 0xedfccb8b263b8f83ull;
    STS64((R(5)+0xfffffffffffffff0ull), R(0));
    STS64((R(5)+0xfffffffffffffff8ull), 0x0ull);
    R(1) = (R(5)+0xfffffffffffffff0ull);
    R(2) = (uint32_t)(0x80000ull);
    R(8) = (uint32_t)(0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64(0x6800a00ull); R(4) -= 8; STS64(R(4), 0x67efff5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0];  }
    ST64(0x6800a10ull, R(0));
    x0_ = XLDS(0x67fc030ull, 16);
    XST(0x6800a90ull, x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[5] = r5_; c->r[8] = r8_; c->x[0] = x0_; return;
}
