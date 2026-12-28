#define LIFTED 1
#include "rt.h"
void F_11b4180(CPU* __restrict);
void F_11b4360(CPU* __restrict);
void F_11b6720(CPU* __restrict);
void F_11b8610(CPU* __restrict);
void F_11b8640(CPU* __restrict);
void F_1212ba0(CPU* __restrict);
void F_12154a0(CPU* __restrict);
void F_122c140(CPU* __restrict);
void F_1531e80(CPU* __restrict);
void F_15b8140(CPU* __restrict);
void F_15c29b0(CPU* __restrict);
void F_15c7e40(CPU* __restrict);
void F_15d0030(CPU* __restrict);
void F_15d0cb0(CPU* __restrict);
void F_15d1c80(CPU* __restrict);
void F_15d2900(CPU* __restrict);
void F_15d2aa0(CPU* __restrict);
void F_15d2c30(CPU* __restrict);
void F_15d2d30(CPU* __restrict);
void F_15d2ee0(CPU* __restrict);
void F_15d2fd0(CPU* __restrict);
void F_15d3070(CPU* __restrict);
void F_15d4060(CPU* __restrict);
void F_15d4270(CPU* __restrict);
void F_15d4960(CPU* __restrict);
void F_15d4b30(CPU* __restrict);
void F_15d4b70(CPU* __restrict);
void F_15d4d70(CPU* __restrict);
void F_15d4ff0(CPU* __restrict);
void F_15d5330(CPU* __restrict);
void F_15d69d0(CPU* __restrict);
void F_15d7370(CPU* __restrict);
void F_15d74a0(CPU* __restrict);
void F_15d7960(CPU* __restrict);
void F_15d79b0(CPU* __restrict);
void F_15d8910(CPU* __restrict);
void F_15d8dc0(CPU* __restrict);
void F_15d90d0(CPU* __restrict);
void F_15d9fb0(CPU* __restrict);
void F_15dae80(CPU* __restrict);
void F_15db400(CPU* __restrict);
void F_15db930(CPU* __restrict);
void F_15dbec0(CPU* __restrict);
void F_15dc450(CPU* __restrict);
void F_15dc9e0(CPU* __restrict);
void F_15dcf20(CPU* __restrict);
void F_15dd4c0(CPU* __restrict);
void F_15dda60(CPU* __restrict);
void F_15de3b0(CPU* __restrict);
void F_15dec30(CPU* __restrict);
void F_15df4c0(CPU* __restrict);
void F_15dfe50(CPU* __restrict);
void F_15e0870(CPU* __restrict);
void F_15e11e0(CPU* __restrict);
void F_15e1b60(CPU* __restrict);
void F_15e2600(CPU* __restrict);
void F_15e2b60(CPU* __restrict);
void F_15e3050(CPU* __restrict);
void F_15e3590(CPU* __restrict);
void F_15e3b30(CPU* __restrict);
void F_15e3f70(CPU* __restrict);
void F_15e42b0(CPU* __restrict);
void F_15e45f0(CPU* __restrict);
void F_15e4a00(CPU* __restrict);
void F_15e5290(CPU* __restrict);
void F_15e5a50(CPU* __restrict);
void F_15e6220(CPU* __restrict);
void F_15e6b20(CPU* __restrict);
void F_15e6e20(CPU* __restrict);
void F_15e7070(CPU* __restrict);
void F_15e73f0(CPU* __restrict);
void F_15e79d0(CPU* __restrict);
void F_15e7fc0(CPU* __restrict);
void F_1c97110(CPU* __restrict);
void F_1c97210(CPU* __restrict);
void F_1c97270(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cc6404(CPU* __restrict);
void F_1cdd7e4(CPU* __restrict);
void F_1ce22d0(CPU* __restrict);
void F_1ce27d0(CPU* __restrict);
void F_1cfd0c0(CPU* __restrict);
void F_4f5ca0(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_602540(CPU* __restrict);
void F_604890(CPU* __restrict);
void F_6455d0(CPU* __restrict);
void F_7e6160(CPU* __restrict);
void F_7e9620(CPU* __restrict);
void F_807830(CPU* __restrict);
void F_809990(CPU* __restrict);
void F_809ee0(CPU* __restrict);
void F_80a170(CPU* __restrict);
void F_80a390(CPU* __restrict);
void F_80e500(CPU* __restrict);
void F_81b690(CPU* __restrict);
void F_81e1c0(CPU* __restrict);
void F_854150(CPU* __restrict);
void F_86a800(CPU* __restrict);
void F_908870(CPU* __restrict);
void F_946da0(CPU* __restrict);
void F_9827a0(CPU* __restrict);
void F_995880(CPU* __restrict);
void F_995920(CPU* __restrict);
void F_9da9e0(CPU* __restrict);
void F_9ea350(CPU* __restrict);
void F_9eac70(CPU* __restrict);
void F_9eaca0(CPU* __restrict);
void F_9ead60(CPU* __restrict);
void F_9eaf20(CPU* __restrict);
void F_a332d0(CPU* __restrict);
void F_a36e40(CPU* __restrict);
void F_a45c40(CPU* __restrict);

void F_15d0030(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15d0030:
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
    if (CC_E(&F)) { goto L_15d018e; }
    goto L_15d0180;
L_15d0180:
    XST((R(5)+0x800ull), x10_, 16);
    x6_ = x10_;
    goto L_15d019c;
L_15d018e:
    x6_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0x810ull), x6_, 16);
    goto L_15d019c;
L_15d019c:
    x14_ = XLDS(0x1f6f440ull, 16);
    R(0) = (R(5)+0x904ull);
    x_MULPS(&x14_, XLD((R(1)+0x40ull), 16));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0xffffffffffffffd0ull), x6_, 16);
    goto L_15d01c0;
L_15d01c0:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d01f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d01c0; }
    goto L_15d01f2;
L_15d01f2:
    R(0) = (R(5)+0x854ull);
    goto L_15d0200;
L_15d0200:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d022dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d0200; }
    goto L_15d022f;
L_15d022f:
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
    if (CC_AE(&F)) { goto L_15d0c74; }
    goto L_15d02a7;
L_15d02a7:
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
    goto L_15d0310;
L_15d0310:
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
    R(4) -= 8; STS64(R(4), 0x15d0371ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x15d0414ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x7_, 16);
    XST((R(5)+0x560ull), x11_, 16);
    XST((R(5)+0x580ull), x7_, 16);
    x0_ = x6_;
    XST((R(5)+0x570ull), x6_, 16);
    x_ADDPS(&x0_, x9_);
    XST((R(5)+0x590ull), x8_, 16);
    XST((R(5)+0x5a0ull), x8_, 16);
    XST((R(5)+0x5b0ull), x7_, 16);
    XST((R(5)+0x5c0ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(9) = (uint32_t)(LD32((R(14)+0x78ull)));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(5)+0x220ull);
    R(4) -= 8; STS64(R(4), 0x15d04e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x6_, XLDS(0x1f6fda0ull, 16));
    x0_ = x7_;
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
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
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    R(1) = (R(5)+0x200ull);
    R(9) = (uint32_t)(LD32((R(14)+0x78ull)));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d0541ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(4)+0x70ull);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(4)+0x30ull);
    XST((R(5)+0xffffffffffffffb0ull), x6_, 16);
    R(0) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0x620ull), x8_, 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x_ADDPS(&x8_, x9_);
    XST((R(5)+0x600ull), x7_, 16);
    R(1) = (R(5)+0x1e0ull);
    XST((R(5)+0x610ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0xffffffffffffffc0ull), x8_, 16);
    R(9) = (uint32_t)(LD32((R(14)+0x78ull)));
    R(4) -= 8; STS64(R(4), 0x15d0594ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c7e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    if (CC_E(&F)) { goto L_15d07aa; }
    goto L_15d05e1;
L_15d05e1:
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
    R(4) -= 8; STS64(R(4), 0x15d0710ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x50ull);
    R(8) = (R(5)+0x868ull);
    R(2) = (R(14)+0xa8ull);
    x7_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x370ull);
    R(0) = (R(5)+0x170ull);
    XSTS((R(4)+0x40ull), x7_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x170ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15d074bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x60ull);
    R(8) = (R(5)+0x8a0ull);
    R(2) = (R(14)+0xa8ull);
    x6_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x380ull);
    R(0) = (R(5)+0x180ull);
    XSTS((R(4)+0x50ull), x6_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x180ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x15d0786ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLDS(0x1f6fb00ull, 16);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x8_, XLDS((R(4)+0x30ull), 16));
    x9_ = x8_;
    x_MULPS(&x9_, x7_);
    x7_ = x8_;
    x_MULPS(&x7_, x6_);
    x_MULPS(&x8_, x0_);
    goto L_15d07aa;
L_15d07aa:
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
    R(4) -= 8; STS64(R(4), 0x15d080aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x15d08c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    if (CC_P(&F)) { goto L_15d0978; }
    goto L_15d0972;
L_15d0972:
    if (CC_E(&F)) { goto L_15d0b31; }
    goto L_15d0978;
L_15d0978:
    R(0) = LD64((R(6)+0x380ull));
    R(2) = (R(5)+0x1b0ull);
    x1_ = XLDS(0x1f70080ull, 16);
    R(1) = (R(5)+0xd0ull);
    XST((R(5)+0x410ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x420ull), x0_, 16);
    XST((R(5)+0x1b0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15d09bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x15d0a74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(6)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = x14_;
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(6)+0x220ull));
    if (CC_E(&F)) { goto L_15d0b25; }
    goto L_15d0a8f;
L_15d0a8f:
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
    goto L_15d0b31;
L_15d0b25:
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x5_, XLD((R(0)+R(7)*4), 16));
    XST((R(0)+R(7)*4), x5_, 16);
    goto L_15d0b31;
L_15d0b31:
    { uint64_t a_ = LD8((R(6)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d0bde; }
    goto L_15d0b3e;
L_15d0b3e:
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
    goto L_15d0bde;
L_15d0bde:
    { uint64_t a_ = LD8((R(6)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d0c0a; }
    goto L_15d0be7;
L_15d0be7:
    R(0) = LD64((R(6)+0x460ull));
    XST((R(0)+R(7)*4), x9_, 16);
    R(0) = LD64((R(6)+0x480ull));
    XST((R(0)+R(7)*4), x7_, 16);
    R(0) = LD64((R(6)+0x4a0ull));
    XST((R(0)+R(7)*4), x8_, 16);
    goto L_15d0c0a;
L_15d0c0a:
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d0c29ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d0310; }
    goto L_15d0c2f;
L_15d0c2f:
    x15_ = XLDS((R(4)+0xa90ull), 16);
    x13_ = XLDS((R(4)+0xab0ull), 16);
    x12_ = XLDS((R(4)+0xac0ull), 16);
    x11_ = XLDS((R(4)+0xad0ull), 16);
    x8_ = XLDS((R(4)+0xb00ull), 16);
    x7_ = XLDS((R(4)+0xb10ull), 16);
    R(13) = LDS64((R(4)+0xb70ull));
    R(3) = LDS64((R(4)+0xb60ull));
    goto L_15d0c74;
L_15d0c74:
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

void F_15d0cb0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15d0cb0:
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
    if (CC_E(&F)) { goto L_15d0df4; }
    goto L_15d0de3;
L_15d0de3:
    XST((R(5)+0xa00ull), x1_, 16);
    x8_ = x1_;
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    goto L_15d0e09;
L_15d0df4:
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x8_, 16);
    XST((R(5)+0xa10ull), x8_, 16);
    goto L_15d0e09;
L_15d0e09:
    x0_ = XLDS(0x1f6f440ull, 16);
    R(0) = (R(5)+0xaa4ull);
    x_MULPS(&x0_, XLD((R(1)+0x40ull), 16));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0x210ull), x0_, 16);
    goto L_15d0e30;
L_15d0e30:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d0e60ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d0e30; }
    goto L_15d0e62;
L_15d0e62:
    R(0) = (R(5)+0xb54ull);
    goto L_15d0e70;
L_15d0e70:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d0e9dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d0e70; }
    goto L_15d0e9f;
L_15d0e9f:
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
    if (CC_AE(&F)) { goto L_15d1c4a; }
    goto L_15d0f1b;
L_15d0f1b:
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
    goto L_15d0f90;
L_15d0f90:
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
    R(4) -= 8; STS64(R(4), 0x15d0ff6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    if (CC_NE(&F)) { goto L_15d1134; }
    goto L_15d1124;
L_15d1124:
    x11_ = XLD((R(15)+0x1cull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    goto L_15d1335;
L_15d1134:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d1168; }
    goto L_15d113a;
L_15d113a:
    x11_ = XLD((R(15)+0x1cull), 4);
    x0_ = XLD((R(15)+0x18ull), 4);
    x_SHUFPS(&x11_, x11_, 0);
    XST((R(5)+0x300ull), x11_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x11_, x0_);
    x_MULPS(&x11_, x1_);
    x_ADDPS(&x11_, x0_);
    goto L_15d1335;
L_15d1168:
    { uint64_t a_ = LD8((R(15)+0x16ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d1284; }
    goto L_15d1173;
L_15d1173:
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d1262; }
    goto L_15d117d;
L_15d117d:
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
    goto L_15d1335;
L_15d1262:
    R(9) = (R(5)+0x60ull);
    R(8) = (R(4)+0x30ull);
    R(2) = (R(15)+0x10ull);
    R(1) = (R(4)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x15d1279ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b6720(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLDS((R(4)+0x40ull), 16);
    goto L_15d133b;
L_15d1284:
    R(7) = R(11);
    goto L_15d1290;
L_15d1290:
    R(1) = LD64((R(15)+0x28ull));
    R(8) = (R(5)+0xa9cull);
    x1_ = XLD((R(4)+R(7)+0x30ull), 4);
    R(4) -= 8; STS64(R(4), 0x15d12a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0x1cull), 4));
    XST((R(5)+R(7)+0xffffffffffffffc0ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d12baull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d1290; }
    goto L_15d12bc;
L_15d12bc:
    { uint64_t a_ = LD16((R(15)+0x14ull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d1329; }
    goto L_15d12c4;
L_15d12c4:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_15d12d0;
L_15d12d0:
    R(1) = LD64((R(15)+0x20ull));
    R(8) = (R(5)+0xa80ull);
    x1_ = XLD((R(4)+R(7)+0x30ull), 4);
    R(4) -= 8; STS64(R(4), 0x15d12e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a36e40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(15)+0x1cull), 4));
    XST((R(5)+R(7)+0x160ull), x0_, 4);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x10ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d12fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d12d0; }
    goto L_15d12ff;
L_15d12ff:
    x0_ = XLD((R(5)+0x160ull), 16);
    x11_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    XST((R(5)+0x3a0ull), x11_, 16);
    x_SUBPS(&x11_, x0_);
    XST((R(5)+0x3b0ull), x0_, 16);
    x_MULPS(&x11_, XLD((R(5)+0x60ull), 16));
    x_ADDPS(&x11_, x0_);
    goto L_15d132e;
L_15d1329:
    x11_ = XLD((R(5)+0xffffffffffffffc0ull), 16);
    goto L_15d132e;
L_15d132e:
    R(7) = (R(15)+0x110ull);
    goto L_15d1335;
L_15d1335:
    XSTS((R(4)+0x40ull), x11_, 16);
    goto L_15d133b;
L_15d133b:
    R(0) = (R(5)+0x70ull);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(5)+0xab8ull);
    R(2) = (R(15)+0x30ull);
    R(1) = (R(5)+0x3c0ull);
    R(4) -= 8; STS64(R(4), 0x15d1360ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x30ull);
    R(8) = (R(5)+0xaf0ull);
    R(2) = (R(15)+0x50ull);
    x14_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x3d0ull);
    R(0) = (R(5)+0x80ull);
    XST((R(5)+0x240ull), x14_, 16);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d1394ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x240ull), x14_, 16);
    XST((R(5)+0x250ull), x15_, 16);
    XST((R(5)+0x770ull), x9_, 16);
    x0_ = x8_;
    XST((R(5)+0x760ull), x8_, 16);
    x_ADDPS(&x0_, x12_);
    XST((R(5)+0x780ull), x10_, 16);
    XST((R(5)+0x790ull), x10_, 16);
    XST((R(5)+0x7a0ull), x9_, 16);
    XST((R(5)+0x7b0ull), x8_, 16);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x15d1475ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c29b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_ADDPS(&x8_, XLDS(0x1f6fda0ull, 16));
    x0_ = x9_;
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
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    XST((R(5)+0x620ull), x13_, 16);
    XST((R(5)+0x7c0ull), x8_, 16);
    XST((R(5)+0xffffffffffffff90ull), x8_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15d14e6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c29b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0x7f0ull), x9_, 16);
    XST((R(5)+0x800ull), x8_, 16);
    XST((R(5)+0x810ull), x10_, 16);
    x12_ = XLD((R(0)), 16);
    XST((R(5)+0x640ull), x12_, 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0x650ull), x6_, 16);
    XST((R(5)+0x670ull), x6_, 16);
    XST((R(5)+0x660ull), x12_, 16);
    x_ADDPS(&x10_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    R(8) = (R(4)+0x50ull);
    XST((R(5)+0xffffffffffffff90ull), x9_, 16);
    R(2) = (R(5)+0xffffffffffffff90ull);
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    R(1) = (R(5)+0xa60ull);
    XST((R(5)+0xffffffffffffffb0ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15d154dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c29b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    if (CC_E(&F)) { goto L_15d175b; }
    goto L_15d15a1;
L_15d15a1:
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
    R(4) -= 8; STS64(R(4), 0x15d16c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0xc8ull);
    R(9) = (R(4)+0x70ull);
    R(8) = (R(5)+0xb68ull);
    x8_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x4b0ull);
    R(0) = (R(5)+0x1b0ull);
    XSTS((R(4)+0x60ull), x8_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x1b0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15d1704ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(15)+0xe8ull);
    R(9) = (R(5)+0xffffffffffffff80ull);
    R(8) = (R(5)+0xba0ull);
    x13_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x4c0ull);
    R(0) = (R(5)+0x1c0ull);
    XSTS((R(4)+0x70ull), x13_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x1c0ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15d173full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x50ull), 16));
    x12_ = XLD((R(0)), 16);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x12_, x0_);
    goto L_15d175b;
L_15d175b:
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
    R(4) -= 8; STS64(R(4), 0x15d17beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x15d1881ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    if (CC_P(&F)) { goto L_15d1937; }
    goto L_15d1931;
L_15d1931:
    if (CC_E(&F)) { goto L_15d1af2; }
    goto L_15d1937;
L_15d1937:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(5)+0x1f0ull);
    x1_ = XLDS(0x1f70080ull, 16);
    R(1) = (R(5)+0x110ull);
    XST((R(5)+0x550ull), x1_, 16);
    x0_ = XLD((R(0)+R(6)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0x560ull), x0_, 16);
    XST((R(5)+0x1f0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15d197aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x15d1a30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(14)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = XLD((R(5)+0x210ull), 16);
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(14)+0x220ull));
    if (CC_E(&F)) { goto L_15d1ae6; }
    goto L_15d1a4f;
L_15d1a4f:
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
    goto L_15d1af2;
L_15d1ae6:
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, XLD((R(0)+R(6)*4), 16));
    XST((R(0)+R(6)*4), x5_, 16);
    goto L_15d1af2;
L_15d1af2:
    { uint64_t a_ = LD8((R(14)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d1ba2; }
    goto L_15d1b00;
L_15d1b00:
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
    goto L_15d1ba2;
L_15d1ba2:
    { uint64_t a_ = LD8((R(14)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d1bd0; }
    goto L_15d1bac;
L_15d1bac:
    R(0) = LD64((R(14)+0x460ull));
    XST((R(0)+R(6)*4), x8_, 16);
    R(0) = LD64((R(14)+0x480ull));
    XST((R(0)+R(6)*4), x13_, 16);
    R(0) = LD64((R(14)+0x4a0ull));
    XST((R(0)+R(6)*4), x12_, 16);
    goto L_15d1bd0;
L_15d1bd0:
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d1bf7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d0f90; }
    goto L_15d1bfd;
L_15d1bfd:
    x15_ = XLDS((R(4)+0xce0ull), 16);
    x14_ = XLDS((R(4)+0xcf0ull), 16);
    x11_ = XLDS((R(4)+0xd20ull), 16);
    x10_ = XLDS((R(4)+0xd30ull), 16);
    x9_ = XLDS((R(4)+0xd40ull), 16);
    x7_ = XLDS((R(4)+0xd60ull), 16);
    x6_ = XLDS((R(4)+0xd70ull), 16);
    R(7) = LDS64((R(4)+0xdc0ull));
    R(3) = LDS64((R(4)+0xdb0ull));
    goto L_15d1c4a;
L_15d1c4a:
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

void F_15d1c80(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15d1c80:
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
    if (CC_E(&F)) { goto L_15d1dca; }
    goto L_15d1db7;
L_15d1db7:
    XST((R(5)+0x1d0ull), x13_, 16);
    x8_ = x13_;
    XST((R(5)+0xffffffffffffffb0ull), x13_, 16);
    goto L_15d1ddf;
L_15d1dca:
    x8_ = XLDS(0x1f6f970ull, 16);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    XST((R(5)+0x1e0ull), x8_, 16);
    goto L_15d1ddf;
L_15d1ddf:
    x0_ = XLDS(0x1f6f440ull, 16);
    R(0) = (R(5)+0x9b4ull);
    x_MULPS(&x0_, XLD((R(1)+0x40ull), 16));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (uint32_t)(0x3ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    XST((R(5)+0x1b0ull), x0_, 16);
    goto L_15d1e02;
L_15d1e02:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d1e32ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d1e02; }
    goto L_15d1e34;
L_15d1e34:
    R(0) = (R(5)+0x904ull);
    goto L_15d1e40;
L_15d1e40:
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
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d1e6dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d1e40; }
    goto L_15d1e6f;
L_15d1e6f:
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
    if (CC_AE(&F)) { goto L_15d28cc; }
    goto L_15d1ee7;
L_15d1ee7:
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
    goto L_15d1f50;
L_15d1f50:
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
    R(4) -= 8; STS64(R(4), 0x15d1fb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x15d2049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    XST((R(5)+0x600ull), x9_, 16);
    XST((R(5)+0x610ull), x10_, 16);
    XST((R(5)+0x620ull), x10_, 16);
    x0_ = x8_;
    XST((R(5)+0x5f0ull), x8_, 16);
    x_ADDPS(&x0_, x11_);
    XST((R(5)+0x630ull), x9_, 16);
    XST((R(5)+0x640ull), x8_, 16);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    XST((R(5)+0xffffffffffffff90ull), x9_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d210aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c29b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLD((R(0)), 16);
    XST((R(5)+0x480ull), x12_, 16);
    x7_ = XLD((R(0)+0x10ull), 16);
    x_ADDPS(&x8_, XLDS(0x1f6fda0ull, 16));
    x0_ = x9_;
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
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XST((R(5)+0xffffffffffffff80ull), x8_, 16);
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15d217bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c29b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0x6a0ull), x10_, 16);
    R(8) = (R(4)+0x30ull);
    x_ADDPS(&x10_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    R(2) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0x680ull), x9_, 16);
    x11_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x8a0ull);
    XST((R(5)+0x4c0ull), x11_, 16);
    x6_ = XLD((R(0)+0x10ull), 16);
    XST((R(5)+0x4d0ull), x6_, 16);
    XST((R(5)+0x4f0ull), x6_, 16);
    XST((R(5)+0x4e0ull), x11_, 16);
    XST((R(5)+0x690ull), x8_, 16);
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    XST((R(5)+0xffffffffffffff90ull), x8_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x15d21e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15c29b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    if (CC_E(&F)) { goto L_15d23f0; }
    goto L_15d2237;
L_15d2237:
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
    R(4) -= 8; STS64(R(4), 0x15d235cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x50ull);
    R(8) = (R(5)+0x918ull);
    R(2) = (R(15)+0xa8ull);
    x8_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x330ull);
    R(0) = (R(5)+0x150ull);
    XSTS((R(4)+0x40ull), x8_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x150ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15d2398ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x60ull);
    R(8) = (R(5)+0x950ull);
    R(2) = (R(15)+0xa8ull);
    x12_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x340ull);
    R(0) = (R(5)+0x160ull);
    XSTS((R(4)+0x50ull), x12_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x160ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15d23d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x0_, XLDS((R(4)+0x30ull), 16));
    x11_ = XLD((R(0)), 16);
    x_MULPS(&x8_, x0_);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x11_, x0_);
    goto L_15d23f0;
L_15d23f0:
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
    R(4) -= 8; STS64(R(4), 0x15d2451ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x15d250dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    if (CC_P(&F)) { goto L_15d25c6; }
    goto L_15d25c0;
L_15d25c0:
    if (CC_E(&F)) { goto L_15d277f; }
    goto L_15d25c6;
L_15d25c6:
    R(0) = LD64((R(6)+0x380ull));
    R(2) = (R(5)+0x190ull);
    x1_ = XLDS(0x1f70080ull, 16);
    R(1) = (R(5)+0xc0ull);
    XST((R(5)+0x3d0ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    XST((R(5)+0x3e0ull), x0_, 16);
    x_PADDD(&x0_, x1_);
    XST((R(5)+0x190ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d2609ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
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
    R(4) -= 8; STS64(R(4), 0x15d26beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15b8140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(6)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = XLD((R(5)+0x1b0ull), 16);
    x_MULPS(&x5_, XLD((R(0)), 16));
    R(0) = LD64((R(6)+0x220ull));
    if (CC_E(&F)) { goto L_15d2773; }
    goto L_15d26dc;
L_15d26dc:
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
    goto L_15d277f;
L_15d2773:
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x5_, XLD((R(0)+R(7)*4), 16));
    XST((R(0)+R(7)*4), x5_, 16);
    goto L_15d277f;
L_15d277f:
    { uint64_t a_ = LD8((R(6)+0x7d6ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d2830; }
    goto L_15d278c;
L_15d278c:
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
    goto L_15d2830;
L_15d2830:
    { uint64_t a_ = LD8((R(6)+0x7d7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d285d; }
    goto L_15d2839;
L_15d2839:
    R(0) = LD64((R(6)+0x460ull));
    XST((R(0)+R(7)*4), x8_, 16);
    R(0) = LD64((R(6)+0x480ull));
    XST((R(0)+R(7)*4), x12_, 16);
    R(0) = LD64((R(6)+0x4a0ull));
    XST((R(0)+R(7)*4), x11_, 16);
    goto L_15d285d;
L_15d285d:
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
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d2882ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d1f50; }
    goto L_15d2888;
L_15d2888:
    x15_ = XLDS((R(4)+0xb40ull), 16);
    x14_ = XLDS((R(4)+0xb50ull), 16);
    x10_ = XLDS((R(4)+0xb90ull), 16);
    x9_ = XLDS((R(4)+0xba0ull), 16);
    x7_ = XLDS((R(4)+0xbc0ull), 16);
    x6_ = XLDS((R(4)+0xbd0ull), 16);
    R(13) = LDS64((R(4)+0xc20ull));
    R(3) = LDS64((R(4)+0xc10ull));
    goto L_15d28cc;
L_15d28cc:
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

void F_15d2900(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_15d2900:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(9)), 16);
    R(10) = R(1);
    x3_ = XLD((R(8)), 16);
    x0_ = x4_;
    x_PCMPGTD(&x0_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d29cc; }
    goto L_15d292a;
L_15d292a:
    x2_ = XLD((R(2)), 16);
    x_PSUBD(&x4_, x3_);
    x0_ = XLD((R(2)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(2)), 16));
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(2)+0x20ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x1_ = x2_;
    x0_ = XLD((R(2)+0x30ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x2_);
    x2_ = XLD((R(2)+0x30ull), 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(2)+0x30ull), 16));
    x_PXOR(&x2_, x1_);
    XST((R(2)+0x30ull), x2_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)), x2_, 16);
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    rt_div_ip = 0x15d298cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x4ull)));
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15d2997ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15d29a3ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LDS32((R(4)+0xcull)));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15d29afull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = R(10);
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(2));
    x0_ = XLDS((R(4)), 16);
    x_PADDD(&x0_, XLD((R(8)), 16));
    XST((R(10)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_15d29cc:
    x0_ = x3_;
    x_PCMPGTD(&x0_, x4_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d2a87; }
    goto L_15d29e5;
L_15d29e5:
    x2_ = XLD((R(2)), 16);
    x_PSUBD(&x3_, x4_);
    x0_ = XLD((R(2)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(2)), 16));
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(2)+0x20ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x1_ = x2_;
    x0_ = XLD((R(2)+0x30ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    R(1) = (uint32_t)((uint32_t)x3_.q[0]);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x2_);
    x2_ = XLD((R(2)+0x30ull), 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(2)+0x30ull), 16));
    x_PXOR(&x2_, x1_);
    XST((R(2)+0x30ull), x2_, 16);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD((R(8)), 16);
    XSTS((R(4)), x2_, 16);
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    rt_div_ip = 0x15d2a4cull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x4ull)));
    STS32((R(4)), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15d2a57ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x8ull)));
    STS32((R(4)+0x4ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15d2a63ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = (uint32_t)(LDS32((R(4)+0xcull)));
    STS32((R(4)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x15d2a6full; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_div32(c, (uint64_t)(uint32_t)R(1)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = R(10);
    STS32((R(4)+0xcull), (uint64_t)(uint32_t)R(2));
    x_PSUBD(&x0_, XLDS((R(4)), 16));
    XST((R(10)), x0_, 16);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
L_15d2a87:
    XST((R(1)), x3_, 16);
    R(0) = R(10);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[10] = r10_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; return;
}

void F_15d2aa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_15d2aa0:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLDS(0x1f6f970ull, 16);
    R(0) = R(1);
    x3_ = XLDS(0x1f6f530ull, 16);
    x_MULPS(&x3_, XLD((R(2)), 16));
    x4_ = XLDS(0x1f702a0ull, 16);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x9_, 16);
    x2_ = x3_;
    XST((R(11)+0xffffffffffffffb8ull), x10_, 16);
    XST((R(11)+0xffffffffffffffa8ull), x11_, 16);
    x11_ = XLDS(0x1f702d0ull, 16);
    XST((R(11)+0xffffffffffffff98ull), x12_, 16);
    x12_ = XLDS(0x1f6f590ull, 16);
    XST((R(11)+0xffffffffffffff88ull), x13_, 16);
    x10_ = x12_;
    XSTS((R(4)), x14_, 16);
    x14_ = XLDS(0x1f6fb00ull, 16);
    x_MULPS(&x14_, XLD((R(8)), 16));
    x_SUBPS(&x14_, x1_);
    x0_ = x14_;
    XST((R(1)+0x20ull), x14_, 16);
    x_MULPS(&x0_, x14_);
    x14_ = XLDS((R(4)), 16);
    x_SUBPS(&x1_, x0_);
    x_CVTPS2DQ(&x0_, x3_);
    x_SQRTPS(&x13_, x1_);
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x10_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x3_);
    x5_ = x10_;
    x_MULPS(&x5_, x10_);
    x_CVTPS2DQ(&x0_, x2_);
    x8_ = x5_;
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x8_, x5_);
    x0_ = x4_;
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x0_, x5_);
    x1_ = x11_;
    x_MULPS(&x1_, x5_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_SUBPS(&x12_, x2_);
    x_ADDPS(&x1_, XLDS(0x1f6fd80ull, 16));
    x7_ = x12_;
    x_MULPS(&x1_, x8_);
    x_MULPS(&x7_, x12_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x11_, x7_);
    x9_ = x7_;
    x_MULPS(&x8_, XLDS(0x1f6fd00ull, 16));
    x_MULPS(&x9_, x7_);
    x_ADDPS(&x11_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x1_, x8_);
    x_MULPS(&x4_, x7_);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x_MULPS(&x11_, x9_);
    x_ADDPS(&x4_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x9_, x9_);
    x_MULPS(&x1_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x_ADDPS(&x11_, x4_);
    x_MULPS(&x9_, XLDS(0x1f6fd00ull, 16));
    x_MULPS(&x1_, x13_);
    x_ADDPS(&x11_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    XST((R(1)), x1_, 16);
    x_MULPS(&x11_, x12_);
    x12_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    x_MULPS(&x11_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    XST((R(1)+0x10ull), x11_, 16);
    x11_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    { uint64_t a_ = R(4), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_15d2c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x5_ = c->x[5];
L_15d2c30:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)), 16);
    R(8) = (R(4)+0x20ull);
    x0_ = XLD((R(2)+0x10ull), 16);
    R(3) = R(1);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(2)), 16));
    XST((R(2)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(2)+0x20ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x30ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(2)+0x30ull), 16));
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x3_, x1_);
    XST((R(2)+0x30ull), x3_, 16);
    x2_ = XLD((R(2)), 16);
    x0_ = XLD((R(2)+0x10ull), 16);
    x_PAND(&x3_, XLDS(0x1f6f1d0ull, 16));
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(2)), 16));
    XST((R(2)), x0_, 16);
    x1_ = XLD((R(2)+0x20ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x1_ = x2_;
    x0_ = XLD((R(2)+0x30ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x2_);
    x2_ = XLD((R(2)+0x30ull), 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(2)+0x30ull), 16));
    x_PXOR(&x2_, x1_);
    x1_ = XLDS(0x1f6f310ull, 16);
    XST((R(2)+0x30ull), x2_, 16);
    R(2) = (R(4)+0x30ull);
    x_PAND(&x2_, XLDS(0x1f6f1d0ull, 16));
    x_CVTDQ2PS(&x0_, x2_);
    x_CVTDQ2PS(&x5_, x3_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x1_, x5_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_MULPS(&x1_, XLDS(0x1f6fc00ull, 16));
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15d2d1aull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; F_15d2aa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x5_ = c->x[5]; 
    R(0) = R(3);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[5] = x5_; return;
}

void F_15d2d30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_15d2d30:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(2)), 16);
    R(0) = R(1);
    x0_ = XLD((R(2)+0x10ull), 16);
    x4_ = XLDS(0x1f6fc00ull, 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(2)), 16));
    XST((R(2)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(2)+0x20ull), 16);
    XST((R(2)+0x10ull), x1_, 16);
    x0_ = XLD((R(2)+0x30ull), 16);
    XST((R(2)+0x20ull), x0_, 16);
    x1_ = XLD((R(2)+0x30ull), 16);
    x0_ = XLDS(0x1f6f1d0ull, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(2)+0x30ull), 16));
    XSTS((R(4)+0x50ull), x7_, 16);
    XST((R(11)+0xffffffffffffffd8ull), x8_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x9_, 16);
    XST((R(11)+0xffffffffffffffb8ull), x10_, 16);
    x10_ = XLDS(0x1f702d0ull, 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XST((R(11)+0xffffffffffffffa8ull), x11_, 16);
    XSTS((R(4)), x12_, 16);
    x_PXOR(&x3_, x1_);
    x12_ = XLDS(0x1f6f590ull, 16);
    x_PAND(&x0_, x3_);
    x_CVTDQ2PS(&x1_, x0_);
    XST((R(2)+0x30ull), x3_, 16);
    x11_ = x12_;
    x_MULPS(&x1_, XLDS(0x1f6f310ull, 16));
    x3_ = XLDS(0x1f6f530ull, 16);
    x_MULPS(&x4_, x1_);
    x_MULPS(&x3_, x4_);
    x4_ = XLDS(0x1f702a0ull, 16);
    x_CVTPS2DQ(&x0_, x3_);
    x2_ = x3_;
    x_CVTDQ2PS(&x1_, x0_);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x11_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x3_);
    x5_ = x11_;
    x_CVTPS2DQ(&x0_, x2_);
    x_MULPS(&x5_, x11_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x4_;
    x8_ = x5_;
    x_SUBPS(&x2_, x1_);
    x_MULPS(&x8_, x5_);
    x1_ = x10_;
    x_MULPS(&x0_, x5_);
    x_MULPS(&x1_, x5_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_SUBPS(&x12_, x2_);
    x_ADDPS(&x1_, XLDS(0x1f6fd80ull, 16));
    x7_ = x12_;
    x_MULPS(&x1_, x8_);
    x_MULPS(&x7_, x12_);
    x_MULPS(&x8_, x8_);
    x_ADDPS(&x1_, x0_);
    x_MULPS(&x10_, x7_);
    x9_ = x7_;
    x_MULPS(&x8_, XLDS(0x1f6fd00ull, 16));
    x_MULPS(&x9_, x7_);
    x_ADDPS(&x10_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x4_, x7_);
    x_ADDPS(&x1_, x8_);
    x_MULPS(&x10_, x9_);
    x_ADDPS(&x4_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x9_, x9_);
    x_MULPS(&x1_, x11_);
    x_ADDPS(&x10_, x4_);
    x_MULPS(&x9_, XLDS(0x1f6fd00ull, 16));
    XST((R(1)), x1_, 16);
    x_ADDPS(&x10_, x9_);
    x_MULPS(&x10_, x12_);
    XST((R(1)+0x10ull), x10_, 16);
    x7_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x12_ = XLDS((R(4)), 16);
    { uint64_t a_ = R(4), b_ = 0x68ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_15d2ee0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_15d2ee0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LDS64((R(4)+0x50ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = R(9);
    R(5) = R(8);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d2f31; }
    goto L_15d2f0f;
L_15d2f0f:
    goto L_15d2f10;
L_15d2f10:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(3)*4)));
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15d2f22ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_9eac70(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x15d2f2dull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_15d2f10; }
    goto L_15d2f2f;
L_15d2f2f:
    goto L_15d2fb0;
L_15d2f31:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d2f61; }
    goto L_15d2f36;
L_15d2f36:
    goto L_15d2f40;
L_15d2f40:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(3)*4)));
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15d2f52ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_9eaca0(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x15d2f5dull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_15d2f40; }
    goto L_15d2f5f;
L_15d2f5f:
    goto L_15d2fb0;
L_15d2f61:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d2f91; }
    goto L_15d2f66;
L_15d2f66:
    goto L_15d2f70;
L_15d2f70:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(3)*4)));
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15d2f82ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_9ead60(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x15d2f8dull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_15d2f70; }
    goto L_15d2f8f;
L_15d2f8f:
    goto L_15d2fb0;
L_15d2f91:
    R(9) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+R(3)*4)));
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15d2fa3ull); c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_9eaf20(c); r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; rt_loop_tick(c, 0x15d2faeull); r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r14_ = c->r[14];  } goto L_15d2f91; }
    goto L_15d2fb0;
L_15d2fb0:
    R(3) = LDS64((R(4)+0x30ull));
    R(5) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; return;
}

void F_15d2fd0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0];
L_15d2fd0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD64((R(2)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(3) = R(2);
    R(7) = R(1);
    if (CC_E(&F)) { goto L_15d3058; }
    goto L_15d2fea;
L_15d2fea:
    R(0) = (R(2)+0x1f8ull);
    ST64((R(1)), R(0));
    R(1) = LD64((R(2)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15d3004ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  }
    ST32((R(7)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(3)+0x168ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15d3017ull); c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0];  }
    ST32((R(7)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x130ull)));
    ST32((R(7)+0x10ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(3)+0x134ull), 4);
    x_MULSS(&x0_, XLDS(0x1f6dfd8ull, 4));
    R(0) = (uint32_t)(CVTT32((double)(x0_).f[0]));
    ST32((R(7)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x138ull)));
    ST8((R(7)+0x18ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x139ull)));
    ST8((R(7)+0x19ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(3)+0x13aull)));
    ST8((R(7)+0x1aull), (uint64_t)(uint8_t)R(0));
    goto L_15d3058;
L_15d3058:
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; return;
}

void F_15d3070(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15d3070:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff518ull);
    { uint64_t a_ = R(4), b_ = 0xbc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0xb20ull));
    R(15) = R(9);
    R(14) = LD64((R(5)+0xb28ull));
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(12) = R(2);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(13) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6ff80ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f270ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x7_ = x11_;
    x12_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLDS(0x1f6fb80ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x4_ = x13_;
    x14_ = XLDS(0x1f6f6c0ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x3_ = XLD((R(3)+0x20ull), 16);
    x6_ = XLD((R(3)+0x10ull), 16);
    x0_ = x3_;
    x5_ = XLD((R(3)), 16);
    x1_ = x6_;
    x15_ = XLDS(0x1f6f820ull, 16);
    x2_ = x5_;
    x_MULPS(&x0_, x3_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x5_);
    XSTS((R(4)+0x50ull), x12_, 16);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x4e0ull), x12_, 16);
    XST((R(5)+0x4f0ull), x10_, 16);
    XST((R(5)+0x500ull), x10_, 16);
    XST((R(5)+0x510ull), x10_, 16);
    XST((R(5)+0x520ull), x10_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x530ull), x12_, 16);
    XSTS((R(4)+0x20ull), x8_, 16);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x15_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, x8_);
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x2_ = x7_;
    x_ANDNPS(&x2_, x12_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x4_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x4_, x0_);
    x0_ = x7_;
    x1_ = x4_;
    x_MULPS(&x1_, x3_);
    x3_ = x4_;
    x_MULPS(&x3_, x6_);
    x_MULPS(&x4_, x5_);
    x_ANDPS(&x0_, x1_);
    XST((R(5)+0x8f0ull), x1_, 16);
    x_ORPS(&x2_, x0_);
    XST((R(5)+0x8e0ull), x3_, 16);
    x0_ = x7_;
    x_ANDPS(&x0_, x3_);
    x_ANDPS(&x7_, x4_);
    XST((R(3)), x7_, 16);
    XST((R(3)+0x10ull), x0_, 16);
    XST((R(5)), x0_, 16);
    x0_ = XLD((R(5)+0xb30ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    XST((R(5)+0x930ull), x7_, 16);
    XST((R(3)+0x20ull), x2_, 16);
    if (CC_BE(&F)) { goto L_15d326c; }
    goto L_15d3212;
L_15d3212:
    x6_ = x0_;
    R(1) = (R(5)+0x960ull);
    R(2) = R(14);
    x_SHUFPS(&x6_, x6_, 0);
    R(4) -= 8; STS64(R(4), 0x15d3228ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(0)+0x20ull), 16);
    x_SUBPS(&x3_, XLD((R(3)+0x20ull), 16));
    x2_ = XLD((R(0)+0x10ull), 16);
    x_SUBPS(&x2_, XLD((R(3)+0x10ull), 16));
    x0_ = XLD((R(0)), 16);
    x_SUBPS(&x0_, XLD((R(3)), 16));
    x_MULPS(&x3_, x6_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x6_, x0_);
    x_ADDPS(&x3_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x2_, XLD((R(3)+0x10ull), 16));
    x_ADDPS(&x6_, XLD((R(3)), 16));
    XST((R(5)+0x10ull), x3_, 16);
    XST((R(5)+0x20ull), x2_, 16);
    XST((R(3)), x6_, 16);
    XST((R(3)+0x10ull), x2_, 16);
    XST((R(3)+0x20ull), x3_, 16);
    XST((R(5)+0x990ull), x6_, 16);
    goto L_15d326c;
L_15d326c:
    x0_ = XLD((R(5)+0xb38ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    R(7) = LD64((R(5)+0xb18ull));
    if (CC_BE(&F)) { goto L_15d3390; }
    goto L_15d3285;
L_15d3285:
    x5_ = XLD((R(7)+0x20ull), 16);
    x8_ = x0_;
    x4_ = XLD((R(7)+0x10ull), 16);
    x0_ = x5_;
    x3_ = XLD((R(7)), 16);
    x1_ = x4_;
    x_MULPS(&x1_, x4_);
    x2_ = x3_;
    x_MULPS(&x0_, x5_);
    x6_ = x13_;
    x_MULPS(&x2_, x3_);
    x7_ = x11_;
    x_SHUFPS(&x8_, x8_, 0);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x2_, x1_);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x7_, x2_, 1);
    x_MULPS(&x1_, x15_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MINPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x6_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x6_, x0_);
    x0_ = x7_;
    x1_ = x6_;
    x2_ = x6_;
    x_MULPS(&x1_, x5_);
    x_MULPS(&x2_, x4_);
    x4_ = x7_;
    x_MULPS(&x6_, x3_);
    x3_ = x7_;
    x_ANDPS(&x0_, x1_);
    XST((R(5)+0x560ull), x1_, 16);
    x_ANDPS(&x4_, x2_);
    XST((R(5)+0x550ull), x2_, 16);
    x2_ = x8_;
    XST((R(5)+0x40ull), x4_, 16);
    x1_ = x8_;
    XST((R(5)+0x580ull), x4_, 16);
    x_SUBPS(&x4_, XLD((R(3)+0x10ull), 16));
    x_ANDPS(&x7_, x6_);
    XST((R(5)+0x540ull), x6_, 16);
    x_ANDNPS(&x3_, x12_);
    XST((R(5)+0x50ull), x7_, 16);
    x_ORPS(&x3_, x0_);
    XST((R(5)+0x570ull), x7_, 16);
    x5_ = x7_;
    XST((R(5)+0x30ull), x3_, 16);
    x_SUBPS(&x5_, XLD((R(3)), 16));
    XST((R(5)+0x590ull), x3_, 16);
    x_SUBPS(&x3_, XLD((R(3)+0x20ull), 16));
    x_MULPS(&x1_, x4_);
    x_MULPS(&x8_, x5_);
    x_MULPS(&x2_, x3_);
    x_ADDPS(&x1_, XLD((R(3)+0x10ull), 16));
    x_ADDPS(&x8_, XLD((R(3)), 16));
    x_ADDPS(&x2_, XLD((R(3)+0x20ull), 16));
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(3)), x8_, 16);
    XST((R(3)+0x10ull), x1_, 16);
    XST((R(5)+0x9c0ull), x8_, 16);
    x8_ = XLDS((R(4)+0x20ull), 16);
    XST((R(5)+0x60ull), x2_, 16);
    XST((R(3)+0x20ull), x2_, 16);
    goto L_15d3390;
L_15d3390:
    x0_ = XLD((R(5)+0xb40ull), 4);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_BE(&F)) { goto L_15d33f6; }
    goto L_15d339e;
L_15d339e:
    x6_ = x0_;
    R(1) = (R(5)+0x9f0ull);
    R(2) = R(14);
    x_SHUFPS(&x6_, x6_, 0);
    R(4) -= 8; STS64(R(4), 0x15d33b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(0)+0x20ull), 16);
    x1_ = XLD((R(0)+0x10ull), 16);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x6_);
    x_MULPS(&x6_, XLD((R(0)), 16));
    XST((R(5)+0x5b0ull), x1_, 16);
    XST((R(5)+0x5c0ull), x2_, 16);
    XST((R(5)+0x5a0ull), x6_, 16);
    x_ADDPS(&x6_, XLD((R(7)), 16));
    XST((R(7)), x6_, 16);
    x0_ = XLD((R(7)+0x10ull), 16);
    x_ADDPS(&x0_, x1_);
    XST((R(7)+0x10ull), x0_, 16);
    x1_ = XLD((R(7)+0x20ull), 16);
    x_ADDPS(&x1_, x2_);
    XST((R(7)+0x20ull), x1_, 16);
    goto L_15d33f6;
L_15d33f6:
    x_PSHUFD(&x2_, XLD((R(12)+0x20ull), 16), 0);
    x_MULPS(&x2_, XLD((R(3)+0x20ull), 16));
    x_PSHUFD(&x3_, XLD((R(12)+0x10ull), 16), 0);
    x_MULPS(&x3_, XLD((R(3)+0x10ull), 16));
    x_PSHUFD(&x5_, XLD((R(12)), 16), 0);
    x_MULPS(&x5_, XLD((R(3)), 16));
    x_PSHUFD(&x4_, XLD((R(12)), 16), 85);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, XLD((R(3)), 16));
    x_PSHUFD(&x2_, XLD((R(12)+0x20ull), 16), 85);
    x_MULPS(&x2_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(12)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(3)+0x10ull), 16));
    XST((R(5)+0x5d0ull), x5_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(12)+0x10ull), 16), 170);
    x_MULPS(&x3_, XLD((R(3)+0x10ull), 16));
    x1_ = x4_;
    XST((R(5)+0x5e0ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x1_, x1_);
    x_PSHUFD(&x2_, XLD((R(12)), 16), 170);
    x_MULPS(&x2_, XLD((R(3)), 16));
    XST((R(3)), x5_, 16);
    XST((R(3)+0x10ull), x4_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = x11_;
    x0_ = x2_;
    XST((R(5)+0x5f0ull), x2_, 16);
    x_MULPS(&x0_, x2_);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(3)), 16);
    x_MULPS(&x0_, x0_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLD((R(3)), 16);
    x_CMPPS(&x3_, x0_, 1);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_ANDPS(&x1_, x3_);
    x4_ = x3_;
    x_ANDPS(&x4_, x2_);
    XST((R(5)+0xa0ull), x1_, 16);
    x0_ = x3_;
    XST((R(5)+0x600ull), x1_, 16);
    x2_ = x3_;
    x_ANDNPS(&x0_, x12_);
    x_ANDPS(&x2_, XLD((R(3)+0x10ull), 16));
    x_ORPS(&x4_, x0_);
    XST((R(3)), x1_, 16);
    XST((R(3)+0x10ull), x2_, 16);
    XST((R(3)+0x20ull), x4_, 16);
    x_PSHUFD(&x3_, XLD((R(12)+0x30ull), 16), 0);
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 0);
    x6_ = XLD((R(7)), 16);
    x_PSHUFD(&x5_, XLD((R(12)), 16), 85);
    x_MULPS(&x5_, XLD((R(7)), 16));
    XST((R(5)+0x80ull), x4_, 16);
    XST((R(5)+0x620ull), x4_, 16);
    x_PSHUFD(&x4_, XLD((R(12)+0x20ull), 16), 0);
    x_MULPS(&x4_, XLD((R(7)+0x20ull), 16));
    XST((R(5)+0x90ull), x2_, 16);
    XST((R(5)+0x610ull), x2_, 16);
    x2_ = XLD((R(7)+0x10ull), 16);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)), 16), 0);
    x_PSHUFD(&x3_, XLD((R(12)+0x30ull), 16), 85);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x2_, x4_);
    x_PSHUFD(&x4_, XLD((R(12)+0x20ull), 16), 85);
    x_MULPS(&x4_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x6_, x2_);
    x_PSHUFD(&x2_, XLD((R(12)+0x10ull), 16), 85);
    x_MULPS(&x2_, XLD((R(7)+0x10ull), 16));
    x_ADDPS(&x4_, x3_);
    XST((R(5)+0x630ull), x6_, 16);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x3_, XLD((R(12)+0x30ull), 16), 170);
    R(8) = R(7);
    x_PSHUFD(&x4_, XLD((R(12)+0x20ull), 16), 170);
    R(1) = R(6);
    x_MULPS(&x4_, XLD((R(7)+0x20ull), 16));
    R(14) = LD64((R(5)+0xb10ull));
    x_PSHUFD(&x2_, XLD((R(12)+0x10ull), 16), 170);
    R(2) = R(14);
    x_MULPS(&x2_, XLD((R(7)+0x10ull), 16));
    x_ADDPS(&x4_, x3_);
    XST((R(5)+0x640ull), x5_, 16);
    x_PSHUFD(&x3_, XLD((R(12)), 16), 170);
    x_MULPS(&x3_, XLD((R(7)), 16));
    XST((R(7)), x6_, 16);
    XST((R(7)+0x10ull), x5_, 16);
    x_ADDPS(&x2_, x4_);
    x_ADDPS(&x3_, x2_);
    XST((R(7)+0x20ull), x3_, 16);
    x_PSHUFD(&x1_, XLD((R(13)+0x20ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(13)+0x10ull), 16), 0);
    x_MULPS(&x2_, XLD((R(7)+0x10ull), 16));
    x_PSHUFD(&x5_, XLD((R(13)), 16), 0);
    x_MULPS(&x5_, XLD((R(7)), 16));
    x_PSHUFD(&x4_, XLD((R(13)), 16), 85);
    x_MULPS(&x4_, XLD((R(7)), 16));
    XST((R(5)+0x650ull), x3_, 16);
    x_MULPS(&x3_, x1_);
    x_ADDPS(&x2_, x3_);
    x_PSHUFD(&x3_, XLD((R(13)+0x10ull), 16), 85);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(13)+0x20ull), 16), 85);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    XST((R(5)+0x660ull), x5_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(13)+0x20ull), 16), 170);
    x_MULPS(&x2_, XLD((R(7)+0x20ull), 16));
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x3_, XLD((R(13)+0x10ull), 16), 170);
    x_MULPS(&x3_, XLD((R(7)+0x10ull), 16));
    XST((R(5)+0x670ull), x4_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(13)), 16), 170);
    x_MULPS(&x2_, XLD((R(7)), 16));
    XST((R(7)), x5_, 16);
    XST((R(7)+0x10ull), x4_, 16);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x680ull), x2_, 16);
    XST((R(7)+0x20ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x15d3666ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8640(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLD((R(3)+0x20ull), 16);
    x6_ = x11_;
    x4_ = XLD((R(3)+0x10ull), 16);
    x0_ = x2_;
    x3_ = XLD((R(3)), 16);
    x1_ = x4_;
    x_MULPS(&x0_, x2_);
    x5_ = x13_;
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x1_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x3_);
    x_ADDPS(&x0_, x1_);
    x_RSQRTPS(&x1_, x0_);
    x_CMPPS(&x6_, x0_, 1);
    x_MULPS(&x1_, x15_);
    x_MINPS(&x1_, x8_);
    x_MULPS(&x0_, x1_);
    x_MULPS(&x0_, x1_);
    x_SUBPS(&x5_, x0_);
    x0_ = x14_;
    x_MULPS(&x0_, x1_);
    x_MULPS(&x5_, x0_);
    x1_ = x5_;
    x_MULPS(&x1_, x2_);
    x2_ = x5_;
    x_MULPS(&x2_, x4_);
    x_MULPS(&x5_, x3_);
    XST((R(5)+0x6b0ull), x1_, 16);
    XST((R(5)+0x6a0ull), x2_, 16);
    XST((R(5)+0x690ull), x5_, 16);
    x_PSHUFD(&x4_, XLD((R(13)), 16), 0);
    R(1) = (R(6)+0x60ull);
    x_PSHUFD(&x3_, XLD((R(13)), 16), 85);
    R(8) = (R(5)+0xffffffffffffffd0ull);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    R(2) = R(14);
    x_ANDPS(&x5_, x6_);
    x0_ = x6_;
    x_ANDPS(&x0_, x1_);
    x_MULPS(&x4_, x5_);
    x_PSHUFD(&x1_, XLD((R(13)+0x20ull), 16), 0);
    x9_ = x6_;
    x_MULPS(&x3_, x5_);
    x8_ = x6_;
    x_ANDPS(&x8_, x2_);
    XST((R(5)+0xd0ull), x5_, 16);
    x_PSHUFD(&x2_, XLD((R(13)+0x10ull), 16), 0);
    x_ANDNPS(&x9_, x12_);
    x_MULPS(&x2_, x8_);
    x_ORPS(&x9_, x0_);
    x_MULPS(&x1_, x9_);
    XST((R(5)+0xb0ull), x9_, 16);
    XST((R(5)+0xc0ull), x8_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(13)+0x20ull), 16), 85);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, XLD((R(13)+0x10ull), 16), 85);
    x_MULPS(&x2_, x8_);
    XST((R(5)+0x6c0ull), x4_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(13)+0x20ull), 16), 170);
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(13)+0x10ull), 16), 170);
    x_MULPS(&x2_, x8_);
    XST((R(5)+0x6d0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(13)), 16), 170);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0xffffffffffffffd0ull), x4_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x3_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x6e0ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15d37b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD8((R(6)+0x7d0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d3a4d; }
    goto L_15d37c0;
L_15d37c0:
    { uint64_t a_ = LD8((R(5)+0xb50ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d3a4d; }
    goto L_15d37cd;
L_15d37cd:
    x0_ = XLD((R(3)), 16);
    x_XORPS(&x4_, x4_);
    x_MULPS(&x4_, XLD((R(3)+0x10ull), 16));
    x_XORPS(&x7_, x7_);
    x_MULPS(&x7_, XLD((R(3)+0x20ull), 16));
    x_XORPS(&x9_, x9_);
    x6_ = XLD((R(3)), 16);
    x_XORPS(&x2_, x2_);
    x_MULPS(&x0_, x10_);
    XST((R(5)+0x150ull), x4_, 16);
    x_MULPS(&x6_, x12_);
    x_SUBPS(&x4_, x0_);
    XST((R(5)+0x140ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x190ull), x7_, 16);
    x_MULPS(&x0_, XLD((R(3)+0x20ull), 16));
    XST((R(5)+0x170ull), x6_, 16);
    x3_ = x4_;
    XST((R(5)+0xe0ull), x10_, 16);
    x_MULPS(&x3_, x4_);
    x_SUBPS(&x6_, x0_);
    XST((R(5)+0x160ull), x0_, 16);
    x0_ = x12_;
    XST((R(5)+0xf0ull), x12_, 16);
    x_MULPS(&x0_, XLD((R(3)+0x10ull), 16));
    XST((R(5)+0x100ull), x10_, 16);
    XST((R(5)+0x6f0ull), x10_, 16);
    XST((R(5)+0x700ull), x12_, 16);
    x_SUBPS(&x7_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = x6_;
    XST((R(5)+0x710ull), x10_, 16);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x110ull), x12_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x7_, 16);
    x1_ = x7_;
    x_MULPS(&x9_, XLD((R(7)+0x20ull), 16));
    x_MULPS(&x2_, XLD((R(7)+0x10ull), 16));
    x_ADDPS(&x3_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x0_, XLD((R(7)), 16));
    XST((R(5)+0x1f0ull), x9_, 16);
    x_ADDPS(&x3_, x1_);
    XST((R(5)+0x1b0ull), x2_, 16);
    x1_ = x12_;
    XST((R(5)+0x120ull), x10_, 16);
    x_MULPS(&x1_, XLD((R(7)), 16));
    x_SUBPS(&x2_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    x_MULPS(&x0_, XLD((R(7)+0x20ull), 16));
    x_CMPPS(&x3_, XLDS(0x1f6f460ull, 16), 2);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    XST((R(5)+0x1d0ull), x1_, 16);
    x5_ = x3_;
    x_SUBPS(&x1_, x0_);
    XST((R(5)+0x1c0ull), x0_, 16);
    x_ANDNPS(&x5_, x4_);
    XST((R(5)+0x130ull), x10_, 16);
    x0_ = x12_;
    XST((R(5)+0x720ull), x10_, 16);
    x_MULPS(&x0_, XLD((R(7)+0x10ull), 16));
    x4_ = x3_;
    x_ANDNPS(&x4_, x6_);
    XST((R(5)+0x730ull), x10_, 16);
    XST((R(5)+0x740ull), x12_, 16);
    XST((R(5)+0x760ull), x1_, 16);
    x_SUBPS(&x9_, x0_);
    XST((R(5)+0x1e0ull), x0_, 16);
    x0_ = x3_;
    XST((R(5)+0x770ull), x2_, 16);
    x_ANDPS(&x0_, x2_);
    x_ORPS(&x5_, x0_);
    x0_ = x3_;
    x_ANDPS(&x0_, x1_);
    XST((R(5)+0x200ull), x5_, 16);
    x_ORPS(&x4_, x0_);
    XST((R(5)+0x750ull), x9_, 16);
    XST((R(5)+0x210ull), x4_, 16);
    x_ANDPS(&x9_, x3_);
    x_ANDNPS(&x3_, x7_);
    XST((R(5)+0x790ull), x4_, 16);
    x_ORPS(&x9_, x3_);
    XST((R(5)+0x7a0ull), x5_, 16);
    x2_ = x4_;
    XST((R(5)+0x220ull), x9_, 16);
    x_MULPS(&x2_, x4_);
    R(1) = (R(6)+0x180ull);
    R(8) = (R(5)+0xffffffffffffffa0ull);
    R(2) = R(14);
    x0_ = x5_;
    XST((R(5)+0x780ull), x9_, 16);
    x_MULPS(&x0_, x5_);
    x1_ = x9_;
    x_MULPS(&x1_, x9_);
    x_ADDPS(&x2_, x0_);
    x_ADDPS(&x2_, x1_);
    x1_ = x13_;
    x_RSQRTPS(&x0_, x2_);
    x3_ = x2_;
    x_CMPPS(&x3_, XLDS(0x1f6f460ull, 16), 2);
    x_MULPS(&x0_, x15_);
    { XMM t_ = x3_; x_PSRAD(&t_, immx(31)); x3_ = t_; }
    x_MINPS(&x0_, XLDS((R(4)+0x20ull), 16));
    x_MULPS(&x2_, x0_);
    x_MULPS(&x2_, x0_);
    x_MULPS(&x0_, x14_);
    x_SUBPS(&x1_, x2_);
    x2_ = x3_;
    x_MULPS(&x1_, x0_);
    x0_ = x12_;
    x_ANDPS(&x0_, x3_);
    x_MULPS(&x9_, x1_);
    x_MULPS(&x5_, x1_);
    x_MULPS(&x4_, x1_);
    x1_ = x3_;
    x_ANDNPS(&x3_, x9_);
    XST((R(5)+0x7b0ull), x9_, 16);
    x_ANDNPS(&x2_, x5_);
    XST((R(5)+0x7d0ull), x5_, 16);
    XST((R(5)+0x230ull), x2_, 16);
    x_ANDNPS(&x1_, x4_);
    XST((R(5)+0x7c0ull), x4_, 16);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x250ull), x3_, 16);
    XST((R(5)+0x240ull), x1_, 16);
    XST((R(5)+0x7f0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0x7e0ull), x3_, 16);
    XST((R(5)+0x800ull), x2_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    R(4) -= 8; STS64(R(4), 0x15d3a4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8610(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d3a4d;
L_15d3a4d:
    { uint64_t a_ = LD8((R(6)+0x7d3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d3ff8; }
    goto L_15d3a5a;
L_15d3a5a:
    { uint64_t a_ = LD8((R(5)+0xb48ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d3ff8; }
    goto L_15d3a67;
L_15d3a67:
    { uint64_t a_ = LD8((R(15)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d3c08; }
    goto L_15d3a75;
L_15d3a75:
    R(2) = (R(15)+0x84ull);
    R(1) = (R(5)+0x260ull);
    R(4) -= 8; STS64(R(4), 0x15d3a88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_6455d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS(0x1f6e410ull, 16);
    XST((R(5)+0x270ull), x2_, 16);
    x0_ = XLD((R(0)), 16);
    x_PSHUFD(&x8_, XLD((R(0)), 16), 85);
    x_MULPS(&x8_, XLDS(0x1f6e990ull, 16));
    x_PSHUFD(&x1_, XLD((R(0)), 16), 170);
    x_MULPS(&x1_, XLDS(0x1f6e890ull, 16));
    x_PSHUFD(&x7_, XLD((R(0)), 16), 170);
    x_MULPS(&x7_, XLDS(0x1f6e8c0ull, 16));
    x_PSHUFD(&x5_, XLD((R(0)), 16), 0);
    x_MULPS(&x5_, XLDS(0x1f6e9a0ull, 16));
    x_PSHUFD(&x3_, x0_, 113);
    x_MULPS(&x8_, x3_);
    x_PSHUFD(&x4_, x0_, 219);
    x_MULPS(&x7_, x4_);
    x_PSHUFD(&x6_, x0_, 142);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x5_, x6_);
    XST((R(5)+0x290ull), x8_, 16);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x280ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)), 16), 0);
    x_MULPS(&x1_, XLDS(0x1f6e8b0ull, 16));
    XST((R(5)+0x2d0ull), x7_, 16);
    XST((R(5)+0x310ull), x5_, 16);
    XST((R(5)+0x2a0ull), x8_, 16);
    x_ADDPS(&x8_, x2_);
    x2_ = XLDS(0x1f6e4f0ull, 16);
    x_MULPS(&x1_, x3_);
    XST((R(5)+0x2b0ull), x2_, 16);
    x_PSHUFD(&x3_, x8_, 85);
    x_MULPS(&x3_, XLD((R(3)), 16));
    x_ADDPS(&x7_, x1_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)), 16), 85);
    x_MULPS(&x1_, XLDS(0x1f6e980ull, 16));
    XST((R(5)+0x810ull), x8_, 16);
    XST((R(5)+0x2e0ull), x7_, 16);
    x_ADDPS(&x7_, x2_);
    x2_ = XLDS(0x1f6e800ull, 16);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0x2f0ull), x2_, 16);
    x_PSHUFD(&x4_, x8_, 0);
    x_MULPS(&x4_, XLD((R(3)), 16));
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x300ull), x1_, 16);
    XST((R(5)+0x820ull), x7_, 16);
    XST((R(5)+0x320ull), x5_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, x7_, 0);
    x_MULPS(&x2_, XLD((R(3)+0x10ull), 16));
    x_PSHUFD(&x1_, x5_, 0);
    x_MULPS(&x1_, XLD((R(3)+0x20ull), 16));
    XST((R(5)+0x830ull), x5_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x5_, 85);
    x_MULPS(&x1_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x4_, x2_);
    x_PSHUFD(&x2_, x7_, 85);
    x_MULPS(&x2_, XLD((R(3)+0x10ull), 16));
    XST((R(5)+0x900ull), x4_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x5_, 170);
    x_MULPS(&x1_, XLD((R(3)+0x20ull), 16));
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x7_, 170);
    x_MULPS(&x2_, XLD((R(3)+0x10ull), 16));
    XST((R(5)+0x910ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x8_, 170);
    x_MULPS(&x1_, XLD((R(3)), 16));
    XST((R(3)), x4_, 16);
    XST((R(3)+0x10ull), x3_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(3)+0x20ull), x1_, 16);
    goto L_15d3c08;
L_15d3c08:
    x7_ = XLDS(0x1f70010ull, 16);
    R(1) = (R(6)+0x1e0ull);
    x6_ = XLD((R(3)+0x20ull), 16);
    x4_ = XLD((R(3)), 16);
    x1_ = x6_;
    x3_ = XLD((R(3)+0x10ull), 16);
    x_XORPS(&x4_, x7_);
    x5_ = XLD((R(3)+0x20ull), 16);
    x2_ = x4_;
    x9_ = XLD((R(3)+0x10ull), 16);
    x_XORPS(&x5_, x7_);
    x8_ = XLDS(0x1f6fa80ull, 16);
    x_XORPS(&x9_, x7_);
    x_MULPS(&x2_, x4_);
    x7_ = x12_;
    x_MULPS(&x1_, x6_);
    XST((R(5)+0xffffffffffffff90ull), x4_, 16);
    XST((R(5)+0xffffffffffffff80ull), x10_, 16);
    XSTS((R(4)+0x70ull), x6_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x840ull), x10_, 16);
    XST((R(5)+0x860ull), x3_, 16);
    XST((R(5)+0x850ull), x5_, 16);
    x_RSQRTPS(&x1_, x2_);
    x_CMPPS(&x11_, x2_, 1);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x_MULPS(&x1_, x15_);
    x_MINPS(&x1_, XLDS((R(4)+0x20ull), 16));
    x0_ = x1_;
    x_MULPS(&x14_, x1_);
    x_MULPS(&x0_, x2_);
    x2_ = x11_;
    x_MULPS(&x0_, x1_);
    x1_ = x11_;
    x_SUBPS(&x13_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x0_, x3_);
    x_MULPS(&x13_, x14_);
    x_MULPS(&x4_, x13_);
    x_MULPS(&x10_, x13_);
    x_MULPS(&x6_, x13_);
    x_ANDPS(&x2_, x4_);
    XST((R(5)+0x890ull), x4_, 16);
    x_ORPS(&x2_, x0_);
    XST((R(5)+0x880ull), x10_, 16);
    x0_ = x11_;
    XSTS((R(4)+0x40ull), x2_, 16);
    x_ANDNPS(&x0_, x5_);
    XST((R(5)+0x330ull), x2_, 16);
    x_ANDPS(&x11_, x6_);
    XST((R(5)+0x8c0ull), x2_, 16);
    XSTS((R(4)+0x20ull), x11_, 16);
    x_ANDPS(&x1_, x10_);
    x_ORPS(&x1_, x0_);
    XST((R(5)+0x350ull), x11_, 16);
    x0_ = x2_;
    XST((R(5)+0x8a0ull), x11_, 16);
    x_MULPS(&x0_, XLD((R(3)), 16));
    x4_ = x9_;
    XSTS((R(4)+0x70ull), x11_, 16);
    x_MULPS(&x11_, XLD((R(3)+0x20ull), 16));
    XST((R(5)+0x360ull), x0_, 16);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XST((R(5)+0x370ull), x11_, 16);
    x_SUBPS(&x11_, x0_);
    XST((R(5)+0x870ull), x6_, 16);
    XST((R(5)+0x340ull), x1_, 16);
    XST((R(5)+0x8b0ull), x1_, 16);
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x_DIVPS(&x4_, x11_);
    x_ANDPS(&x4_, XLDS(0x1f6ffe0ull, 16));
    x0_ = x4_;
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    x_CMPPS(&x7_, x0_, 1);
    x_RCPPS(&x3_, x4_);
    x0_ = x4_;
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x_PXOR(&x8_, x0_);
    x0_ = x3_;
    x_MULPS(&x0_, x4_);
    x13_ = XLDS(0x1f6fb00ull, 16);
    x_SUBPS(&x2_, x0_);
    x12_ = XLDS(0x1f6f560ull, 16);
    R(8) = (R(4)+0x30ull);
    x14_ = XLDS(0x1f70110ull, 16);
    x1_ = x13_;
    x15_ = XLDS(0x1f6f4f0ull, 16);
    R(2) = R(14);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_MULPS(&x2_, x3_);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x0_ = x2_;
    x_MULPS(&x0_, x4_);
    x_SUBPS(&x1_, x0_);
    x_MULPS(&x2_, x1_);
    x0_ = x2_;
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x6_ = x0_;
    x_ANDPS(&x0_, x2_);
    x_ANDNPS(&x6_, x3_);
    x_ORPS(&x6_, x0_);
    x0_ = x7_;
    x_ANDNPS(&x0_, x4_);
    x_ANDPS(&x6_, x7_);
    x_ORPS(&x6_, x0_);
    x5_ = x6_;
    x_MULPS(&x5_, x6_);
    x0_ = x5_;
    x1_ = x5_;
    x_MULPS(&x1_, XLDS(0x1f70130ull, 16));
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x1_, XLDS(0x1f6f810ull, 16));
    x2_ = x0_;
    x_MULPS(&x0_, x12_);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x1_, x0_);
    x3_ = x2_;
    x_MULPS(&x2_, x14_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x1_, x2_);
    x4_ = x3_;
    x_MULPS(&x3_, x15_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x1_, x3_);
    x0_ = x4_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x0_, XLDS(0x1f700e0ull, 16));
    x_MULPS(&x4_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x4_);
    x_MULPS(&x6_, x1_);
    x1_ = XLDS(0x1f70010ull, 16);
    x_PAND(&x1_, x9_);
    x_SUBPS(&x8_, x6_);
    x_ANDPS(&x8_, x7_);
    x_ANDNPS(&x7_, x6_);
    x6_ = XLDS(0x1f6fb90ull, 16);
    x_ORPS(&x8_, x7_);
    x0_ = x6_;
    x_SUBPS(&x0_, x8_);
    x_ANDPS(&x0_, x11_);
    x_ANDNPS(&x11_, x8_);
    x_ORPS(&x0_, x11_);
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x30ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x15d3e9cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1212ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS((R(4)+0x20ull), 16);
    x_XORPS(&x1_, XLDS(0x1f70010ull, 16));
    x9_ = XLDS((R(4)+0x40ull), 16);
    x_XORPS(&x9_, XLDS(0x1f70010ull, 16));
    x0_ = XLDS(0x1f6ffe0ull, 16);
    x2_ = x9_;
    x11_ = XLDS((R(4)+0x50ull), 16);
    x_DIVPS(&x2_, x1_);
    XSTS((R(4)+0x20ull), x1_, 16);
    x_ANDPS(&x2_, x0_);
    x_ANDPS(&x0_, x2_);
    x_CMPPS(&x11_, x0_, 1);
    x0_ = x2_;
    x_PAND(&x0_, XLDS(0x1f70010ull, 16));
    x3_ = XLDS(0x1f6fb10ull, 16);
    R(1) = (R(6)+0x200ull);
    x8_ = XLDS(0x1f6fa80ull, 16);
    R(8) = (R(4)+0x60ull);
    x7_ = XLDS(0x1f70130ull, 16);
    x_PXOR(&x8_, x0_);
    x_PAND(&x9_, XLDS(0x1f70010ull, 16));
    R(2) = R(14);
    x_RCPPS(&x1_, x2_);
    { XMM t_ = x11_; x_PSRAD(&t_, immx(31)); x11_ = t_; }
    x0_ = x1_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x3_, x0_);
    x_MULPS(&x3_, x1_);
    x0_ = x3_;
    x_MULPS(&x0_, x2_);
    x_SUBPS(&x13_, x0_);
    x_MULPS(&x3_, x13_);
    x0_ = x3_;
    x_CMPPS(&x0_, x3_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x5_ = x0_;
    x_ANDNPS(&x0_, x1_);
    x_ANDPS(&x5_, x3_);
    x_ORPS(&x5_, x0_);
    x0_ = x11_;
    x_ANDNPS(&x0_, x2_);
    x_ANDPS(&x5_, x11_);
    x_ORPS(&x5_, x0_);
    x4_ = x5_;
    x_MULPS(&x4_, x5_);
    x_MULPS(&x7_, x4_);
    x0_ = x4_;
    x_MULPS(&x0_, x4_);
    x_ADDPS(&x7_, XLDS(0x1f6f810ull, 16));
    x1_ = x0_;
    x_MULPS(&x12_, x0_);
    x0_ = XLDS(0x1f700e0ull, 16);
    x_MULPS(&x1_, x4_);
    x_ADDPS(&x7_, x12_);
    x2_ = x1_;
    x_MULPS(&x14_, x1_);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x7_, x14_);
    x3_ = x2_;
    x_MULPS(&x15_, x2_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x7_, x15_);
    x_MULPS(&x0_, x3_);
    x_MULPS(&x3_, x4_);
    x_ADDPS(&x7_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x_MULPS(&x3_, XLDS(0x1f6f430ull, 16));
    x_ADDPS(&x7_, x3_);
    x_MULPS(&x5_, x7_);
    x_SUBPS(&x8_, x5_);
    x_ANDPS(&x8_, x11_);
    x_ANDNPS(&x11_, x5_);
    x_ORPS(&x8_, x11_);
    x_SUBPS(&x6_, x8_);
    x_ANDPS(&x6_, x0_);
    x_ANDNPS(&x0_, x8_);
    x_ORPS(&x6_, x0_);
    x_PXOR(&x6_, x9_);
    XSTS((R(4)+0x60ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x15d3ff8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1212ba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d3ff8;
L_15d3ff8:
    R(11) = (R(4)+0xbc0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15d4060(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_15d4060:
    R(11) = R(4);
    ST64((R(11)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LDS8((R(4)+0x108ull)));
    R(3) = R(8);
    x0_ = XLDS((R(4)+0xf8ull), 4);
    x1_ = XLDS((R(4)+0xf0ull), 4);
    R(7) = LDS64((R(4)+0xc0ull));
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LDS8((R(4)+0x100ull)));
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(4)+0xe0ull));
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLDS((R(4)+0xe8ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    ST64((R(11)+0xffffffffffffffa0ull), R(0));
    R(0) = LDS64((R(4)+0xd0ull));
    ST64((R(11)+0xffffffffffffff98ull), R(0));
    R(0) = LDS64((R(4)+0xc8ull));
    ST64((R(11)+0xffffffffffffff90ull), R(0));
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    ST64((R(11)+0xffffffffffffff88ull), R(7));
    XSTS((R(4)+0x70ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15d40f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(3)+0x360ull));
    R(1) = (uint32_t)(LD32(0x213e4acull));
    R(2) = (uint32_t)(0x10ull);
    x7_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LDS64((R(4)+0xd8ull));
    x6_ = XLD((R(0)), 16);
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15d422d; }
    goto L_15d4135;
L_15d4135:
    R(0) = LD64((R(3)+0x360ull));
    x_XORPS(&x1_, x1_);
    x2_ = x6_;
    x0_ = x7_;
    x_PUNPCKLBW(&x0_, x1_);
    x_PUNPCKLBW(&x2_, x1_);
    x_PUNPCKHBW(&x6_, x1_);
    x_PUNPCKHBW(&x7_, x1_);
    x_PMULLW(&x2_, x0_);
    x_PMULLW(&x6_, x7_);
    x_PADDW(&x2_, XLD(0x21d04f0ull, 16));
    x_PADDW(&x6_, XLD(0x21d04f0ull, 16));
    x1_ = x2_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x1_, x2_);
    x_PADDW(&x0_, x6_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    XST((R(0)+R(7)*4), x1_, 16);
    R(0) = LD64((R(3)+0x360ull));
    { uint64_t a_ = LD8((R(0)+R(7)*4+0x3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d41b8; }
    goto L_15d41aa;
L_15d41aa:
    R(0) = LD64((R(3)+0x3c0ull));
    ST32((R(0)+R(7)*4), 0x42c80001ull);
    goto L_15d41b8;
L_15d41b8:
    R(0) = LD64((R(3)+0x360ull));
    { uint64_t a_ = LD8((R(0)+R(7)*4+0x7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d41d5; }
    goto L_15d41c6;
L_15d41c6:
    R(0) = LD64((R(3)+0x3c0ull));
    ST32((R(0)+R(7)*4+0x4ull), 0x42c80001ull);
    goto L_15d41d5;
L_15d41d5:
    R(0) = LD64((R(3)+0x360ull));
    { uint64_t a_ = LD8((R(0)+R(7)*4+0xbull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d41f2; }
    goto L_15d41e3;
L_15d41e3:
    R(0) = LD64((R(3)+0x3c0ull));
    ST32((R(0)+R(7)*4+0x8ull), 0x42c80001ull);
    goto L_15d41f2;
L_15d41f2:
    R(0) = LD64((R(3)+0x360ull));
    { uint64_t a_ = LD8((R(0)+R(7)*4+0xfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d420f; }
    goto L_15d4200;
L_15d4200:
    R(0) = LD64((R(3)+0x3c0ull));
    ST32((R(0)+R(7)*4+0xcull), 0x42c80001ull);
    goto L_15d420f;
L_15d420f:
    R(3) = LDS64((R(4)+0xa0ull));
    x6_ = XLDS((R(4)+0x80ull), 16);
    x7_ = XLDS((R(4)+0x70ull), 16);
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
L_15d422d:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15d4239ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x15d4240ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_15d4135; }
    goto L_15d4246;
L_15d4246:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d4262ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x15d4262ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_15d4135;
}

void F_15d4270(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_15d4270:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0xb8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (uint32_t)(LD32((R(2)+0x8ull)));
    R(6) = R(2);
    x0_ = XLD((R(8)), 16);
    R(15) = R(1);
    x_MINPS(&x0_, XLDS(0x1f6f7e0ull, 16));
    R(3) = (uint32_t)(LD32((R(2)+0xcull)));
    R(11) = (uint32_t)(LD8((R(2)+0x1aull)));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x6_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(3) & 0xFFFFFFFFull; x7_ = t_; }
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x_CVTDQ2PS(&x6_, x6_);
    x_CVTDQ2PS(&x7_, x7_);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x6_, x0_);
    x0_ = XLD((R(9)), 16);
    x_SHUFPS(&x7_, x7_, 0);
    x_MINPS(&x0_, XLDS(0x1f6f7e0ull, 16));
    x_MULPS(&x7_, x0_);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d42fb; }
    goto L_15d42e4;
L_15d42e4:
    x_SUBPS(&x6_, XLDS(0x1f6f6c0ull, 16));
    x_SUBPS(&x7_, XLDS(0x1f6f6c0ull, 16));
    x_XORPS(&x1_, x1_);
    x_MAXPS(&x6_, x1_);
    x_MAXPS(&x7_, x1_);
    goto L_15d42fb;
L_15d42fb:
    x_CVTTPS2DQ(&x9_, x7_);
    STS64((R(4)+0xf0ull), R(12));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(10) & 0xFFFFFFFFull; x8_ = t_; }
    x_PSHUFD(&x8_, x8_, 0);
    x0_ = x9_;
    x_PSRLDQ(&x0_, x0_, 12);
    x1_ = x8_;
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x8_;
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x9_;
    x_PSRLDQ(&x0_, x0_, 8);
    x_PSRLDQ(&x1_, x1_, 8);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x8_;
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x9_;
    x_PSRLDQ(&x0_, x0_, 4);
    x_PSRLDQ(&x1_, x1_, 4);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(1) = (uint32_t)((uint32_t)x9_.q[0]);
    x_CVTTPS2DQ(&x10_, x6_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x8_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x_PUNPCKLDQ(&x2_, x1_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PADDD(&x3_, x10_);
    XST((R(5)+0xffffffffffffff87ull), x3_, 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d48b6; }
    goto L_15d43b7;
L_15d43b7:
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    STS64((R(4)+0xe8ull), R(7));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x3_ = t_; }
    x2_ = x10_;
    x_PADDD(&x2_, XLDS(0x1f6ea10ull, 16));
    x1_ = x2_;
    x_PSHUFD(&x3_, x3_, 0);
    x_PSRLDQ(&x1_, x1_, 12);
    x0_ = x3_;
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x3_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 8);
    x_PSRLDQ(&x0_, x0_, 4);
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x2_;
    x_PSRLDQ(&x1_, x1_, 4);
    R(1) = (uint32_t)((uint32_t)x3_.q[0]);
    x3_ = x9_;
    x_PADDD(&x3_, XLDS(0x1f6ea10ull, 16));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS64((R(4)+0xf8ull), R(13));
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    STS64((R(4)+0xb0ull), R(14));
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((uint32_t)x2_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x1_ = x3_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x_PSRLDQ(&x1_, x1_, 12);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x5_ = t_; }
    x_PUNPCKLDQ(&x5_, x0_);
    x_PUNPCKLQDQ(&x5_, x2_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x2_ = t_; }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSHUFD(&x2_, x2_, 0);
    x_PSRLDQ(&x1_, x1_, 8);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x2_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x2_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(1) = (uint32_t)((uint32_t)x2_.q[0]);
    x_PSRLDQ(&x0_, x0_, 4);
    if (CC_L(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x3_;
    x_PSRLDQ(&x1_, x1_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    if (CC_L(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(2) = (uint32_t)R(2); }
    x_PUNPCKLDQ(&x2_, x1_);
    R(0) = (uint32_t)((uint32_t)x3_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    if (CC_L(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x4_ = t_; }
    x_PUNPCKLDQ(&x4_, x0_);
    x_PUNPCKLQDQ(&x4_, x2_);
    x_CVTPS2DQ(&x0_, x6_);
    R(1) = (uint32_t)((uint32_t)x9_.q[0]);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x6_;
    x_CMPPS(&x0_, x1_, 1);
    x_ANDPS(&x0_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x1_, x0_);
    x_CVTPS2DQ(&x0_, x7_);
    x_SUBPS(&x6_, x1_);
    x1_ = x7_;
    x_CVTDQ2PS(&x2_, x0_);
    x_MULPS(&x6_, XLDS(0x1f6fe30ull, 16));
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    x1_ = x8_;
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x8_;
    x_PSRLDQ(&x1_, x1_, 8);
    x_CVTTPS2DQ(&x0_, x6_);
    x_SUBPS(&x7_, x2_);
    XST((R(5)+0xffffffffffffffc7ull), x0_, 16);
    x_MULPS(&x7_, XLDS(0x1f6fe30ull, 16));
    x_CVTTPS2DQ(&x0_, x7_);
    XST((R(5)+0xffffffffffffffd7ull), x0_, 16);
    x0_ = x9_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x9_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x9_;
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x8_;
    x_PSRLDQ(&x1_, x1_, 4);
    x_PSRLDQ(&x0_, x0_, 4);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x8_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    x1_ = x8_;
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x8_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSRLDQ(&x1_, x1_, 8);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 12);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x8_;
    x_PSRLDQ(&x1_, x1_, 4);
    x_PUNPCKLQDQ(&x3_, x2_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    x_PADDD(&x3_, x5_);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x_PSRLDQ(&x0_, x0_, 4);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    XST((R(5)+0xffffffffffffff97ull), x3_, 16);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x8_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(13) = (uint32_t)(LD32((R(6)+0x14ull)));
    R(12) = (uint32_t)(0xffull);
    x_PUNPCKLDQ(&x2_, x1_);
    x1_ = x8_;
    x_PSRLDQ(&x1_, x1_, 12);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x8_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    x_PSRLDQ(&x1_, x1_, 8);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x0_ = x4_;
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PSRLDQ(&x0_, x0_, 12);
    x_PADDD(&x3_, x10_);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    x_PSRLDQ(&x0_, x0_, 8);
    R(8) = (uint32_t)((uint32_t)x0_.q[0]);
    x0_ = x4_;
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    x1_ = x8_;
    XST((R(5)+0xffffffffffffffa7ull), x3_, 16);
    x_PSRLDQ(&x0_, x0_, 4);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    x_PSRLDQ(&x1_, x1_, 4);
    R(0) = (uint32_t)((uint32_t)x1_.q[0]);
    R(2) = (uint32_t)((uint32_t)x0_.q[0]);
    R(1) = (uint32_t)((uint32_t)x4_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(9) & 0xFFFFFFFFull; x1_ = t_; }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint32_t)x8_.q[0]);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x2_ = t_; }
    x_PUNPCKLDQ(&x2_, x1_);
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = LD64((R(6)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(2) & 0xFFFFFFFFull; x0_ = t_; }
    R(14) = LD64((R(0)));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(1) & 0xFFFFFFFFull; x3_ = t_; }
    x_PUNPCKLDQ(&x3_, x0_);
    x_PUNPCKLQDQ(&x3_, x2_);
    x_PADDD(&x3_, x5_);
    XST((R(5)+0xffffffffffffffb7ull), x3_, 16);
    goto L_15d4740;
L_15d4740:
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(9) = (uint32_t)(LD32((R(5)+R(7)*4+0xffffffffffffffc7ull)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(7)*4+0xffffffffffffff87ull)));
    R(8) = (uint32_t)(LD32((R(14)+R(0)*4)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(7)*4+0xffffffffffffff97ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xff00ff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)(LD32((R(14)+R(0)*4)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(7)*4+0xffffffffffffffa7ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(10) = (uint32_t)(LD32((R(14)+R(0)*4)));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(7)*4+0xffffffffffffffb7ull)));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (uint32_t)(LD32((R(14)+R(0)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(11) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0xff00ff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xff00ff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(9); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xff00ff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff00ff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD32((R(5)+R(7)*4+0xffffffffffffffd7ull)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xff00ffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(2); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff00ff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(5)+0x67ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x10ull)));
    R(0) = (uint32_t)(LD8((R(5)+R(0)+0x67ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15d4869; }
    goto L_15d4863;
L_15d4863:
    ST8((R(5)+0x6aull), 0x0ull);
    goto L_15d4888;
L_15d4869:
    { uint64_t a_ = LD8((R(6)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d4879; }
    goto L_15d486f;
L_15d486f:
    ST16((R(5)+0x68ull), 0xffffull);
    ST8((R(5)+0x67ull), (uint64_t)(uint8_t)R(12));
    goto L_15d4879;
L_15d4879:
    R(0) = (uint32_t)(LD8((R(5)+0x6aull)));
    { uint64_t a_ = LD8((R(6)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(0) = (uint32_t)R(0); }
    ST8((R(5)+0x6aull), (uint64_t)(uint8_t)R(0));
    goto L_15d4888;
L_15d4888:
    R(0) = (uint32_t)(LD32((R(5)+0x67ull)));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    ST32((R(15)+R(7)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x15d4896ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_15d4740; }
    goto L_15d489c;
L_15d489c:
    R(14) = LDS64((R(4)+0xb0ull));
    R(13) = LDS64((R(4)+0xf8ull));
    R(7) = LDS64((R(4)+0xe8ull));
    goto L_15d491e;
L_15d48b6:
    R(0) = LD64((R(6)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD32((R(6)+0x14ull)));
    R(12) = (uint32_t)(0xffull);
    R(10) = (uint64_t)(int64_t)(int32_t)(LD32((R(6)+0x10ull)));
    R(8) = LD64((R(0)));
    goto L_15d48d0;
L_15d48d0:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+R(2)*4+0xffffffffffffff87ull)));
    R(1) = (uint32_t)(LD32((R(8)+R(0)*4)));
    ST32((R(5)+0x67ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD8((R(5)+R(10)+0x67ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15d48ef; }
    goto L_15d48e9;
L_15d48e9:
    ST8((R(5)+0x6aull), 0x0ull);
    goto L_15d490e;
L_15d48ef:
    { uint64_t a_ = LD8((R(6)+0x18ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d48ff; }
    goto L_15d48f5;
L_15d48f5:
    ST16((R(5)+0x68ull), 0xffffull);
    ST8((R(5)+0x67ull), (uint64_t)(uint8_t)R(12));
    goto L_15d48ff;
L_15d48ff:
    R(0) = (uint32_t)(LD8((R(5)+0x6aull)));
    { uint64_t a_ = LD8((R(6)+0x19ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(0) = (uint32_t)R(0); }
    ST8((R(5)+0x6aull), (uint64_t)(uint8_t)R(0));
    goto L_15d490e;
L_15d490e:
    R(0) = (uint32_t)(LD32((R(5)+0x67ull)));
    { uint64_t a_ = R(3), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(3) = r_;
    }
    ST32((R(15)+R(2)*4), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x15d491cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_15d48d0; }
    goto L_15d491e;
L_15d491e:
    R(12) = LDS64((R(4)+0xf0ull));
    R(11) = (R(4)+0xb8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    R(0) = R(15);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_15d4960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6], x7_ = c->x[7];
L_15d4960:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = R(9);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(9) = LDS64((R(4)+0x80ull));
    R(7) = R(2);
    R(2) = R(1);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(3) = R(8);
    R(6) = R(1);
    R(8) = R(0);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x15d499dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_15d4270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(7)+0x360ull));
    R(1) = (uint32_t)(LD32(0x213e4acull));
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(2) = (uint32_t)(0x10ull);
    x7_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((c->gsbase+(0x58ull)));
    R(1) = LD64((R(0)+R(1)*8));
    R(0) = (uint32_t)(LD32((R(2)+R(1))));
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_15d4af6; }
    goto L_15d49d6;
L_15d49d6:
    R(0) = LD64((R(7)+0x360ull));
    x_XORPS(&x1_, x1_);
    x2_ = x6_;
    x0_ = x7_;
    x_PUNPCKLBW(&x0_, x1_);
    x_PUNPCKLBW(&x2_, x1_);
    x_PUNPCKHBW(&x6_, x1_);
    x_PUNPCKHBW(&x7_, x1_);
    x_PMULLW(&x2_, x0_);
    x_PMULLW(&x6_, x7_);
    x_PADDW(&x2_, XLD(0x21d04f0ull, 16));
    x_PADDW(&x6_, XLD(0x21d04f0ull, 16));
    x1_ = x2_;
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    x0_ = x6_;
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PADDW(&x1_, x2_);
    x_PADDW(&x0_, x6_);
    { XMM t_ = x1_; x_PSRLW(&t_, immx(8)); x1_ = t_; }
    { XMM t_ = x0_; x_PSRLW(&t_, immx(8)); x0_ = t_; }
    x_PACKUSWB(&x1_, x0_);
    XST((R(0)+R(3)*4), x1_, 16);
    { uint64_t a_ = LD32((R(6)+0x14ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d4adc; }
    goto L_15d4a47;
L_15d4a47:
    R(1) = LD64((R(7)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d4a6c; }
    goto L_15d4a50;
L_15d4a50:
    R(0) = LD64((R(7)+0x360ull));
    { uint64_t a_ = LD8((R(0)+R(3)*4+0x3ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d4a6c; }
    goto L_15d4a5e;
L_15d4a5e:
    R(0) = LD64((R(7)+0x3c0ull));
    ST32((R(0)+R(3)*4), 0x42c80001ull);
    goto L_15d4a6c;
L_15d4a6c:
    R(0) = (R(3)+0x1ull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d4a92; }
    goto L_15d4a75;
L_15d4a75:
    R(0) = LD64((R(7)+0x360ull));
    { uint64_t a_ = LD8((R(0)+R(3)*4+0x7ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d4a92; }
    goto L_15d4a83;
L_15d4a83:
    R(0) = LD64((R(7)+0x3c0ull));
    ST32((R(0)+R(3)*4+0x4ull), 0x42c80001ull);
    goto L_15d4a92;
L_15d4a92:
    R(2) = (R(3)+0x2ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d4ab7; }
    goto L_15d4a9b;
L_15d4a9b:
    R(0) = LD64((R(7)+0x360ull));
    { uint64_t a_ = LD8((R(0)+R(3)*4+0xbull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d4ab7; }
    goto L_15d4aa9;
L_15d4aa9:
    R(0) = LD64((R(7)+0x3c0ull));
    ST32((R(0)+R(2)*4), 0x42c80001ull);
    goto L_15d4ab7;
L_15d4ab7:
    R(2) = (R(3)+0x3ull);
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d4adc; }
    goto L_15d4ac0;
L_15d4ac0:
    R(0) = LD64((R(7)+0x360ull));
    { uint64_t a_ = LD8((R(0)+R(3)*4+0xfull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d4adc; }
    goto L_15d4ace;
L_15d4ace:
    R(0) = LD64((R(7)+0x3c0ull));
    ST32((R(0)+R(2)*4), 0x42c80001ull);
    goto L_15d4adc;
L_15d4adc:
    R(3) = LDS64((R(4)+0x60ull));
    R(6) = LDS64((R(4)+0x68ull));
    x6_ = XLDS((R(4)+0x40ull), 16);
    x7_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; return;
L_15d4af6:
    R(1) = 0x21d04e8ull;
    R(4) -= 8; STS64(R(4), 0x15d4b02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1c97270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    { uint64_t a_ = LD32(0x21d04e8ull), b_ = 0xffffffffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x15d4b09ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_15d49d6; }
    goto L_15d4b0f;
L_15d4b0f:
    x0_ = XLDS(0x1f6f1e0ull, 16);
    R(1) = 0x21d04e8ull;
    XST(0x21d04f0ull, x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d4b2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; F_1c97210(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x15d4b2bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_15d49d6;
}

void F_15d4b30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7];
L_15d4b30:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x15d4b44ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_12154a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d4b56; }
    goto L_15d4b49;
L_15d4b49:
    R(2) = (uint32_t)(0x2c0ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15d4b56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; F_1c97110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; 
    goto L_15d4b56;
L_15d4b56:
    R(3) = LDS64((R(4)+0x30ull));
    R(0) = R(7);
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; return;
}

void F_15d4b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_15d4b70:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST8((R(1)+0x8ull), 0x1ull);
    R(3) = R(1);
    ST32((R(1)+0x10ull), 0x4ull);
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x18ull), 0x3f800000ull);
    x_XORPS(&x3_, x3_);
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x30ull), x6_, 16);
    { uint64_t a_ = R(1), b_ = 0x28ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x6_ = XLDS(0x1f6db88ull, 4);
    x2_ = x6_;
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x15d4bb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST32((R(3)+0x58ull), 0x3f800000ull);
    R(1) = (R(3)+0x80ull);
    ST64((R(3)+0x5cull), 0x3e4ccccdull);
    x_XORPS(&x3_, x3_);
    ST32((R(3)+0x50ull), 0x41c80000ull);
    x2_ = x6_;
    ST32((R(3)+0x54ull), 0x40a00000ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(3)+0x64ull), R(7));
    ST64((R(3)+0x70ull), 0x43b40000ull);
    ST32((R(3)+0x78ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x15d4bffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x0_ = XLD(0x21cf230ull, 8);
    R(1) = (R(3)+0xf0ull);
    XST((R(3)+0xa8ull), x0_, 8);
    x_XORPS(&x3_, x3_);
    R(0) = (uint32_t)(LD32(0x21cf238ull));
    x2_ = x6_;
    ST32((R(3)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x0_ = XLD(0x21cf230ull, 8);
    XST((R(3)+0xb4ull), x0_, 8);
    R(0) = (uint32_t)(LD32(0x21cf238ull));
    ST32((R(3)+0xbcull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD(0x20d9b60ull, 8);
    XST((R(3)+0xc0ull), x0_, 8);
    R(0) = (uint32_t)(LD32(0x20d9b68ull));
    ST32((R(3)+0xc8ull), (uint64_t)(uint32_t)R(0));
    ST64((R(3)+0xccull), R(7));
    ST32((R(3)+0xd4ull), (uint64_t)(uint32_t)R(7));
    ST64((R(3)+0xe0ull), R(7));
    ST32((R(3)+0xe8ull), (uint64_t)(uint32_t)R(7));
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x15d4c87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(3)+0x150ull), (uint64_t)(uint32_t)R(7));
    ST32((R(3)+0x154ull), 0x3ull);
    ST64((R(3)+0x158ull), R(7));
    ST64((R(3)+0x160ull), R(7));
    x0_ = XLD(0x219ff30ull, 16);
    XST((R(3)+0x170ull), x0_, 16);
    x1_ = XLD(0x219ff40ull, 8);
    XST((R(3)+0x180ull), x1_, 8);
    ST16((R(3)+0x18cull), (uint64_t)(uint16_t)R(7));
    ST32((R(3)+0x188ull), (uint64_t)(uint32_t)R(7));
    ST64((R(3)+0x190ull), R(7));
    ST64((R(3)+0x230ull), R(7));
    ST64((R(3)+0x140ull), R(7));
    ST32((R(3)+0x148ull), (uint64_t)(uint32_t)R(7));
    ST8((R(3)+0x14cull), (uint64_t)(uint8_t)R(7));
    ST16((R(3)+0xd8ull), 0x100ull);
    ST64((R(3)+0x168ull), R(7));
    ST64((R(3)+0x130ull), 0x3ull);
    ST16((R(3)+0x138ull), 0x101ull);
    ST8((R(3)+0x13aull), (uint64_t)(uint8_t)R(7));
    ST32((R(3)+0x13cull), (uint64_t)(uint32_t)R(7));
    ST64((R(3)+0x280ull), R(7));
    ST64((R(3)+0x288ull), R(7));
    ST64((R(3)+0x290ull), R(7));
    ST64((R(3)+0x298ull), R(7));
    ST64((R(3)+0x2a0ull), R(7));
    ST64((R(3)+0x2a8ull), R(7));
    ST32((R(3)+0x2b0ull), (uint64_t)(uint32_t)R(7));
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_15d4d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_15d4d70:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xc0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LDS64((R(4)+0x100ull));
    x_XORPS(&x3_, x3_);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(7) = R(1);
    x6_ = XLDS(0x1f6dc78ull, 8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x0_ = XLD((R(2)), 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    x_XORPS(&x8_, x8_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = x2_;
    x2_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = x1_;
    R(0) = LDS64((R(4)+0xf0ull));
    XSTS((R(4)+0x40ull), x13_, 16);
    x_MULPS(&x0_, XLD((R(0)), 16));
    R(0) = LDS64((R(4)+0xf8ull));
    x_MAXPS(&x3_, x0_);
    x0_ = XLDS(0x1f6fba0ull, 16);
    x_ADDPS(&x0_, XLD((R(2)), 16));
    x_MINPS(&x2_, x3_);
    XST((R(2)), x0_, 16);
    x3_ = x6_;
    x1_ = XLD((R(0)), 16);
    x_XORPS(&x0_, x0_);
    x13_ = XLD((R(9)), 16);
    x_CMPPS(&x0_, x1_, 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(3) = (uint32_t)((uint32_t)x0_.q[0]);
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x2_);
    XSTS((R(4)+0x30ull), x2_, 16);
    x_SUBSD(&x3_, x0_);
    x_MULSD(&x0_, x11_);
    x_CVTSS2SD(&x9_, x1_);
    x_MULSD(&x3_, x12_);
    x_CVTSS2SD(&x8_, x13_);
    x_ADDSD(&x3_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d4e5b; }
    goto L_15d4e46;
L_15d4e46:
    x_DIVSD(&x3_, x9_);
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x15d4e53ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cdd7e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = x0_;
    x_MULSD(&x3_, x9_);
    goto L_15d4e5b;
L_15d4e5b:
    x_XORPS(&x7_, x7_);
    rt_ucomi(&F, x8_.g[0], (x7_).g[0]);
    if (CC_P(&F)) { goto L_15d4e6c; }
    goto L_15d4e65;
L_15d4e65:
    if (CC_NE(&F)) { goto L_15d4e6c; }
    goto L_15d4e67;
L_15d4e67:
    x_XORPS(&x0_, x0_);
    goto L_15d4e78;
L_15d4e6c:
    x1_ = x8_;
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x15d4e78ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cfd0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d4e78;
L_15d4e78:
    x1_ = XLDS((R(4)+0x34ull), 4);
    x_CVTSD2SS(&x0_, x0_);
    x_CVTPS2PD(&x1_, x1_);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = x6_;
    x_SUBSD(&x0_, x1_);
    x_MULSD(&x1_, x11_);
    x_MULSD(&x0_, x12_);
    x_ADDSD(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d4eb3; }
    goto L_15d4ea4;
L_15d4ea4:
    x_DIVSD(&x0_, x9_);
    R(4) -= 8; STS64(R(4), 0x15d4eaeull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cdd7e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSD(&x0_, x9_);
    goto L_15d4eb3;
L_15d4eb3:
    rt_ucomi(&F, x8_.g[0], (x7_).g[0]);
    if (CC_P(&F)) { goto L_15d4ec1; }
    goto L_15d4eba;
L_15d4eba:
    if (CC_NE(&F)) { goto L_15d4ec1; }
    goto L_15d4ebc;
L_15d4ebc:
    x_XORPS(&x0_, x0_);
    goto L_15d4eca;
L_15d4ec1:
    x1_ = x8_;
    R(4) -= 8; STS64(R(4), 0x15d4ecaull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cfd0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d4eca;
L_15d4eca:
    x1_ = XLDS((R(4)+0x38ull), 4);
    x_CVTSD2SS(&x0_, x0_);
    x_CVTPS2PD(&x1_, x1_);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = x6_;
    x_SUBSD(&x0_, x1_);
    x_MULSD(&x1_, x11_);
    x_MULSD(&x0_, x12_);
    x_ADDSD(&x0_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d4f05; }
    goto L_15d4ef6;
L_15d4ef6:
    x_DIVSD(&x0_, x9_);
    R(4) -= 8; STS64(R(4), 0x15d4f00ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cdd7e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_MULSD(&x0_, x9_);
    goto L_15d4f05;
L_15d4f05:
    rt_ucomi(&F, x8_.g[0], (x7_).g[0]);
    if (CC_P(&F)) { goto L_15d4f13; }
    goto L_15d4f0c;
L_15d4f0c:
    if (CC_NE(&F)) { goto L_15d4f13; }
    goto L_15d4f0e;
L_15d4f0e:
    x_XORPS(&x0_, x0_);
    goto L_15d4f1c;
L_15d4f13:
    x1_ = x8_;
    R(4) -= 8; STS64(R(4), 0x15d4f1cull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cfd0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d4f1c;
L_15d4f1c:
    x1_ = XLDS((R(4)+0x3cull), 4);
    x_CVTPS2PD(&x1_, x1_);
    x_CVTSD2SS(&x0_, x0_);
    x_SUBSD(&x6_, x1_);
    x_MULSD(&x1_, x11_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_MULSD(&x6_, x12_);
    x_ADDSD(&x6_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d4f5a; }
    goto L_15d4f45;
L_15d4f45:
    x_DIVSD(&x6_, x9_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x15d4f52ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cdd7e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x6_ = x0_;
    x_MULSD(&x6_, x9_);
    goto L_15d4f5a;
L_15d4f5a:
    rt_ucomi(&F, x8_.g[0], (x7_).g[0]);
    if (CC_P(&F)) { goto L_15d4f63; }
    goto L_15d4f61;
L_15d4f61:
    if (CC_E(&F)) { goto L_15d4f72; }
    goto L_15d4f63;
L_15d4f63:
    x1_ = x8_;
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x15d4f6full); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cfd0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    goto L_15d4f72;
L_15d4f72:
    x1_ = XLDS((R(4)+0x20ull), 16);
    R(11) = (R(4)+0xc0ull);
    R(3) = LD64((R(11)+0x10ull));
    x_XORPS(&x0_, x0_);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(0) = R(7);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_CVTSD2SS(&x0_, x7_);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x_SHUFPS(&x1_, x1_, 147);
    memcpy(&x1_, &x0_, 4);
    x_SHUFPS(&x1_, x1_, 57);
    x_CMPPS(&x10_, x1_, 2);
    { XMM t_ = x10_; x_PSRAD(&t_, immx(31)); x10_ = t_; }
    x_ADDPS(&x13_, x1_);
    x0_ = x10_;
    x_ANDPS(&x10_, x1_);
    x_ANDNPS(&x0_, x13_);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x_ORPS(&x0_, x10_);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    XST((R(7)), x0_, 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_15d4ff0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15d4ff0:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xe0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LDS64((R(4)+0x128ull));
    x_XORPS(&x3_, x3_);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x9_ = x2_;
    R(0) = LDS64((R(4)+0x118ull));
    x10_ = x1_;
    x1_ = XLDS(0x1f6fba0ull, 16);
    x_XORPS(&x2_, x2_);
    x_ADDPS(&x1_, XLD((R(2)), 16));
    XSTS((R(4)+0x60ull), x13_, 16);
    x0_ = XLD((R(0)), 16);
    x_MULPS(&x0_, XLD((R(2)), 16));
    x13_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x50ull), x14_, 16);
    x14_ = XLDS(0x1f6ffe0ull, 16);
    x_MAXPS(&x3_, x0_);
    x0_ = x13_;
    XSTS((R(4)+0x40ull), x15_, 16);
    x_MINPS(&x0_, x3_);
    XST((R(2)), x1_, 16);
    x15_ = XLD((R(9)), 16);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x14_;
    x_ANDPS(&x0_, x15_);
    x_CMPPS(&x0_, XLDS(0x1f6f340ull, 16), 1);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    R(0) = (uint32_t)((uint32_t)x0_.q[0]);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d5094; }
    goto L_15d508c;
L_15d508c:
    XST((R(1)), x2_, 16);
    goto L_15d5301;
L_15d5094:
    R(0) = LDS64((R(4)+0x120ull));
    x_XORPS(&x0_, x0_);
    x1_ = XLDS((R(4)+0x20ull), 4);
    STS64((R(4)+0xf0ull), R(3));
    XSTS((R(4)+0xd0ull), x6_, 16);
    XSTS((R(4)+0xc0ull), x7_, 16);
    x7_ = XLDS(0x1f6dc78ull, 8);
    XSTS((R(4)+0xb0ull), x8_, 16);
    x2_ = x7_;
    x8_ = XLD((R(0)), 16);
    R(0) = LDS64((R(4)+0x110ull));
    x_CVTPS2PD(&x1_, x1_);
    x_CMPPS(&x0_, x8_, 1);
    x_SUBSD(&x2_, x1_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(31)); x0_ = t_; }
    x_MULSD(&x1_, x9_);
    R(3) = (uint32_t)((uint32_t)x0_.q[0]);
    XSTS((R(4)+0x80ull), x11_, 16);
    x_MULSD(&x2_, x10_);
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = XLD((R(0)), 16);
    x_ADDSD(&x2_, x1_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d5132; }
    goto L_15d5117;
L_15d5117:
    x_XORPS(&x6_, x6_);
    x_CVTSS2SD(&x6_, x8_);
    x_DIVSD(&x2_, x6_);
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x15d512bull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cdd7e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = x0_;
    x_MULSD(&x2_, x6_);
    goto L_15d5132;
L_15d5132:
    x11_ = XLDS(0x1f6dcb0ull, 8);
    x_XORPS(&x0_, x0_);
    x_CVTSS2SD(&x0_, x12_);
    x1_ = x11_;
    x_MULSD(&x0_, x2_);
    R(4) -= 8; STS64(R(4), 0x15d5150ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfd0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x24ull), 4);
    x3_ = x7_;
    x_XORPS(&x1_, x1_);
    x_CVTPS2PD(&x2_, x2_);
    x_CVTSD2SS(&x1_, x0_);
    x_SUBSD(&x3_, x2_);
    x_MULSD(&x2_, x9_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x_MULSD(&x3_, x10_);
    x_ADDSD(&x3_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d519a; }
    goto L_15d517f;
L_15d517f:
    x_XORPS(&x6_, x6_);
    x_CVTSS2SD(&x6_, x8_);
    x_DIVSD(&x3_, x6_);
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x15d5193ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cdd7e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = x0_;
    x_MULSD(&x3_, x6_);
    goto L_15d519a;
L_15d519a:
    x_XORPS(&x0_, x0_);
    x1_ = x11_;
    x_CVTSS2SD(&x0_, x12_);
    x_MULSD(&x0_, x3_);
    R(4) -= 8; STS64(R(4), 0x15d51afull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfd0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x28ull), 4);
    x3_ = x7_;
    x_XORPS(&x1_, x1_);
    x_CVTPS2PD(&x2_, x2_);
    x_CVTSD2SS(&x1_, x0_);
    x_SUBSD(&x3_, x2_);
    x_MULSD(&x2_, x9_);
    XSTS((R(4)+0x34ull), x1_, 4);
    x_MULSD(&x3_, x10_);
    x_ADDSD(&x3_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d51f9; }
    goto L_15d51de;
L_15d51de:
    x_XORPS(&x6_, x6_);
    x_CVTSS2SD(&x6_, x8_);
    x_DIVSD(&x3_, x6_);
    x0_ = x3_;
    R(4) -= 8; STS64(R(4), 0x15d51f2ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cdd7e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = x0_;
    x_MULSD(&x3_, x6_);
    goto L_15d51f9;
L_15d51f9:
    x_XORPS(&x0_, x0_);
    x1_ = x11_;
    x_CVTSS2SD(&x0_, x12_);
    x_MULSD(&x0_, x3_);
    R(4) -= 8; STS64(R(4), 0x15d520eull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfd0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLDS((R(4)+0x2cull), 4);
    x_XORPS(&x1_, x1_);
    x_CVTPS2PD(&x2_, x2_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    R(3) = LDS64((R(4)+0xf0ull));
    x_CVTSD2SS(&x1_, x0_);
    x_SUBSD(&x7_, x2_);
    x_MULSD(&x2_, x9_);
    XSTS((R(4)+0x38ull), x1_, 4);
    x_MULSD(&x7_, x10_);
    x_ADDSD(&x7_, x2_);
    if (CC_E(&F)) { goto L_15d525d; }
    goto L_15d5242;
L_15d5242:
    x_XORPS(&x6_, x6_);
    x_CVTSS2SD(&x6_, x8_);
    x_DIVSD(&x7_, x6_);
    x0_ = x7_;
    R(4) -= 8; STS64(R(4), 0x15d5256ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cdd7e4(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = x0_;
    x_MULSD(&x7_, x6_);
    goto L_15d525d;
L_15d525d:
    x_XORPS(&x0_, x0_);
    x1_ = x11_;
    x_CVTSS2SD(&x0_, x12_);
    x_MULSD(&x0_, x7_);
    R(4) -= 8; STS64(R(4), 0x15d5272ull); c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfd0c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLDS(0x1f6fb00ull, 16);
    x_XORPS(&x1_, x1_);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x11_ = XLDS((R(4)+0x80ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    x_CVTSD2SS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x_SHUFPS(&x0_, x0_, 147);
    memcpy(&x0_, &x1_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    x_ANDPS(&x14_, x0_);
    x_SUBPS(&x3_, x14_);
    x_CMPPS(&x13_, x14_, 2);
    { XMM t_ = x13_; x_PSRAD(&t_, immx(31)); x13_ = t_; }
    x_SUBPS(&x3_, XLDS(0x1f6f340ull, 16));
    x_ANDPS(&x3_, x13_);
    x_ANDNPS(&x13_, x14_);
    x_ORPS(&x3_, x13_);
    x_CVTPS2DQ(&x0_, x3_);
    x1_ = x3_;
    x_CVTDQ2PS(&x2_, x0_);
    x_CMPPS(&x1_, x2_, 1);
    x_ANDPS(&x1_, XLDS(0x1f6f970ull, 16));
    x_SUBPS(&x2_, x1_);
    x_SUBPS(&x3_, x2_);
    x_MULPS(&x3_, x15_);
    XST((R(7)), x3_, 16);
    goto L_15d5301;
L_15d5301:
    x14_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0xe0ull);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    R(0) = R(7);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x15_ = XLDS((R(4)+0x40ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15d5330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15d5330:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff5f8ull);
    { uint64_t a_ = R(4), b_ = 0xae0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(7) = R(9);
    x6_ = XLDS(0x1f6f530ull, 16);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f590ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x3_ = x11_;
    x12_ = XLDS(0x1f702d0ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    R(0) = LD64((R(5)+0xa38ull));
    x14_ = XLDS(0x1f6f6c0ull, 16);
    x0_ = XLD((R(0)+0x8ull), 4);
    x1_ = XLD((R(0)), 8);
    x1_.q[1] = x0_.q[0];
    XSTS((R(4)+0x70ull), x1_, 16);
    x0_ = XLD((R(0)+0x18ull), 4);
    x1_ = XLD((R(0)+0x10ull), 8);
    x1_.q[1] = x0_.q[0];
    XST((R(5)+0xffffffffffffff80ull), x1_, 16);
    x0_ = XLD((R(0)+0x28ull), 4);
    x1_ = XLD((R(0)+0x20ull), 8);
    x1_.q[1] = x0_.q[0];
    XST((R(5)+0xffffffffffffff90ull), x1_, 16);
    x0_ = XLD((R(1)+0xbcull), 4);
    x2_ = XLD((R(1)+0xb4ull), 8);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, XLDS(0x1f6f490ull, 16));
    x_MULPS(&x2_, x14_);
    x_MULPS(&x6_, x2_);
    x_CVTPS2DQ(&x0_, x6_);
    x2_ = x6_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x12_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x12_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x12_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x12_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x12_, x3_);
    x_CVTPS2DQ(&x0_, x2_);
    x3_ = x12_;
    x_CVTDQ2PS(&x1_, x0_);
    x3_.q[0] = x12_.q[1];
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x11_, x2_);
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x6_, XLDS(0x1f702d0ull, 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x11_);
    x7_ = XLD((R(1)+0xc0ull), 8);
    x1_ = x6_;
    x13_ = XLD((R(1)+0xa8ull), 8);
    x4_ = x12_;
    x11_ = XLDS(0x1f6e4f0ull, 16);
    x2_ = x12_;
    x9_ = XLDS(0x1f6e800ull, 16);
    x5_ = x6_;
    x_MULSS(&x5_, x3_);
    x0_ = x6_;
    x0_.q[0] = x6_.q[1];
    x8_ = x11_;
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    XST((R(5)+0x6d0ull), x1_, 16);
    x_MULSS(&x4_, x3_);
    XST((R(5)+0x6c0ull), x2_, 16);
    XST((R(5)+0x6e0ull), x5_, 16);
    x_UNPCKLPS(&x5_, x1_);
    x_UNPCKLPS(&x2_, x4_);
    x5_.q[1] = x2_.q[0];
    x2_ = XLDS(0x1f6e890ull, 16);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD(0x21bb8f0ull, 16));
    XST((R(5)+0x650ull), x4_, 16);
    XST((R(5)+0x780ull), x11_, 16);
    XST((R(5)+0x360ull), x9_, 16);
    x_PSHUFD(&x1_, x0_, 78);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x12_, 85);
    x12_ = XLDS(0x1f6e410ull, 16);
    x_MULPS(&x0_, x5_);
    x10_ = x12_;
    XST((R(5)+0x6f0ull), x1_, 16);
    XST((R(5)+0x740ull), x12_, 16);
    x_MULPS(&x0_, XLD(0x21bb8e0ull, 16));
    XST((R(5)+0x700ull), x0_, 16);
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x0_ = XLD((R(1)+0xc8ull), 4);
    x7_.q[1] = x0_.q[0];
    x0_ = XLD((R(1)+0xb0ull), 4);
    x13_.q[1] = x0_.q[0];
    XST((R(5)+0x710ull), x7_, 16);
    x_PSHUFD(&x6_, x1_, 78);
    x_PSHUFD(&x0_, x1_, 0);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x1_, 255);
    x_PSHUFD(&x3_, x1_, 219);
    x_PSHUFD(&x5_, x1_, 36);
    x_PSHUFD(&x4_, x1_, 113);
    x1_ = XLDS(0x1f6e990ull, 16);
    x_MULPS(&x1_, x0_);
    x_MULPS(&x2_, x5_);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x1_, x3_);
    XST((R(5)+0x750ull), x2_, 16);
    XST((R(5)+0x720ull), x13_, 16);
    XST((R(5)+0x760ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e8b0ull, 16);
    x_MULPS(&x2_, x0_);
    x_PSHUFD(&x0_, x6_, 170);
    x_ADDPS(&x10_, x1_);
    XST((R(5)+0x770ull), x1_, 16);
    x1_ = XLDS(0x1f6e8c0ull, 16);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    XST((R(5)+0x850ull), x2_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x10_, 16);
    x_MULPS(&x1_, x4_);
    XST((R(5)+0x340ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = XLDS(0x1f6e980ull, 16);
    x_MULPS(&x2_, x0_);
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x350ull), x1_, 16);
    x_MULPS(&x2_, x4_);
    XST((R(5)+0xffffffffffffffb0ull), x8_, 16);
    XST((R(5)+0x370ull), x2_, 16);
    x1_ = XLDS(0x1f6e9a0ull, 16);
    x_PSHUFD(&x0_, x6_, 0);
    x_MULPS(&x1_, x0_);
    x_PSHUFD(&x0_, x7_, 0);
    x_MULPS(&x10_, x0_);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0xffffffffffffffd0ull), x13_, 16);
    x_PSHUFD(&x4_, x7_, 170);
    XST((R(5)+0x3b0ull), x9_, 16);
    XST((R(5)+0x380ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x2_ = x9_;
    XST((R(5)+0x3c0ull), x11_, 16);
    XST((R(5)+0x7d0ull), x11_, 16);
    XST((R(5)+0x7e0ull), x9_, 16);
    XST((R(5)+0x3d0ull), x12_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x390ull), x1_, 16);
    x_PSHUFD(&x1_, x7_, 85);
    x_XORPS(&x7_, x7_);
    x_MULPS(&x8_, x1_);
    XST((R(5)+0x7c0ull), x12_, 16);
    x_MULPS(&x4_, x2_);
    XST((R(5)+0xffffffffffffffc0ull), x2_, 16);
    x3_ = XLD((R(8)+0x150ull), 8);
    x0_ = XLD((R(8)+0x158ull), 4);
    x3_.q[1] = x0_.q[0];
    x_PSHUFD(&x2_, x3_, 170);
    x_MULPS(&x9_, x2_);
    x_PSHUFD(&x1_, x3_, 85);
    x_MULPS(&x11_, x1_);
    x_PSHUFD(&x0_, x3_, 0);
    x1_ = x9_;
    x_MULPS(&x12_, x0_);
    XST((R(5)+0x3a0ull), x3_, 16);
    x3_ = x11_;
    x_PSHUFD(&x2_, x4_, 170);
    x_MULPS(&x1_, x2_);
    x2_ = x9_;
    x_PSHUFD(&x0_, x4_, 85);
    x5_ = x12_;
    x_MULPS(&x3_, x0_);
    x_PSHUFD(&x0_, x4_, 0);
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x3_, x1_);
    x_PSHUFD(&x0_, x8_, 170);
    x_MULPS(&x2_, x0_);
    x0_ = x11_;
    x_PSHUFD(&x1_, x8_, 85);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x3f0ull), x3_, 16);
    XST((R(5)+0x400ull), x5_, 16);
    x_ADDPS(&x5_, x3_);
    x3_ = x12_;
    x_PSHUFD(&x1_, x10_, 85);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x11_);
    x_PSHUFD(&x0_, x8_, 0);
    x_MULPS(&x3_, x0_);
    XST((R(5)+0x420ull), x2_, 16);
    x_PSHUFD(&x0_, x10_, 170);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0x430ull), x3_, 16);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, x10_, 0);
    XST((R(5)+0x790ull), x10_, 16);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x7a0ull), x8_, 16);
    XST((R(5)+0x7b0ull), x4_, 16);
    XST((R(5)+0x7f0ull), x12_, 16);
    XST((R(5)+0x800ull), x11_, 16);
    XST((R(5)+0x810ull), x9_, 16);
    XST((R(5)+0x450ull), x1_, 16);
    XST((R(5)+0x3e0ull), x7_, 16);
    XST((R(5)+0x860ull), x12_, 16);
    XST((R(5)+0x870ull), x11_, 16);
    XST((R(5)+0x880ull), x9_, 16);
    XST((R(5)+0x890ull), x7_, 16);
    XST((R(5)+0x410ull), x5_, 16);
    XST((R(5)+0x440ull), x3_, 16);
    x_MULPS(&x2_, x12_);
    XST((R(5)+0x460ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    x_PSHUFD(&x1_, x13_, 85);
    x_PSHUFD(&x0_, x13_, 170);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x1_, x11_);
    XST((R(5)+0xffffffffffffffa0ull), x2_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x3_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 16);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x470ull), x2_, 16);
    x_PSHUFD(&x0_, x13_, 0);
    x_MULPS(&x0_, x12_);
    XST((R(5)+0x820ull), x2_, 16);
    XST((R(5)+0x830ull), x3_, 16);
    XST((R(5)+0x840ull), x5_, 16);
    XST((R(5)+0x490ull), x0_, 16);
    x_ADDPS(&x0_, x1_);
    XST((R(5)+0x480ull), x1_, 16);
    XST((R(5)+0x8a0ull), x2_, 16);
    XST((R(5)+0x8b0ull), x3_, 16);
    XST((R(5)+0x8c0ull), x5_, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    XST((R(5)+0x4a0ull), x0_, 16);
    XST((R(5)+0x8d0ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15d5959; }
    goto L_15d58c0;
L_15d58c0:
    R(1) = (uint32_t)(0x186040ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_15d5959; }
    goto L_15d58ce;
L_15d58ce:
    R(0) = LD64((R(3)+0x190ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d6940; }
    goto L_15d58de;
L_15d58de:
    { uint64_t a_ = LD64((R(3)+0x1a8ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d6940; }
    goto L_15d58ec;
L_15d58ec:
    { uint64_t a_ = LD8((R(0)+0x16ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = R(3);
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    R(14) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x48ull), R(14));
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = LD64((R(5)+0xa30ull));
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { goto L_15d5948; }
    goto L_15d5937;
L_15d5937:
    R(4) -= 8; STS64(R(4), 0x15d593cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d90d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x2b0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x2b0ull), r_);
    }
    goto L_15d6940;
L_15d5948:
    R(4) -= 8; STS64(R(4), 0x15d594dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d9fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(3)+0x2b0ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(3)+0x2b0ull), r_);
    }
    goto L_15d6940;
L_15d5959:
    STS64((R(4)+0xb10ull), R(12));
    R(12) = LD64((R(9)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x12ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15d6938; }
    goto L_15d596e;
L_15d596e:
    STS64((R(4)+0xb18ull), R(13));
    R(2) = 0x4b0000ull;
    STS64((R(4)+0xb20ull), R(15));
    XSTS((R(4)+0xa40ull), x15_, 16);
    R(1) = (uint32_t)(LD32((R(2)+R(0)*4+0x1126984ull)));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x15d599aull: goto L_15d599a;
    case 0x15d5a82ull: goto L_15d5a82;
    case 0x15d5b6aull: goto L_15d5b6a;
    case 0x15d5c52ull: goto L_15d5c52;
    case 0x15d5d3aull: goto L_15d5d3a;
    case 0x15d5e22ull: goto L_15d5e22;
    case 0x15d5f0aull: goto L_15d5f0a;
    case 0x15d60a6ull: goto L_15d60a6;
    case 0x15d6452ull: goto L_15d6452;
    case 0x15d6802ull: goto L_15d6802;
    case 0x15d68e4ull: goto L_15d68e4;
    case 0x15d691full: goto L_15d691f;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_15d599a:
    R(0) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(2) = R(7);
    R(9) = LD64((R(5)+0xa30ull));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d59ee; }
    goto L_15d59ae;
L_15d59ae:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d59e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15dae80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d59ee:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d5a33; }
    goto L_15d59f3;
L_15d59f3:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d5a2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15db400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5a33:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { goto L_15d5a78; }
    goto L_15d5a6e;
L_15d5a6e:
    R(4) -= 8; STS64(R(4), 0x15d5a73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15db930(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5a78:
    R(4) -= 8; STS64(R(4), 0x15d5a7dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15dbec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5a82:
    R(0) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(2) = R(7);
    R(9) = LD64((R(5)+0xa30ull));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d5ad6; }
    goto L_15d5a96;
L_15d5a96:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d5ad1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15dc450(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5ad6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d5b1b; }
    goto L_15d5adb;
L_15d5adb:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d5b16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15dc9e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5b1b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { goto L_15d5b60; }
    goto L_15d5b56;
L_15d5b56:
    R(4) -= 8; STS64(R(4), 0x15d5b5bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15dcf20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5b60:
    R(4) -= 8; STS64(R(4), 0x15d5b65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15dd4c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5b6a:
    R(0) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(2) = R(7);
    R(9) = LD64((R(5)+0xa30ull));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d5bbe; }
    goto L_15d5b7e;
L_15d5b7e:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d5bb9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15dda60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5bbe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d5c03; }
    goto L_15d5bc3;
L_15d5bc3:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d5bfeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15de3b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5c03:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { goto L_15d5c48; }
    goto L_15d5c3e;
L_15d5c3e:
    R(4) -= 8; STS64(R(4), 0x15d5c43ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15dec30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5c48:
    R(4) -= 8; STS64(R(4), 0x15d5c4dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15df4c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5c52:
    R(0) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(2) = R(7);
    R(9) = LD64((R(5)+0xa30ull));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d5ca6; }
    goto L_15d5c66;
L_15d5c66:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d5ca1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15dfe50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5ca6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d5ceb; }
    goto L_15d5cab;
L_15d5cab:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d5ce6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e0870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5ceb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { goto L_15d5d30; }
    goto L_15d5d26;
L_15d5d26:
    R(4) -= 8; STS64(R(4), 0x15d5d2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e11e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5d30:
    R(4) -= 8; STS64(R(4), 0x15d5d35ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e1b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5d3a:
    R(0) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(2) = R(7);
    R(9) = LD64((R(5)+0xa30ull));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d5d8e; }
    goto L_15d5d4e;
L_15d5d4e:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d5d89ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e2600(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5d8e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d5dd3; }
    goto L_15d5d93;
L_15d5d93:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d5dceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e2b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5dd3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { goto L_15d5e18; }
    goto L_15d5e0e;
L_15d5e0e:
    R(4) -= 8; STS64(R(4), 0x15d5e13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e3050(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5e18:
    R(4) -= 8; STS64(R(4), 0x15d5e1dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e3590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5e22:
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    R(2) = R(7);
    R(9) = LD64((R(5)+0xa30ull));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d5e76; }
    goto L_15d5e36;
L_15d5e36:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d5e71ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e3b30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5e76:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d5ebb; }
    goto L_15d5e7b;
L_15d5e7b:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d5eb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e3f70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5ebb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { goto L_15d5f00; }
    goto L_15d5ef6;
L_15d5ef6:
    R(4) -= 8; STS64(R(4), 0x15d5efbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e42b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5f00:
    R(4) -= 8; STS64(R(4), 0x15d5f05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e45f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d5f0a:
    R(2) = R(3);
    ST64((R(5)+0x150ull), 0x0ull);
    R(1) = (R(5)+0x150ull);
    R(4) -= 8; STS64(R(4), 0x15d5f24ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LD64((R(5)+0xa40ull));
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d691f; }
    goto L_15d5f34;
L_15d5f34:
    x6_ = XLDS(0x1f6f970ull, 16);
    R(15) = (R(3)+0x240ull);
    R(13) = (uint32_t)(LD8((R(5)+0xa48ull)));
    goto L_15d5f50;
L_15d5f50:
    R(2) = (R(5)+0xa0ull);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15d5f5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x15d5f6bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x15d5f77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xa0ull), 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x1_ = XLD((R(5)+0xb0ull), 16);
    R(1) = (R(4)+0x70ull);
    x2_ = XLD((R(5)+0xc0ull), 16);
    R(9) = R(6);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(13));
    R(8) = R(7);
    XST((R(5)+0x1f0ull), x0_, 16);
    x_SUBPS(&x0_, x14_);
    XST((R(5)+0x200ull), x1_, 16);
    x_SUBPS(&x1_, x14_);
    XST((R(5)+0x210ull), x2_, 16);
    x_SUBPS(&x2_, x14_);
    XST((R(5)+0x220ull), x7_, 16);
    XST((R(5)+0x230ull), x7_, 16);
    XST((R(5)+0x250ull), x0_, 16);
    XST((R(5)+0x260ull), x1_, 16);
    XST((R(5)+0x270ull), x2_, 16);
    XST((R(5)+0x240ull), x6_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    x0_ = XLD((R(3)+0x148ull), 4);
    x1_ = XLD((R(3)+0x144ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x220ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(15));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x250ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(14));
    XST((R(5)+0x4b0ull), x6_, 16);
    XST((R(5)+0x4c0ull), x7_, 16);
    XST((R(5)+0x4d0ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x15d605cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x150ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d6094; }
    goto L_15d6068;
L_15d6068:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d6094; }
    goto L_15d606f;
L_15d606f:
    R(0) = (R(5)+0x200ull);
    R(8) = R(14);
    R(9) = (R(5)+0x1f0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(7);
    R(1) = (R(5)+0x150ull);
    R(4) -= 8; STS64(R(4), 0x15d6094ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d6094;
L_15d6094:
    { uint64_t a_ = R(14), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d609bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d5f50; }
    goto L_15d60a1;
L_15d60a1:
    goto L_15d691f;
L_15d60a6:
    R(2) = R(3);
    ST64((R(5)+0x170ull), 0x0ull);
    R(1) = (R(5)+0x170ull);
    R(4) -= 8; STS64(R(4), 0x15d60c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f6db88ull, 4);
    R(15) = LD64((R(5)+0xa40ull));
    x9_ = x1_;
    x10_ = x1_;
    x_SUBSS(&x9_, XLD((R(3)+0x60ull), 4));
    x_SUBSS(&x10_, XLD((R(3)+0x64ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0x68ull), 4));
    x_SHUFPS(&x9_, x9_, 0);
    x_SHUFPS(&x10_, x10_, 0);
    XST((R(5)+0x910ull), x9_, 16);
    x11_ = x1_;
    XST((R(5)+0x920ull), x10_, 16);
    x_SHUFPS(&x11_, x11_, 0);
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d691f; }
    goto L_15d6114;
L_15d6114:
    x13_ = XLDS(0x1f6ebc0ull, 16);
    R(14) = (R(3)+0x240ull);
    x15_ = XLDS(0x1f6ea10ull, 16);
    x_XORPS(&x12_, x12_);
    x6_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x8_, x8_);
    R(13) = (uint32_t)(LD8((R(5)+0xa48ull)));
    goto L_15d6150;
L_15d6150:
    R(2) = (R(5)+0xd0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15d615full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xe0ull);
    R(4) -= 8; STS64(R(4), 0x15d616bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xf0ull);
    R(4) -= 8; STS64(R(4), 0x15d6177ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0xd0ull), 16);
    R(9) = (R(5)+0x100ull);
    x1_ = XLD((R(5)+0xe0ull), 16);
    R(8) = (R(5)+0x110ull);
    XST((R(5)+0x10ull), x0_, 16);
    R(1) = (R(5)+0x1d0ull);
    x0_ = XLD((R(5)+0xf0ull), 16);
    R(2) = R(14);
    XST((R(5)+0x30ull), x0_, 16);
    XST((R(5)+0x20ull), x1_, 16);
    XST((R(5)+0x100ull), x13_, 16);
    XST((R(5)+0x110ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x15d61c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x1d0ull), 16);
    R(2) = (R(5)+0x90ull);
    x2_ = x14_;
    XST((R(5)+0x4e0ull), x6_, 16);
    x_CMPPS(&x2_, XLD((R(5)+0x10ull), 16), 2);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x1_ = x12_;
    x_PCMPEQD(&x1_, x4_);
    XST((R(5)+0x4f0ull), x8_, 16);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x6_;
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x500ull), x6_, 16);
    x_ANDPS(&x0_, x1_);
    XST((R(5)+0x510ull), x8_, 16);
    x_ANDNPS(&x1_, XLD((R(5)+0x10ull), 16));
    x2_ = x14_;
    x_CMPPS(&x2_, XLD((R(5)+0x20ull), 16), 2);
    x_ORPS(&x0_, x1_);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    XST((R(5)+0x10ull), x0_, 16);
    x1_ = x15_;
    x_PCMPEQD(&x1_, x4_);
    XST((R(5)+0x520ull), x6_, 16);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x6_;
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x530ull), x8_, 16);
    x_ANDPS(&x0_, x1_);
    x2_ = x14_;
    x_ANDNPS(&x1_, XLD((R(5)+0x20ull), 16));
    R(1) = R(14);
    x_CMPPS(&x2_, XLD((R(5)+0x30ull), 16), 2);
    x_ORPS(&x0_, x1_);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x1_ = XLDS(0x1f6eb30ull, 16);
    XST((R(5)+0x20ull), x0_, 16);
    x_PCMPEQD(&x1_, x4_);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x6_;
    x_ANDPS(&x0_, x2_);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, XLD((R(5)+0x30ull), 16));
    x_ORPS(&x0_, x1_);
    XST((R(5)+0x30ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d629eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x90ull), 16);
    R(2) = (R(5)+0x40ull);
    x0_ = x6_;
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x1_, x9_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x550ull), x1_, 16);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x540ull), x0_, 16);
    x0_ = XLD((R(5)+0x10ull), 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x90ull), x1_, 16);
    XST((R(5)+0x10ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d62deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = x6_;
    x_SUBPS(&x2_, XLD((R(5)+0x40ull), 16));
    x0_ = XLD((R(5)+0x20ull), 16);
    R(2) = (R(5)+0x50ull);
    x1_ = x10_;
    x_MULPS(&x1_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x2_, x6_);
    XST((R(5)+0x570ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x560ull), x2_, 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x40ull), x1_, 16);
    XST((R(5)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d6319ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x10ull), 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(13));
    x_SUBPS(&x0_, x14_);
    XST((R(5)+0x280ull), x7_, 16);
    R(1) = (R(4)+0x70ull);
    XST((R(5)+0x290ull), x7_, 16);
    x2_ = x6_;
    x_SUBPS(&x2_, XLD((R(5)+0x50ull), 16));
    XST((R(5)+0x2a0ull), x6_, 16);
    x1_ = x11_;
    x_MULPS(&x1_, XLD((R(5)+0x50ull), 16));
    R(9) = R(6);
    R(8) = R(7);
    XST((R(5)+0x2b0ull), x0_, 16);
    x_MULPS(&x2_, x6_);
    XST((R(5)+0x590ull), x1_, 16);
    XST((R(5)+0x5a0ull), x6_, 16);
    XST((R(5)+0x5b0ull), x7_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x580ull), x2_, 16);
    x2_ = XLD((R(5)+0x30ull), 16);
    XST((R(5)+0x5c0ull), x7_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0x20ull), 16);
    x_SUBPS(&x1_, x14_);
    XST((R(5)+0x30ull), x2_, 16);
    x_SUBPS(&x2_, x14_);
    XST((R(5)+0x2c0ull), x1_, 16);
    XST((R(5)+0x2d0ull), x2_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    x0_ = XLD((R(3)+0x148ull), 4);
    x1_ = XLD((R(3)+0x144ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x280ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(14));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x2b0ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x15d640eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x170ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d6440; }
    goto L_15d641a;
L_15d641a:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d6440; }
    goto L_15d6421;
L_15d6421:
    R(0) = (R(5)+0x20ull);
    R(8) = R(15);
    R(9) = (R(5)+0x10ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(7);
    R(1) = (R(5)+0x170ull);
    R(4) -= 8; STS64(R(4), 0x15d6440ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d6440;
L_15d6440:
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d6447ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d6150; }
    goto L_15d644d;
L_15d644d:
    goto L_15d691f;
L_15d6452:
    R(2) = R(3);
    ST64((R(5)+0x190ull), 0x0ull);
    R(1) = (R(5)+0x190ull);
    R(4) -= 8; STS64(R(4), 0x15d646cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f6db88ull, 4);
    R(15) = LD64((R(5)+0xa40ull));
    x10_ = x1_;
    x11_ = x1_;
    x_SUBSS(&x10_, XLD((R(3)+0x60ull), 4));
    x_SUBSS(&x11_, XLD((R(3)+0x64ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0x68ull), 4));
    x_SHUFPS(&x10_, x10_, 0);
    x_SHUFPS(&x11_, x11_, 0);
    XST((R(5)+0x8e0ull), x10_, 16);
    x12_ = x1_;
    XST((R(5)+0x8f0ull), x11_, 16);
    x_SHUFPS(&x12_, x12_, 0);
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d691f; }
    goto L_15d64c0;
L_15d64c0:
    x15_ = XLDS(0x1f6ebc0ull, 16);
    R(14) = (R(3)+0x240ull);
    x9_ = XLDS(0x1f70500ull, 16);
    x_XORPS(&x13_, x13_);
    x6_ = XLDS(0x1f6f970ull, 16);
    x_XORPS(&x8_, x8_);
    R(13) = (uint32_t)(LD8((R(5)+0xa48ull)));
    goto L_15d64f0;
L_15d64f0:
    R(2) = (R(5)+0x1c0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x15d64ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x1b0ull);
    R(4) -= 8; STS64(R(4), 0x15d650bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0x1e0ull);
    R(4) -= 8; STS64(R(4), 0x15d6517ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x1c0ull), 16);
    R(9) = (R(5)+0x120ull);
    x1_ = XLD((R(5)+0x1b0ull), 16);
    R(8) = (R(5)+0x130ull);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    R(1) = (R(5)+0x140ull);
    x0_ = XLD((R(5)+0x1e0ull), 16);
    R(2) = R(14);
    XST((R(5)), x0_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    XST((R(5)+0x120ull), x15_, 16);
    XST((R(5)+0x130ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x15d6567ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d2900(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLD((R(5)+0x140ull), 16);
    R(2) = (R(5)+0x60ull);
    x2_ = x14_;
    XST((R(5)+0x5d0ull), x6_, 16);
    x_CMPPS(&x2_, XLD((R(5)+0xffffffffffffffe0ull), 16), 2);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x1_ = x13_;
    x_PCMPEQD(&x1_, x4_);
    XST((R(5)+0x5e0ull), x8_, 16);
    x_PXOR(&x1_, x9_);
    XST((R(5)+0x5f0ull), x6_, 16);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x6_;
    x_ANDPS(&x0_, x2_);
    XST((R(5)+0x600ull), x8_, 16);
    x_ANDPS(&x0_, x1_);
    XST((R(5)+0x610ull), x6_, 16);
    x_ANDNPS(&x1_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x2_ = x14_;
    x_CMPPS(&x2_, XLD((R(5)+0xfffffffffffffff0ull), 16), 2);
    x_ORPS(&x0_, x1_);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x1_ = XLDS(0x1f6ea10ull, 16);
    R(1) = R(14);
    x_PCMPEQD(&x1_, x4_);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    x_PXOR(&x1_, x9_);
    XST((R(5)+0x620ull), x8_, 16);
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x0_ = x6_;
    x_ANDPS(&x0_, x2_);
    x2_ = x14_;
    x_CMPPS(&x2_, XLD((R(5)), 16), 2);
    x_ANDPS(&x0_, x1_);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x_ANDNPS(&x1_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ORPS(&x0_, x1_);
    x1_ = XLDS(0x1f6eb30ull, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_PCMPEQD(&x1_, x4_);
    x_PXOR(&x1_, x9_);
    x0_ = x6_;
    { XMM t_ = x1_; x_PSRAD(&t_, immx(31)); x1_ = t_; }
    x_ANDPS(&x0_, x2_);
    x_ANDPS(&x0_, x1_);
    x_ANDNPS(&x1_, XLD((R(5)), 16));
    x_ORPS(&x0_, x1_);
    XST((R(5)), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d664dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x60ull), 16);
    x0_ = x6_;
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x1_, x10_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x640ull), x1_, 16);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x630ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x60ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    R(2) = (R(5)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x15d6687ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x70ull), 16);
    R(2) = (R(5)+0x80ull);
    x0_ = x6_;
    x_SUBPS(&x0_, x1_);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x660ull), x1_, 16);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x730ull), x0_, 16);
    x0_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d66c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(5)+0x80ull), 16);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x2_ = XLD((R(5)), 16);
    R(1) = (R(4)+0x70ull);
    STS8((R(4)+0x60ull), (uint64_t)(uint8_t)R(13));
    x0_ = x6_;
    x_SUBPS(&x0_, x1_);
    XST((R(5)+0x2e0ull), x7_, 16);
    x_MULPS(&x1_, x12_);
    R(9) = R(6);
    R(8) = R(7);
    XST((R(5)+0x2f0ull), x7_, 16);
    XST((R(5)+0x300ull), x6_, 16);
    x_MULPS(&x0_, x6_);
    XST((R(5)+0x680ull), x1_, 16);
    XST((R(5)+0x690ull), x6_, 16);
    XST((R(5)+0x6a0ull), x7_, 16);
    x_ADDPS(&x1_, x0_);
    XST((R(5)+0x670ull), x0_, 16);
    x0_ = XLD((R(5)+0xffffffffffffffe0ull), 16);
    x_SUBPS(&x0_, x14_);
    XST((R(5)+0x6b0ull), x7_, 16);
    XST((R(5)+0x80ull), x1_, 16);
    x_MULPS(&x2_, x1_);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    XST((R(5)+0x310ull), x0_, 16);
    x_SUBPS(&x1_, x14_);
    XST((R(5)), x2_, 16);
    x_SUBPS(&x2_, x14_);
    XST((R(5)+0x320ull), x1_, 16);
    XST((R(5)+0x330ull), x2_, 16);
    R(0) = (uint32_t)(LD8((R(3)+0x14cull)));
    x0_ = XLD((R(3)+0x148ull), 4);
    x1_ = XLD((R(3)+0x144ull), 4);
    STS8((R(4)+0x58ull), (uint64_t)(uint8_t)R(0));
    R(0) = (R(5)+0x2e0ull);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(3)+0x140ull), 4);
    XSTS((R(4)+0x48ull), x1_, 4);
    XSTS((R(4)+0x40ull), x0_, 4);
    STS64((R(4)+0x38ull), R(14));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0x310ull);
    STS64((R(4)+0x28ull), R(0));
    STS64((R(4)+0x20ull), R(15));
    R(4) -= 8; STS64(R(4), 0x15d67beull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d3070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x190ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d67f0; }
    goto L_15d67ca;
L_15d67ca:
    { uint64_t a_ = LD64((R(0)+0x10ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d67f0; }
    goto L_15d67d1;
L_15d67d1:
    R(0) = (R(5)+0xfffffffffffffff0ull);
    R(8) = R(15);
    R(9) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x20ull), R(0));
    R(2) = R(7);
    R(1) = (R(5)+0x190ull);
    R(4) -= 8; STS64(R(4), 0x15d67f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15d4960(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d67f0;
L_15d67f0:
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x15d67f7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_15d64f0; }
    goto L_15d67fd;
L_15d67fd:
    goto L_15d691f;
L_15d6802:
    R(0) = (uint32_t)(LD32((R(3)+0x74ull)));
    R(2) = R(7);
    R(9) = LD64((R(5)+0xa30ull));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d6856; }
    goto L_15d6816;
L_15d6816:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d6851ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e4a00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d6856:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d689b; }
    goto L_15d685b;
L_15d685b:
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d6896ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e5290(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d689b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(0) = LD64((R(5)+0xa50ull));
    STS64((R(4)+0x40ull), R(0));
    R(0) = (uint32_t)(LD8((R(5)+0xa48ull)));
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(5)+0xa40ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    if (CC_NE(&F)) { goto L_15d68dd; }
    goto L_15d68d6;
L_15d68d6:
    R(4) -= 8; STS64(R(4), 0x15d68dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e5a50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d68dd:
    R(4) -= 8; STS64(R(4), 0x15d68e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e6220(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d68e4:
    { uint64_t a_ = LD64((R(3)+0x168ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(2) = R(7);
    R(0) = LD64((R(5)+0xa40ull));
    R(1) = R(3);
    STS64((R(4)+0x30ull), R(0));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x28ull), R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    if (CC_E(&F)) { goto L_15d691a; }
    goto L_15d6913;
L_15d6913:
    R(4) -= 8; STS64(R(4), 0x15d6918ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e6b20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d691a:
    R(4) -= 8; STS64(R(4), 0x15d691full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_15e6e20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_15d691f;
L_15d691f:
    R(15) = LDS64((R(4)+0xb20ull));
    R(13) = LDS64((R(4)+0xb18ull));
    x15_ = XLDS((R(4)+0xa40ull), 16);
    goto L_15d6938;
L_15d6938:
    R(12) = LDS64((R(4)+0xb10ull));
    goto L_15d6940;
L_15d6940:
    R(11) = (R(4)+0xae0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15d69d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_15d69d0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(15) = 0x4b0000ull;
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(6) = R(9);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    R(14) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f70010ull, 4);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6d970ull, 4);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(1)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15d6c56; }
    goto L_15d6a61;
L_15d6a61:
    R(2) = (uint32_t)(LD32((R(15)+R(0)*4+0x11272e4ull)));
    { uint64_t a_ = R(2), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    switch (R(2)) {
    case 0x15d6a6eull: goto L_15d6a6e;
    case 0x15d6a7eull: goto L_15d6a7e;
    case 0x15d6abbull: goto L_15d6abb;
    case 0x15d6ac5ull: goto L_15d6ac5;
    case 0x15d6b27ull: goto L_15d6b27;
    case 0x15d6b3full: goto L_15d6b3f;
    case 0x15d6b59ull: goto L_15d6b59;
    case 0x15d6b6eull: goto L_15d6b6e;
    case 0x15d6bf0ull: goto L_15d6bf0;
    case 0x15d6c05ull: goto L_15d6c05;
    case 0x15d6c56ull: goto L_15d6c56;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(2))(c); return;
    }
L_15d6a6e:
    x1_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    goto L_15d6c15;
L_15d6a7e:
    x1_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    x0_ = x1_;
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)+0xcull), x0_, 8);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(1)+0x18ull), 4);
    x_XORPS(&x1_, x13_);
    STS32((R(4)+0x28ull), 0x0ull);
    x0_ = x1_;
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)), x0_, 8);
    goto L_15d6c4f;
L_15d6abb:
    x1_ = XLD((R(1)+0x18ull), 4);
    goto L_15d6c0d;
L_15d6ac5:
    x6_ = XLD((R(1)+0x50ull), 4);
    x_MULSS(&x6_, x14_);
    x0_ = x6_;
    R(4) -= 8; STS64(R(4), 0x15d6ad7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = x0_;
    x0_ = x6_;
    x_MULSS(&x8_, XLD((R(7)+0x54ull), 4));
    x_ADDSS(&x8_, XLD((R(7)+0x18ull), 4));
    R(4) -= 8; STS64(R(4), 0x15d6aefull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce22d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_MULSS(&x0_, XLD((R(7)+0x54ull), 4));
    x1_ = x8_;
    x_UNPCKLPS(&x1_, x8_);
    x_XORPS(&x8_, x13_);
    XST((R(3)+0xcull), x1_, 8);
    x1_ = x8_;
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x0_ = XLDS(0x1f6e120ull, 4);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    x_UNPCKLPS(&x1_, x8_);
    goto L_15d6c45;
L_15d6b27:
    x0_ = XLDS(0x1f6d9d0ull, 4);
    x1_ = XLD((R(1)+0x18ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    goto L_15d6c15;
L_15d6b3f:
    x1_ = XLDS(0x1f6d9d0ull, 4);
    x0_ = XLD((R(1)+0x18ull), 4);
    STS32((R(4)+0x28ull), 0x3dcccccdull);
    goto L_15d6c18;
L_15d6b59:
    x1_ = XLDS(0x1f6da9cull, 4);
    STS32((R(4)+0x28ull), 0x3f000000ull);
    goto L_15d6c15;
L_15d6b6e:
    x4_ = XLD((R(1)+0x174ull), 4);
    x3_ = XLD((R(1)+0x170ull), 4);
    x0_ = x4_;
    x_SUBSS(&x0_, XLD((R(1)+0x180ull), 4));
    x2_ = XLD((R(1)+0x178ull), 4);
    x5_ = x3_;
    x_SUBSS(&x5_, XLD((R(1)+0x17cull), 4));
    x_ADDSS(&x3_, XLD((R(1)+0x17cull), 4));
    x_ADDSS(&x4_, XLD((R(1)+0x180ull), 4));
    x1_ = x2_;
    x_SUBSS(&x1_, XLD((R(1)+0x184ull), 4));
    x_ADDSS(&x2_, XLD((R(1)+0x184ull), 4));
    x_SHUFPS(&x5_, x5_, 225);
    memcpy(&x5_, &x0_, 4);
    x0_ = x4_;
    x_SHUFPS(&x5_, x5_, 198);
    memcpy(&x5_, &x1_, 4);
    x_SHUFPS(&x5_, x5_, 39);
    memcpy(&x5_, &x3_, 4);
    x_UNPCKLPS(&x0_, x2_);
    x_SHUFPS(&x5_, x5_, 57);
    XST((R(3)), x5_, 16);
    XST((R(3)+0x10ull), x0_, 8);
    XSTS((R(4)+0x38ull), x5_, 16);
    goto L_15d6c56;
L_15d6bf0:
    x0_ = XLD((R(1)+0x5cull), 4);
    x1_ = x0_;
    XSTS((R(4)+0x28ull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(1)+0x18ull), 4));
    goto L_15d6c15;
L_15d6c05:
    x1_ = XLDS(0x1f6da9cull, 4);
    goto L_15d6c0d;
L_15d6c0d:
    STS32((R(4)+0x28ull), 0x0ull);
    goto L_15d6c15;
L_15d6c15:
    x0_ = x1_;
    goto L_15d6c18;
L_15d6c18:
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)+0xcull), x0_, 8);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(3)+0xcull), 4);
    x2_ = XLD((R(3)+0x10ull), 4);
    x_XORPS(&x1_, x13_);
    x0_ = XLD((R(3)+0x14ull), 4);
    x_XORPS(&x2_, x13_);
    x_UNPCKLPS(&x1_, x2_);
    x_XORPS(&x0_, x13_);
    goto L_15d6c45;
L_15d6c45:
    XSTS((R(4)+0x28ull), x0_, 4);
    XST((R(3)), x1_, 8);
    goto L_15d6c4f;
L_15d6c4f:
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    goto L_15d6c56;
L_15d6c56:
    x2_ = XLD((R(7)+0xb4ull), 8);
    x0_ = XLD((R(7)+0xbcull), 4);
    x11_ = XLDS(0x1f6f590ull, 16);
    x6_ = XLDS(0x1f6f530ull, 16);
    x3_ = x11_;
    x12_ = XLDS(0x1f702d0ull, 16);
    x2_.q[1] = x0_.q[0];
    x_MULPS(&x2_, XLDS(0x1f6f490ull, 16));
    x_MULPS(&x2_, XLDS(0x1f6f6c0ull, 16));
    x_MULPS(&x6_, x2_);
    x_CVTPS2DQ(&x0_, x6_);
    x2_ = x6_;
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = XLDS(0x1f702a0ull, 16);
    x_SUBPS(&x2_, x1_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x3_, x2_);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_MULPS(&x0_, x1_);
    x2_ = x1_;
    x_MULPS(&x2_, x1_);
    x_MULPS(&x12_, x1_);
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_ADDPS(&x12_, XLDS(0x1f6fd80ull, 16));
    x_MULPS(&x12_, x2_);
    x_MULPS(&x2_, x2_);
    x_ADDPS(&x12_, x0_);
    x_MULPS(&x2_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x12_, x2_);
    x2_ = XLDS(0x1f70120ull, 16);
    x_ADDPS(&x2_, x6_);
    x_MULPS(&x12_, x3_);
    x_CVTPS2DQ(&x0_, x2_);
    x4_ = x12_;
    x3_ = x12_;
    x_CVTDQ2PS(&x1_, x0_);
    x3_.q[0] = x12_.q[1];
    x_SUBPS(&x2_, x1_);
    x_MULSS(&x4_, x3_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x_SUBPS(&x11_, x2_);
    x2_ = x12_;
    x0_ = x11_;
    x_MULPS(&x0_, x11_);
    x6_ = x0_;
    x1_ = x0_;
    x_MULPS(&x6_, XLDS(0x1f702d0ull, 16));
    x_MULPS(&x1_, x0_);
    x_MULPS(&x0_, XLDS(0x1f702a0ull, 16));
    x_ADDPS(&x6_, XLDS(0x1f6fd80ull, 16));
    x_ADDPS(&x0_, XLDS(0x1f6fbf0ull, 16));
    x_MULPS(&x6_, x1_);
    x_MULPS(&x1_, x1_);
    x_ADDPS(&x6_, x0_);
    x_MULPS(&x1_, XLDS(0x1f6fd00ull, 16));
    x_ADDPS(&x6_, x1_);
    x_MULPS(&x6_, x11_);
    x0_ = x6_;
    x5_ = x6_;
    x_MULSS(&x5_, x3_);
    x1_ = x6_;
    x1_.q[0] = x6_.q[1];
    x_MULSS(&x0_, x1_);
    x_MULSS(&x2_, x1_);
    x_UNPCKLPS(&x5_, x0_);
    x_PSHUFD(&x0_, x6_, 85);
    x_MULPS(&x0_, XLD(0x21bb8f0ull, 16));
    x_UNPCKLPS(&x2_, x4_);
    x5_.q[1] = x2_.q[0];
    x_PSHUFD(&x1_, x0_, 78);
    x_MULPS(&x1_, x5_);
    x_PSHUFD(&x0_, x12_, 85);
    x_MULPS(&x0_, x5_);
    x_MULPS(&x0_, XLD(0x21bb8e0ull, 16));
    x_PSHUFD(&x0_, x0_, 78);
    x_ADDPS(&x1_, x0_);
    x_PSHUFD(&x3_, x1_, 78);
    x1_ = x3_;
    x_MULPS(&x1_, x3_);
    x_PSHUFD(&x0_, x1_, 57);
    x2_ = XLDS(0x1f6f270ull, 16);
    x_ADDPS(&x1_, x0_);
    R(9) = (R(7)+0xc0ull);
    R(2) = (R(7)+0xa8ull);
    R(8) = (R(4)+0x38ull);
    R(1) = (R(4)+0x50ull);
    x_PSHUFD(&x0_, x1_, 78);
    x_ADDPS(&x0_, x1_);
    x_SQRTPS(&x1_, x0_);
    x_CMPPS(&x2_, x0_, 1);
    x_DIVPS(&x3_, x1_);
    { XMM t_ = x2_; x_PSRAD(&t_, immx(31)); x2_ = t_; }
    x0_ = x2_;
    x_ANDPS(&x3_, x2_);
    x_ANDNPS(&x0_, XLDS(0x1f6f840ull, 16));
    x_ORPS(&x0_, x3_);
    XSTS((R(4)+0x38ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x15d6e16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a332d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x50ull);
    R(1) = R(3);
    R(8) = R(3);
    R(4) -= 8; STS64(R(4), 0x15d6e26ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_908870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLD((R(3)), 4);
    x_MULSS(&x1_, XLD((R(14)), 4));
    x2_ = XLD((R(3)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x0_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(3)), x1_, 8);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    x1_ = XLD((R(3)+0xcull), 4);
    x_MULSS(&x1_, XLD((R(14)), 4));
    x2_ = XLD((R(3)+0x10ull), 4);
    x_MULSS(&x2_, XLD((R(14)+0x4ull), 4));
    x0_ = XLD((R(3)+0x14ull), 4);
    x_MULSS(&x0_, XLD((R(14)+0x8ull), 4));
    x_UNPCKLPS(&x1_, x2_);
    XST((R(3)+0xcull), x1_, 8);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD(0x20d9b48ull, 4);
    x2_ = XLD(0x20d9b40ull, 4);
    x1_ = XLD(0x20d9b44ull, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_XORPS(&x0_, x13_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD((R(7)+0x140ull), 4);
    rt_ucomi(&F, x0_.f[0], (x15_).f[0]);
    XSTS((R(4)+0x20ull), x2_, 4);
    x_XORPS(&x2_, x13_);
    XSTS((R(4)+0x24ull), x1_, 4);
    x_XORPS(&x1_, x13_);
    XSTS((R(4)+0x2cull), x2_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    if (CC_BE(&F)) { goto L_15d6f5c; }
    goto L_15d6ee4;
L_15d6ee4:
    R(0) = (uint32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d6f5c; }
    goto L_15d6eec;
L_15d6eec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d6f5c; }
    goto L_15d6ef1;
L_15d6ef1:
    x1_ = XLD(0x20d9b64ull, 4);
    x0_ = XLD(0x20d9b68ull, 4);
    x2_ = XLD(0x20d9b60ull, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x_XORPS(&x0_, x13_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x_XORPS(&x1_, x13_);
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = XLD((R(6)), 4);
    x_ANDPS(&x0_, XLDS(0x1f6ffe0ull, 16));
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = XLD((R(6)+0x4ull), 4);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    XSTS((R(4)+0x2cull), x2_, 4);
    x_XORPS(&x2_, x13_);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(6)), x0_, 8);
    XSTS((R(4)+0x20ull), x2_, 4);
    goto L_15d70c4;
L_15d6f5c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(7)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15d70c4; }
    goto L_15d6f69;
L_15d6f69:
    R(0) = (uint32_t)(LD8((R(15)+R(0)+0x1127350ull)));
    R(1) = (uint32_t)(LD32((R(15)+R(0)*4+0x1127338ull)));
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    switch (R(1)) {
    case 0x15d6f7full: goto L_15d6f7f;
    case 0x15d6fccull: goto L_15d6fcc;
    case 0x15d7013ull: goto L_15d7013;
    case 0x15d7050ull: goto L_15d7050;
    case 0x15d7070ull: goto L_15d7070;
    case 0x15d70c4ull: goto L_15d70c4;
    default: c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; TAIL rt_jump_fn(c, R(1))(c); return;
    }
L_15d6f7f:
    x2_ = XLD(0x20d9b60ull, 4);
    x1_ = XLD(0x20d9b64ull, 4);
    x0_ = XLD(0x20d9b68ull, 4);
    XSTS((R(4)+0x2cull), x2_, 4);
    x_XORPS(&x2_, x13_);
    XSTS((R(4)+0x30ull), x1_, 4);
    x_XORPS(&x1_, x13_);
    XSTS((R(4)+0x34ull), x0_, 4);
    x_XORPS(&x0_, x13_);
    XSTS((R(4)+0x20ull), x2_, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    goto L_15d70c4;
L_15d6fcc:
    x0_ = XLD(0x20d9b60ull, 4);
    x1_ = XLD(0x20d9b64ull, 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLD(0x20d9b68ull, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    STS32((R(4)+0x20ull), 0xbf800000ull);
    STS32((R(4)+0x24ull), 0xbf800000ull);
    STS32((R(4)+0x28ull), 0x0ull);
    goto L_15d70c4;
L_15d7013:
    x0_ = XLD((R(7)+0x50ull), 4);
    x_MULSS(&x0_, x14_);
    R(4) -= 8; STS64(R(4), 0x15d7022ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1ce27d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x1_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    x_XORPS(&x0_, x13_);
    XSTS((R(4)+0x20ull), x0_, 4);
    XSTS((R(4)+0x34ull), x1_, 4);
    STS32((R(4)+0x28ull), 0x0ull);
    goto L_15d70be;
L_15d7050:
    x0_ = XLD(0x20d9b50ull, 4);
    x1_ = XLD(0x20d9b54ull, 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLD(0x20d9b58ull, 4);
    goto L_15d708e;
L_15d7070:
    x0_ = XLD(0x20d9b80ull, 4);
    x1_ = XLD(0x20d9b84ull, 4);
    XSTS((R(4)+0x2cull), x0_, 4);
    x0_ = XLD(0x20d9b88ull, 4);
    goto L_15d708e;
L_15d708e:
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = XLD(0x21cf230ull, 4);
    XSTS((R(4)+0x20ull), x1_, 4);
    x1_ = XLD(0x21cf238ull, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x0_ = XLD(0x21cf234ull, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    goto L_15d70be;
L_15d70be:
    XSTS((R(4)+0x24ull), x0_, 4);
    goto L_15d70c4;
L_15d70c4:
    R(2) = (R(4)+0x50ull);
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x15d70d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a45c40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD(0x21cf230ull, 4);
    R(8) = (R(4)+0x20ull);
    x1_ = XLD(0x21cf234ull, 4);
    R(2) = (R(4)+0x50ull);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    R(1) = (R(4)+0x20ull);
    x0_ = XLD(0x21cf238ull, 4);
    XST((R(5)+0xffffffffffffff88ull), x0_, 4);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x15d710eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_908870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(6)+0x4ull), 4);
    x6_ = XLD((R(3)), 4);
    x4_ = XLD((R(3)+0x8ull), 4);
    x8_ = x6_;
    x5_ = XLD((R(3)+0x4ull), 4);
    x10_ = XLDS((R(4)+0x28ull), 4);
    x7_ = x5_;
    x15_ = XLDS((R(4)+0x2cull), 4);
    x2_ = x10_;
    x14_ = XLDS((R(4)+0x30ull), 4);
    x9_ = x15_;
    x13_ = XLDS((R(4)+0x34ull), 4);
    x12_ = XLDS((R(4)+0x20ull), 4);
    x11_ = XLDS((R(4)+0x24ull), 4);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x1_ = x11_;
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x8_, x0_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x9_, x3_);
    x0_ = x4_;
    x_ADDSS(&x0_, x2_);
    x2_ = x14_;
    x_ADDSS(&x7_, x1_);
    x_MULSS(&x2_, x3_);
    x_ADDSS(&x9_, XLD((R(3)+0xcull), 4));
    x1_ = x13_;
    x_MINSS(&x8_, x6_);
    x_ADDSS(&x2_, XLD((R(3)+0x10ull), 4));
    x_MINSS(&x0_, x4_);
    x_MULSS(&x1_, x3_);
    x_MINSS(&x7_, x5_);
    x_ADDSS(&x1_, XLD((R(3)+0x14ull), 4));
    XSTS((R(4)+0x28ull), x0_, 4);
    x0_ = x8_;
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x_UNPCKLPS(&x0_, x7_);
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x2_, XLD((R(3)+0x10ull), 4));
    x_MAXSS(&x1_, XLD((R(3)+0x14ull), 4));
    x_MAXSS(&x9_, XLD((R(3)+0xcull), 4));
    XSTS((R(4)+0x28ull), x1_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x0_ = x9_;
    x_UNPCKLPS(&x0_, x2_);
    XST((R(3)+0xcull), x0_, 8);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(6)), 4);
    x_MULSS(&x15_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x12_, x0_);
    x2_ = x15_;
    x_MULSS(&x11_, x0_);
    x1_ = x14_;
    x_MULSS(&x13_, x0_);
    x_MINSS(&x2_, x12_);
    x_MULSS(&x10_, x0_);
    x_MAXSS(&x15_, x12_);
    x0_ = x13_;
    x_MINSS(&x1_, x11_);
    x_MINSS(&x2_, XLD((R(3)), 4));
    x_MINSS(&x0_, x10_);
    x_MAXSS(&x14_, x11_);
    x_MAXSS(&x13_, x10_);
    x_MINSS(&x1_, XLD((R(3)+0x4ull), 4));
    x_MINSS(&x0_, XLD((R(3)+0x8ull), 4));
    R(11) = (R(4)+0x130ull);
    XSTS((R(4)+0x28ull), x0_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x0_ = x2_;
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x_UNPCKLPS(&x0_, x1_);
    XST((R(3)), x0_, 8);
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    x_MAXSS(&x15_, XLD((R(3)+0xcull), 4));
    x_MAXSS(&x14_, XLD((R(3)+0x10ull), 4));
    x_MAXSS(&x13_, XLD((R(3)+0x14ull), 4));
    x0_ = x15_;
    x15_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x_UNPCKLPS(&x0_, x14_);
    x14_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    XSTS((R(4)+0x28ull), x13_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    x13_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    XST((R(3)+0xcull), x0_, 8);
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(3) = LD64((R(11)+0x20ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_15d7370(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10]; XMM x0_ = c->x[0];
L_15d7370:
    x0_ = XLD((R(2)+0x30ull), 4);
    R(10) = R(1);
    x_PSHUFD(&x0_, x0_, 0);
    R(9) = (uint32_t)((uint32_t)x0_.q[0]);
    ST32((R(1)+0x240ull), (uint64_t)(uint32_t)R(9));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x16full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(1)+0x250ull), (uint64_t)(uint32_t)R(8));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(1)+0x260ull), (uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(1)+0x270ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+0x244ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x16full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(10)+0x254ull), (uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(10)+0x264ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x274ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(10)+0x248ull), (uint64_t)(uint32_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x16full, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST32((R(10)+0x258ull), (uint64_t)(uint32_t)R(2));
    ST32((R(10)+0x268ull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(9) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x278ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(10)+0x24cull), (uint64_t)(uint32_t)R(9));
    ST32((R(10)+0x25cull), (uint64_t)(uint32_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(10)+0x26cull), (uint64_t)(uint32_t)R(1));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(1) * (int64_t)(int32_t)0x6c078965ull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+0x27cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(10)+0x280ull), R(0));
    ST64((R(10)+0x288ull), R(0));
    ST64((R(10)+0x290ull), R(0));
    ST64((R(10)+0x298ull), R(0));
    ST64((R(10)+0x2a0ull), R(0));
    ST64((R(10)+0x2a8ull), R(0));
    ST32((R(10)+0x2b0ull), (uint64_t)(uint32_t)R(0));
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->x[0] = x0_; return;
}

void F_15d74a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_15d74a0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffa1ull);
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x10ull), R(12));
    R(14) = 0x1dab61aull;
    ST64((R(0)+0x18ull), R(15));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(12) = R(8);
    R(15) = R(2);
    R(7) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15d7837; }
    goto L_15d74e0;
L_15d74e0:
    R(1) = (uint32_t)(0x186040ull);
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)((uint64_t)(uint32_t)R(0)) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    }
    if (CC_AE(&F)) { goto L_15d7837; }
    goto L_15d74ee;
L_15d74ee:
    { uint64_t a_ = LD64((R(7)+0x190ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7837; }
    goto L_15d74fb;
L_15d74fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xdull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7535; }
    goto L_15d7500;
L_15d7500:
    R(1) = (R(7)+0x11cull);
    R(4) -= 8; STS64(R(4), 0x15d750cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d76be; }
    goto L_15d7515;
L_15d7515:
    R(1) = (R(7)+0x11cull);
    R(4) -= 8; STS64(R(4), 0x15d7521ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0x158ull));
    { uint64_t a_ = LD64((R(0)+0x1c8ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d76be; }
    goto L_15d7535;
L_15d7535:
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7575; }
    goto L_15d753b;
L_15d753b:
    R(1) = (R(7)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x15d7547ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d76be; }
    goto L_15d7550;
L_15d7550:
    R(1) = (R(7)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x15d755cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(0)+0x1e8ull);
    R(4) -= 8; STS64(R(4), 0x15d7568ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x158ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d76be; }
    goto L_15d7575;
L_15d7575:
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = 0x6ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d75a9; }
    goto L_15d757b;
L_15d757b:
    R(1) = (R(7)+0x118ull);
    R(4) -= 8; STS64(R(4), 0x15d7587ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d76be; }
    goto L_15d7590;
L_15d7590:
    R(1) = (R(7)+0x118ull);
    R(4) -= 8; STS64(R(4), 0x15d759cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x158ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d76be; }
    goto L_15d75a9;
L_15d75a9:
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = 0x13ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d75dd; }
    goto L_15d75af;
L_15d75af:
    R(1) = (R(7)+0x124ull);
    R(4) -= 8; STS64(R(4), 0x15d75bbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d76be; }
    goto L_15d75c4;
L_15d75c4:
    R(1) = (R(7)+0x124ull);
    R(4) -= 8; STS64(R(4), 0x15d75d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x160ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d76be; }
    goto L_15d75dd;
L_15d75dd:
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = 0x14ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7692; }
    goto L_15d75e7;
L_15d75e7:
    R(1) = (R(7)+0x128ull);
    R(4) -= 8; STS64(R(4), 0x15d75f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d76be; }
    goto L_15d75fc;
L_15d75fc:
    R(1) = (R(7)+0x128ull);
    R(4) -= 8; STS64(R(4), 0x15d7608ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(3) = (uint32_t)(LD32((R(0)+0x1f0ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7617; }
    goto L_15d7612;
L_15d7612:
    R(0) = R(13);
    goto L_15d7689;
L_15d7617:
    R(14) = LD64(0x21cbbc0ull);
    ST32((R(5)+0x67ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d767b; }
    goto L_15d7626;
L_15d7626:
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    R(2) = (R(5)+0x67ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(14);
    R(6) = (R(0)+R(0)*2);
    { uint64_t a_ = R(6), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15d7641ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d765e; }
    goto L_15d7649;
L_15d7649:
    goto L_15d7650;
L_15d7650:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15d765e; }
    goto L_15d7655;
L_15d7655:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x15d765cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_15d7650; }
    goto L_15d765e;
L_15d765e:
    R(0) = (uint32_t)(LD32((R(14)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d767b; }
    goto L_15d7672;
L_15d7672:
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7682; }
    goto L_15d767b;
L_15d767b:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x15d7682ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d7682;
L_15d7682:
    R(14) = 0x1dab61aull;
    goto L_15d7689;
L_15d7689:
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x160ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d76be; }
    goto L_15d7692;
L_15d7692:
    R(0) = (uint32_t)(LD8((R(7)+0x18cull)));
    { uint64_t a_ = LD8((R(7)+0xd8ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d76be; }
    goto L_15d76a1;
L_15d76a1:
    R(0) = (uint32_t)(LD32((R(7)+0x188ull)));
    { uint64_t a_ = LD32((R(7)+0xd0ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d76be; }
    goto L_15d76af;
L_15d76af:
    R(0) = (uint32_t)(LD8((R(7)+0x18dull)));
    { uint64_t a_ = LD8((R(7)+0xd9ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7710; }
    goto L_15d76be;
L_15d76be:
    R(0) = (uint32_t)(LD8((R(7)+0xd8ull)));
    ST64((R(7)+0x158ull), R(13));
    ST64((R(7)+0x160ull), R(13));
    x0_ = XLD(0x219ff30ull, 16);
    XST((R(7)+0x170ull), x0_, 16);
    x1_ = XLD(0x219ff40ull, 8);
    ST8((R(7)+0x18cull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xd0ull)));
    ST32((R(7)+0x188ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(7)+0xd9ull)));
    ST8((R(7)+0x18dull), (uint64_t)(uint8_t)R(0));
    XST((R(7)+0x180ull), x1_, 8);
    goto L_15d7710;
L_15d7710:
    { uint64_t a_ = LD64((R(7)+0x158ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d772a; }
    goto L_15d7719;
L_15d7719:
    { uint64_t a_ = LD64((R(7)+0x160ull)), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d772a; }
    goto L_15d7722;
L_15d7722:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x15d772aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_15d8910(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d772a;
L_15d772a:
    R(1) = LD64((R(7)+0x158ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7753; }
    goto L_15d7736;
L_15d7736:
    R(0) = LD64((R(1)+0x38ull));
    { uint64_t lk_ = (R(0)+0x4ull), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    R(0) = LD64((R(1)+0x38ull));
    R(1) = R(7);
    ST64((R(7)+0x190ull), R(0));
    R(4) -= 8; STS64(R(4), 0x15d7751ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_15d8dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d7786;
L_15d7753:
    R(1) = LD64((R(7)+0x160ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7786; }
    goto L_15d775f;
L_15d775f:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x15d7766ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_9827a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(7)+0x160ull));
    R(0) = LD64((R(1)+0xc8ull));
    { uint64_t lk_ = (R(0)+0x4ull), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    R(0) = LD64((R(1)+0xc8ull));
    ST64((R(7)+0x190ull), R(0));
    goto L_15d7786;
L_15d7786:
    { uint64_t a_ = LD32((R(7)+0x10ull)), b_ = 0xeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d77af; }
    goto L_15d778c;
L_15d778c:
    R(1) = (R(7)+0x120ull);
    R(4) -= 8; STS64(R(4), 0x15d7798ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d77af; }
    goto L_15d779d;
L_15d779d:
    R(2) = R(12);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x15d77a8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_9da9e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST64((R(7)+0x230ull), R(0));
    goto L_15d77af;
L_15d77af:
    x1_ = XLD((R(7)+0x150ull), 4);
    x_XORPS(&x0_, x0_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_P(&F)) { goto L_15d7837; }
    goto L_15d77bf;
L_15d77bf:
    if (CC_NE(&F)) { goto L_15d7837; }
    goto L_15d77c1;
L_15d77c1:
    { uint64_t a_ = LD32((R(7)+0xccull)), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7837; }
    goto L_15d77ca;
L_15d77ca:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d77d5; }
    goto L_15d77cf;
L_15d77cf:
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    goto L_15d77d8;
L_15d77d5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_15d77d8;
L_15d77d8:
    R(1) = 0x1f15db0ull;
    STS64((R(4)+0x28ull), R(14));
    STS64((R(4)+0x20ull), R(1));
    R(1) = (R(4)+0x20ull);
    STS64((R(4)+0x30ull), R(14));
    STS64((R(4)+0x38ull), R(14));
    ST8((R(5)+0xffffffffffffff9full), 0x1ull);
    ST64((R(5)+0xffffffffffffffa7ull), R(13));
    ST32((R(5)+0xffffffffffffffafull), (uint64_t)(uint32_t)R(13));
    ST64((R(5)+0xffffffffffffffb7ull), R(14));
    ST64((R(5)+0xffffffffffffffbfull), R(14));
    STS64((R(4)+0x40ull), R(14));
    STS32((R(4)+0x48ull), 0x6b6ull);
    ST32((R(5)+0xffffffffffffff83ull), 0xffffffffull);
    ST32((R(5)+0xffffffffffffff87ull), 0x200ull);
    ST32((R(5)+0xffffffffffffff8bull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffff8full), (uint64_t)(uint32_t)R(13));
    ST64((R(5)+0xffffffffffffff97ull), R(13));
    R(4) -= 8; STS64(R(4), 0x15d7837ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d7837;
L_15d7837:
    R(1) = (R(7)+0x12cull);
    R(4) -= 8; STS64(R(4), 0x15d7843ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_602540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(6) = R(0);
    R(15) = LDS64((R(4)+0x140ull));
    R(12) = LDS64((R(4)+0x138ull));
    { uint64_t a_ = R(0), b_ = LD64((R(7)+0x168ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7947; }
    goto L_15d7863;
L_15d7863:
    ST64((R(7)+0x168ull), R(0));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7940; }
    goto L_15d7873;
L_15d7873:
    R(2) = LD64((R(0)));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x140ull)); R(4) -= 8; STS64(R(4), 0x15d787full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d78e3; }
    goto L_15d7883;
L_15d7883:
    R(0) = 0x1f15df8ull;
    ST64((R(5)+0xffffffffffffffcfull), R(14));
    R(1) = R(6);
    ST64((R(5)+0xffffffffffffffc7ull), R(0));
    ST64((R(5)+0xffffffffffffffd7ull), R(14));
    ST64((R(5)+0xffffffffffffffdfull), R(14));
    ST8((R(5)+0xfull), 0x1ull);
    ST64((R(5)+0x17ull), R(13));
    ST32((R(5)+0x1full), (uint64_t)(uint32_t)R(13));
    ST64((R(5)+0x27ull), R(14));
    ST64((R(5)+0x2full), R(14));
    ST64((R(5)+0xffffffffffffffe7ull), R(14));
    ST32((R(5)+0xffffffffffffffefull), 0x6cbull);
    ST32((R(5)+0xfffffffffffffff3ull), 0xffffffffull);
    ST32((R(5)+0xfffffffffffffff7ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x15d78cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_4f5ca0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = (R(5)+0xffffffffffffffc7ull);
    ST32((R(5)+0xfffffffffffffffbull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffffull), (uint64_t)(uint32_t)R(13));
    ST64((R(5)+0x7ull), R(13));
    R(4) -= 8; STS64(R(4), 0x15d78e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d78e3;
L_15d78e3:
    R(0) = LD64((R(6)));
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x100ull)); R(4) -= 8; STS64(R(4), 0x15d78efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    R(2) = LD64((R(6)));
    R(1) = R(6);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0xf8ull)); R(4) -= 8; STS64(R(4), 0x15d78fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1];  }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = LD64((R(7)+0x210ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15d7921; }
    goto L_15d7912;
L_15d7912:
    R(2) = R(3);
    R(1) = (R(7)+0x1f8ull);
    R(4) -= 8; STS64(R(4), 0x15d7921ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_86a800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    goto L_15d7921;
L_15d7921:
    ST64((R(7)+0x208ull), R(3));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(8) = LD64((R(7)+0x1f8ull));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15d793cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_946da0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7947; }
    goto L_15d7940;
L_15d7940:
    ST64((R(7)+0x208ull), R(13));
    goto L_15d7947;
L_15d7947:
    R(3) = LDS64((R(4)+0x148ull));
    { uint64_t a_ = R(4), b_ = 0x100ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_15d7960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r1_ = c->r[1], r3_ = c->r[3], r4_ = c->r[4];
L_15d7960:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(1) = LD64((R(1)+0x190ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7985; }
    goto L_15d7975;
L_15d7975:
    R(4) -= 8; STS64(R(4), 0x15d797aull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_7e6160(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(3)+0x190ull), 0x0ull);
    goto L_15d7985;
L_15d7985:
    R(1) = LD64((R(3)+0x230ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d79a1; }
    goto L_15d7991;
L_15d7991:
    R(4) -= 8; STS64(R(4), 0x15d7996ull); c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; F_9ea350(c); r1_ = c->r[1]; r4_ = c->r[4]; 
    ST64((R(3)+0x230ull), 0x0ull);
    goto L_15d79a1;
L_15d79a1:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; return;
}

void F_15d79b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_15d79b0:
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x1e8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x40ull);
    R(2) = LD64((R(1)+0x158ull));
    R(15) = R(1);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d79ea; }
    goto L_15d79dc;
L_15d79dc:
    R(0) = LD64((R(2)+0x38ull));
    { uint64_t lk_ = (R(0)+0x4ull), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    R(3) = LD64((R(2)+0x38ull));
    goto L_15d7a0c;
L_15d79ea:
    R(1) = LD64((R(1)+0x160ull));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d88d7; }
    goto L_15d79fa;
L_15d79fa:
    R(0) = LD64((R(1)+0xc8ull));
    { uint64_t lk_ = (R(0)+0x4ull), ov_, nv_; do { ov_ = LD32(lk_);
    { uint64_t a_ = ov_, r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    nv_ = r_;
    }
    } while (!ATCASOK32(lk_, ov_, nv_)); }
    R(3) = LD64((R(1)+0xc8ull));
    goto L_15d7a0c;
L_15d7a0c:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d88d7; }
    goto L_15d7a15;
L_15d7a15:
    R(13) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0xe0ull)));
    R(8) = 0x1dab61aull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x18ull), R(13));
    R(7) = (uint32_t)(0x9ull);
    STS64((R(5)+0x48ull), R(14));
    R(12) = (uint32_t)(0x1ull);
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(7));
    R(2) = (R(13)*4);
    STS64((R(5)+0x8ull), R(12));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(14));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7abb; }
    goto L_15d7a53;
L_15d7a53:
    R(1) = (R(2)+0x3ull);
    { uint64_t a_ = R(1), b_ = 0x7d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d7a89; }
    goto L_15d7a60;
L_15d7a60:
    R(0) = (R(1)+0xfull);
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_15d7a73; }
    goto L_15d7a69;
L_15d7a69:
    R(0) = 0xffffffffffffff0ull;
    goto L_15d7a73;
L_15d7a73:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15d7a7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (R(4)+0x40ull);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7abb; }
    goto L_15d7a89;
L_15d7a89:
    R(1) = LD64(0x21cbb60ull);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x30ull), 0x6ffull);
    STS64((R(4)+0x28ull), R(8));
    R(8) = (uint32_t)(0x4ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x15d7ab0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_809990(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    STS64((R(5)+0x48ull), R(0));
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS32((R(5)+0x28ull), (uint64_t)(uint32_t)R(12));
    goto L_15d7abb;
L_15d7abb:
    { uint64_t a_ = R(0), b_ = 0x3ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(5)+0x1f8ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffffcull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x10ull), R(0));
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d7d22; }
    goto L_15d7ada;
L_15d7ada:
    R(13) = LDS64((R(5)+0x1f0ull));
    R(15) = R(0);
    R(1) = LDS64((R(5)+0x18ull));
    R(0) = R(14);
    STS64((R(5)+0x200ull), R(14));
    R(12) = R(14);
    goto L_15d7af5;
L_15d7af5:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7d15; }
    goto L_15d7afe;
L_15d7afe:
    { uint64_t a_ = LD8((R(13)+0xd8ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7b14; }
    goto L_15d7b07;
L_15d7b07:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(13)+0xd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7cf0; }
    goto L_15d7b14;
L_15d7b14:
    R(11) = (uint32_t)(LD32((R(3)+0xc8ull)));
    R(9) = LD64((R(3)+0xd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7b65; }
    goto L_15d7b28;
L_15d7b28:
    R(1) = (uint32_t)(LD32((R(12)+R(9)+0x20ull)));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0xb8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d7b60; }
    goto L_15d7b36;
L_15d7b36:
    R(2) = LD64((R(3)+0xa8ull));
    { uint64_t a_ = R(2), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_15d7b40;
L_15d7b40:
    R(8) = R(14);
    goto L_15d7b43;
L_15d7b43:
    R(1) = (uint32_t)(LD32((R(12)+R(9)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7b87; }
    goto L_15d7b4c;
L_15d7b4c:
    R(0) = (uint32_t)(LD32((R(3)+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(15)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_15d7ce5;
L_15d7b60:
    R(2) = R(14);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d7b63ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7b40;
L_15d7b65:
    R(2) = R(14);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d7b6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7b40; }
    goto L_15d7b6d;
L_15d7b6d:
    R(1) = (uint32_t)(LD32((R(12)+R(9)+0x20ull)));
    { uint64_t a_ = R(1), b_ = LD64((R(3)+0xb8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d7b79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7b40; }
    goto L_15d7b7b;
L_15d7b7b:
    R(8) = LD64((R(3)+0xa8ull));
    { uint64_t a_ = R(8), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d7b85ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7b43;
L_15d7b87:
    R(0) = (uint32_t)(LD32((R(12)+R(9)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7c3c; }
    goto L_15d7b95;
L_15d7b95:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7be7; }
    goto L_15d7b9a;
L_15d7b9a:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15d7bd9; }
    goto L_15d7ba2;
L_15d7ba2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_15d7bd9; }
    goto L_15d7ba7;
L_15d7ba7:
    R(0) = (R(2)+0x8ull);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_15d7bb0;
L_15d7bb0:
    R(1) = (uint32_t)(LD32((R(2))));
    R(9) = (uint32_t)(LD32((R(0)+0xfffffffffffffffcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7bcb; }
    goto L_15d7bbb;
L_15d7bbb:
    R(8) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7bcb; }
    goto L_15d7bc3;
L_15d7bc3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7bcb; }
    goto L_15d7bc8;
L_15d7bc8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    goto L_15d7bcb;
L_15d7bcb:
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d7bd7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7bb0; }
    goto L_15d7bd9;
L_15d7bd9:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    ST32((R(15)), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_15d7cde;
L_15d7be7:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15d7c2e; }
    goto L_15d7bef;
L_15d7bef:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_15d7c2e; }
    goto L_15d7bf4;
L_15d7bf4:
    R(0) = (R(8)+0x4ull);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_15d7c00;
L_15d7c00:
    R(1) = (uint32_t)(LD16((R(8))));
    R(9) = (uint32_t)(LD16((R(0)+0xfffffffffffffffeull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(9), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7c20; }
    goto L_15d7c0f;
L_15d7c0f:
    R(2) = (uint32_t)(LD16((R(0))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7c20; }
    goto L_15d7c17;
L_15d7c17:
    { uint64_t a_ = (uint64_t)(uint16_t)R(9), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7c20; }
    goto L_15d7c1d;
L_15d7c1d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    goto L_15d7c20;
L_15d7c20:
    { uint64_t a_ = R(0), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(10), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(10) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d7c2cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7c00; }
    goto L_15d7c2e;
L_15d7c2e:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    ST32((R(15)), (uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_15d7cde;
L_15d7c3c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7c53; }
    goto L_15d7c40;
L_15d7c40:
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    ST32((R(15)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_15d7ce5;
L_15d7c53:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7cc5; }
    goto L_15d7c58;
L_15d7c58:
    R(0) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(9) = R(14);
    R(10) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7c97; }
    goto L_15d7c67;
L_15d7c67:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d7c8c; }
    goto L_15d7c6e;
L_15d7c6e:
    goto L_15d7c70;
L_15d7c70:
    R(0) = (uint32_t)(LD32((R(2)+R(9)*4)));
    R(1) = (uint32_t)((R(8)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(2)+R(9)*4+0x4ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d7c8aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7c70; }
    goto L_15d7c8c;
L_15d7c8c:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    ST32((R(15)), (uint64_t)(uint32_t)R(2));
    goto L_15d7cde;
L_15d7c97:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d7cbb; }
    goto L_15d7c9e;
L_15d7c9e:
    goto L_15d7ca0;
L_15d7ca0:
    R(0) = (uint32_t)(LD16((R(8)+R(9)*2)));
    R(1) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = LD16((R(8)+R(9)*2+0x2ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d7cb9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7ca0; }
    goto L_15d7cbb;
L_15d7cbb:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    ST32((R(15)), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_15d7cde;
L_15d7cc5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7cd3; }
    goto L_15d7cca;
L_15d7cca:
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    ST32((R(15)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    goto L_15d7ce5;
L_15d7cd3:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15d7cdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_7e6160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = R(14);
    goto L_15d7cde;
L_15d7cde:
    R(10) = (uint32_t)(LDS32((R(5)+0x1f8ull)));
    goto L_15d7ce5;
L_15d7ce5:
    R(1) = LDS64((R(5)+0x18ull));
    R(0) = LDS64((R(5)+0x200ull));
    goto L_15d7cf0;
L_15d7cf0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(12) = r_;
    }
    STS32((R(5)+0x1f8ull), (uint64_t)(uint32_t)R(10));
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    STS64((R(5)+0x200ull), R(0));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d7d0full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7af5; }
    goto L_15d7d15;
L_15d7d15:
    R(15) = LDS64((R(5)+0x1f0ull));
    R(12) = (uint32_t)(0x1ull);
    goto L_15d7d22;
L_15d7d22:
    R(1) = R(14);
    STS64((R(5)+0x38ull), R(1));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7d71; }
    goto L_15d7d2e;
L_15d7d2e:
    R(9) = LD64((R(3)+0xa0ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7d69; }
    goto L_15d7d3a;
L_15d7d3a:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x208ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(3)+0x8ull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7d69; }
    goto L_15d7d47;
L_15d7d47:
    R(8) = (uint32_t)(LD8((R(3)+0x8ull)));
    R(1) = (uint32_t)(LD8((R(3)+0x9ull)));
    R(0) = (R(8)+R(8)*2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(3)+R(0)*4+0x44ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (R(8)+R(8)*2);
    R(0) = (uint32_t)(LD32((R(3)+R(0)*4+0x48ull)));
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS64((R(5)+0x8ull), R(0));
    goto L_15d7d6d;
L_15d7d69:
    STS64((R(5)+0x8ull), R(12));
    goto L_15d7d6d;
L_15d7d6d:
    STS64((R(5)+0x38ull), R(1));
    goto L_15d7d71;
L_15d7d71:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    R(9) = R(14);
    R(12) = (uint32_t)(0xffffffffull);
    if (CC_NE(&F)) {
    R(9) = R(3);
    }
    STS64((R(5)), R(9));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7ef4; }
    goto L_15d7d8e;
L_15d7d8e:
    R(0) = LD64((R(15)+0x158ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7d9f; }
    goto L_15d7d9a;
L_15d7d9a:
    R(3) = (uint32_t)(LD32((R(0)+0x8ull)));
    goto L_15d7db3;
L_15d7d9f:
    R(0) = LD64((R(15)+0x160ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7db0; }
    goto L_15d7dab;
L_15d7dab:
    R(3) = (uint32_t)(LD32((R(0)+0x8ull)));
    goto L_15d7db3;
L_15d7db0:
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_15d7db3;
L_15d7db3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7e2c; }
    goto L_15d7db7;
L_15d7db7:
    R(15) = LD64(0x21cbbc0ull);
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7e1b; }
    goto L_15d7dc6;
L_15d7dc6:
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    R(2) = (R(5)+0x30ull);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = R(15);
    R(6) = (R(0)+R(0)*2);
    { uint64_t a_ = R(6), b_ = LD64((R(15))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x15d7de1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_604890(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(0);
    { uint64_t a_ = R(0), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d7dfe; }
    goto L_15d7de9;
L_15d7de9:
    goto L_15d7df0;
L_15d7df0:
    { uint64_t a_ = LD32((R(2))), b_ = 0xfffffffeull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15d7dfe; }
    goto L_15d7df5;
L_15d7df5:
    { uint64_t a_ = R(2), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d7dfcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7df0; }
    goto L_15d7dfe;
L_15d7dfe:
    R(0) = (uint32_t)(LD32((R(15)+0x8ull)));
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = R(1), b_ = LD64((R(15))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7e1b; }
    goto L_15d7e12;
L_15d7e12:
    R(0) = LD64((R(2)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d7e27; }
    goto L_15d7e1b;
L_15d7e1b:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x15d7e22ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_81e1c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7e2c; }
    goto L_15d7e27;
L_15d7e27:
    R(1) = (uint32_t)(LD32((R(0)+0x8ull)));
    goto L_15d7e2f;
L_15d7e2c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_15d7e2f;
L_15d7e2f:
    R(2) = 0x1dab61aull;
    STS32((R(5)+0x104ull), (uint64_t)(uint32_t)R(1));
    R(0) = 0x1f15f00ull;
    STS64((R(5)+0xd8ull), R(2));
    R(1) = (R(5)+0xd0ull);
    STS64((R(5)+0xe0ull), R(2));
    STS64((R(5)+0xe8ull), R(2));
    STS64((R(5)+0x130ull), R(2));
    STS64((R(5)+0x138ull), R(2));
    STS64((R(5)+0xd0ull), R(0));
    STS64((R(5)+0xf0ull), R(2));
    STS8((R(5)+0x118ull), 0x1ull);
    STS64((R(5)+0x120ull), R(14));
    STS32((R(5)+0x128ull), (uint64_t)(uint32_t)R(14));
    STS32((R(5)+0xf8ull), 0x73eull);
    STS32((R(5)+0xfcull), (uint64_t)(uint32_t)R(12));
    STS32((R(5)+0x100ull), 0x200ull);
    STS32((R(5)+0x108ull), (uint64_t)(uint32_t)R(14));
    STS64((R(5)+0x110ull), R(14));
    R(4) -= 8; STS64(R(4), 0x15d7ebeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1531e80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(13) = LDS64((R(5)+0x1f0ull));
    ST64((R(13)+0x158ull), R(14));
    ST64((R(13)+0x160ull), R(14));
    ST64((R(13)+0x1a8ull), R(14));
    ST64((R(13)+0x1c8ull), R(14));
    ST64((R(13)+0x1e8ull), R(14));
    ST32((R(13)+0x150ull), (uint64_t)(uint32_t)R(14));
    goto L_15d8611;
L_15d7ef4:
    R(11) = (R(15)+0x198ull);
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(6));
    R(0) = LD64((R(11)+0x18ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    STS64((R(5)+0x40ull), R(11));
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15d7f24; }
    goto L_15d7f0e;
L_15d7f0e:
    R(2) = R(3);
    R(1) = R(11);
    R(4) -= 8; STS64(R(4), 0x15d7f19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_7e9620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = LDS64((R(5)));
    R(11) = (R(15)+0x198ull);
    goto L_15d7f24;
L_15d7f24:
    R(1) = LDS64((R(5)+0x18ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST64((R(11)+0x10ull), R(3));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST64((R(15)+0x150ull), R(14));
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(14));
    STS32((R(5)+0x1f8ull), (uint64_t)(uint32_t)R(0));
    STS32((R(5)+0x200ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d8490; }
    goto L_15d7f52;
L_15d7f52:
    R(7) = LDS64((R(5)+0x38ull));
    R(12) = R(14);
    R(8) = R(14);
    STS64((R(5)+0x20ull), R(14));
    goto L_15d7f60;
L_15d7f60:
    { uint64_t a_ = LD8((R(15)+0xd8ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d7f76; }
    goto L_15d7f69;
L_15d7f69:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(15)+0xd0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8469; }
    goto L_15d7f76;
L_15d7f76:
    R(2) = (uint32_t)(LD32((R(9)+0xc8ull)));
    R(15) = LD64((R(9)+0xd0ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d806f; }
    goto L_15d7f8d;
L_15d7f8d:
    R(1) = (uint32_t)(LD32((R(8)+R(15)+0x20ull)));
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0xb8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d8067; }
    goto L_15d7f9f;
L_15d7f9f:
    R(3) = LD64((R(9)+0xa8ull));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    goto L_15d7fa9;
L_15d7fa9:
    R(6) = R(14);
    goto L_15d7fac;
L_15d7fac:
    { uint64_t a_ = LD32((R(8)+R(15)+0x24ull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d809b; }
    goto L_15d7fb7;
L_15d7fb7:
    R(3) = LDS64((R(5)+0x10ull));
    R(1) = (R(5)+0x160ull);
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(0) = (uint32_t)(LD32((R(3)+R(12)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15d7fd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_81b690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(5)));
    R(1) = R(14);
    R(8) = LDS64((R(5)+0x160ull));
    R(2) = (uint32_t)(LD32((R(0)+0x78ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d8004; }
    goto L_15d7ff1;
L_15d7ff1:
    ST32((R(8)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+R(1)*4+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d8002ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7ff1; }
    goto L_15d8004;
L_15d8004:
    R(15) = LDS64((R(5)+0x1f0ull));
    { uint64_t a_ = LD64((R(15)+0x1a8ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d805b; }
    goto L_15d8014;
L_15d8014:
    R(0) = LDS64((R(5)+0x8ull));
    R(2) = (R(5)+0x58ull);
    R(9) = (uint32_t)(LD32((R(3)+R(12)*4)));
    STS64((R(5)+0x60ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x58ull), R(7));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(15)+0x198ull));
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LDS32((R(5)+0x1f8ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15d8049ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_15e7070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x_ADDSS(&x0_, XLD((R(15)+0x150ull), 4));
    XST((R(15)+0x150ull), x0_, 4);
    goto L_15d805b;
L_15d805b:
    R(1) = (R(5)+0x160ull);
    goto L_15d8378;
L_15d8067:
    R(3) = R(14);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d806aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7fa9;
L_15d806f:
    R(3) = R(14);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d8074ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7fa9; }
    goto L_15d807a;
L_15d807a:
    R(1) = (uint32_t)(LD32((R(8)+R(15)+0x20ull)));
    { uint64_t a_ = R(1), b_ = LD64((R(9)+0xb8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d8086ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7fa9; }
    goto L_15d808c;
L_15d808c:
    R(6) = LD64((R(9)+0xa8ull));
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d8096ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7fac;
L_15d809b:
    R(0) = (uint32_t)(LD32((R(8)+R(15)+0x28ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8169; }
    goto L_15d80a9;
L_15d80a9:
    R(0) = LDS64((R(5)+0x10ull));
    R(1) = (R(5)+0x140ull);
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(0) = (uint32_t)(LD32((R(0)+R(12)*4)));
    R(2) = (uint32_t)((R(0)+R(0)*2));
    R(4) -= 8; STS64(R(4), 0x15d80c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_81b690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(5)+0x20ull));
    R(2) = (uint32_t)(LD32((R(0)+R(15)+0x24ull)));
    R(0) = LDS64((R(5)));
    R(15) = LDS64((R(5)+0x140ull));
    R(8) = R(15);
    { uint64_t a_ = LD32((R(0)+0xc8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d80f1; }
    goto L_15d80e7;
L_15d80e7:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15d80efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_995880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d80f9;
L_15d80f1:
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15d80f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_995920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d80f9;
L_15d80f9:
    R(0) = LDS64((R(5)+0x8ull));
    R(2) = (R(5)+0x68ull);
    R(11) = LDS64((R(5)+0x40ull));
    R(8) = R(15);
    R(3) = LDS64((R(5)+0x10ull));
    STS64((R(5)+0x70ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x68ull), R(7));
    R(9) = (uint32_t)(LD32((R(3)+R(12)*4)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(11)));
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LDS32((R(5)+0x1f8ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15d8135ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_15e73f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(15) = LDS64((R(5)+0x1f0ull));
    R(1) = (R(5)+0x140ull);
    x_ADDSS(&x0_, XLD((R(15)+0x150ull), 4));
    XST((R(15)+0x150ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(3)+R(12)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(15)+0x154ull), 0x3ull);
    goto L_15d8387;
L_15d8169:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d820b; }
    goto L_15d8171;
L_15d8171:
    R(0) = LDS64((R(5)+0x10ull));
    R(9) = (uint32_t)(LD32((R(0)+R(12)*4)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(11)));
    R(1) = (R(0)+R(1)*4);
    R(0) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d81b3; }
    goto L_15d8190;
L_15d8190:
    STS64((R(5)+0x80ull), R(0));
    R(2) = (R(5)+0x78ull);
    R(0) = (uint32_t)(LDS32((R(5)+0x1f8ull)));
    R(8) = R(3);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x78ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15d81b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_15e73f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d81da;
L_15d81b3:
    STS64((R(5)+0x90ull), R(0));
    R(2) = (R(5)+0x88ull);
    R(0) = (uint32_t)(LDS32((R(5)+0x1f8ull)));
    R(8) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0x88ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15d81daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_15e79d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d81da;
L_15d81da:
    R(15) = LDS64((R(5)+0x1f0ull));
    R(0) = LDS64((R(5)+0x10ull));
    x_ADDSS(&x0_, XLD((R(15)+0x150ull), 4));
    XST((R(15)+0x150ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(0)+R(12)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(15)+0x154ull), 0x3ull);
    goto L_15d838c;
L_15d820b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d83a7; }
    goto L_15d8214;
L_15d8214:
    R(0) = LDS64((R(5)+0x10ull));
    R(1) = (R(5)+0x180ull);
    R(8) = (uint32_t)(LDS32(0x1dab30cull));
    R(0) = (uint32_t)(LD32((R(0)+R(12)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15d8234ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_81b690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LDS64((R(5)+0x20ull));
    R(1) = R(14);
    R(10) = LDS64((R(5)+0x180ull));
    R(2) = (uint32_t)(LD32((R(0)+R(15)+0x24ull)));
    R(0) = LDS64((R(5)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = LD32((R(0)+0xc8ull)), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d82b5; }
    goto L_15d8256;
L_15d8256:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8294; }
    goto L_15d825b;
L_15d825b:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    R(0) = R(14);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d8313; }
    goto L_15d8269;
L_15d8269:
    R(1) = R(10);
    goto L_15d8270;
L_15d8270:
    R(2) = (uint32_t)(LD32((R(3)+R(0)*4)));
    R(8) = (uint32_t)(LD32((R(3)+R(0)*4+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8287; }
    goto L_15d827d;
L_15d827d:
    ST32((R(1)), (uint64_t)(uint32_t)R(2));
    ST32((R(1)+0x4ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15d8287;
L_15d8287:
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d828dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d8270; }
    goto L_15d828f;
L_15d828f:
    goto L_15d8313;
L_15d8294:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d8313; }
    goto L_15d829b;
L_15d829b:
    goto L_15d82a0;
L_15d82a0:
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+R(1)*4+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d82b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d82a0; }
    goto L_15d82b3;
L_15d82b3:
    goto L_15d8313;
L_15d82b5:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d82f4; }
    goto L_15d82ba;
L_15d82ba:
    R(9) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d8313; }
    goto L_15d82c1;
L_15d82c1:
    R(2) = R(10);
    goto L_15d82d0;
L_15d82d0:
    R(0) = (uint32_t)(LD16((R(6)+R(1)*2)));
    R(8) = (uint32_t)(LD16((R(6)+R(1)*2+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d82ea; }
    goto L_15d82e0;
L_15d82e0:
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    goto L_15d82ea;
L_15d82ea:
    { uint64_t a_ = R(1), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d82f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d82d0; }
    goto L_15d82f2;
L_15d82f2:
    goto L_15d8313;
L_15d82f4:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_15d8313; }
    goto L_15d82fb;
L_15d82fb:
    goto L_15d8300;
L_15d8300:
    ST32((R(10)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(1) = (R(1)+0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(10)+R(1)*4+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d8311ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d8300; }
    goto L_15d8313;
L_15d8313:
    R(0) = LDS64((R(5)+0x8ull));
    R(2) = (R(5)+0x98ull);
    R(11) = LDS64((R(5)+0x40ull));
    R(8) = R(10);
    R(3) = LDS64((R(5)+0x10ull));
    STS64((R(5)+0xa0ull), R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    STS64((R(5)+0x98ull), R(7));
    R(9) = (uint32_t)(LD32((R(3)+R(12)*4)));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(11)));
    R(1) = (R(0)+R(1)*4);
    R(0) = (uint32_t)(LDS32((R(5)+0x1f8ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x15d8358ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_15e7070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(15) = LDS64((R(5)+0x1f0ull));
    R(1) = (R(5)+0x180ull);
    x_ADDSS(&x0_, XLD((R(15)+0x150ull), 4));
    XST((R(15)+0x150ull), x0_, 4);
    goto L_15d8378;
L_15d8378:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(3)+R(12)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(15)+0x154ull), 0x2ull);
    goto L_15d8387;
L_15d8387:
    R(4) -= 8; STS64(R(4), 0x15d838cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d838c;
L_15d838c:
    R(8) = LDS64((R(5)+0x20ull));
    R(11) = (R(15)+0x198ull);
    R(9) = LDS64((R(5)));
    R(10) = (uint32_t)(LDS32((R(5)+0x200ull)));
    goto L_15d8457;
L_15d83a7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8450; }
    goto L_15d83b0;
L_15d83b0:
    R(0) = LDS64((R(5)+0x10ull));
    R(9) = (uint32_t)(LD32((R(0)+R(12)*4)));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(13));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(11)));
    R(1) = (R(0)+R(1)*4);
    R(0) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d83f8; }
    goto L_15d83cf;
L_15d83cf:
    STS64((R(5)+0xb0ull), R(0));
    R(2) = (R(5)+0xa8ull);
    R(0) = (uint32_t)(LDS32((R(5)+0x1f8ull)));
    R(8) = R(3);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xa8ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15d83f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_15e7070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d841f;
L_15d83f8:
    STS64((R(5)+0xc0ull), R(0));
    R(2) = (R(5)+0xb8ull);
    R(0) = (uint32_t)(LDS32((R(5)+0x1f8ull)));
    R(8) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    STS64((R(5)+0xb8ull), R(7));
    R(4) -= 8; STS64(R(4), 0x15d841full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_15e7fc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d841f;
L_15d841f:
    R(15) = LDS64((R(5)+0x1f0ull));
    R(0) = LDS64((R(5)+0x10ull));
    x_ADDSS(&x0_, XLD((R(15)+0x150ull), 4));
    XST((R(15)+0x150ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = LD32((R(0)+R(12)*4)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(13) = (uint32_t)(r_);
    }
    ST32((R(15)+0x154ull), 0x2ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d844bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d838c;
L_15d8450:
    R(15) = LDS64((R(5)+0x1f0ull));
    goto L_15d8457;
L_15d8457:
    R(0) = (uint32_t)(LDS32((R(5)+0x1f8ull)));
    R(1) = LDS64((R(5)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(5)+0x1f8ull), (uint64_t)(uint32_t)R(0));
    goto L_15d8469;
L_15d8469:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(8), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(12), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(12) = r_;
    }
    STS32((R(5)+0x200ull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0x20ull), R(8));
    { uint64_t a_ = R(12), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d8481ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d7f60; }
    goto L_15d8487;
L_15d8487:
    R(7) = (uint32_t)(LDS32((R(5)+0x28ull)));
    R(12) = (uint32_t)(0xffffffffull);
    goto L_15d8490;
L_15d8490:
    R(3) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(0));
    R(6) = (R(15)+0x1d8ull);
    R(0) = LD64((R(6)+0x18ull));
    R(15) = LD64((R(6)+0x10ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15d84b5; }
    goto L_15d84aa;
L_15d84aa:
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15d84b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_86a800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d84b5;
L_15d84b5:
    ST64((R(6)+0x10ull), R(3));
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15d84e7; }
    goto L_15d84be;
L_15d84be:
    R(0) = LD64((R(6)));
    R(1) = (R(0)+R(15)*4);
    { uint64_t a_ = R(3), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_E(&F)) { goto L_15d84e7; }
    goto L_15d84ca;
L_15d84ca:
    goto L_15d84d0;
L_15d84d0:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d84dd; }
    goto L_15d84d5;
L_15d84d5:
    R(0) = (uint32_t)(LD32(0x20f74f0ull));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    goto L_15d84dd;
L_15d84dd:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d84e5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d84d0; }
    goto L_15d84e7;
L_15d84e7:
    R(13) = LDS64((R(5)+0x1f0ull));
    { uint64_t a_ = LD32((R(13)+0xccull)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8608; }
    goto L_15d84fb;
L_15d84fb:
    R(3) = LD64((R(13)+0x1a8ull));
    R(6) = (uint32_t)(0x32ull);
    R(0) = LD64((R(13)+0x1d0ull));
    { uint64_t a_ = R(3), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(6) = R(3);
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_15d852c; }
    goto L_15d851d;
L_15d851d:
    R(2) = R(6);
    R(1) = (R(13)+0x1b8ull);
    R(4) -= 8; STS64(R(4), 0x15d852cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_854150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d852c;
L_15d852c:
    ST64((R(13)+0x1c8ull), R(6));
    R(2) = R(6);
    x_XORPS(&x0_, x0_);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15d8545; }
    goto L_15d853e;
L_15d853e:
    x0_.f[0] = (float)((int64_t)(int64_t)R(2));
    goto L_15d855d;
L_15d8545:
    R(0) = R(2);
    R(1) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_.f[0] = (float)((int64_t)(int64_t)R(1));
    x_ADDSS(&x0_, x0_);
    goto L_15d855d;
L_15d855d:
    x3_ = XLD((R(13)+0x150ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x_XORPS(&x2_, x2_);
    R(9) = R(14);
    x_DIVSS(&x3_, x0_);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8608; }
    goto L_15d857c;
L_15d857c:
    R(2) = R(14);
    goto L_15d8580;
L_15d8580:
    x_XORPS(&x1_, x1_);
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_15d858f; }
    goto L_15d8588;
L_15d8588:
    x1_.f[0] = (float)((int64_t)(int64_t)R(9));
    goto L_15d85a7;
L_15d858f:
    R(0) = R(9);
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_.f[0] = (float)((int64_t)(int64_t)R(1));
    x_ADDSS(&x1_, x1_);
    goto L_15d85a7;
L_15d85a7:
    x_MULSS(&x1_, x3_);
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d85df; }
    goto L_15d85b0;
L_15d85b0:
    R(1) = LD64((R(13)+0x198ull));
    goto L_15d85c0;
L_15d85c0:
    R(0) = (R(2)+R(2)*4);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(1)+R(0)*4), 4));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_15d85df; }
    goto L_15d85d1;
L_15d85d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x2_ = x0_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(2), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d85ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d85c0; }
    goto L_15d85df;
L_15d85df:
    R(0) = LD64((R(13)+0x1b8ull));
    ST32((R(0)+R(9)*8+0x4ull), (uint64_t)(uint32_t)R(8));
    R(0) = LD64((R(13)+0x1b8ull));
    XST((R(0)+R(9)*8), x2_, 4);
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(9), b_ = LD64((R(13)+0x1c8ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d8602ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d8580; }
    goto L_15d8608;
L_15d8608:
    R(1) = LDS64((R(5)));
    R(4) -= 8; STS64(R(4), 0x15d8611ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_7e6160(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d8611;
L_15d8611:
    R(15) = LDS64((R(5)+0x48ull));
    R(6) = LD64(0x21cbb60ull);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d88f6; }
    goto L_15d8625;
L_15d8625:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d865c; }
    goto L_15d862e;
L_15d862e:
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15d8639ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d88c8; }
    goto L_15d8642;
L_15d8642:
    { uint64_t a_ = LD8((R(6)+0x1836ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d88f6; }
    goto L_15d864f;
L_15d864f:
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x15d8657ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1cc6404(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d88f6;
L_15d865c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x8ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15d87c9; }
    goto L_15d8665;
L_15d8665:
    { uint64_t a_ = LD64((R(6)+0x1840ull)), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8770; }
    goto L_15d8672;
L_15d8672:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8770; }
    goto L_15d867b;
L_15d867b:
    R(0) = LD64(0x20d1f40ull);
    { uint64_t a_ = R(0), b_ = 0xffffffffffffffffull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8792; }
    goto L_15d868c;
L_15d868c:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14810ull); R(4) -= 8; STS64(R(4), 0x15d8694ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(3) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d8792; }
    goto L_15d86a0;
L_15d86a0:
    { uint64_t a_ = R(15), b_ = LD64((R(0)+0x100ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8721; }
    goto L_15d86a9;
L_15d86a9:
    R(14) = LD64((R(15)+0xfffffffffffffff0ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d86cd; }
    goto L_15d86b2;
L_15d86b2:
    R(1) = LD64((R(0)));
    R(2) = R(14);
    R(8) = LD64((R(1)+0x30ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15d86c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15d86d7;
L_15d86cd:
    R(1) = R(15);
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x108ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    goto L_15d86d7;
L_15d86d7:
    R(0) = (uint32_t)(LD32((R(15)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(3)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(3)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(12), a_ = ATADD32((R(3)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(15)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0xfffffffffffffff8ull), r_);
    }
    goto L_15d8700;
L_15d8700:
    R(0) = LD64((R(3)+0x100ull));
    R(1) = LD64((R(0)+0xfffffffffffffff0ull));
    ST64((R(3)+0x100ull), R(1));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d871d; }
    goto L_15d8717;
L_15d8717:
    { uint64_t a_ = LD8((R(1)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d871bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d8700; }
    goto L_15d871d;
L_15d871d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_15d878a;
L_15d8721:
    R(1) = LD64((R(0)+0x108ull));
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_15d876c; }
    goto L_15d872d;
L_15d872d:
    { uint64_t a_ = R(1), b_ = LD64((R(0)+0x110ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(15), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_15d876c; }
    goto L_15d8739;
L_15d8739:
    R(2) = R(15);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x15d8744ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_80e500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (uint32_t)(LD32((R(15)+0xfffffffffffffff8ull)));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t b_ = R(1), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(1) = r_;
    }
    { uint64_t b_ = R(1), a_ = ATADD64((R(3)+0x50ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(1) = a_;
    }
    { uint64_t b_ = R(0), r_ = (0 - b_) & ~0ull; FL(F_SUB, 64, 0, b_, r_);
    R(0) = r_;
    }
    { uint64_t b_ = R(0), a_ = ATADD64((R(3)+0x68ull), b_), r_ = (a_ + b_) & ~0ull; FL(F_ADD, 64, a_, b_, r_);
    R(0) = a_;
    }
    { uint64_t b_ = (uint64_t)(uint32_t)R(12), a_ = ATADD32((R(3)+0x4cull), b_), r_ = (a_ + b_) & 0xFFFFFFFFull; FL(F_ADD, 32, a_, b_, r_);
    R(12) = (uint32_t)(a_);
    }
    { uint64_t a_ = LD32((R(15)+0xfffffffffffffff8ull)), b_ = 0x1ull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    ST32((R(15)+0xfffffffffffffff8ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_15d878a;
L_15d876c:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_15d878a;
L_15d8770:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15d877aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(15);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15d878aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15d878a;
L_15d878a:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d88f6; }
    goto L_15d8792;
L_15d8792:
    R(1) = LD64((R(6)+0x1838ull));
    R(0) = LD64((R(1)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x38ull)); R(4) -= 8; STS64(R(4), 0x15d879full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(2) = (R(5)+0x50ull);
    R(1) = R(6);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d87b1; }
    goto L_15d87ad;
L_15d87ad:
    R(2) = (R(5)+0x54ull);
    goto L_15d87b1;
L_15d87b1:
    R(4) -= 8; STS64(R(4), 0x15d87b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_807830(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(15);
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(0))));
    R(4) -= 8; STS64(R(4), 0x15d87c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d88f6;
L_15d87c9:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15d87d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_80a390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(15);
    R(1) = LD64((R(0)));
    R(8) = LD64((R(1)+0x20ull));
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(8); R(4) -= 8; STS64(R(4), 0x15d87e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d88f6; }
    goto L_15d87eb;
L_15d87eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15d882f; }
    goto L_15d87f3;
L_15d87f3:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x1f0ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x15d8807ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS32((R(5)+0x1f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = LDS64((R(5)+0x1f0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8826; }
    goto L_15d881d;
L_15d881d:
    R(0) = (uint32_t)(LD32((R(6)+R(1)*8+0x3244ull)));
    goto L_15d8839;
L_15d8826:
    R(0) = (uint32_t)(LD32((R(6)+R(1)*8+0x3248ull)));
    goto L_15d8839;
L_15d882f:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(LD32((R(6)+R(0)*4+0x278cull)));
    goto L_15d8839;
L_15d8839:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x9eull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_15d88b4; }
    goto L_15d8840;
L_15d8840:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = 0xa5ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_GE(&F)) { goto L_15d889c; }
    goto L_15d8848;
L_15d8848:
    R(3) = LD64(0x21a6920ull);
    STS64((R(5)+0x1f0ull), R(14));
    { static IC ic_ = IC_INIT; uint64_t t_ = LDS64(0x1d14408ull); R(4) -= 8; STS64(R(4), 0x15d885cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    STS32((R(5)+0x1f0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(1) = (R(0)+R(0)*2);
    { uint64_t a_ = LDS64((R(5)+0x1f0ull)), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_15d8887; }
    goto L_15d8872;
L_15d8872:
    R(8) = (uint32_t)(LD32((R(6)+R(1)*8+0x3244ull)));
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15d8885ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d88f6;
L_15d8887:
    R(8) = (uint32_t)(LD32((R(6)+R(1)*8+0x3248ull)));
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15d889aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d88f6;
L_15d889c:
    R(0) = (uint64_t)(int64_t)(int32_t)((uint64_t)(uint32_t)R(7));
    R(2) = R(15);
    R(1) = R(6);
    R(8) = (uint32_t)(LD32((R(6)+R(0)*4+0x278cull)));
    R(4) -= 8; STS64(R(4), 0x15d88b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_809ee0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_15d88f6;
L_15d88b4:
    R(2) = R(15);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x15d88bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_80a170(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; rt_loop_tick(c, 0x15d88c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  } goto L_15d8642; }
    goto L_15d88c8;
L_15d88c8:
    R(8) = LD64((R(0)));
    R(2) = R(15);
    R(1) = R(0);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x18ull)); R(4) -= 8; STS64(R(4), 0x15d88d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_15d88f6;
L_15d88d7:
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(15)+0x1a8ull), R(14));
    ST64((R(15)+0x1c8ull), R(14));
    ST64((R(15)+0x1e8ull), R(14));
    ST32((R(15)+0x150ull), (uint64_t)(uint32_t)R(14));
    goto L_15d88f6;
L_15d88f6:
    R(4) = (R(5)+0x1a8ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}
