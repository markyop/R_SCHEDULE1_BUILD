#define LIFTED 1
#include "rt.h"
void F_11b3fe0(CPU* __restrict);
void F_11b40b0(CPU* __restrict);
void F_11b4180(CPU* __restrict);
void F_11b84d0(CPU* __restrict);
void F_11b86e0(CPU* __restrict);
void F_11b8850(CPU* __restrict);
void F_11c00a0(CPU* __restrict);
void F_11c02c0(CPU* __restrict);
void F_11c06f0(CPU* __restrict);
void F_11c0b70(CPU* __restrict);
void F_11c1450(CPU* __restrict);
void F_11c1ae0(CPU* __restrict);
void F_11c1f40(CPU* __restrict);
void F_11c2380(CPU* __restrict);
void F_11c27f0(CPU* __restrict);
void F_11c3000(CPU* __restrict);
void F_11c35f0(CPU* __restrict);
void F_11c39f0(CPU* __restrict);
void F_11c4330(CPU* __restrict);
void F_11c52d0(CPU* __restrict);
void F_11c5960(CPU* __restrict);
void F_11c6130(CPU* __restrict);
void F_11c6320(CPU* __restrict);
void F_11c6530(CPU* __restrict);
void F_11c6ae0(CPU* __restrict);
void F_11c78b0(CPU* __restrict);
void F_11c7d70(CPU* __restrict);
void F_11c8460(CPU* __restrict);
void F_11c9bf0(CPU* __restrict);
void F_122bac0(CPU* __restrict);
void F_122c140(CPU* __restrict);
void F_1230370(CPU* __restrict);
void F_1230650(CPU* __restrict);
void F_1230b60(CPU* __restrict);
void F_1230d80(CPU* __restrict);
void F_742360(CPU* __restrict);
void F_7423f0(CPU* __restrict);
void F_7e79b0(CPU* __restrict);
void F_7e8d50(CPU* __restrict);
void F_7e9680(CPU* __restrict);
void F_7e9b10(CPU* __restrict);
void F_7e9dc0(CPU* __restrict);
void F_7eb240(CPU* __restrict);
void F_7eb2c0(CPU* __restrict);
void F_7eb410(CPU* __restrict);
void F_7eb860(CPU* __restrict);
void F_a34630(CPU* __restrict);
void F_a347a0(CPU* __restrict);
void F_a99970(CPU* __restrict);
void F_a9a570(CPU* __restrict);
void F_ca5f60(CPU* __restrict);
void F_ca6110(CPU* __restrict);
void F_ca6330(CPU* __restrict);
void F_ca6dc0(CPU* __restrict);
void F_ca7c80(CPU* __restrict);

void F_11c00a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9];
L_11c00a0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x90ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    ST8((R(2)+0x65ull), 0x0ull);
    R(5) = R(1);
    R(2) = (R(1)+0x18ull);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(1) = R(7);
    ST64((R(0)+0x8ull), R(14));
    R(4) -= 8; STS64(R(4), 0x11c00d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_11b84d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0x18ull);
    R(4) -= 8; STS64(R(4), 0x11c00e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_742360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (R(5)+0x38ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c00edull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_11b84d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c00f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_742360(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8((R(7)+0x65ull), 0x0ull);
    R(15) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD32((R(5)+0x58ull)));
    R(6) = (uint32_t)(0x8ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c010e; }
    goto L_11c0109;
L_11c0109:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_11c0113;
L_11c010e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c0113;
L_11c0113:
    x7_ = XLDS(0x1f6db88ull, 4);
    R(3) = (R(5)+0x60ull);
    ST32((R(5)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(14) = (R(5)+0x60ull);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    x_XORPS(&x6_, x6_);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x38ull), 0x4bull);
    { uint64_t a_ = R(14), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x30ull), R(3));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (uint64_t)((int64_t)a_ >> (n_ > 63 ? 63 : n_)) & ~0ull; FL(F_SAR, 64, a_, n_, r_);
    R(14) = r_;
    } }
    STS64((R(4)+0x40ull), R(14));
    ST8((R(7)+0x65ull), (uint64_t)(uint8_t)R(15));
    R(0) = (R(14)+R(14));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    STS64((R(4)+0x48ull), R(0));
    { uint64_t a_ = R(3), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c0222; }
    goto L_11c016c;
L_11c016c:
    XSTS((R(4)+0x60ull), x8_, 16);
    { uint64_t a_ = R(3), b_ = 0x10ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    x8_ = XLDS(0x1f6d8f0ull, 4);
    XSTS((R(4)+0x50ull), x9_, 16);
    x9_ = XLDS(0x1f6e0e8ull, 4);
    goto L_11c0190;
L_11c0190:
    ST8((R(7)+0x65ull), (uint64_t)(uint8_t)R(15));
    x0_ = x6_;
    x_MAXSS(&x0_, XLD((R(3)+0xfffffffffffffff8ull), 4));
    R(2) = R(3);
    R(1) = R(7);
    XST((R(3)+0xfffffffffffffff8ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x11c01acull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_11b84d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c01b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_7423f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST8((R(7)+0x65ull), (uint64_t)(uint8_t)R(15));
    R(0) = (uint32_t)(LD32((R(3)+0x20ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    ST8((R(7)+0x65ull), (uint64_t)(uint8_t)R(15));
    x1_ = XLD((R(3)+0x24ull), 4);
    rt_ucomi(&F, x8_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_11c01d9; }
    goto L_11c01d3;
L_11c01d3:
    x0_ = x8_;
    goto L_11c01e1;
L_11c01d9:
    x0_ = x9_;
    x_MINSS(&x0_, x1_);
    goto L_11c01e1;
L_11c01e1:
    XST((R(3)+0x24ull), x0_, 4);
    ST8((R(7)+0x65ull), (uint64_t)(uint8_t)R(15));
    x1_ = XLD((R(3)+0x28ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_11c01f9; }
    goto L_11c01f4;
L_11c01f4:
    x0_ = x6_;
    goto L_11c0200;
L_11c01f9:
    x0_ = x7_;
    x_MINSS(&x0_, x1_);
    goto L_11c0200;
L_11c0200:
    XST((R(3)+0x28ull), x0_, 4);
    { uint64_t a_ = R(3), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    R(0) = (R(3)+0xfffffffffffffff0ull);
    { uint64_t a_ = R(0), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x11c0210ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_11c0190; }
    goto L_11c0216;
L_11c0216:
    x9_ = XLDS((R(4)+0x50ull), 16);
    x8_ = XLDS((R(4)+0x60ull), 16);
    goto L_11c0222;
L_11c0222:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(5)+0x58ull)));
    R(14) = LDS64((R(4)+0xb0ull));
    { uint64_t a_ = R(1), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c0286; }
    goto L_11c0233;
L_11c0233:
    R(7) = (R(5)+0x70ull);
    R(0) = R(1);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(5) = 0x1dfa7c8ull;
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    goto L_11c0250;
L_11c0250:
    R(3) = (uint32_t)(LD32((R(7))));
    x3_ = x6_;
    ST64((R(7)+0xfffffffffffffff0ull), R(5));
    x2_ = x7_;
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(7)), 0x16ull);
    R(1) = R(7);
    ST64((R(7)+0x10ull), R(15));
    ST64((R(7)+0x18ull), R(15));
    XSTS((R(4)+0x20ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x11c027aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST32((R(7)), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = R(7), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; rt_loop_tick(c, 0x11c0284ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9];  } goto L_11c0250; }
    goto L_11c0286;
L_11c0286:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11c0290ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; F_11c9bf0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x7_ = XLDS((R(4)+0x70ull), 16);
    R(11) = (R(4)+0x90ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; return;
}

void F_11c02c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_11c02c0:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x2b8ull));
    R(7) = R(1);
    R(11) = LDS64((R(4)+0x2c0ull));
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c06e3; }
    goto L_11c02e7;
L_11c02e7:
    R(1) = LDS64((R(4)+0x2c8ull));
    ST64((R(0)+0x8ull), R(3));
    R(3) = LDS64((R(4)+0x2b0ull));
    ST64((R(0)+0x10ull), R(6));
    R(6) = LDS64((R(4)+0x2d0ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x12_ = XLDS(0x1f6f460ull, 16);
    goto L_11c0350;
L_11c0350:
    x3_ = XLD((R(9)), 16);
    R(0) = LD64((R(3)+0x3c0ull));
    XSTS((R(4)), x11_, 16);
    x0_ = XLD((R(0)+R(10)*4), 16);
    x_MULPS(&x0_, x12_);
    XSTS((R(4)+0x10ull), x0_, 16);
    x_MAXPS(&x0_, x11_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x3_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x3_, x0_);
    x0_ = XLD((R(9)+0x10ull), 16);
    XST((R(9)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    x0_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x30ull), x2_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(9)+0x30ull), x1_, 16);
    x_PAND(&x1_, x9_);
    x3_ = XLD((R(9)), 16);
    x_CVTDQ2PS(&x0_, x1_);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x3_, x1_);
    x_MULPS(&x0_, x10_);
    x2_ = x3_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(9)+0x30ull), 16));
    XSTS((R(4)+0x70ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(9)+0x30ull), x1_, 16);
    x_PAND(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x1_);
    XSTS((R(4)+0x60ull), x2_, 16);
    x2_ = XLD((R(9)), 16);
    x_MULPS(&x0_, x10_);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(9)), 16));
    x3_ = x2_;
    XSTS((R(4)+0x80ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(9)+0x30ull), 16));
    XSTS((R(4)+0x90ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(9)+0x30ull), x3_, 16);
    x_PAND(&x3_, x9_);
    x4_ = XLD((R(8)+0xcull), 4);
    x_CVTDQ2PS(&x0_, x3_);
    XSTS((R(4)+0xa0ull), x1_, 16);
    x_MULPS(&x0_, x10_);
    x_SHUFPS(&x4_, x4_, 0);
    XSTS((R(4)+0xb0ull), x0_, 16);
    x_PSHUFD(&x1_, XLD((R(1)+0x20ull), 16), 0);
    x2_ = x4_;
    x0_ = XLD((R(6)), 16);
    x5_ = XLD((R(2)+0xcull), 4);
    x8_ = XLD((R(7)+0xcull), 4);
    R(0) = LD64((R(3)+0xa0ull));
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+0x10ull), 16), 0);
    x_SHUFPS(&x5_, x5_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x3_ = x5_;
    x_MULPS(&x3_, x1_);
    x7_ = x8_;
    x_PSHUFD(&x1_, XLD((R(1)), 16), 0);
    x6_ = x8_;
    x_MULPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+0x20ull), 16), 85);
    x_ADDPS(&x3_, x2_);
    x2_ = x4_;
    XSTS((R(4)+0xc0ull), x4_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+0x10ull), 16), 85);
    x_ADDPS(&x7_, x3_);
    XSTS((R(4)+0xd0ull), x5_, 16);
    x3_ = x5_;
    XSTS((R(4)+0xe0ull), x8_, 16);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)), 16), 85);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+0x20ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+0x10ull), 16), 170);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)), 16), 170);
    x_ADDPS(&x6_, x3_);
    x_MULPS(&x8_, x1_);
    x3_ = x0_;
    x1_ = x0_;
    XSTS((R(4)+0x120ull), x7_, 16);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x6_);
    XSTS((R(4)+0x130ull), x6_, 16);
    x_ADDPS(&x8_, x5_);
    XSTS((R(4)+0x150ull), x7_, 16);
    x5_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LD64((R(3)+0x80ull));
    XSTS((R(4)+0x1c0ull), x1_, 16);
    XSTS((R(4)+0x160ull), x6_, 16);
    x_MULPS(&x3_, x8_);
    x2_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    x_ADDPS(&x1_, x2_);
    XSTS((R(4)+0x140ull), x8_, 16);
    XSTS((R(4)+0x1d0ull), x3_, 16);
    x_ADDPS(&x3_, x5_);
    XSTS((R(4)+0x170ull), x8_, 16);
    x4_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    XSTS((R(4)+0x110ull), x4_, 16);
    XSTS((R(4)+0x180ull), x4_, 16);
    x_ADDPS(&x4_, x0_);
    XSTS((R(4)+0xf0ull), x5_, 16);
    XSTS((R(4)+0x100ull), x2_, 16);
    XSTS((R(4)+0x190ull), x2_, 16);
    XSTS((R(4)+0x1a0ull), x5_, 16);
    XST((R(0)+R(10)*4), x4_, 16);
    R(0) = LD64((R(3)+0x80ull));
    XSTS((R(4)+0x1b0ull), x0_, 16);
    XSTS((R(4)+0x1e0ull), x4_, 16);
    XSTS((R(4)+0x1f0ull), x1_, 16);
    XST((R(0)+R(10)*4), x1_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    XSTS((R(4)+0x200ull), x3_, 16);
    XST((R(0)+R(10)*4), x3_, 16);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11c0690ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11c0350; }
    goto L_11c0696;
L_11c0696:
    x12_ = XLDS((R(4)+0x210ull), 16);
    x11_ = XLDS((R(4)+0x220ull), 16);
    x10_ = XLDS((R(4)+0x230ull), 16);
    x9_ = XLDS((R(4)+0x240ull), 16);
    x8_ = XLDS((R(4)+0x250ull), 16);
    x7_ = XLDS((R(4)+0x260ull), 16);
    x6_ = XLDS((R(4)+0x270ull), 16);
    R(6) = LDS64((R(4)+0x298ull));
    R(3) = LDS64((R(4)+0x290ull));
    goto L_11c06e3;
L_11c06e3:
    { uint64_t a_ = R(4), b_ = 0x280ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_11c06f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_11c06f0:
    R(0) = R(4);
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x290ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x2c8ull));
    R(7) = R(1);
    R(11) = LDS64((R(4)+0x2d0ull));
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c0b5f; }
    goto L_11c0717;
L_11c0717:
    R(1) = LDS64((R(4)+0x2d8ull));
    ST64((R(0)+0x8ull), R(3));
    R(3) = LDS64((R(4)+0x2c0ull));
    ST64((R(0)+0x10ull), R(6));
    R(6) = LDS64((R(4)+0x2e0ull));
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x10_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x11_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    goto L_11c0780;
L_11c0780:
    x3_ = XLD((R(9)), 16);
    R(0) = LD64((R(3)+0x3c0ull));
    XSTS((R(4)), x12_, 16);
    x0_ = XLD((R(0)+R(10)*4), 16);
    x_MULPS(&x0_, x13_);
    XSTS((R(4)+0x10ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x0_ = x3_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x3_, x0_);
    x0_ = XLD((R(9)+0x10ull), 16);
    XST((R(9)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    x0_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x30ull), x2_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(9)+0x30ull), x1_, 16);
    x_PAND(&x1_, x10_);
    x3_ = XLD((R(9)), 16);
    x_CVTDQ2PS(&x6_, x1_);
    x0_ = x3_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x3_, x0_);
    x_MULPS(&x6_, x11_);
    x0_ = XLD((R(9)+0x10ull), 16);
    x2_ = x3_;
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(9)+0x30ull), 16));
    XSTS((R(4)+0x70ull), x1_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XSTS((R(4)+0x50ull), x6_, 16);
    x_PXOR(&x1_, x2_);
    XSTS((R(4)+0x60ull), x2_, 16);
    XST((R(9)+0x30ull), x1_, 16);
    x_PAND(&x1_, x10_);
    x2_ = XLD((R(9)), 16);
    x0_ = XLD((R(9)+0x10ull), 16);
    x_CVTDQ2PS(&x4_, x1_);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(9)), 16));
    XST((R(9)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x3_, x2_);
    x_PXOR(&x1_, XLD((R(9)+0x30ull), 16));
    XSTS((R(4)+0x90ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(9)+0x30ull), x3_, 16);
    x_PAND(&x3_, x10_);
    x0_ = XLD((R(8)+0x8ull), 4);
    XSTS((R(4)+0xa0ull), x1_, 16);
    x_CVTDQ2PS(&x1_, x3_);
    x_MULPS(&x4_, x11_);
    x_MULPS(&x1_, x11_);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x80ull), x4_, 16);
    XSTS((R(4)+0xb0ull), x1_, 16);
    x8_ = XLD((R(8)+0xcull), 4);
    x5_ = XLD((R(2)+0xcull), 4);
    x9_ = XLD((R(7)+0xcull), 4);
    R(0) = LD64((R(3)+0xa0ull));
    x_SHUFPS(&x5_, x5_, 0);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x8_, x0_);
    x_SHUFPS(&x9_, x9_, 0);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+0x20ull), 16), 0);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(2)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x5_, x0_);
    x2_ = x8_;
    XSTS((R(4)+0xc0ull), x8_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+0x10ull), 16), 0);
    x_MULPS(&x5_, x4_);
    x_ADDPS(&x5_, x0_);
    x0_ = XLD((R(7)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x9_, x0_);
    x3_ = x5_;
    XSTS((R(4)+0xd0ull), x5_, 16);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)), 16), 0);
    x_MULPS(&x9_, x6_);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    x_ADDPS(&x9_, x0_);
    x0_ = XLD((R(6)), 16);
    x7_ = x9_;
    XSTS((R(4)+0xe0ull), x9_, 16);
    x_MULPS(&x7_, x1_);
    x6_ = x9_;
    x_PSHUFD(&x1_, XLD((R(1)+0x20ull), 16), 85);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+0x10ull), 16), 85);
    x_ADDPS(&x7_, x3_);
    x3_ = x5_;
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)), 16), 85);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+0x20ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)+0x10ull), 16), 170);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(1)), 16), 170);
    x_ADDPS(&x6_, x3_);
    x_MULPS(&x9_, x1_);
    x3_ = x0_;
    x1_ = x0_;
    XSTS((R(4)+0x120ull), x7_, 16);
    x_ADDPS(&x5_, x8_);
    x_MULPS(&x0_, x7_);
    x_MULPS(&x1_, x6_);
    XSTS((R(4)+0x130ull), x6_, 16);
    x_ADDPS(&x9_, x5_);
    XSTS((R(4)+0x150ull), x7_, 16);
    x5_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LD64((R(3)+0x80ull));
    XSTS((R(4)+0x160ull), x6_, 16);
    XSTS((R(4)+0xf0ull), x5_, 16);
    x_MULPS(&x3_, x9_);
    x2_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    XSTS((R(4)+0x140ull), x9_, 16);
    XSTS((R(4)+0x170ull), x9_, 16);
    XSTS((R(4)+0x100ull), x2_, 16);
    x4_ = XLD((R(0)+R(10)*4), 16);
    XSTS((R(4)+0x110ull), x4_, 16);
    XSTS((R(4)+0x180ull), x4_, 16);
    x_ADDPS(&x4_, x0_);
    XSTS((R(4)+0x190ull), x2_, 16);
    XSTS((R(4)+0x1a0ull), x5_, 16);
    XSTS((R(4)+0x1b0ull), x0_, 16);
    XSTS((R(4)+0x1c0ull), x1_, 16);
    XSTS((R(4)+0x1e0ull), x4_, 16);
    XSTS((R(4)+0x1d0ull), x3_, 16);
    R(0) = LD64((R(3)+0x60ull));
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x3_, x5_);
    XST((R(0)+R(10)*4), x4_, 16);
    R(0) = LD64((R(3)+0x80ull));
    XSTS((R(4)+0x1f0ull), x1_, 16);
    XSTS((R(4)+0x200ull), x3_, 16);
    XST((R(0)+R(10)*4), x1_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    XST((R(0)+R(10)*4), x3_, 16);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x11c0b03ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_11c0780; }
    goto L_11c0b09;
L_11c0b09:
    x13_ = XLDS((R(4)+0x210ull), 16);
    x12_ = XLDS((R(4)+0x220ull), 16);
    x11_ = XLDS((R(4)+0x230ull), 16);
    x10_ = XLDS((R(4)+0x240ull), 16);
    x9_ = XLDS((R(4)+0x250ull), 16);
    x8_ = XLDS((R(4)+0x260ull), 16);
    x7_ = XLDS((R(4)+0x270ull), 16);
    x6_ = XLDS((R(4)+0x280ull), 16);
    R(6) = LDS64((R(4)+0x2a8ull));
    R(3) = LDS64((R(4)+0x2a0ull));
    goto L_11c0b5f;
L_11c0b5f:
    { uint64_t a_ = R(4), b_ = 0x290ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_11c0b70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11c0b70:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x610ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x658ull));
    R(6) = R(8);
    R(11) = LDS64((R(4)+0x660ull));
    R(5) = R(2);
    R(14) = R(1);
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c143f; }
    goto L_11c0ba0;
L_11c0ba0:
    x2_ = XLDS(0x1f6f460ull, 16);
    x_XORPS(&x1_, x1_);
    ST64((R(0)+0x8ull), R(3));
    R(3) = LDS64((R(4)+0x668ull));
    ST64((R(0)+0x10ull), R(7));
    R(7) = LDS64((R(4)+0x650ull));
    ST64((R(0)+0x18ull), R(15));
    R(15) = LDS64((R(4)+0x670ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f7f0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f310ull, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    XSTS((R(4)+0x60ull), x10_, 16);
    goto L_11c0c30;
L_11c0c30:
    R(0) = LD64((R(7)+0x3c0ull));
    XSTS((R(4)+0x70ull), x1_, 16);
    x0_ = XLD((R(0)+R(10)*4), 16);
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x80ull), x0_, 16);
    x_MAXPS(&x0_, x1_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x2_ = XLD((R(9)), 16);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(9)+0x10ull), 16);
    XST((R(9)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    x0_ = x1_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x90ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XSTS((R(4)+0xa0ull), x1_, 16);
    XST((R(9)+0x30ull), x3_, 16);
    x0_ = x14_;
    x_PAND(&x0_, x3_);
    x3_ = XLD((R(9)), 16);
    x_CVTDQ2PS(&x13_, x0_);
    x0_ = x3_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x3_, x0_);
    x_MULPS(&x13_, x15_);
    x0_ = XLD((R(9)+0x10ull), 16);
    x2_ = x3_;
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x0_ = x14_;
    x1_ = XLD((R(9)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(9)+0x30ull), 16));
    XSTS((R(4)+0xd0ull), x1_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XSTS((R(4)+0xb0ull), x13_, 16);
    x_PXOR(&x1_, x2_);
    XSTS((R(4)+0xc0ull), x2_, 16);
    XST((R(9)+0x30ull), x1_, 16);
    x_PAND(&x0_, x1_);
    x2_ = XLD((R(9)), 16);
    x_CVTDQ2PS(&x11_, x0_);
    x0_ = XLD((R(9)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(9)), 16));
    XST((R(9)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x0_ = x14_;
    x1_ = XLD((R(9)+0x30ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(9)+0x30ull), 16));
    XSTS((R(4)+0xf0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    x_PAND(&x0_, x3_);
    x_MULPS(&x11_, x15_);
    x_CVTDQ2PS(&x8_, x0_);
    XSTS((R(4)+0xe0ull), x11_, 16);
    x_MULPS(&x8_, x15_);
    XSTS((R(4)+0x100ull), x1_, 16);
    XST((R(9)+0x30ull), x3_, 16);
    R(0) = LD64((R(6)+0x10ull));
    x12_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x12_;
    XSTS((R(4)+0x110ull), x8_, 16);
    x7_ = x12_;
    x5_ = x12_;
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x9_ = x12_;
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    XSTS((R(4)+0x150ull), x2_, 16);
    x_MULPS(&x2_, x12_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x7_, x6_);
    XSTS((R(4)+0x140ull), x1_, 16);
    XSTS((R(4)+0x130ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x120ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    XSTS((R(4)+0x1b0ull), x1_, 16);
    x_MINPS(&x9_, x10_);
    x_MULPS(&x0_, x2_);
    x10_ = x12_;
    XSTS((R(4)+0x160ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_CMPPS(&x6_, x9_, 2);
    x_ADDPS(&x0_, x3_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XSTS((R(4)+0x1a0ull), x2_, 16);
    XSTS((R(4)+0x190ull), x3_, 16);
    x_MULPS(&x5_, x0_);
    XSTS((R(4)+0x170ull), x0_, 16);
    x0_ = x7_;
    x_MULPS(&x0_, x1_);
    x1_ = x7_;
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(6)+0x18ull));
    XSTS((R(4)+0x180ull), x4_, 16);
    x_ADDPS(&x0_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    XSTS((R(4)+0x1f0ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XSTS((R(4)+0x1c0ull), x0_, 16);
    x_ADDPS(&x1_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    XSTS((R(4)+0x1e0ull), x3_, 16);
    x_MULPS(&x7_, x1_);
    XSTS((R(4)+0x1d0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XSTS((R(4)+0x200ull), x1_, 16);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XSTS((R(4)+0x240ull), x4_, 16);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XSTS((R(4)+0x210ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x10_, x6_);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XSTS((R(4)+0x260ull), x1_, 16);
    XSTS((R(4)+0x220ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XSTS((R(4)+0x270ull), x2_, 16);
    x_MULPS(&x2_, x10_);
    XSTS((R(4)+0x230ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XSTS((R(4)+0x250ull), x3_, 16);
    R(0) = LD64((R(5)+0x10ull));
    x0_ = x10_;
    x_MULPS(&x0_, x2_);
    x_CMPPS(&x6_, x9_, 2);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x280ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    XSTS((R(4)+0x2c0ull), x2_, 16);
    XSTS((R(4)+0x2d0ull), x1_, 16);
    x_MULPS(&x10_, x0_);
    XSTS((R(4)+0x290ull), x0_, 16);
    XSTS((R(4)+0x2b0ull), x3_, 16);
    x_ADDPS(&x10_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XSTS((R(4)+0x310ull), x4_, 16);
    x_ANDPS(&x10_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_ORPS(&x10_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_SUBPS(&x10_, x7_);
    XSTS((R(4)+0x2e0ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_SHUFPS(&x6_, x6_, 0);
    x_MULPS(&x10_, x8_);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XSTS((R(4)+0x330ull), x1_, 16);
    x_ADDPS(&x10_, x7_);
    x7_ = x12_;
    x_SUBPS(&x7_, x6_);
    XSTS((R(4)+0x2f0ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_CMPPS(&x6_, x9_, 2);
    x0_ = x7_;
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XSTS((R(4)+0x2a0ull), x10_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XSTS((R(4)+0x340ull), x2_, 16);
    x_MULPS(&x2_, x7_);
    XSTS((R(4)+0x300ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    R(0) = LD64((R(5)+0x18ull));
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x350ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x320ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    XSTS((R(4)+0x370ull), x3_, 16);
    XSTS((R(4)+0x380ull), x2_, 16);
    XSTS((R(4)+0x390ull), x1_, 16);
    x_MULPS(&x7_, x0_);
    XSTS((R(4)+0x360ull), x0_, 16);
    x_ADDPS(&x7_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XSTS((R(4)+0x3d0ull), x4_, 16);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XSTS((R(4)+0x3a0ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_SHUFPS(&x6_, x6_, 0);
    x_ADDPS(&x5_, x1_);
    XSTS((R(4)+0x3b0ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_ADDPS(&x5_, x2_);
    XSTS((R(4)+0x3c0ull), x5_, 16);
    x_MULPS(&x5_, x12_);
    x_SUBPS(&x12_, x6_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    R(8) = (R(4)+0x20ull);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    R(2) = (R(4)+0x40ull);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x0_ = x12_;
    R(1) = LD64((R(14)+0x10ull));
    XSTS((R(4)+0x400ull), x2_, 16);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MULPS(&x2_, x12_);
    x_CMPPS(&x6_, x9_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XSTS((R(4)+0x3e0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x3f0ull), x1_, 16);
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x410ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x12_, x0_);
    XSTS((R(4)+0x420ull), x0_, 16);
    x_ADDPS(&x12_, x4_);
    x_ANDPS(&x12_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x12_, x6_);
    x_SUBPS(&x12_, x7_);
    x_MULPS(&x12_, x11_);
    x_ADDPS(&x12_, x7_);
    XSTS((R(4)+0x430ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x11c1210ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(14)+0x18ull));
    R(8) = (R(4)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11c1227ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x1_, XLD((R(3)+0x20ull), 16), 0);
    x3_ = x12_;
    x8_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x10_;
    x_SUBPS(&x8_, XLDS((R(4)+0x40ull), 16));
    R(0) = LD64((R(7)+0xa0ull));
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 0);
    x5_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)), 16), 0);
    x_MULPS(&x8_, x13_);
    x_ADDPS(&x3_, x2_);
    XSTS((R(4)+0x450ull), x5_, 16);
    x2_ = x10_;
    x_ADDPS(&x8_, XLDS((R(4)+0x40ull), 16));
    x7_ = x8_;
    XSTS((R(4)+0x440ull), x8_, 16);
    x_MULPS(&x7_, x1_);
    x6_ = x8_;
    x_PSHUFD(&x1_, XLD((R(3)+0x20ull), 16), 85);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 85);
    x_ADDPS(&x7_, x3_);
    x3_ = x12_;
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)), 16), 85);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x20ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(0)+R(10)*4), 16);
    x_MULPS(&x10_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 170);
    x_MULPS(&x12_, x1_);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x1_, XLD((R(3)), 16), 170);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x12_, x10_);
    XSTS((R(4)+0x480ull), x7_, 16);
    XSTS((R(4)+0x490ull), x6_, 16);
    XSTS((R(4)+0x4b0ull), x7_, 16);
    XSTS((R(4)+0x4c0ull), x6_, 16);
    XSTS((R(4)+0x460ull), x2_, 16);
    x_ADDPS(&x8_, x12_);
    XSTS((R(4)+0x4a0ull), x8_, 16);
    XSTS((R(4)+0x4d0ull), x8_, 16);
    x0_ = XLD((R(15)), 16);
    R(0) = LD64((R(7)+0x60ull));
    x3_ = x0_;
    x10_ = XLDS((R(4)+0x60ull), 16);
    x1_ = x0_;
    x_MULPS(&x1_, x6_);
    x4_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    x_MULPS(&x0_, x7_);
    x_MULPS(&x3_, x8_);
    XSTS((R(4)+0x520ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XSTS((R(4)+0x470ull), x4_, 16);
    XSTS((R(4)+0x4e0ull), x4_, 16);
    x_ADDPS(&x4_, x0_);
    XSTS((R(4)+0x530ull), x3_, 16);
    x_ADDPS(&x3_, x5_);
    XSTS((R(4)+0x4f0ull), x2_, 16);
    x2_ = XLDS((R(4)+0x50ull), 16);
    XSTS((R(4)+0x550ull), x1_, 16);
    XST((R(0)+R(10)*4), x4_, 16);
    R(0) = LD64((R(7)+0x80ull));
    XSTS((R(4)+0x500ull), x5_, 16);
    XSTS((R(4)+0x510ull), x0_, 16);
    XSTS((R(4)+0x540ull), x4_, 16);
    XST((R(0)+R(10)*4), x1_, 16);
    x_XORPS(&x1_, x1_);
    R(0) = LD64((R(7)+0xa0ull));
    XSTS((R(4)+0x560ull), x3_, 16);
    XST((R(0)+R(10)*4), x3_, 16);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c13c9ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c0c30; }
    goto L_11c13cf;
L_11c13cf:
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
    R(15) = LDS64((R(4)+0x640ull));
    R(7) = LDS64((R(4)+0x638ull));
    R(3) = LDS64((R(4)+0x630ull));
    goto L_11c143f;
L_11c143f:
    { uint64_t a_ = R(4), b_ = 0x610ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11c1450(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11c1450:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x450ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = LDS64((R(4)+0x498ull));
    R(6) = R(8);
    R(11) = LDS64((R(4)+0x4a0ull));
    R(5) = R(2);
    R(14) = R(1);
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c1ace; }
    goto L_11c1480;
L_11c1480:
    ST64((R(0)+0x8ull), R(3));
    R(3) = LDS64((R(4)+0x4a8ull));
    ST64((R(0)+0x10ull), R(7));
    R(7) = LDS64((R(4)+0x490ull));
    ST64((R(0)+0x18ull), R(15));
    R(15) = LDS64((R(4)+0x4b0ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f460ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x15_ = XLDS(0x1f6f7f0ull, 16);
    goto L_11c1510;
L_11c1510:
    R(0) = LD64((R(7)+0x3c0ull));
    XSTS((R(4)+0x40ull), x13_, 16);
    x0_ = XLD((R(0)+R(10)*4), 16);
    x_MULPS(&x0_, x14_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x_MAXPS(&x0_, x13_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x2_ = XLD((R(9)), 16);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x2_, x0_);
    x0_ = XLD((R(9)+0x10ull), 16);
    XST((R(9)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    x0_ = x1_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x60ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XSTS((R(4)+0x70ull), x1_, 16);
    XST((R(9)+0x30ull), x3_, 16);
    x_PAND(&x3_, x11_);
    x_CVTDQ2PS(&x0_, x3_);
    x3_ = XLD((R(9)), 16);
    x_MULPS(&x0_, x12_);
    x1_ = x3_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x3_, x1_);
    x2_ = x3_;
    XSTS((R(4)+0x80ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(9)+0x30ull), 16));
    XSTS((R(4)+0xa0ull), x1_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XSTS((R(4)+0x90ull), x2_, 16);
    XST((R(9)+0x30ull), x1_, 16);
    x_PAND(&x1_, x11_);
    x2_ = XLD((R(9)), 16);
    x_CVTDQ2PS(&x0_, x1_);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(9)), 16));
    x_MULPS(&x0_, x12_);
    x3_ = x2_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    XSTS((R(4)+0xc0ull), x3_, 16);
    XSTS((R(4)+0xb0ull), x0_, 16);
    x0_ = XLD((R(9)+0x10ull), 16);
    XST((R(9)), x0_, 16);
    x1_ = XLD((R(9)+0x20ull), 16);
    XST((R(9)+0x10ull), x1_, 16);
    x0_ = XLD((R(9)+0x30ull), 16);
    XST((R(9)+0x20ull), x0_, 16);
    x1_ = XLD((R(9)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(9)+0x30ull), 16));
    x_PXOR(&x3_, x1_);
    XSTS((R(4)+0xd0ull), x1_, 16);
    XST((R(9)+0x30ull), x3_, 16);
    x_PAND(&x3_, x11_);
    R(0) = LD64((R(6)+0x18ull));
    x_CVTDQ2PS(&x0_, x3_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x0_, x12_);
    XSTS((R(4)+0xe0ull), x0_, 16);
    x10_ = XLDS((R(4)+0x20ull), 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x9_ = x10_;
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x0_ = x10_;
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 0);
    x5_ = x10_;
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    x7_ = x10_;
    XSTS((R(4)+0x120ull), x2_, 16);
    x_MULPS(&x2_, x10_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x9_, x6_);
    XSTS((R(4)+0x110ull), x1_, 16);
    XSTS((R(4)+0x100ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0xf0ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XSTS((R(4)+0x170ull), x1_, 16);
    x_MINPS(&x7_, x15_);
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0x130ull), x2_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XSTS((R(4)+0x180ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x9_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x5_, x0_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x140ull), x0_, 16);
    x0_ = x9_;
    XSTS((R(4)+0x160ull), x3_, 16);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x2_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    R(0) = LD64((R(5)+0x18ull));
    XSTS((R(4)+0x190ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x150ull), x4_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x9_, x0_);
    XSTS((R(4)+0x1e0ull), x2_, 16);
    XSTS((R(4)+0x1a0ull), x0_, 16);
    XSTS((R(4)+0x1f0ull), x1_, 16);
    x_ADDPS(&x9_, x4_);
    XSTS((R(4)+0x1d0ull), x3_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x70ull), 16), 255);
    XSTS((R(4)+0x1c0ull), x4_, 16);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    x5_ = x10_;
    x6_ = XLD((R(0)+0x90ull), 4);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_SHUFPS(&x6_, x6_, 0);
    XSTS((R(4)+0x1b0ull), x9_, 16);
    x_ADDPS(&x5_, x2_);
    XSTS((R(4)+0x240ull), x1_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XSTS((R(4)+0x250ull), x2_, 16);
    XSTS((R(4)+0x200ull), x5_, 16);
    x_MULPS(&x5_, x10_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XSTS((R(4)+0x230ull), x3_, 16);
    XSTS((R(4)+0x210ull), x5_, 16);
    x_MULPS(&x5_, x10_);
    x_SUBPS(&x10_, x6_);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x5_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x0_ = x10_;
    XSTS((R(4)+0x220ull), x4_, 16);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x260ull), x2_, 16);
    x_MULPS(&x0_, x2_);
    R(1) = LD64((R(14)+0x18ull));
    x_ADDPS(&x0_, x3_);
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    R(8) = (R(4)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(4)+0x30ull);
    x_MULPS(&x10_, x0_);
    XSTS((R(4)+0x270ull), x0_, 16);
    x_ADDPS(&x10_, x4_);
    x_ANDPS(&x10_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x10_, x6_);
    XSTS((R(4)+0x280ull), x10_, 16);
    R(4) -= 8; STS64(R(4), 0x11c18deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x1_, XLD((R(3)+0x20ull), 16), 0);
    x3_ = x10_;
    x7_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x9_;
    x0_ = XLD((R(15)), 16);
    x8_ = x7_;
    R(0) = LD64((R(7)+0xa0ull));
    x6_ = x7_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 0);
    x5_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)), 16), 0);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x20ull), 16), 85);
    x_ADDPS(&x3_, x2_);
    x2_ = x9_;
    XSTS((R(4)+0x290ull), x5_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 85);
    x_ADDPS(&x8_, x3_);
    XSTS((R(4)+0x340ull), x5_, 16);
    x3_ = x10_;
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)), 16), 85);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x20ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(0)+R(10)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    x_MULPS(&x9_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)+0x10ull), 16), 170);
    x_ADDPS(&x6_, x3_);
    x4_ = XLD((R(0)+R(10)*4), 16);
    x3_ = x0_;
    R(0) = LD64((R(7)+0x60ull));
    x_MULPS(&x10_, x1_);
    x_PSHUFD(&x1_, XLD((R(3)), 16), 170);
    x_MULPS(&x7_, x1_);
    x1_ = x0_;
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x10_, x9_);
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x2b0ull), x4_, 16);
    x_ADDPS(&x7_, x10_);
    XSTS((R(4)+0x320ull), x4_, 16);
    XSTS((R(4)+0x360ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x4_, x0_);
    XSTS((R(4)+0x2c0ull), x8_, 16);
    XSTS((R(4)+0x2d0ull), x6_, 16);
    XSTS((R(4)+0x2f0ull), x8_, 16);
    x_MULPS(&x3_, x7_);
    XSTS((R(4)+0x2e0ull), x7_, 16);
    XSTS((R(4)+0x300ull), x6_, 16);
    XSTS((R(4)+0x310ull), x7_, 16);
    XSTS((R(4)+0x370ull), x3_, 16);
    x_ADDPS(&x3_, x5_);
    XSTS((R(4)+0x2a0ull), x2_, 16);
    XSTS((R(4)+0x330ull), x2_, 16);
    XSTS((R(4)+0x350ull), x0_, 16);
    XSTS((R(4)+0x380ull), x4_, 16);
    XSTS((R(4)+0x3a0ull), x3_, 16);
    XSTS((R(4)+0x390ull), x1_, 16);
    XST((R(0)+R(10)*4), x4_, 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(0)+R(10)*4), x1_, 16);
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(0)+R(10)*4), x3_, 16);
    { uint64_t a_ = R(10), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = R(10), b_ = R(11), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c1a58ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c1510; }
    goto L_11c1a5e;
L_11c1a5e:
    x15_ = XLDS((R(4)+0x3b0ull), 16);
    x14_ = XLDS((R(4)+0x3c0ull), 16);
    x13_ = XLDS((R(4)+0x3d0ull), 16);
    x12_ = XLDS((R(4)+0x3e0ull), 16);
    x11_ = XLDS((R(4)+0x3f0ull), 16);
    x10_ = XLDS((R(4)+0x400ull), 16);
    x9_ = XLDS((R(4)+0x410ull), 16);
    x8_ = XLDS((R(4)+0x420ull), 16);
    x7_ = XLDS((R(4)+0x430ull), 16);
    x6_ = XLDS((R(4)+0x440ull), 16);
    R(15) = LDS64((R(4)+0x480ull));
    R(7) = LDS64((R(4)+0x478ull));
    R(3) = LDS64((R(4)+0x470ull));
    goto L_11c1ace;
L_11c1ace:
    { uint64_t a_ = R(4), b_ = 0x450ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11c1ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_11c1ae0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x2a0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LDS64((R(4)+0x2f8ull));
    R(3) = R(9);
    R(6) = LDS64((R(4)+0x300ull));
    R(15) = R(8);
    R(12) = R(2);
    R(13) = R(1);
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c1f28; }
    goto L_11c1b1b;
L_11c1b1b:
    ST64((R(0)+0x8ull), R(5));
    R(5) = LDS64((R(4)+0x308ull));
    ST64((R(0)+0x10ull), R(14));
    R(14) = LDS64((R(4)+0x2f0ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLDS(0x1f6f460ull, 16);
    goto L_11c1b80;
L_11c1b80:
    R(0) = LD64((R(14)+0x3c0ull));
    R(9) = (R(4)+0x30ull);
    XSTS((R(4)+0x90ull), x11_, 16);
    R(8) = (R(4)+0x20ull);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_MULPS(&x0_, x12_);
    XSTS((R(4)+0xa0ull), x0_, 16);
    x_MAXPS(&x0_, x11_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x3_ = XLD((R(3)), 16);
    x0_ = x3_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x3_, x0_);
    x0_ = XLD((R(3)+0x10ull), 16);
    XST((R(3)), x0_, 16);
    x2_ = x3_;
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    x0_ = x1_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0xb0ull), x2_, 16);
    XSTS((R(4)+0xc0ull), x1_, 16);
    x_PXOR(&x1_, x2_);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x10_);
    XSTS((R(4)+0x50ull), x0_, 16);
    x3_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    x1_ = x3_;
    XST((R(3)), x0_, 16);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x3_, x1_);
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x2_ = x3_;
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    XSTS((R(4)+0xe0ull), x1_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    x_PXOR(&x1_, x2_);
    XSTS((R(4)+0xd0ull), x2_, 16);
    XST((R(3)+0x30ull), x1_, 16);
    x_PAND(&x1_, x9_);
    x_CVTDQ2PS(&x0_, x1_);
    x_MULPS(&x0_, x10_);
    XSTS((R(4)+0x40ull), x0_, 16);
    x2_ = XLD((R(3)), 16);
    x0_ = XLD((R(3)+0x10ull), 16);
    { XMM t_ = x2_; x_PSLLD(&t_, immx(11)); x2_ = t_; }
    x_PXOR(&x2_, XLD((R(3)), 16));
    XST((R(3)), x0_, 16);
    x3_ = x2_;
    x1_ = XLD((R(3)+0x20ull), 16);
    XST((R(3)+0x10ull), x1_, 16);
    x0_ = XLD((R(3)+0x30ull), 16);
    XST((R(3)+0x20ull), x0_, 16);
    x1_ = XLD((R(3)+0x30ull), 16);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(8)); x3_ = t_; }
    x_PXOR(&x3_, x2_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(19)); x1_ = t_; }
    x_PXOR(&x1_, XLD((R(3)+0x30ull), 16));
    XSTS((R(4)+0xf0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(3)+0x30ull), x3_, 16);
    x_PAND(&x3_, x9_);
    x_CVTDQ2PS(&x0_, x3_);
    XSTS((R(4)+0x100ull), x1_, 16);
    x_MULPS(&x0_, x10_);
    XSTS((R(4)+0x30ull), x0_, 16);
    R(2) = R(15);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x11c1d21ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    R(2) = R(12);
    R(8) = (R(4)+0x20ull);
    R(1) = (R(4)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x11c1d38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x50ull);
    R(2) = R(13);
    R(8) = (R(4)+0x20ull);
    R(1) = (R(4)+0x80ull);
    R(4) -= 8; STS64(R(4), 0x11c1d52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x60ull), 16);
    x5_ = XLDS((R(4)+0x70ull), 16);
    x2_ = x4_;
    x7_ = XLDS((R(4)+0x80ull), 16);
    x3_ = x5_;
    x_PSHUFD(&x1_, XLD((R(5)+0x20ull), 16), 0);
    x8_ = x7_;
    R(0) = LD64((R(14)+0xa0ull));
    x6_ = x7_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)+0x10ull), 16), 0);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)), 16), 0);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)+0x20ull), 16), 85);
    x_ADDPS(&x3_, x2_);
    x2_ = x4_;
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)+0x10ull), 16), 85);
    x_ADDPS(&x8_, x3_);
    x3_ = x5_;
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)), 16), 85);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)+0x20ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)+0x10ull), 16), 170);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(5)), 16), 170);
    x_ADDPS(&x6_, x3_);
    x_MULPS(&x7_, x1_);
    x_ADDPS(&x5_, x4_);
    XSTS((R(4)+0x140ull), x8_, 16);
    XSTS((R(4)+0x170ull), x8_, 16);
    XSTS((R(4)+0x150ull), x6_, 16);
    XSTS((R(4)+0x180ull), x6_, 16);
    x_ADDPS(&x7_, x5_);
    x5_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(14)+0x80ull));
    XSTS((R(4)+0x110ull), x5_, 16);
    XSTS((R(4)+0x1c0ull), x5_, 16);
    x2_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(14)+0x60ull));
    XSTS((R(4)+0x160ull), x7_, 16);
    XSTS((R(4)+0x190ull), x7_, 16);
    XSTS((R(4)+0x120ull), x2_, 16);
    x4_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LDS64((R(4)+0x310ull));
    XSTS((R(4)+0x130ull), x4_, 16);
    XSTS((R(4)+0x1a0ull), x4_, 16);
    XSTS((R(4)+0x1b0ull), x2_, 16);
    x0_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)+0x60ull));
    x3_ = x0_;
    x1_ = x0_;
    x_MULPS(&x3_, x7_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x1f0ull), x3_, 16);
    x_ADDPS(&x3_, x5_);
    XSTS((R(4)+0x1e0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x_ADDPS(&x4_, x0_);
    XSTS((R(4)+0x1d0ull), x0_, 16);
    XSTS((R(4)+0x220ull), x3_, 16);
    XSTS((R(4)+0x210ull), x1_, 16);
    XSTS((R(4)+0x200ull), x4_, 16);
    XST((R(0)+R(7)*4), x4_, 16);
    R(0) = LD64((R(14)+0x80ull));
    XST((R(0)+R(7)*4), x1_, 16);
    R(0) = LD64((R(14)+0xa0ull));
    XST((R(0)+R(7)*4), x3_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x11c1ed5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_11c1b80; }
    goto L_11c1edb;
L_11c1edb:
    x12_ = XLDS((R(4)+0x230ull), 16);
    x11_ = XLDS((R(4)+0x240ull), 16);
    x10_ = XLDS((R(4)+0x250ull), 16);
    x9_ = XLDS((R(4)+0x260ull), 16);
    x8_ = XLDS((R(4)+0x270ull), 16);
    x7_ = XLDS((R(4)+0x280ull), 16);
    x6_ = XLDS((R(4)+0x290ull), 16);
    R(14) = LDS64((R(4)+0x2d8ull));
    R(5) = LDS64((R(4)+0x2d0ull));
    goto L_11c1f28;
L_11c1f28:
    R(3) = LDS64((R(4)+0x2e0ull));
    { uint64_t a_ = R(4), b_ = 0x2a0ull, r_ = (a_ + b_) & ~0ull;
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_11c1f40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_11c1f40:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x330ull));
    R(6) = R(9);
    R(3) = LDS64((R(4)+0x338ull));
    R(5) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c235a; }
    goto L_11c1f7c;
L_11c1f7c:
    ST64((R(0)+0x8ull), R(7));
    R(7) = LDS64((R(4)+0x340ull));
    ST64((R(0)+0x10ull), R(12));
    R(12) = LDS64((R(4)+0x348ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f280ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    goto L_11c1ff0;
L_11c1ff0:
    R(0) = LD64((R(6)+0x380ull));
    R(2) = (R(4)+0x60ull);
    x1_ = x9_;
    R(1) = (R(4)+0x20ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    x_PADDD(&x1_, x0_);
    XSTS((R(4)+0x80ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11c2024ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x50ull), 16);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x20ull), 16));
    XSTS((R(4)+0xa0ull), x0_, 16);
    x6_ = x1_;
    XSTS((R(4)+0x20ull), x5_, 16);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    XSTS((R(4)+0xf0ull), x12_, 16);
    XSTS((R(4)+0x90ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x30ull), 16));
    x1_ = x0_;
    XSTS((R(4)+0x30ull), x6_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x3_, x6_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x40ull), 16));
    x2_ = x0_;
    XSTS((R(4)+0xb0ull), x1_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XSTS((R(4)+0xc0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XSTS((R(4)+0xd0ull), x2_, 16);
    XSTS((R(4)+0x40ull), x3_, 16);
    x0_ = x3_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x3_);
    x_PAND(&x3_, x10_);
    x_PXOR(&x2_, x0_);
    XSTS((R(4)+0xe0ull), x0_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    x0_ = x10_;
    R(0) = LD64((R(6)+0x3c0ull));
    x_PAND(&x0_, x6_);
    x5_ = XLD((R(5)+0xcull), 4);
    x7_ = XLD((R(14)+0xcull), 4);
    x8_ = XLD((R(15)+0xcull), 4);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x0_, x11_);
    x_SHUFPS(&x5_, x5_, 0);
    XSTS((R(4)+0x180ull), x1_, 16);
    x_SHUFPS(&x7_, x7_, 0);
    XSTS((R(4)+0x190ull), x0_, 16);
    x0_ = x10_;
    x_PAND(&x0_, x2_);
    x_SHUFPS(&x8_, x8_, 0);
    x_PSHUFD(&x2_, XLD((R(7)+0x20ull), 16), 0);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x13_;
    XSTS((R(4)+0x120ull), x5_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(11)*4), 16));
    x_MULPS(&x1_, x11_);
    XSTS((R(4)+0x130ull), x7_, 16);
    XSTS((R(4)+0x100ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    XSTS((R(4)+0x1a0ull), x1_, 16);
    XSTS((R(4)+0x110ull), x0_, 16);
    XSTS((R(4)+0x140ull), x8_, 16);
    x_PSHUFD(&x1_, XLD((R(7)+0x10ull), 16), 0);
    x3_ = x7_;
    R(0) = LD64((R(6)+0xa0ull));
    x6_ = x8_;
    x_MULPS(&x3_, x1_);
    x4_ = x8_;
    x_PSHUFD(&x1_, XLD((R(7)), 16), 0);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0x10ull), 16), 85);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(7)+0x20ull), 16), 85);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x6_, x3_);
    x3_ = x7_;
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)), 16), 85);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0x10ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(7)+0x20ull), 16), 170);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)), 16), 170);
    x_ADDPS(&x4_, x3_);
    x3_ = XLD((R(12)), 16);
    x_MULPS(&x8_, x1_);
    x5_ = x3_;
    x_ADDPS(&x7_, x2_);
    XSTS((R(4)+0x1b0ull), x6_, 16);
    x2_ = x3_;
    XSTS((R(4)+0x1c0ull), x4_, 16);
    x_MULPS(&x2_, x4_);
    XSTS((R(4)+0x1f0ull), x4_, 16);
    x4_ = XLD((R(0)+R(11)*4), 16);
    x_ADDPS(&x8_, x7_);
    R(0) = LD64((R(6)+0x80ull));
    x_MULPS(&x3_, x6_);
    XSTS((R(4)+0x150ull), x4_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(6)+0x60ull));
    x_MULPS(&x5_, x8_);
    XSTS((R(4)+0x160ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(6)+0x60ull));
    x_ADDPS(&x4_, x5_);
    XSTS((R(4)+0x170ull), x0_, 16);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x1d0ull), x8_, 16);
    XSTS((R(4)+0x1e0ull), x6_, 16);
    XSTS((R(4)+0x200ull), x8_, 16);
    XSTS((R(4)+0x210ull), x3_, 16);
    XSTS((R(4)+0x220ull), x2_, 16);
    XST((R(0)+R(11)*4), x0_, 16);
    R(0) = LD64((R(6)+0x80ull));
    XSTS((R(4)+0x230ull), x5_, 16);
    XSTS((R(4)+0x240ull), x0_, 16);
    XSTS((R(4)+0x250ull), x1_, 16);
    XST((R(0)+R(11)*4), x1_, 16);
    R(0) = LD64((R(6)+0xa0ull));
    XSTS((R(4)+0x260ull), x4_, 16);
    XST((R(0)+R(11)*4), x4_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x11c22feull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_11c1ff0; }
    goto L_11c2304;
L_11c2304:
    x13_ = XLDS((R(4)+0x270ull), 16);
    x12_ = XLDS((R(4)+0x280ull), 16);
    x11_ = XLDS((R(4)+0x290ull), 16);
    x10_ = XLDS((R(4)+0x2a0ull), 16);
    x9_ = XLDS((R(4)+0x2b0ull), 16);
    x8_ = XLDS((R(4)+0x2c0ull), 16);
    x7_ = XLDS((R(4)+0x2d0ull), 16);
    x6_ = XLDS((R(4)+0x2e0ull), 16);
    R(12) = LDS64((R(4)+0x318ull));
    R(7) = LDS64((R(4)+0x310ull));
    goto L_11c235a;
L_11c235a:
    R(11) = (R(4)+0x2f0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_11c2380(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_11c2380:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    ST64((R(0)+0x20ull), R(5));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LDS64((R(4)+0x330ull));
    R(7) = R(9);
    R(3) = LDS64((R(4)+0x338ull));
    R(5) = R(8);
    R(14) = R(2);
    R(15) = R(1);
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c27d3; }
    goto L_11c23bc;
L_11c23bc:
    ST64((R(0)+0x8ull), R(6));
    R(6) = LDS64((R(4)+0x340ull));
    ST64((R(0)+0x10ull), R(12));
    R(12) = LDS64((R(4)+0x348ull));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f280ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x10_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x11_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    goto L_11c2430;
L_11c2430:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(4)+0x60ull);
    x1_ = x9_;
    R(1) = (R(4)+0x20ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    x_PADDD(&x1_, x0_);
    XSTS((R(4)+0x80ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11c2464ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x50ull), 16);
    x1_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x4_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x4_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x20ull), 16));
    XSTS((R(4)+0xa0ull), x0_, 16);
    x5_ = x1_;
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    XSTS((R(4)+0x20ull), x4_, 16);
    XSTS((R(4)+0x90ull), x5_, 16);
    x_PXOR(&x5_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x30ull), 16));
    x1_ = x0_;
    XSTS((R(4)+0x30ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x2_, x5_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x40ull), 16));
    XSTS((R(4)+0xb0ull), x1_, 16);
    XSTS((R(4)+0xc0ull), x2_, 16);
    x_PXOR(&x2_, x1_);
    x1_ = x0_;
    XSTS((R(4)+0x40ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0xf0ull), x12_, 16);
    x0_ = x2_;
    XSTS((R(4)+0xd0ull), x1_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    x_PAND(&x2_, x10_);
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0xe0ull), x0_, 16);
    XSTS((R(4)+0x50ull), x1_, 16);
    x0_ = x10_;
    R(0) = LD64((R(7)+0x3c0ull));
    x_PAND(&x0_, x5_);
    x5_ = XLD((R(5)+0xcull), 4);
    x_CVTDQ2PS(&x4_, x0_);
    x_CVTDQ2PS(&x3_, x2_);
    x_SHUFPS(&x5_, x5_, 0);
    x0_ = x10_;
    x_PAND(&x0_, x1_);
    x_MULPS(&x4_, x11_);
    x1_ = XLD((R(5)+0x8ull), 4);
    x_CVTDQ2PS(&x2_, x0_);
    x_SHUFPS(&x1_, x1_, 0);
    x0_ = x13_;
    x_MULPS(&x0_, XLD((R(0)+R(11)*4), 16));
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x2_, x11_);
    x_MULPS(&x3_, x11_);
    XSTS((R(4)+0x100ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    x_MULPS(&x5_, x2_);
    XSTS((R(4)+0x110ull), x0_, 16);
    x0_ = XLD((R(14)+0x8ull), 4);
    XSTS((R(4)+0x180ull), x4_, 16);
    x_ADDPS(&x5_, x1_);
    XSTS((R(4)+0x190ull), x3_, 16);
    XSTS((R(4)+0x1a0ull), x2_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x120ull), x5_, 16);
    x8_ = XLD((R(14)+0xcull), 4);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x7_ = XLD((R(15)+0xcull), 4);
    R(0) = LD64((R(7)+0xa0ull));
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 0);
    x_MULPS(&x2_, x5_);
    x_SHUFPS(&x8_, x8_, 0);
    x_SUBPS(&x8_, x0_);
    x_SHUFPS(&x7_, x7_, 0);
    x_MULPS(&x8_, x3_);
    x_ADDPS(&x8_, x0_);
    x0_ = XLD((R(15)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_SUBPS(&x7_, x0_);
    x3_ = x8_;
    XSTS((R(4)+0x130ull), x8_, 16);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x_MULPS(&x7_, x4_);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x7_, x0_);
    x6_ = x7_;
    XSTS((R(4)+0x140ull), x7_, 16);
    x_MULPS(&x6_, x1_);
    x4_ = x7_;
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 85);
    x_ADDPS(&x6_, x3_);
    x3_ = x8_;
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 85);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x_ADDPS(&x4_, x3_);
    x3_ = XLD((R(12)), 16);
    x_MULPS(&x7_, x1_);
    x5_ = x3_;
    x_ADDPS(&x8_, x2_);
    XSTS((R(4)+0x1b0ull), x6_, 16);
    x2_ = x3_;
    XSTS((R(4)+0x1c0ull), x4_, 16);
    x_MULPS(&x2_, x4_);
    XSTS((R(4)+0x1f0ull), x4_, 16);
    x4_ = XLD((R(0)+R(11)*4), 16);
    x_ADDPS(&x7_, x8_);
    R(0) = LD64((R(7)+0x80ull));
    x_MULPS(&x3_, x6_);
    XSTS((R(4)+0x150ull), x4_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    x_MULPS(&x5_, x7_);
    XSTS((R(4)+0x160ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    x_ADDPS(&x4_, x5_);
    XSTS((R(4)+0x170ull), x0_, 16);
    x_ADDPS(&x0_, x3_);
    XSTS((R(4)+0x1d0ull), x7_, 16);
    XSTS((R(4)+0x1e0ull), x6_, 16);
    XSTS((R(4)+0x200ull), x7_, 16);
    XSTS((R(4)+0x210ull), x3_, 16);
    XSTS((R(4)+0x220ull), x2_, 16);
    XST((R(0)+R(11)*4), x0_, 16);
    R(0) = LD64((R(7)+0x80ull));
    XSTS((R(4)+0x230ull), x5_, 16);
    XSTS((R(4)+0x240ull), x0_, 16);
    XSTS((R(4)+0x250ull), x1_, 16);
    XST((R(0)+R(11)*4), x1_, 16);
    R(0) = LD64((R(7)+0xa0ull));
    XSTS((R(4)+0x260ull), x4_, 16);
    XST((R(0)+R(11)*4), x4_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x11c2777ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_11c2430; }
    goto L_11c277d;
L_11c277d:
    x13_ = XLDS((R(4)+0x270ull), 16);
    x12_ = XLDS((R(4)+0x280ull), 16);
    x11_ = XLDS((R(4)+0x290ull), 16);
    x10_ = XLDS((R(4)+0x2a0ull), 16);
    x9_ = XLDS((R(4)+0x2b0ull), 16);
    x8_ = XLDS((R(4)+0x2c0ull), 16);
    x7_ = XLDS((R(4)+0x2d0ull), 16);
    x6_ = XLDS((R(4)+0x2e0ull), 16);
    R(12) = LDS64((R(4)+0x318ull));
    R(6) = LDS64((R(4)+0x310ull));
    goto L_11c27d3;
L_11c27d3:
    R(11) = (R(4)+0x2f0ull);
    R(3) = LD64((R(11)+0x30ull));
    R(5) = LD64((R(11)+0x38ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_11c27f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11c27f0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffaa8ull);
    { uint64_t a_ = R(4), b_ = 0x630ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(5)+0x580ull));
    R(7) = R(9);
    R(3) = LD64((R(5)+0x588ull));
    R(14) = R(8);
    R(15) = R(2);
    R(13) = R(1);
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c2fe4; }
    goto L_11c2830;
L_11c2830:
    ST64((R(0)+0x8ull), R(6));
    R(6) = LD64((R(5)+0x590ull));
    ST64((R(0)+0x10ull), R(12));
    R(12) = LD64((R(5)+0x598ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6f460ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x14_ = XLDS(0x1f6f280ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(5)+0x2c0ull), x14_, 16);
    goto L_11c28b2;
L_11c28b2:
    R(0) = LD64((R(7)+0x380ull));
    R(2) = (R(4)+0x70ull);
    x1_ = x14_;
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11c28e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x4_ = XLDS((R(4)+0x60ull), 16);
    x13_ = x9_;
    x1_ = XLDS((R(4)+0x30ull), 16);
    x0_ = x4_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x4_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x5_ = x1_;
    XSTS((R(4)+0x30ull), x4_, 16);
    { XMM t_ = x5_; x_PSRLD(&t_, immx(8)); x5_ = t_; }
    x_PXOR(&x5_, x1_);
    XST((R(5)+0x10ull), x7_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x5_, 16);
    x_PXOR(&x5_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x2_ = x5_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x40ull), 16));
    x1_ = x0_;
    XSTS((R(4)+0x40ull), x5_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_PXOR(&x2_, x5_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x50ull), 16));
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    x_PXOR(&x2_, x1_);
    x1_ = x0_;
    XSTS((R(4)+0x50ull), x2_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    x0_ = x2_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x2_);
    XST((R(5)+0xfffffffffffffff0ull), x1_, 16);
    x_PXOR(&x1_, x0_);
    XST((R(5)), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    x0_ = x15_;
    R(0) = LD64((R(7)+0x3c0ull));
    x_PAND(&x0_, x5_);
    x_CVTDQ2PS(&x12_, x0_);
    x_MULPS(&x13_, XLD((R(0)+R(11)*4), 16));
    x0_ = x15_;
    x_PAND(&x0_, x2_);
    x_MULPS(&x12_, x6_);
    x_CVTDQ2PS(&x11_, x0_);
    x0_ = x15_;
    XST((R(5)+0x20ull), x13_, 16);
    x_MULPS(&x11_, x6_);
    x_PAND(&x0_, x1_);
    x_MAXPS(&x13_, x7_);
    x_CVTDQ2PS(&x8_, x0_);
    XSTS((R(4)+0x20ull), x13_, 16);
    R(0) = LD64((R(14)+0x10ull));
    x_MULPS(&x8_, x6_);
    XST((R(5)+0x390ull), x12_, 16);
    x6_ = XLD((R(0)+0x90ull), 4);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x30ull), x3_, 16);
    XST((R(5)+0x40ull), x2_, 16);
    XST((R(5)+0x50ull), x1_, 16);
    XST((R(5)+0x3a0ull), x11_, 16);
    XST((R(5)+0x3b0ull), x8_, 16);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x7_ = x13_;
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x_SUBPS(&x7_, x6_);
    XST((R(5)+0x60ull), x5_, 16);
    x9_ = x13_;
    x_MINPS(&x9_, XLDS(0x1f6f7f0ull, 16));
    x_MULPS(&x5_, x13_);
    x10_ = x13_;
    x_CMPPS(&x6_, x9_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x0_ = x7_;
    XST((R(5)+0x90ull), x4_, 16);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0xc0ull), x1_, 16);
    x1_ = x7_;
    XST((R(5)+0x70ull), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0xb0ull), x2_, 16);
    XST((R(5)+0x80ull), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0xd0ull), x0_, 16);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    R(0) = LD64((R(14)+0x18ull));
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0xa0ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_MULPS(&x7_, x1_);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_ADDPS(&x7_, x4_);
    XST((R(5)+0x110ull), x1_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0xf0ull), x3_, 16);
    XST((R(5)+0x150ull), x4_, 16);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x120ull), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x10_, x6_);
    x_CMPPS(&x6_, x9_, 2);
    x_ADDPS(&x5_, x1_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x170ull), x1_, 16);
    x0_ = x10_;
    XST((R(5)+0x130ull), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x180ull), x2_, 16);
    x_MULPS(&x2_, x10_);
    XST((R(5)+0x140ull), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    XST((R(5)+0x160ull), x3_, 16);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x190ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x10_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    x_ADDPS(&x10_, x4_);
    x_ANDPS(&x10_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x10_, x6_);
    x_SUBPS(&x10_, x7_);
    R(0) = LD64((R(15)+0x10ull));
    x_MULPS(&x10_, x8_);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_ADDPS(&x10_, x7_);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x7_ = x13_;
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x1f0ull), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_SHUFPS(&x6_, x6_, 0);
    x_SUBPS(&x7_, x6_);
    XST((R(5)+0x1e0ull), x1_, 16);
    XST((R(5)+0x1d0ull), x2_, 16);
    x_ADDPS(&x5_, x1_);
    XST((R(5)+0x1c0ull), x3_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x250ull), x1_, 16);
    x0_ = x7_;
    XST((R(5)+0x220ull), x4_, 16);
    x_MULPS(&x0_, x1_);
    x1_ = x7_;
    XST((R(5)+0x200ull), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_CMPPS(&x6_, x9_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x1b0ull), x10_, 16);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 85);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x240ull), x2_, 16);
    XST((R(5)+0x210ull), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x260ull), x0_, 16);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    R(0) = LD64((R(15)+0x18ull));
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x230ull), x3_, 16);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_MULPS(&x7_, x1_);
    XST((R(5)+0x290ull), x2_, 16);
    XST((R(5)+0x270ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_ADDPS(&x7_, x4_);
    XST((R(5)+0x2a0ull), x1_, 16);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x280ull), x3_, 16);
    XST((R(5)+0x2e0ull), x4_, 16);
    x_ANDPS(&x7_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_ORPS(&x7_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x2b0ull), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_SHUFPS(&x6_, x6_, 0);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x300ull), x1_, 16);
    XST((R(5)+0x350ull), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x310ull), x2_, 16);
    XST((R(5)+0x2d0ull), x5_, 16);
    x_MULPS(&x5_, x13_);
    x_SUBPS(&x13_, x6_);
    x_MULPS(&x2_, x13_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x0_ = x13_;
    XST((R(5)+0x2f0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x320ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    R(1) = LD64((R(13)+0x10ull));
    R(8) = (R(4)+0x20ull);
    x_MULPS(&x13_, x0_);
    R(2) = (R(5)+0xffffffffffffff90ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_CMPPS(&x6_, x9_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0x330ull), x0_, 16);
    x_ADDPS(&x13_, x4_);
    x_ANDPS(&x13_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x13_, x6_);
    x_SUBPS(&x13_, x7_);
    x_MULPS(&x13_, x11_);
    x_ADDPS(&x13_, x7_);
    XST((R(5)+0x340ull), x13_, 16);
    R(4) -= 8; STS64(R(4), 0x11c2df4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (R(4)+0x20ull);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x11c2e0aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x3_ = x13_;
    x7_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_SUBPS(&x7_, XLD((R(5)+0xffffffffffffff90ull), 16));
    R(0) = LD64((R(7)+0xa0ull));
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 0);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x7_, x12_);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x2_, x10_);
    x_ADDPS(&x7_, XLD((R(5)+0xffffffffffffff90ull), 16));
    x6_ = x7_;
    XST((R(5)+0x480ull), x7_, 16);
    x_MULPS(&x6_, x1_);
    x4_ = x7_;
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 85);
    x_ADDPS(&x6_, x3_);
    x3_ = x13_;
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 85);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x2_, x10_);
    x_MULPS(&x13_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x_ADDPS(&x4_, x3_);
    x3_ = XLD((R(12)), 16);
    x_MULPS(&x7_, x1_);
    x5_ = x3_;
    x_ADDPS(&x13_, x2_);
    XST((R(5)+0x3c0ull), x6_, 16);
    x2_ = x3_;
    XST((R(5)+0x3d0ull), x4_, 16);
    x_MULPS(&x2_, x4_);
    x_MULPS(&x3_, x6_);
    x_ADDPS(&x7_, x13_);
    XST((R(5)+0x400ull), x4_, 16);
    x4_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x3f0ull), x6_, 16);
    XST((R(5)+0x420ull), x3_, 16);
    x_MULPS(&x5_, x7_);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(7)+0x60ull));
    XST((R(5)+0x3e0ull), x7_, 16);
    XST((R(5)+0x410ull), x7_, 16);
    XST((R(5)+0x430ull), x2_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    XST((R(5)+0x380ull), x0_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x440ull), x5_, 16);
    XST((R(5)+0x360ull), x4_, 16);
    XST((R(5)+0x370ull), x1_, 16);
    XST((R(5)+0x450ull), x0_, 16);
    R(0) = LD64((R(7)+0x60ull));
    x_ADDPS(&x1_, x2_);
    x6_ = XLDS(0x1f6f310ull, 16);
    x_ADDPS(&x4_, x5_);
    x9_ = XLDS(0x1f6f460ull, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+R(11)*4), x0_, 16);
    R(0) = LD64((R(7)+0x80ull));
    XST((R(5)+0x460ull), x1_, 16);
    XST((R(5)+0x470ull), x4_, 16);
    XST((R(0)+R(11)*4), x1_, 16);
    R(0) = LD64((R(7)+0xa0ull));
    XST((R(0)+R(11)*4), x4_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c2f76ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c28b2; }
    goto L_11c2f7c;
L_11c2f7c:
    x15_ = XLDS((R(4)+0x590ull), 16);
    x14_ = XLDS((R(4)+0x5a0ull), 16);
    x13_ = XLDS((R(4)+0x5b0ull), 16);
    x12_ = XLDS((R(4)+0x5c0ull), 16);
    x11_ = XLDS((R(4)+0x5d0ull), 16);
    x10_ = XLDS((R(4)+0x5e0ull), 16);
    x9_ = XLDS((R(4)+0x5f0ull), 16);
    x8_ = XLDS((R(4)+0x600ull), 16);
    x7_ = XLDS((R(4)+0x610ull), 16);
    x6_ = XLDS((R(4)+0x620ull), 16);
    R(12) = LDS64((R(4)+0x668ull));
    R(6) = LDS64((R(4)+0x660ull));
    goto L_11c2fe4;
L_11c2fe4:
    R(3) = LDS64((R(4)+0x670ull));
    { uint64_t a_ = R(4), b_ = 0x630ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11c3000(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11c3000:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc48ull);
    { uint64_t a_ = R(4), b_ = 0x490ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = LD64((R(5)+0x3e0ull));
    R(6) = R(9);
    R(3) = LD64((R(5)+0x3e8ull));
    R(14) = R(8);
    R(15) = R(2);
    R(13) = R(1);
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c35d3; }
    goto L_11c3040;
L_11c3040:
    ST64((R(0)+0x8ull), R(7));
    R(7) = LD64((R(5)+0x3f0ull));
    ST64((R(0)+0x10ull), R(12));
    R(12) = LD64((R(5)+0x3f8ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6f280ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x_XORPS(&x13_, x13_);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x14_ = XLDS(0x1f6f460ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x15_ = XLDS(0x1f6f7f0ull, 16);
    XST((R(5)+0x180ull), x10_, 16);
    goto L_11c30d0;
L_11c30d0:
    R(0) = LD64((R(6)+0x380ull));
    R(2) = (R(4)+0x60ull);
    x1_ = x10_;
    R(1) = (R(4)+0x20ull);
    x0_ = XLD((R(0)+R(11)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 16);
    XSTS((R(4)+0x60ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11c3100ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x50ull), 16);
    x9_ = x14_;
    x1_ = XLDS((R(4)+0x20ull), 16);
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x5_);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x20ull), 16));
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x6_ = x1_;
    XSTS((R(4)+0x20ull), x5_, 16);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    x_PXOR(&x6_, x1_);
    XST((R(5)), x13_, 16);
    XST((R(5)+0xffffffffffffffa0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x30ull), 16));
    x1_ = x0_;
    XSTS((R(4)+0x30ull), x6_, 16);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    x0_ = XLDS((R(4)+0x40ull), 16);
    x_PXOR(&x3_, x6_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x40ull), 16));
    x2_ = x0_;
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XST((R(5)+0xffffffffffffffd0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    XSTS((R(4)+0x40ull), x3_, 16);
    x0_ = x3_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x3_);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(4)+0x50ull), x2_, 16);
    x0_ = x11_;
    R(0) = LD64((R(6)+0x3c0ull));
    x_PAND(&x0_, x6_);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x9_, XLD((R(0)+R(11)*4), 16));
    x0_ = x11_;
    x_MULPS(&x1_, x12_);
    x_PAND(&x0_, x3_);
    XST((R(5)+0x10ull), x9_, 16);
    x_MAXPS(&x9_, x13_);
    XST((R(5)+0x1f0ull), x1_, 16);
    XSTS((R(4)+0x70ull), x9_, 16);
    R(0) = LD64((R(14)+0x18ull));
    x_CVTDQ2PS(&x1_, x0_);
    x6_ = XLD((R(0)+0x90ull), 4);
    x0_ = x11_;
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    x_PAND(&x0_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_MULPS(&x1_, x12_);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0x20ull), x3_, 16);
    XST((R(5)+0x30ull), x2_, 16);
    XST((R(5)+0x200ull), x1_, 16);
    x_CVTDQ2PS(&x1_, x0_);
    x_MULPS(&x1_, x12_);
    XST((R(5)+0x210ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    XST((R(5)+0x40ull), x1_, 16);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x8_ = x9_;
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    x_SUBPS(&x8_, x6_);
    R(1) = LD64((R(13)+0x18ull));
    x7_ = x9_;
    XST((R(5)+0x50ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x0_ = x8_;
    XST((R(5)+0x80ull), x4_, 16);
    x_MINPS(&x7_, x15_);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    XST((R(5)+0xa0ull), x1_, 16);
    XST((R(5)+0x60ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0xb0ull), x2_, 16);
    x_MULPS(&x2_, x8_);
    XST((R(5)+0x70ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x2_, x1_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    R(0) = LD64((R(15)+0x18ull));
    x_MULPS(&x0_, x2_);
    XST((R(5)+0xc0ull), x2_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x70ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(0)+0x70ull), 16), 170);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x100ull), x2_, 16);
    XST((R(5)+0x90ull), x3_, 16);
    x_PSHUFD(&x3_, XLD((R(0)+0x70ull), 16), 255);
    XST((R(5)+0x110ull), x1_, 16);
    XST((R(5)+0xf0ull), x3_, 16);
    x_MULPS(&x8_, x0_);
    XST((R(5)+0xd0ull), x0_, 16);
    x_ADDPS(&x8_, x4_);
    x_PSHUFD(&x4_, XLD((R(0)+0x80ull), 16), 255);
    XST((R(5)+0x150ull), x4_, 16);
    x_ANDPS(&x8_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_PSHUFD(&x5_, XLD((R(0)+0x70ull), 16), 0);
    x_ORPS(&x8_, x6_);
    x6_ = XLD((R(0)+0x90ull), 4);
    XST((R(5)+0x120ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_SHUFPS(&x6_, x6_, 0);
    XST((R(5)+0xe0ull), x8_, 16);
    x_ADDPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x80ull), 16), 85);
    XST((R(5)+0x170ull), x1_, 16);
    XST((R(5)+0x130ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_ADDPS(&x5_, x2_);
    x_PSHUFD(&x2_, XLD((R(0)+0x80ull), 16), 0);
    XST((R(5)+0x1e0ull), x2_, 16);
    XST((R(5)+0x140ull), x5_, 16);
    x_MULPS(&x5_, x9_);
    x_SUBPS(&x9_, x6_);
    x_CMPPS(&x6_, x7_, 2);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_MULPS(&x2_, x9_);
    x_ADDPS(&x5_, x3_);
    x_PSHUFD(&x3_, XLD((R(0)+0x80ull), 16), 170);
    x0_ = x9_;
    XST((R(5)+0x160ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x190ull), x2_, 16);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x9_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    x_ADDPS(&x9_, x4_);
    x_ANDPS(&x9_, x6_);
    x_ANDNPS(&x6_, x5_);
    x_ORPS(&x9_, x6_);
    XST((R(5)+0x1b0ull), x9_, 16);
    { uint64_t a_ = R(1), b_ = 0x70ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(4)+0x70ull);
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(4) -= 8; STS64(R(4), 0x11c341eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b3fe0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x1_, XLD((R(7)+0x10ull), 16), 0);
    x3_ = x9_;
    R(0) = LD64((R(6)+0xa0ull));
    x_PSHUFD(&x2_, XLD((R(7)+0x20ull), 16), 0);
    x6_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_MULPS(&x3_, x1_);
    x7_ = x6_;
    x_PSHUFD(&x1_, XLD((R(7)), 16), 0);
    x4_ = x6_;
    x_MULPS(&x2_, x8_);
    x_MULPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0x10ull), 16), 85);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(7)+0x20ull), 16), 85);
    x_MULPS(&x2_, x8_);
    x_ADDPS(&x7_, x3_);
    x3_ = x9_;
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)), 16), 85);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)+0x10ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(7)+0x20ull), 16), 170);
    x_MULPS(&x9_, x1_);
    x_PSHUFD(&x1_, XLD((R(7)), 16), 170);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x2_, x8_);
    x3_ = XLD((R(12)), 16);
    x_MULPS(&x6_, x1_);
    x5_ = x3_;
    x_ADDPS(&x9_, x2_);
    XST((R(5)+0x230ull), x4_, 16);
    x2_ = x3_;
    XST((R(5)+0x260ull), x4_, 16);
    x_MULPS(&x2_, x4_);
    x4_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(6)+0x80ull));
    x_ADDPS(&x6_, x9_);
    x_MULPS(&x3_, x7_);
    XST((R(5)+0x1c0ull), x4_, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(6)+0x60ull));
    x_MULPS(&x5_, x6_);
    XST((R(5)+0x1d0ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(6)+0x60ull));
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0x2e0ull), x0_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x220ull), x7_, 16);
    XST((R(5)+0x240ull), x6_, 16);
    XST((R(5)+0x250ull), x7_, 16);
    XST((R(5)+0x270ull), x6_, 16);
    XST((R(5)+0x280ull), x3_, 16);
    XST((R(0)+R(11)*4), x0_, 16);
    R(0) = LD64((R(6)+0x80ull));
    XST((R(5)+0x290ull), x2_, 16);
    XST((R(5)+0x2a0ull), x5_, 16);
    XST((R(5)+0x2b0ull), x0_, 16);
    XST((R(0)+R(11)*4), x1_, 16);
    R(0) = LD64((R(6)+0xa0ull));
    XST((R(5)+0x2c0ull), x1_, 16);
    XST((R(5)+0x2d0ull), x4_, 16);
    XST((R(0)+R(11)*4), x4_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c3565ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c30d0; }
    goto L_11c356b;
L_11c356b:
    x15_ = XLDS((R(4)+0x3f0ull), 16);
    x14_ = XLDS((R(4)+0x400ull), 16);
    x13_ = XLDS((R(4)+0x410ull), 16);
    x12_ = XLDS((R(4)+0x420ull), 16);
    x11_ = XLDS((R(4)+0x430ull), 16);
    x10_ = XLDS((R(4)+0x440ull), 16);
    x9_ = XLDS((R(4)+0x450ull), 16);
    x8_ = XLDS((R(4)+0x460ull), 16);
    x7_ = XLDS((R(4)+0x470ull), 16);
    x6_ = XLDS((R(4)+0x480ull), 16);
    R(12) = LDS64((R(4)+0x4c8ull));
    R(7) = LDS64((R(4)+0x4c0ull));
    goto L_11c35d3;
L_11c35d3:
    R(3) = LDS64((R(4)+0x4d0ull));
    { uint64_t a_ = R(4), b_ = 0x490ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11c35f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_11c35f0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffde8ull);
    { uint64_t a_ = R(4), b_ = 0x2f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(5)+0x240ull));
    R(14) = R(9);
    R(7) = LD64((R(5)+0x248ull));
    R(15) = R(8);
    R(12) = R(2);
    R(13) = R(1);
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c39d0; }
    goto L_11c3635;
L_11c3635:
    ST64((R(0)+0x8ull), R(6));
    R(6) = LD64((R(5)+0x250ull));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6f280ull, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    x11_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0xffffffffffffffe0ull), x9_, 16);
    goto L_11c36a0;
L_11c36a0:
    R(0) = LD64((R(14)+0x380ull));
    R(2) = (R(4)+0x70ull);
    x1_ = x9_;
    R(1) = (R(4)+0x30ull);
    x0_ = XLD((R(0)+R(3)*4), 16);
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11c36cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x60ull), 16);
    R(9) = (R(5)+0xffffffffffffffd0ull);
    x1_ = XLDS((R(4)+0x30ull), 16);
    R(8) = (R(4)+0x20ull);
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    R(1) = (R(5)+0xffffffffffffff80ull);
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x0_ = x5_;
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x6_ = x1_;
    x_PXOR(&x0_, x5_);
    { XMM t_ = x6_; x_PSRLD(&t_, immx(8)); x6_ = t_; }
    XST((R(5)+0x10ull), x0_, 16);
    x_PXOR(&x6_, x1_);
    XST((R(5)), x6_, 16);
    R(2) = R(15);
    x_PXOR(&x6_, x0_);
    XSTS((R(4)+0x30ull), x5_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x40ull), 16));
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x3_, x6_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x30ull), x3_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_PXOR(&x3_, x1_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x50ull), 16));
    x2_ = x0_;
    XST((R(5)+0x20ull), x1_, 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(8)); x2_ = t_; }
    x_PXOR(&x2_, x0_);
    XSTS((R(4)+0x40ull), x6_, 16);
    x0_ = x3_;
    XST((R(5)+0x40ull), x2_, 16);
    { XMM t_ = x0_; x_PSRLD(&t_, immx(19)); x0_ = t_; }
    x_PXOR(&x0_, x3_);
    XST((R(5)+0x60ull), x12_, 16);
    x_PXOR(&x2_, x0_);
    XST((R(5)+0x50ull), x0_, 16);
    x0_ = x10_;
    XSTS((R(4)+0x60ull), x2_, 16);
    x_PAND(&x0_, x6_);
    x_PAND(&x3_, x10_);
    x_CVTDQ2PS(&x1_, x0_);
    x_CVTDQ2PS(&x0_, x3_);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x0_, x11_);
    XST((R(5)+0xffffffffffffffb0ull), x1_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x0_ = x10_;
    x_PAND(&x0_, x2_);
    x_CVTDQ2PS(&x1_, x0_);
    x0_ = x13_;
    x_MULPS(&x1_, x11_);
    XST((R(5)+0xffffffffffffffd0ull), x1_, 16);
    R(0) = LD64((R(14)+0x3c0ull));
    x_MULPS(&x0_, XLD((R(0)+R(3)*4), 16));
    XST((R(5)+0x70ull), x0_, 16);
    x_MAXPS(&x0_, x12_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11c3806ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffffc0ull);
    R(2) = R(12);
    R(8) = (R(4)+0x20ull);
    R(1) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x11c381bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(5)+0xffffffffffffffb0ull);
    R(2) = R(13);
    R(8) = (R(4)+0x20ull);
    R(1) = (R(5)+0xffffffffffffffa0ull);
    R(4) -= 8; STS64(R(4), 0x11c3830ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_11b40b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 0);
    x5_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x7_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x6_ = XLD((R(5)+0xffffffffffffffa0ull), 16);
    x3_ = x7_;
    R(0) = LD64((R(5)+0x258ull));
    x8_ = x6_;
    x_MULPS(&x3_, x1_);
    x4_ = x6_;
    x_PSHUFD(&x1_, XLD((R(6)), 16), 0);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 85);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 85);
    x_MULPS(&x2_, x5_);
    x_ADDPS(&x8_, x3_);
    x3_ = x7_;
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 85);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)+0x10ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x_PSHUFD(&x2_, XLD((R(6)+0x20ull), 16), 170);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(6)), 16), 170);
    x_ADDPS(&x4_, x3_);
    x3_ = XLD((R(0)), 16);
    R(0) = LD64((R(14)+0xa0ull));
    x5_ = x3_;
    x_ADDPS(&x7_, x2_);
    x_MULPS(&x6_, x1_);
    x2_ = x3_;
    XST((R(5)+0xb0ull), x8_, 16);
    x_MULPS(&x2_, x4_);
    x_ADDPS(&x6_, x7_);
    XST((R(5)+0xc0ull), x4_, 16);
    XST((R(5)+0xf0ull), x4_, 16);
    x4_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(14)+0x80ull));
    x_MULPS(&x3_, x8_);
    x_MULPS(&x5_, x6_);
    x1_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(14)+0x60ull));
    XST((R(5)+0x90ull), x1_, 16);
    x_ADDPS(&x1_, x2_);
    XST((R(5)+0x80ull), x4_, 16);
    x_ADDPS(&x4_, x5_);
    XST((R(5)+0xd0ull), x6_, 16);
    x0_ = XLD((R(0)+R(3)*4), 16);
    R(0) = LD64((R(14)+0x60ull));
    XST((R(5)+0xa0ull), x0_, 16);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0xe0ull), x8_, 16);
    XST((R(5)+0x100ull), x6_, 16);
    XST((R(5)+0x110ull), x3_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    XST((R(0)+R(3)*4), x0_, 16);
    R(0) = LD64((R(14)+0x80ull));
    XST((R(5)+0x130ull), x5_, 16);
    XST((R(5)+0x140ull), x0_, 16);
    XST((R(5)+0x150ull), x1_, 16);
    XST((R(0)+R(3)*4), x1_, 16);
    R(0) = LD64((R(14)+0xa0ull));
    XST((R(5)+0x160ull), x4_, 16);
    XST((R(0)+R(3)*4), x4_, 16);
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(3), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x11c397cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_11c36a0; }
    goto L_11c3982;
L_11c3982:
    x13_ = XLDS((R(4)+0x270ull), 16);
    x12_ = XLDS((R(4)+0x280ull), 16);
    x11_ = XLDS((R(4)+0x290ull), 16);
    x10_ = XLDS((R(4)+0x2a0ull), 16);
    x9_ = XLDS((R(4)+0x2b0ull), 16);
    x8_ = XLDS((R(4)+0x2c0ull), 16);
    x7_ = XLDS((R(4)+0x2d0ull), 16);
    x6_ = XLDS((R(4)+0x2e0ull), 16);
    R(6) = LDS64((R(4)+0x320ull));
    goto L_11c39d0;
L_11c39d0:
    R(11) = (R(4)+0x2f0ull);
    R(3) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_11c39f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11c39f0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x590ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = LD64((R(8)+0x10ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(2);
    R(10) = R(1);
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4316; }
    goto L_11c3a15;
L_11c3a15:
    x1_ = XLDS(0x1f6f460ull, 16);
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x_XORPS(&x4_, x4_);
    x5_ = XLDS(0x1f6fb00ull, 16);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    x15_ = XLDS(0x1f6f970ull, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    goto L_11c3a76;
L_11c3a76:
    R(0) = LD64((R(8)+0x3c0ull));
    x6_ = x1_;
    R(1) = (uint32_t)(LD32((R(10)+0x5c0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x_MULPS(&x6_, XLD((R(0)+R(11)*4), 16));
    R(0) = LD64((R(8)+0x3e0ull));
    x1_ = XLD((R(0)+R(11)*4), 16);
    XSTS((R(4)+0x40ull), x6_, 16);
    x_MAXPS(&x6_, x0_);
    x0_ = x1_;
    XSTS((R(4)+0x50ull), x6_, 16);
    x_RCPPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    XSTS((R(4)+0x90ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x2_, x5_);
    XSTS((R(4)+0x60ull), x2_, 16);
    x0_ = x2_;
    XSTS((R(4)+0x70ull), x2_, 16);
    XSTS((R(4)+0x80ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x14_ = x0_;
    x_ANDNPS(&x0_, x3_);
    x_ANDPS(&x14_, x2_);
    x_ORPS(&x14_, x0_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c3b20; }
    goto L_11c3af8;
L_11c3af8:
    goto L_11c3b00;
L_11c3b00:
    x0_ = XLD((R(10)+R(2)*4+0x5a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x6_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11c3b20; }
    goto L_11c3b1a;
L_11c3b1a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c3b1eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c3b00; }
    goto L_11c3b20;
L_11c3b20:
    x12_ = x15_;
    XSTS((R(4)), x15_, 16);
    x7_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0x5c0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c3c77; }
    goto L_11c3b3a;
L_11c3b3a:
    goto L_11c3b40;
L_11c3b40:
    R(0) = (uint32_t)(x_MOVMSKPS(x7_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c3c74; }
    goto L_11c3b4c;
L_11c3b4c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c3b5f; }
    goto L_11c3b50;
L_11c3b50:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(10)+R(0)*4+0x5a0ull), 4);
    goto L_11c3b62;
L_11c3b5f:
    x_XORPS(&x0_, x0_);
    goto L_11c3b62;
L_11c3b62:
    x_SHUFPS(&x0_, x0_, 0);
    x5_ = x6_;
    x_SUBPS(&x5_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x_ANDPS(&x12_, x7_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x5_;
    x_PSHUFD(&x1_, XLD((R(10)+R(0)*8+0x4e0ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(10)+R(0)*8+0x4e0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(10)+R(0)*8+0x4e0ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(10)+R(0)*8+0x4e0ull), 16), 255);
    XSTS((R(4)+0xd0ull), x2_, 16);
    XSTS((R(4)+0xc0ull), x1_, 16);
    x_MULPS(&x2_, x5_);
    XSTS((R(4)+0xa0ull), x4_, 16);
    XSTS((R(4)+0xb0ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_MULPS(&x0_, x2_);
    XSTS((R(4)+0xe0ull), x2_, 16);
    x2_ = XLD((R(10)+R(2)*4+0x560ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x0_);
    XSTS((R(4)+0xf0ull), x0_, 16);
    x0_ = XLD((R(10)+R(2)*4+0x580ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x4_);
    XSTS((R(4)+0x120ull), x0_, 16);
    XSTS((R(4)+0x110ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    x0_ = x12_;
    x_MULPS(&x1_, x5_);
    XSTS((R(4)+0x130ull), x2_, 16);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x100ull), x1_, 16);
    x1_ = x7_;
    x7_ = x6_;
    x_ANDNPS(&x1_, x2_);
    x12_ = x1_;
    x_ORPS(&x12_, x0_);
    x0_ = XLD((R(10)+R(2)*4+0x5a0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x7_, x0_, 2);
    XSTS((R(4)), x12_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0x5c0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c3c6eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c3b40; }
    goto L_11c3c74;
L_11c3c74:
    x_XORPS(&x4_, x4_);
    goto L_11c3c77;
L_11c3c77:
    R(1) = (uint32_t)(LD32((R(10)+0x3e0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c3cb0; }
    goto L_11c3c84;
L_11c3c84:
    goto L_11c3c90;
L_11c3c90:
    x0_ = XLD((R(10)+R(2)*4+0x3c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x6_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11c3cb0; }
    goto L_11c3caa;
L_11c3caa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c3caeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c3c90; }
    goto L_11c3cb0;
L_11c3cb0:
    x13_ = x15_;
    XSTS((R(4)+0x10ull), x15_, 16);
    x7_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0x3e0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c3e01; }
    goto L_11c3ccb;
L_11c3ccb:
    goto L_11c3cd0;
L_11c3cd0:
    R(0) = (uint32_t)(x_MOVMSKPS(x7_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c3dfe; }
    goto L_11c3cdc;
L_11c3cdc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c3cef; }
    goto L_11c3ce0;
L_11c3ce0:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(10)+R(0)*4+0x3c0ull), 4);
    goto L_11c3cf2;
L_11c3cef:
    x_XORPS(&x0_, x0_);
    goto L_11c3cf2;
L_11c3cf2:
    x_SHUFPS(&x0_, x0_, 0);
    x5_ = x6_;
    x_SUBPS(&x5_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x0_ = XLD((R(10)+R(2)*4+0x380ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x1_, XLD((R(10)+R(0)*8+0x300ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(10)+R(0)*8+0x300ull), 16), 170);
    x_PSHUFD(&x2_, XLD((R(10)+R(0)*8+0x300ull), 16), 0);
    x_PSHUFD(&x4_, XLD((R(10)+R(0)*8+0x300ull), 16), 255);
    XSTS((R(4)+0x150ull), x3_, 16);
    XSTS((R(4)+0x170ull), x2_, 16);
    x_MULPS(&x2_, x5_);
    XSTS((R(4)+0x160ull), x1_, 16);
    XSTS((R(4)+0x1b0ull), x0_, 16);
    XSTS((R(4)+0x140ull), x4_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = XLD((R(10)+R(2)*4+0x3a0ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XSTS((R(4)+0x1c0ull), x1_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x7_;
    x_ANDPS(&x7_, x13_);
    XSTS((R(4)+0x180ull), x2_, 16);
    x_MULPS(&x2_, x5_);
    XSTS((R(4)+0x1d0ull), x1_, 16);
    x_ADDPS(&x2_, x3_);
    x3_ = x5_;
    x_MULPS(&x3_, x2_);
    XSTS((R(4)+0x190ull), x2_, 16);
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x1_, x3_);
    XSTS((R(4)+0x1a0ull), x3_, 16);
    x_ANDNPS(&x0_, x1_);
    x13_ = x0_;
    x0_ = XLD((R(10)+R(2)*4+0x3c0ull), 4);
    x_ORPS(&x13_, x7_);
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XSTS((R(4)+0x10ull), x13_, 16);
    x7_ = x6_;
    x_CMPPS(&x7_, x0_, 2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0x3e0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c3df8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c3cd0; }
    goto L_11c3dfe;
L_11c3dfe:
    x_XORPS(&x4_, x4_);
    goto L_11c3e01;
L_11c3e01:
    R(1) = (uint32_t)(LD32((R(10)+0x200ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c3e30; }
    goto L_11c3e0e;
L_11c3e0e:
    goto L_11c3e10;
L_11c3e10:
    x0_ = XLD((R(10)+R(2)*4+0x1e0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x6_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11c3e30; }
    goto L_11c3e2a;
L_11c3e2a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c3e2eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c3e10; }
    goto L_11c3e30;
L_11c3e30:
    x11_ = x15_;
    XSTS((R(4)+0x20ull), x15_, 16);
    x7_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0x200ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c3f7f; }
    goto L_11c3e4b;
L_11c3e4b:
    goto L_11c3e50;
L_11c3e50:
    R(0) = (uint32_t)(x_MOVMSKPS(x7_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c3f7f; }
    goto L_11c3e5c;
L_11c3e5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c3e6f; }
    goto L_11c3e60;
L_11c3e60:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(10)+R(0)*4+0x1e0ull), 4);
    goto L_11c3e72;
L_11c3e6f:
    x_XORPS(&x0_, x0_);
    goto L_11c3e72;
L_11c3e72:
    x_SHUFPS(&x0_, x0_, 0);
    x5_ = x6_;
    x_SUBPS(&x5_, x0_);
    { XMM t_ = x7_; x_PSRAD(&t_, immx(31)); x7_ = t_; }
    x0_ = XLD((R(10)+R(2)*4+0x1c0ull), 4);
    x_ANDPS(&x11_, x7_);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    XSTS((R(4)+0x260ull), x0_, 16);
    x_PSHUFD(&x1_, XLD((R(10)+R(0)*8+0x120ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(10)+R(0)*8+0x120ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(10)+R(0)*8+0x120ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(10)+R(0)*8+0x120ull), 16), 255);
    XSTS((R(4)+0x210ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    XSTS((R(4)+0x1f0ull), x2_, 16);
    XSTS((R(4)+0x200ull), x1_, 16);
    XSTS((R(4)+0x1e0ull), x3_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = x7_;
    x7_ = x6_;
    XSTS((R(4)+0x220ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x4_, x2_);
    x2_ = XLD((R(10)+R(2)*4+0x1a0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x5_);
    XSTS((R(4)+0x230ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    XSTS((R(4)+0x250ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    x0_ = x11_;
    x_ADDPS(&x4_, x3_);
    XSTS((R(4)+0x270ull), x2_, 16);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x2_, x4_);
    XSTS((R(4)+0x240ull), x4_, 16);
    x_ANDNPS(&x1_, x2_);
    x11_ = x1_;
    x_ORPS(&x11_, x0_);
    x0_ = XLD((R(10)+R(2)*4+0x1e0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x7_, x0_, 2);
    XSTS((R(4)+0x20ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(10)+0x200ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c3f79ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c3e50; }
    goto L_11c3f7f;
L_11c3f7f:
    x_PSHUFD(&x8_, XLD((R(7)+0xc0ull), 16), 255);
    x4_ = x14_;
    x_PSHUFD(&x9_, XLD((R(7)+0x60ull), 16), 255);
    x_PSHUFD(&x10_, XLD((R(7)), 16), 255);
    x_PSHUFD(&x1_, XLD((R(9)+0x20ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(9)+0x10ull), 16), 0);
    x_PSHUFD(&x7_, XLD((R(9)), 16), 0);
    x_MULPS(&x4_, x14_);
    XSTS((R(4)+0x2e0ull), x11_, 16);
    XSTS((R(4)+0x310ull), x10_, 16);
    x_MULPS(&x10_, x6_);
    x_MULPS(&x11_, x4_);
    x5_ = x4_;
    x_MULPS(&x5_, x13_);
    x_MULPS(&x4_, x12_);
    x_MULPS(&x7_, x11_);
    x_MULPS(&x2_, x5_);
    x3_ = x5_;
    x_MULPS(&x1_, x4_);
    XSTS((R(4)+0x380ull), x5_, 16);
    XSTS((R(4)+0x320ull), x9_, 16);
    x_MULPS(&x9_, x6_);
    x_ADDPS(&x2_, x1_);
    XSTS((R(4)+0x330ull), x8_, 16);
    x_PSHUFD(&x1_, XLD((R(9)+0x20ull), 16), 85);
    x_MULPS(&x8_, x6_);
    x6_ = x11_;
    XSTS((R(4)+0x370ull), x11_, 16);
    x_ADDPS(&x7_, x2_);
    XSTS((R(4)+0x390ull), x4_, 16);
    x2_ = x4_;
    XSTS((R(4)+0x350ull), x9_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)+0x10ull), 16), 85);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)), 16), 85);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)+0x20ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)+0x10ull), 16), 170);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)), 16), 170);
    x_ADDPS(&x6_, x3_);
    x_MULPS(&x11_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)+0x20ull), 16), 0);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x9_, x14_);
    XSTS((R(4)+0x360ull), x8_, 16);
    x_MULPS(&x8_, x14_);
    x_ADDPS(&x11_, x5_);
    XSTS((R(4)+0x340ull), x10_, 16);
    x_MULPS(&x10_, x14_);
    x3_ = x9_;
    x2_ = x8_;
    XSTS((R(4)+0x2f0ull), x13_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)+0x10ull), 16), 0);
    x5_ = x10_;
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)), 16), 0);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)+0x20ull), 16), 85);
    x_ADDPS(&x3_, x2_);
    x2_ = x8_;
    XSTS((R(4)+0x300ull), x12_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)+0x10ull), 16), 85);
    x_ADDPS(&x5_, x3_);
    XSTS((R(4)+0x3a0ull), x10_, 16);
    x3_ = x9_;
    XSTS((R(4)+0x3b0ull), x9_, 16);
    XSTS((R(4)+0x3c0ull), x8_, 16);
    XSTS((R(4)+0x3d0ull), x7_, 16);
    XSTS((R(4)+0x3e0ull), x6_, 16);
    XSTS((R(4)+0x430ull), x5_, 16);
    XSTS((R(4)+0x3f0ull), x11_, 16);
    XSTS((R(4)+0x400ull), x7_, 16);
    XSTS((R(4)+0x410ull), x6_, 16);
    XSTS((R(4)+0x420ull), x11_, 16);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)), 16), 85);
    x_ADDPS(&x3_, x2_);
    R(0) = LD64((R(8)+0x40ull));
    x4_ = x10_;
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)+0x20ull), 16), 170);
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(8)+0x20ull));
    x_ADDPS(&x11_, x2_);
    x_MULPS(&x8_, x1_);
    x_ADDPS(&x4_, x3_);
    x_PSHUFD(&x1_, XLD((R(9)+0x10ull), 16), 170);
    x_MULPS(&x9_, x1_);
    x_PSHUFD(&x1_, XLD((R(9)), 16), 170);
    x_MULPS(&x10_, x1_);
    x1_ = XLD((R(0)+R(11)*4), 16);
    x_ADDPS(&x9_, x8_);
    R(0) = LD64((R(8)));
    x_ADDPS(&x6_, x1_);
    XSTS((R(4)+0x280ull), x2_, 16);
    XSTS((R(4)+0x290ull), x1_, 16);
    XSTS((R(4)+0x460ull), x5_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    x_ADDPS(&x10_, x9_);
    R(0) = LD64((R(8)));
    x_ADDPS(&x7_, x0_);
    XSTS((R(4)+0x2a0ull), x0_, 16);
    XSTS((R(4)+0x440ull), x4_, 16);
    XSTS((R(4)+0x470ull), x4_, 16);
    XSTS((R(4)+0x450ull), x10_, 16);
    XST((R(0)+R(11)*4), x7_, 16);
    R(0) = LD64((R(8)+0x20ull));
    XSTS((R(4)+0x480ull), x10_, 16);
    XSTS((R(4)+0x490ull), x7_, 16);
    XSTS((R(4)+0x4a0ull), x6_, 16);
    XST((R(0)+R(11)*4), x6_, 16);
    R(0) = LD64((R(8)+0x40ull));
    XSTS((R(4)+0x4b0ull), x11_, 16);
    XST((R(0)+R(11)*4), x11_, 16);
    R(0) = LD64((R(8)+0xa0ull));
    x2_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(8)+0x80ull));
    x_ADDPS(&x10_, x2_);
    XSTS((R(4)+0x2b0ull), x2_, 16);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x1_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(8)+0x60ull));
    x_ADDPS(&x4_, x1_);
    XSTS((R(4)+0x2c0ull), x1_, 16);
    x1_ = XLDS(0x1f6f460ull, 16);
    XSTS((R(4)+0x4e0ull), x10_, 16);
    x0_ = XLD((R(0)+R(11)*4), 16);
    R(0) = LD64((R(8)+0x60ull));
    x_ADDPS(&x5_, x0_);
    XSTS((R(4)+0x2d0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x4d0ull), x4_, 16);
    XST((R(0)+R(11)*4), x5_, 16);
    R(0) = LD64((R(8)+0x80ull));
    XSTS((R(4)+0x4c0ull), x5_, 16);
    x5_ = XLDS(0x1f6fb00ull, 16);
    XST((R(0)+R(11)*4), x4_, 16);
    x_XORPS(&x4_, x4_);
    R(0) = LD64((R(8)+0xa0ull));
    XST((R(0)+R(11)*4), x10_, 16);
    { uint64_t a_ = R(11), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(11), b_ = R(3), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c42b8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c3a76; }
    goto L_11c42be;
L_11c42be:
    x15_ = XLDS((R(4)+0x4f0ull), 16);
    x14_ = XLDS((R(4)+0x500ull), 16);
    x13_ = XLDS((R(4)+0x510ull), 16);
    x12_ = XLDS((R(4)+0x520ull), 16);
    x11_ = XLDS((R(4)+0x530ull), 16);
    x10_ = XLDS((R(4)+0x540ull), 16);
    x9_ = XLDS((R(4)+0x550ull), 16);
    x8_ = XLDS((R(4)+0x560ull), 16);
    x7_ = XLDS((R(4)+0x570ull), 16);
    x6_ = XLDS((R(4)+0x580ull), 16);
    goto L_11c4316;
L_11c4316:
    R(3) = LDS64((R(4)+0x5a0ull));
    { uint64_t a_ = R(4), b_ = 0x590ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11c4330(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11c4330:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffff788ull);
    { uint64_t a_ = R(4), b_ = 0x960ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = LD64((R(8)+0x10ull));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(14) = R(9);
    R(3) = R(8);
    R(15) = R(2);
    R(11) = R(1);
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c52a9; }
    goto L_11c436d;
L_11c436d:
    x1_ = XLDS(0x1f6f460ull, 16);
    x_XORPS(&x0_, x0_);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x5_ = XLDS(0x1f6fb00ull, 16);
    x4_ = XLDS(0x1f6f280ull, 16);
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x9_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    x14_ = XLDS(0x1f6f970ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    x_XORPS(&x15_, x15_);
    XST((R(5)+0x490ull), x0_, 16);
    goto L_11c43f0;
L_11c43f0:
    R(0) = LD64((R(3)+0x3c0ull));
    R(2) = (R(4)+0x70ull);
    x7_ = x1_;
    XST((R(5)+0xb0ull), x4_, 16);
    R(1) = (R(4)+0x30ull);
    x_MULPS(&x7_, XLD((R(0)+R(7)*4), 16));
    R(0) = LD64((R(3)+0x3e0ull));
    x1_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(3)+0x380ull));
    x_RCPPS(&x3_, x1_);
    XST((R(5)+0x550ull), x7_, 16);
    x_MAXPS(&x7_, x0_);
    x0_ = x1_;
    XST((R(5)+0xa0ull), x3_, 16);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x2e0ull), x7_, 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x2_, x5_);
    x0_ = x2_;
    XST((R(5)+0x70ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x1_ = x0_;
    XST((R(5)+0x80ull), x2_, 16);
    x_ANDPS(&x1_, x2_);
    XST((R(5)+0x90ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    x_ORPS(&x1_, x0_);
    x0_ = XLD((R(0)+R(7)*4), 16);
    XST((R(5)), x1_, 16);
    x1_ = x4_;
    x_PADDD(&x1_, x0_);
    XST((R(5)+0xc0ull), x0_, 16);
    XSTS((R(4)+0x70ull), x1_, 16);
    R(4) -= 8; STS64(R(4), 0x11c44a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x60ull), 16);
    x1_ = XLDS((R(4)+0x30ull), 16);
    x6_ = x5_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x30ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x5_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0xe0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0xd0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x40ull), 16));
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x3_, x6_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x100ull), x3_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x_PXOR(&x3_, x1_);
    XST((R(5)+0xf0ull), x1_, 16);
    x2_ = x3_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x50ull), 16));
    x1_ = x0_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x40ull), x6_, 16);
    XST((R(5)+0x120ull), x2_, 16);
    x_PAND(&x6_, x8_);
    x_PXOR(&x2_, x1_);
    XSTS((R(4)+0x30ull), x5_, 16);
    XSTS((R(4)+0x60ull), x2_, 16);
    XSTS((R(4)+0x50ull), x3_, 16);
    XST((R(5)+0x110ull), x1_, 16);
    x_CVTDQ2PS(&x0_, x6_);
    R(1) = (uint32_t)(LD32((R(11)+0x6b0ull)));
    x_PAND(&x2_, x8_);
    x_MULPS(&x0_, x9_);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0xffffffffffffffe0ull), x0_, 16);
    XST((R(5)+0x570ull), x0_, 16);
    x0_ = x8_;
    x_PAND(&x0_, x3_);
    x_CVTDQ2PS(&x0_, x0_);
    x_MULPS(&x0_, x9_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    XST((R(5)+0x580ull), x0_, 16);
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x0_, x9_);
    XSTS((R(4)+0x20ull), x0_, 16);
    XST((R(5)+0x590ull), x0_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c45f2; }
    goto L_11c45d2;
L_11c45d2:
    x0_ = XLD((R(11)+R(2)*4+0x690ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x7_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11c45f2; }
    goto L_11c45ec;
L_11c45ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c45f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c45d2; }
    goto L_11c45f2;
L_11c45f2:
    x9_ = x14_;
    XST((R(5)+0xffffffffffffff80ull), x14_, 16);
    x6_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x6b0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c473a; }
    goto L_11c460d;
L_11c460d:
    goto L_11c4610;
L_11c4610:
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c473a; }
    goto L_11c461c;
L_11c461c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c462f; }
    goto L_11c4620;
L_11c4620:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(11)+R(0)*4+0x690ull), 4);
    goto L_11c4632;
L_11c462f:
    x_XORPS(&x0_, x0_);
    goto L_11c4632;
L_11c4632:
    x_SHUFPS(&x0_, x0_, 0);
    x5_ = x7_;
    x_SUBPS(&x5_, x0_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ANDPS(&x9_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x5_;
    x_PSHUFD(&x1_, XLD((R(11)+R(0)*8+0x5d0ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(11)+R(0)*8+0x5d0ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(11)+R(0)*8+0x5d0ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(11)+R(0)*8+0x5d0ull), 16), 255);
    XST((R(5)+0x150ull), x1_, 16);
    XST((R(5)+0x160ull), x2_, 16);
    x_MULPS(&x2_, x5_);
    XST((R(5)+0x130ull), x4_, 16);
    XST((R(5)+0x140ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x170ull), x2_, 16);
    x2_ = XLD((R(11)+R(2)*4+0x670ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x0_, x3_);
    XST((R(5)+0x1b0ull), x2_, 16);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x180ull), x0_, 16);
    x0_ = XLD((R(11)+R(2)*4+0x650ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_MULPS(&x0_, x5_);
    x_ADDPS(&x1_, x4_);
    x_ADDPS(&x2_, x0_);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x1a0ull), x0_, 16);
    x0_ = x9_;
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x1c0ull), x2_, 16);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x190ull), x1_, 16);
    x1_ = x6_;
    x6_ = x7_;
    x_ANDNPS(&x1_, x2_);
    x9_ = x1_;
    x_ORPS(&x9_, x0_);
    x0_ = XLD((R(11)+R(2)*4+0x690ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x6_, x0_, 2);
    XST((R(5)+0xffffffffffffff80ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x6b0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c4734ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c4610; }
    goto L_11c473a;
L_11c473a:
    R(1) = (uint32_t)(LD32((R(11)+0x4d0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4770; }
    goto L_11c4747;
L_11c4747:
    goto L_11c4750;
L_11c4750:
    x0_ = XLD((R(11)+R(2)*4+0x4b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x7_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11c4770; }
    goto L_11c476a;
L_11c476a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c476eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c4750; }
    goto L_11c4770;
L_11c4770:
    x10_ = x14_;
    XST((R(5)+0xffffffffffffff90ull), x14_, 16);
    x6_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x4d0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c48b0; }
    goto L_11c478b;
L_11c478b:
    goto L_11c4790;
L_11c4790:
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c48b0; }
    goto L_11c479c;
L_11c479c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c47af; }
    goto L_11c47a0;
L_11c47a0:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(11)+R(0)*4+0x4b0ull), 4);
    goto L_11c47b2;
L_11c47af:
    x_XORPS(&x0_, x0_);
    goto L_11c47b2;
L_11c47b2:
    x_SHUFPS(&x0_, x0_, 0);
    x5_ = x7_;
    x_SUBPS(&x5_, x0_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x0_ = XLD((R(11)+R(2)*4+0x490ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x250ull), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_PSHUFD(&x1_, XLD((R(11)+R(0)*8+0x3f0ull), 16), 85);
    x_PSHUFD(&x4_, XLD((R(11)+R(0)*8+0x3f0ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(11)+R(0)*8+0x3f0ull), 16), 170);
    x_PSHUFD(&x3_, XLD((R(11)+R(0)*8+0x3f0ull), 16), 255);
    XST((R(5)+0x200ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    XST((R(5)+0x1f0ull), x1_, 16);
    XST((R(5)+0x1d0ull), x3_, 16);
    XST((R(5)+0x1e0ull), x2_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(11)+R(2)*4+0x470ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x210ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    XST((R(5)+0x240ull), x1_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x6_, x10_);
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0x260ull), x1_, 16);
    XST((R(5)+0x220ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x1_, x4_);
    XST((R(5)+0x230ull), x4_, 16);
    x_ANDNPS(&x0_, x1_);
    x10_ = x0_;
    x0_ = XLD((R(11)+R(2)*4+0x4b0ull), 4);
    x_ORPS(&x10_, x6_);
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(5)+0xffffffffffffff90ull), x10_, 16);
    x6_ = x7_;
    x_CMPPS(&x6_, x0_, 2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x4d0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c48aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c4790; }
    goto L_11c48b0;
L_11c48b0:
    R(1) = (uint32_t)(LD32((R(11)+0x2f0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c48e0; }
    goto L_11c48bd;
L_11c48bd:
    goto L_11c48c0;
L_11c48c0:
    x0_ = XLD((R(11)+R(2)*4+0x2d0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x7_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11c48e0; }
    goto L_11c48da;
L_11c48da:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c48deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c48c0; }
    goto L_11c48e0;
L_11c48e0:
    x8_ = x14_;
    XST((R(5)+0xffffffffffffffa0ull), x14_, 16);
    x6_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x2f0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c4a2d; }
    goto L_11c48fb;
L_11c48fb:
    goto L_11c4900;
L_11c4900:
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4a2d; }
    goto L_11c490c;
L_11c490c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c491f; }
    goto L_11c4910;
L_11c4910:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(11)+R(0)*4+0x2d0ull), 4);
    goto L_11c4922;
L_11c491f:
    x_XORPS(&x0_, x0_);
    goto L_11c4922;
L_11c4922:
    x_SHUFPS(&x0_, x0_, 0);
    x5_ = x7_;
    x_SUBPS(&x5_, x0_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ANDPS(&x8_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x5_;
    x_PSHUFD(&x1_, XLD((R(11)+R(0)*8+0x210ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(11)+R(0)*8+0x210ull), 16), 85);
    x_PSHUFD(&x3_, XLD((R(11)+R(0)*8+0x210ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(11)+R(0)*8+0x210ull), 16), 255);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x2a0ull), x1_, 16);
    x1_ = x5_;
    XST((R(5)+0x280ull), x3_, 16);
    XST((R(5)+0x290ull), x2_, 16);
    x_ADDPS(&x0_, x2_);
    XST((R(5)+0x270ull), x4_, 16);
    x2_ = XLD((R(11)+R(2)*4+0x290ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x2b0ull), x0_, 16);
    x0_ = XLD((R(11)+R(2)*4+0x2b0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x3_);
    XST((R(5)+0x2f0ull), x0_, 16);
    XST((R(5)+0x560ull), x2_, 16);
    x3_ = x5_;
    x_ADDPS(&x2_, x0_);
    x0_ = x8_;
    x_MULPS(&x3_, x1_);
    XST((R(5)+0x2c0ull), x1_, 16);
    x1_ = x6_;
    XST((R(5)+0x300ull), x2_, 16);
    x6_ = x7_;
    x_ADDPS(&x3_, x4_);
    x_MULPS(&x3_, x5_);
    x_MULPS(&x3_, x5_);
    x_ADDPS(&x2_, x3_);
    XST((R(5)+0x2d0ull), x3_, 16);
    x_ANDNPS(&x1_, x2_);
    x8_ = x1_;
    x_ORPS(&x8_, x0_);
    x0_ = XLD((R(11)+R(2)*4+0x2d0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x6_, x0_, 2);
    XST((R(5)+0xffffffffffffffa0ull), x8_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x2f0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c4a27ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c4900; }
    goto L_11c4a2d;
L_11c4a2d:
    R(1) = (uint32_t)(LD32((R(11)+0x5c0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(5)+0x5a0ull), x8_, 16);
    XST((R(5)+0x5b0ull), x10_, 16);
    XST((R(5)+0x5c0ull), x9_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4a72; }
    goto L_11c4a52;
L_11c4a52:
    x0_ = XLD((R(11)+R(2)*4+0x5a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x7_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11c4a72; }
    goto L_11c4a6c;
L_11c4a6c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c4a70ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c4a52; }
    goto L_11c4a72;
L_11c4a72:
    x13_ = x14_;
    XST((R(5)+0xffffffffffffffb0ull), x14_, 16);
    x6_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x5c0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c4bb0; }
    goto L_11c4a8d;
L_11c4a8d:
    goto L_11c4a90;
L_11c4a90:
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4bb0; }
    goto L_11c4a9c;
L_11c4a9c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4aaf; }
    goto L_11c4aa0;
L_11c4aa0:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(11)+R(0)*4+0x5a0ull), 4);
    goto L_11c4ab2;
L_11c4aaf:
    x_XORPS(&x0_, x0_);
    goto L_11c4ab2;
L_11c4ab2:
    x_SHUFPS(&x0_, x0_, 0);
    x5_ = x7_;
    x_SUBPS(&x5_, x0_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x0_ = XLD((R(11)+R(2)*4+0x560ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_MULPS(&x0_, x5_);
    x_PSHUFD(&x1_, XLD((R(11)+R(0)*8+0x4e0ull), 16), 85);
    x_PSHUFD(&x4_, XLD((R(11)+R(0)*8+0x4e0ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(11)+R(0)*8+0x4e0ull), 16), 170);
    x_PSHUFD(&x3_, XLD((R(11)+R(0)*8+0x4e0ull), 16), 255);
    XST((R(5)+0x340ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    XST((R(5)+0x330ull), x1_, 16);
    XST((R(5)+0x380ull), x0_, 16);
    XST((R(5)+0x310ull), x3_, 16);
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x320ull), x2_, 16);
    x1_ = XLD((R(11)+R(2)*4+0x580ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    XST((R(5)+0x390ull), x1_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x6_, x13_);
    XST((R(5)+0x350ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    XST((R(5)+0x3a0ull), x1_, 16);
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0x360ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x1_, x4_);
    XST((R(5)+0x370ull), x4_, 16);
    x_ANDNPS(&x0_, x1_);
    x13_ = x0_;
    x0_ = XLD((R(11)+R(2)*4+0x5a0ull), 4);
    x_ORPS(&x13_, x6_);
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(5)+0xffffffffffffffb0ull), x13_, 16);
    x6_ = x7_;
    x_CMPPS(&x6_, x0_, 2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x5c0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c4baaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c4a90; }
    goto L_11c4bb0;
L_11c4bb0:
    R(1) = (uint32_t)(LD32((R(11)+0x3e0ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4be0; }
    goto L_11c4bbd;
L_11c4bbd:
    goto L_11c4bc0;
L_11c4bc0:
    x0_ = XLD((R(11)+R(2)*4+0x3c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x7_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11c4be0; }
    goto L_11c4bda;
L_11c4bda:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c4bdeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c4bc0; }
    goto L_11c4be0;
L_11c4be0:
    x12_ = x14_;
    XST((R(5)+0xffffffffffffffc0ull), x14_, 16);
    x6_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x3e0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c4d20; }
    goto L_11c4bfb;
L_11c4bfb:
    goto L_11c4c00;
L_11c4c00:
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4d20; }
    goto L_11c4c0c;
L_11c4c0c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4c1f; }
    goto L_11c4c10;
L_11c4c10:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(11)+R(0)*4+0x3c0ull), 4);
    goto L_11c4c22;
L_11c4c1f:
    x_XORPS(&x0_, x0_);
    goto L_11c4c22;
L_11c4c22:
    x_SHUFPS(&x0_, x0_, 0);
    x5_ = x7_;
    x_SUBPS(&x5_, x0_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x0_ = XLD((R(11)+R(2)*4+0x3a0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(5)+0x430ull), x0_, 16);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x_PSHUFD(&x1_, XLD((R(11)+R(0)*8+0x300ull), 16), 85);
    x_PSHUFD(&x4_, XLD((R(11)+R(0)*8+0x300ull), 16), 0);
    x_PSHUFD(&x2_, XLD((R(11)+R(0)*8+0x300ull), 16), 170);
    x_PSHUFD(&x3_, XLD((R(11)+R(0)*8+0x300ull), 16), 255);
    XST((R(5)+0x3e0ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    XST((R(5)+0x3d0ull), x1_, 16);
    XST((R(5)+0x3b0ull), x3_, 16);
    XST((R(5)+0x3c0ull), x2_, 16);
    x_ADDPS(&x4_, x1_);
    x1_ = XLD((R(11)+R(2)*4+0x380ull), 4);
    x_SHUFPS(&x1_, x1_, 0);
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x3f0ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    XST((R(5)+0x420ull), x1_, 16);
    x_ADDPS(&x1_, x0_);
    x0_ = x6_;
    x_ANDPS(&x6_, x12_);
    x_ADDPS(&x4_, x2_);
    XST((R(5)+0x440ull), x1_, 16);
    XST((R(5)+0x400ull), x4_, 16);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x4_, x5_);
    x_MULPS(&x4_, x5_);
    x_ADDPS(&x1_, x4_);
    XST((R(5)+0x410ull), x4_, 16);
    x_ANDNPS(&x0_, x1_);
    x12_ = x0_;
    x0_ = XLD((R(11)+R(2)*4+0x3c0ull), 4);
    x_ORPS(&x12_, x6_);
    x_SHUFPS(&x0_, x0_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    XST((R(5)+0xffffffffffffffc0ull), x12_, 16);
    x6_ = x7_;
    x_CMPPS(&x6_, x0_, 2);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x3e0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c4d1aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c4c00; }
    goto L_11c4d20;
L_11c4d20:
    R(1) = (uint32_t)(LD32((R(11)+0x200ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4d50; }
    goto L_11c4d2d;
L_11c4d2d:
    goto L_11c4d30;
L_11c4d30:
    x0_ = XLD((R(11)+R(2)*4+0x1e0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x0_, x7_, 1);
    R(0) = (uint32_t)(x_MOVMSKPS(x0_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11c4d50; }
    goto L_11c4d4a;
L_11c4d4a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c4d4eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c4d30; }
    goto L_11c4d50;
L_11c4d50:
    x11_ = x14_;
    XST((R(5)+0xffffffffffffffd0ull), x14_, 16);
    x6_ = x15_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x200ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_11c4e9a; }
    goto L_11c4d6b;
L_11c4d6b:
    goto L_11c4d70;
L_11c4d70:
    R(0) = (uint32_t)(x_MOVMSKPS(x6_));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4e9a; }
    goto L_11c4d7c;
L_11c4d7c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c4d8f; }
    goto L_11c4d80;
L_11c4d80:
    R(0) = (uint32_t)((R(2)+0xffffffffffffffffull));
    x0_ = XLD((R(11)+R(0)*4+0x1e0ull), 4);
    goto L_11c4d92;
L_11c4d8f:
    x_XORPS(&x0_, x0_);
    goto L_11c4d92;
L_11c4d92:
    x_SHUFPS(&x0_, x0_, 0);
    x5_ = x7_;
    x_SUBPS(&x5_, x0_);
    { XMM t_ = x6_; x_PSRAD(&t_, immx(31)); x6_ = t_; }
    x_ANDPS(&x11_, x6_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = x5_;
    x_PSHUFD(&x1_, XLD((R(11)+R(0)*8+0x120ull), 16), 85);
    x_PSHUFD(&x2_, XLD((R(11)+R(0)*8+0x120ull), 16), 0);
    x_PSHUFD(&x3_, XLD((R(11)+R(0)*8+0x120ull), 16), 170);
    x_PSHUFD(&x4_, XLD((R(11)+R(0)*8+0x120ull), 16), 255);
    XST((R(5)+0x480ull), x2_, 16);
    XST((R(5)+0x470ull), x1_, 16);
    x_MULPS(&x2_, x5_);
    XST((R(5)+0x450ull), x4_, 16);
    XST((R(5)+0x460ull), x3_, 16);
    x_ADDPS(&x2_, x1_);
    x1_ = x5_;
    x_MULPS(&x0_, x2_);
    XST((R(5)+0x7b0ull), x2_, 16);
    x2_ = XLD((R(11)+R(2)*4+0x1a0ull), 4);
    x_SHUFPS(&x2_, x2_, 0);
    x_ADDPS(&x0_, x3_);
    x_MULPS(&x2_, x5_);
    x_MULPS(&x1_, x0_);
    XST((R(5)+0x4a0ull), x0_, 16);
    x0_ = XLD((R(11)+R(2)*4+0x1c0ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    x_ADDPS(&x1_, x4_);
    XST((R(5)+0x4d0ull), x0_, 16);
    XST((R(5)+0x4c0ull), x2_, 16);
    x_ADDPS(&x2_, x0_);
    x0_ = x11_;
    x_MULPS(&x1_, x5_);
    XST((R(5)+0x4e0ull), x2_, 16);
    x_MULPS(&x1_, x5_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x4b0ull), x1_, 16);
    x1_ = x6_;
    x6_ = x7_;
    x_ANDNPS(&x1_, x2_);
    x11_ = x1_;
    x_ORPS(&x11_, x0_);
    x0_ = XLD((R(11)+R(2)*4+0x1e0ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    x_SHUFPS(&x0_, x0_, 0);
    x_CMPPS(&x6_, x0_, 2);
    XST((R(5)+0xffffffffffffffd0ull), x11_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(11)+0x200ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c4e94ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c4d70; }
    goto L_11c4e9a;
L_11c4e9a:
    x1_ = XLD((R(5)), 16);
    x_PSHUFD(&x2_, XLD((R(15)+0x30ull), 16), 255);
    x0_ = x1_;
    x_PSHUFD(&x3_, XLD((R(15)+0x90ull), 16), 255);
    x_PSHUFD(&x5_, XLD((R(15)+0xf0ull), 16), 255);
    x_PSHUFD(&x4_, XLD((R(15)+0x60ull), 16), 255);
    x_MULPS(&x0_, x1_);
    XST((R(5)+0x5e0ull), x12_, 16);
    x_SUBPS(&x12_, x10_);
    XST((R(5)+0x5f0ull), x13_, 16);
    x_SUBPS(&x13_, x9_);
    XST((R(5)+0x600ull), x2_, 16);
    XST((R(5)+0x5d0ull), x11_, 16);
    x_SUBPS(&x11_, x8_);
    XST((R(5)+0x640ull), x4_, 16);
    x_SUBPS(&x4_, x3_);
    x_MULPS(&x12_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_MULPS(&x13_, XLDS((R(4)+0x20ull), 16));
    x_MULPS(&x11_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x4_, XLD((R(5)+0xfffffffffffffff0ull), 16));
    x_ADDPS(&x12_, x10_);
    x_PSHUFD(&x10_, XLD((R(15)), 16), 255);
    x_ADDPS(&x13_, x9_);
    x_PSHUFD(&x9_, XLD((R(15)+0xc0ull), 16), 255);
    x_ADDPS(&x11_, x8_);
    XST((R(5)+0x630ull), x10_, 16);
    x8_ = x7_;
    x_SUBPS(&x10_, x2_);
    XST((R(5)+0x650ull), x9_, 16);
    x_ADDPS(&x4_, x3_);
    XST((R(5)+0x610ull), x3_, 16);
    x_SUBPS(&x9_, x5_);
    XST((R(5)+0x50ull), x12_, 16);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x10_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    x_MULPS(&x9_, XLDS((R(4)+0x20ull), 16));
    x_MULPS(&x8_, x4_);
    x3_ = x12_;
    x_ADDPS(&x10_, x2_);
    XST((R(5)+0x60ull), x13_, 16);
    x_PSHUFD(&x2_, XLD((R(14)+0x10ull), 16), 0);
    x_ADDPS(&x9_, x5_);
    x_MULPS(&x13_, x0_);
    x_MULPS(&x2_, x12_);
    XST((R(5)+0x10ull), x10_, 16);
    x_MULPS(&x10_, x7_);
    XST((R(5)+0x30ull), x9_, 16);
    x_MULPS(&x9_, x7_);
    x_PSHUFD(&x7_, XLD((R(14)), 16), 0);
    XST((R(5)+0x660ull), x10_, 16);
    x_MULPS(&x10_, x1_);
    XST((R(5)+0x680ull), x9_, 16);
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x670ull), x8_, 16);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x20ull), 16), 0);
    x_MULPS(&x1_, x13_);
    XST((R(5)+0x40ull), x11_, 16);
    x_MULPS(&x11_, x0_);
    x_ADDPS(&x2_, x1_);
    XST((R(5)+0x620ull), x5_, 16);
    x_PSHUFD(&x1_, XLD((R(14)+0x20ull), 16), 85);
    XST((R(5)+0x20ull), x4_, 16);
    x_MULPS(&x7_, x11_);
    x6_ = x11_;
    XST((R(5)+0x690ull), x11_, 16);
    XST((R(5)+0x6a0ull), x12_, 16);
    XST((R(5)+0x6b0ull), x13_, 16);
    x_ADDPS(&x7_, x2_);
    XST((R(5)+0x6c0ull), x10_, 16);
    x2_ = x13_;
    XST((R(5)+0x6d0ull), x8_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 85);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)), 16), 85);
    x_MULPS(&x6_, x1_);
    x_ADDPS(&x3_, x2_);
    XST((R(5)+0x6e0ull), x9_, 16);
    XST((R(5)+0x6f0ull), x7_, 16);
    x_ADDPS(&x6_, x3_);
    x_PSHUFD(&x1_, XLD((R(14)+0x20ull), 16), 170);
    x3_ = x8_;
    R(0) = LD64((R(3)+0x40ull));
    x5_ = x10_;
    x_MULPS(&x13_, x1_);
    x4_ = x10_;
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 170);
    x2_ = x9_;
    x_MULPS(&x12_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)), 16), 170);
    x_MULPS(&x11_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x20ull), 16), 0);
    x_ADDPS(&x12_, x13_);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 0);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)), 16), 0);
    x_ADDPS(&x11_, x12_);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x20ull), 16), 85);
    x_ADDPS(&x3_, x2_);
    x2_ = x9_;
    XST((R(5)+0x40ull), x7_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 85);
    x_ADDPS(&x5_, x3_);
    XST((R(5)+0x700ull), x6_, 16);
    x3_ = x8_;
    XST((R(5)+0x50ull), x6_, 16);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)), 16), 85);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x20ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(3)+0x20ull));
    x_MULPS(&x9_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)+0x10ull), 16), 170);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(14)), 16), 170);
    x_MULPS(&x10_, x1_);
    x1_ = XLD((R(0)+R(7)*4), 16);
    x_ADDPS(&x8_, x9_);
    R(0) = LD64((R(3)));
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0x710ull), x11_, 16);
    XST((R(5)+0x60ull), x11_, 16);
    x_ADDPS(&x11_, x2_);
    XST((R(5)+0x4f0ull), x2_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_ADDPS(&x10_, x8_);
    R(0) = LD64((R(3)));
    x_ADDPS(&x7_, x0_);
    XST((R(5)+0x500ull), x1_, 16);
    XST((R(5)+0x510ull), x0_, 16);
    XST((R(5)+0x720ull), x5_, 16);
    XST((R(5)+0x10ull), x5_, 16);
    XST((R(0)+R(7)*4), x7_, 16);
    R(0) = LD64((R(3)+0x20ull));
    XST((R(5)+0x730ull), x4_, 16);
    XST((R(5)+0x740ull), x10_, 16);
    XST((R(5)+0x20ull), x4_, 16);
    XST((R(0)+R(7)*4), x6_, 16);
    R(0) = LD64((R(3)+0x40ull));
    XST((R(5)+0x30ull), x10_, 16);
    XST((R(5)+0x750ull), x7_, 16);
    XST((R(5)+0x760ull), x6_, 16);
    XST((R(0)+R(7)*4), x11_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    XST((R(5)+0x770ull), x11_, 16);
    x2_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(3)+0x80ull));
    XST((R(5)+0x520ull), x2_, 16);
    x1_ = XLD((R(0)+R(7)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    XST((R(5)+0x530ull), x1_, 16);
    x0_ = XLD((R(0)+R(7)*4), 16);
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x540ull), x0_, 16);
    XST((R(5)+0x780ull), x5_, 16);
    R(0) = LD64((R(3)+0x60ull));
    x_ADDPS(&x4_, x1_);
    x8_ = XLDS(0x1f6f1d0ull, 16);
    x_ADDPS(&x10_, x2_);
    x9_ = XLDS(0x1f6f310ull, 16);
    x_XORPS(&x0_, x0_);
    x1_ = XLDS(0x1f6f460ull, 16);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XST((R(0)+R(7)*4), x5_, 16);
    R(0) = LD64((R(3)+0x80ull));
    x5_ = XLDS(0x1f6fb00ull, 16);
    XST((R(5)+0x790ull), x4_, 16);
    XST((R(5)+0x7a0ull), x10_, 16);
    XST((R(0)+R(7)*4), x4_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    x4_ = XLDS(0x1f6f280ull, 16);
    XST((R(0)+R(7)*4), x10_, 16);
    { uint64_t a_ = R(7), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c524bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c43f0; }
    goto L_11c5251;
L_11c5251:
    x15_ = XLDS((R(4)+0x8c0ull), 16);
    x14_ = XLDS((R(4)+0x8d0ull), 16);
    x13_ = XLDS((R(4)+0x8e0ull), 16);
    x12_ = XLDS((R(4)+0x8f0ull), 16);
    x11_ = XLDS((R(4)+0x900ull), 16);
    x10_ = XLDS((R(4)+0x910ull), 16);
    x9_ = XLDS((R(4)+0x920ull), 16);
    x8_ = XLDS((R(4)+0x930ull), 16);
    x7_ = XLDS((R(4)+0x940ull), 16);
    x6_ = XLDS((R(4)+0x950ull), 16);
    goto L_11c52a9;
L_11c52a9:
    R(11) = (R(4)+0x960ull);
    R(3) = LD64((R(11)+0x20ull));
    R(6) = LD64((R(11)+0x28ull));
    R(7) = LD64((R(11)+0x30ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11c52d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11c52d0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(6));
    ST64((R(0)+0x18ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffc08ull);
    { uint64_t a_ = R(4), b_ = 0x4d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(15) = LD64((R(8)+0x10ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = R(9);
    R(14) = R(8);
    R(7) = R(2);
    R(6) = R(1);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c5943; }
    goto L_11c530e;
L_11c530e:
    x0_ = XLDS(0x1f6f460ull, 16);
    R(11) = (R(1)+0xc0ull);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x5_ = XLDS(0x1f6fb00ull, 16);
    x4_ = XLDS(0x1f6f280ull, 16);
    ST64((R(0)+0x8ull), R(3));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    XST((R(5)+0xffffffffffffffb0ull), x14_, 16);
    goto L_11c5390;
L_11c5390:
    R(0) = LD64((R(14)+0x3c0ull));
    R(2) = (R(5)+0xffffffffffffffa0ull);
    R(1) = (R(4)+0x60ull);
    XST((R(5)+0x10ull), x4_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(13)*4), 16));
    XST((R(5)+0xffffffffffffffc0ull), x0_, 16);
    x_MAXPS(&x0_, x14_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(0) = LD64((R(14)+0x3e0ull));
    x1_ = XLD((R(0)+R(13)*4), 16);
    R(0) = LD64((R(14)+0x380ull));
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    XST((R(5)), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x2_, x5_);
    x0_ = x2_;
    XST((R(5)+0xffffffffffffffd0ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x8_ = x0_;
    XST((R(5)+0xffffffffffffffe0ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0xfffffffffffffff0ull), x2_, 16);
    x_ANDPS(&x8_, x2_);
    x_ORPS(&x8_, x0_);
    x0_ = XLD((R(0)+R(13)*4), 16);
    XST((R(5)+0x20ull), x0_, 16);
    x_PADDD(&x0_, x4_);
    XST((R(5)+0xffffffffffffffa0ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11c5426ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    x1_ = XLDS((R(4)+0x60ull), 16);
    x6_ = x5_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x60ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x5_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0x40ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0x30ull), x0_, 16);
    x0_ = XLDS((R(4)+0x70ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x70ull), 16));
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x3_, x6_);
    x_PXOR(&x1_, x0_);
    XST((R(5)+0x60ull), x3_, 16);
    x0_ = XLD((R(5)+0xffffffffffffff80ull), 16);
    x_PXOR(&x3_, x1_);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x2_ = x3_;
    x_PXOR(&x0_, XLD((R(5)+0xffffffffffffff80ull), 16));
    XST((R(5)+0x50ull), x1_, 16);
    x1_ = x0_;
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x70ull), x6_, 16);
    x_PAND(&x6_, x15_);
    XST((R(5)+0x80ull), x2_, 16);
    x_CVTDQ2PS(&x0_, x6_);
    x_PXOR(&x2_, x1_);
    XSTS((R(4)+0x60ull), x5_, 16);
    x_MULPS(&x0_, x7_);
    XST((R(5)+0xffffffffffffff80ull), x3_, 16);
    XST((R(5)+0x70ull), x1_, 16);
    XST((R(5)+0xffffffffffffff90ull), x2_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    x0_ = x15_;
    x_PAND(&x0_, x3_);
    R(9) = (R(4)+0x50ull);
    x_CVTDQ2PS(&x1_, x0_);
    R(8) = (R(4)+0x20ull);
    R(2) = R(11);
    R(1) = (R(5)+0x90ull);
    x_PAND(&x2_, x15_);
    x_CVTDQ2PS(&x0_, x2_);
    x_MULPS(&x1_, x7_);
    x_MULPS(&x0_, x7_);
    XSTS((R(4)+0x40ull), x1_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11c553aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    R(3) = R(0);
    R(8) = (R(4)+0x20ull);
    R(2) = (R(6)+0x60ull);
    R(1) = (R(5)+0xa0ull);
    R(4) -= 8; STS64(R(4), 0x11c5557ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x30ull);
    R(2) = R(6);
    R(8) = (R(4)+0x20ull);
    R(10) = R(0);
    R(1) = (R(5)+0xb0ull);
    R(4) -= 8; STS64(R(4), 0x11c5573ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b8850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(10)), 16);
    R(9) = (R(4)+0x50ull);
    x6_ = XLD((R(3)), 16);
    R(8) = (R(4)+0x20ull);
    R(2) = (R(7)+0xc0ull);
    XST((R(5)+0x150ull), x7_, 16);
    x12_ = XLD((R(0)), 16);
    R(1) = (R(5)+0x130ull);
    XST((R(5)+0x140ull), x12_, 16);
    XST((R(5)+0x160ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x11c55b1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b86e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x40ull);
    R(11) = R(0);
    R(8) = (R(4)+0x20ull);
    R(2) = (R(7)+0x60ull);
    R(1) = (R(5)+0x320ull);
    R(4) -= 8; STS64(R(4), 0x11c55ceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b86e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x30ull);
    R(2) = R(7);
    R(8) = (R(4)+0x20ull);
    R(10) = R(0);
    R(1) = (R(5)+0xc0ull);
    R(4) -= 8; STS64(R(4), 0x11c55eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b86e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x11_ = XLD((R(10)), 16);
    x0_ = x8_;
    x10_ = XLD((R(11)), 16);
    x_PSHUFD(&x1_, XLD((R(12)+0x20ull), 16), 0);
    x13_ = XLD((R(0)), 16);
    x_PSHUFD(&x2_, XLD((R(12)+0x10ull), 16), 0);
    x_PSHUFD(&x9_, XLD((R(12)), 16), 0);
    x_MULPS(&x0_, x8_);
    XST((R(5)+0x170ull), x13_, 16);
    XST((R(5)+0x180ull), x11_, 16);
    XST((R(5)+0x190ull), x10_, 16);
    x_MULPS(&x6_, x0_);
    x_MULPS(&x7_, x0_);
    x_MULPS(&x12_, x0_);
    x_MULPS(&x1_, x6_);
    x_MULPS(&x2_, x7_);
    x_MULPS(&x9_, x12_);
    x_MULPS(&x13_, x8_);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x11_, x8_);
    x_PSHUFD(&x1_, XLD((R(12)+0x20ull), 16), 85);
    x_MULPS(&x10_, x8_);
    x_ADDPS(&x9_, x2_);
    XST((R(5)+0x1a0ull), x12_, 16);
    x2_ = x6_;
    XST((R(5)+0x1b0ull), x7_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 85);
    XST((R(5)+0x200ull), x9_, 16);
    XST((R(5)+0x1c0ull), x6_, 16);
    XST((R(5)+0x1d0ull), x13_, 16);
    XST((R(5)+0x1e0ull), x11_, 16);
    XST((R(5)+0x1f0ull), x10_, 16);
    R(0) = LD64((R(14)+0x40ull));
    x8_ = x12_;
    x3_ = x7_;
    XST((R(5)+0x230ull), x9_, 16);
    x_MULPS(&x3_, x1_);
    x5_ = x13_;
    x_PSHUFD(&x1_, XLD((R(12)), 16), 85);
    x4_ = x13_;
    x_MULPS(&x8_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x20ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x6_, x1_);
    x2_ = x10_;
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 170);
    x_MULPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)), 16), 170);
    x_ADDPS(&x8_, x3_);
    x_MULPS(&x12_, x1_);
    x3_ = x11_;
    x_PSHUFD(&x1_, XLD((R(12)+0x20ull), 16), 0);
    x_ADDPS(&x7_, x6_);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 0);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)), 16), 0);
    x_ADDPS(&x12_, x7_);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x20ull), 16), 85);
    x_ADDPS(&x3_, x2_);
    x2_ = x10_;
    XST((R(5)+0x210ull), x8_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 85);
    x_ADDPS(&x5_, x3_);
    XST((R(5)+0x240ull), x8_, 16);
    x3_ = x11_;
    XST((R(5)+0x220ull), x12_, 16);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)), 16), 85);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x20ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x2_ = XLD((R(0)+R(13)*4), 16);
    R(0) = LD64((R(14)+0x20ull));
    x_MULPS(&x10_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)+0x10ull), 16), 170);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x11_, x1_);
    x_PSHUFD(&x1_, XLD((R(12)), 16), 170);
    x_MULPS(&x13_, x1_);
    x1_ = XLD((R(0)+R(13)*4), 16);
    x_ADDPS(&x11_, x10_);
    R(0) = LD64((R(14)));
    x_ADDPS(&x8_, x1_);
    XST((R(5)+0x250ull), x12_, 16);
    x_ADDPS(&x12_, x2_);
    XST((R(5)+0xd0ull), x2_, 16);
    XST((R(5)+0x260ull), x5_, 16);
    x0_ = XLD((R(0)+R(13)*4), 16);
    x_ADDPS(&x13_, x11_);
    R(0) = LD64((R(14)));
    x_ADDPS(&x9_, x0_);
    XST((R(5)+0x270ull), x4_, 16);
    XST((R(5)+0x290ull), x5_, 16);
    XST((R(5)+0x2a0ull), x4_, 16);
    XST((R(5)+0x280ull), x13_, 16);
    XST((R(0)+R(13)*4), x9_, 16);
    R(0) = LD64((R(14)+0x20ull));
    XST((R(5)+0x2b0ull), x13_, 16);
    XST((R(5)+0xe0ull), x1_, 16);
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(0)+R(13)*4), x8_, 16);
    R(0) = LD64((R(14)+0x40ull));
    XST((R(5)+0x2c0ull), x9_, 16);
    XST((R(5)+0x2d0ull), x8_, 16);
    XST((R(5)+0x2e0ull), x12_, 16);
    XST((R(0)+R(13)*4), x12_, 16);
    R(0) = LD64((R(14)+0xa0ull));
    x2_ = XLD((R(0)+R(13)*4), 16);
    R(0) = LD64((R(14)+0x80ull));
    XST((R(5)+0x100ull), x2_, 16);
    x1_ = XLD((R(0)+R(13)*4), 16);
    x_ADDPS(&x13_, x2_);
    R(0) = LD64((R(14)+0x60ull));
    x_ADDPS(&x4_, x1_);
    x7_ = XLDS(0x1f6f310ull, 16);
    R(11) = (R(6)+0xc0ull);
    x2_ = XLDS(0x1f6fb10ull, 16);
    XST((R(5)+0x110ull), x1_, 16);
    x0_ = XLD((R(0)+R(13)*4), 16);
    R(0) = LD64((R(14)+0x60ull));
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x120ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x300ull), x4_, 16);
    XST((R(5)+0x310ull), x13_, 16);
    XST((R(0)+R(13)*4), x5_, 16);
    R(0) = LD64((R(14)+0x80ull));
    XST((R(5)+0x2f0ull), x5_, 16);
    x5_ = XLDS(0x1f6fb00ull, 16);
    XST((R(0)+R(13)*4), x4_, 16);
    R(0) = LD64((R(14)+0xa0ull));
    x4_ = XLDS(0x1f6f280ull, 16);
    XST((R(0)+R(13)*4), x13_, 16);
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(13), b_ = R(15), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c58ddull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c5390; }
    goto L_11c58e3;
L_11c58e3:
    x15_ = XLDS((R(4)+0x430ull), 16);
    x14_ = XLDS((R(4)+0x440ull), 16);
    x13_ = XLDS((R(4)+0x450ull), 16);
    x12_ = XLDS((R(4)+0x460ull), 16);
    x11_ = XLDS((R(4)+0x470ull), 16);
    x10_ = XLDS((R(4)+0x480ull), 16);
    x9_ = XLDS((R(4)+0x490ull), 16);
    x8_ = XLDS((R(4)+0x4a0ull), 16);
    x7_ = XLDS((R(4)+0x4b0ull), 16);
    x6_ = XLDS((R(4)+0x4c0ull), 16);
    R(3) = LDS64((R(4)+0x500ull));
    goto L_11c5943;
L_11c5943:
    R(11) = (R(4)+0x4d0ull);
    R(6) = LD64((R(11)+0x38ull));
    R(7) = LD64((R(11)+0x40ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11c5960(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_11c5960:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(9));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffb28ull);
    { uint64_t a_ = R(4), b_ = 0x5c0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(8)+0x10ull));
    R(3) = R(8);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(5)+0x4f0ull), R(8));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6123; }
    goto L_11c5992;
L_11c5992:
    x0_ = XLDS(0x1f6f460ull, 16);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x5_ = XLDS(0x1f6fb00ull, 16);
    x4_ = XLDS(0x1f6f280ull, 16);
    ST64((R(0)+0x8ull), R(6));
    R(6) = (R(1)+0x4e0ull);
    ST64((R(0)+0xffffffffffffffe0ull), R(12));
    R(11) = (R(6)+0xf0ull);
    ST64((R(0)+0xffffffffffffffd8ull), R(13));
    R(12) = (R(2)+0x300ull);
    ST64((R(0)+0xffffffffffffffd0ull), R(14));
    R(13) = (R(2)+0x4e0ull);
    ST64((R(0)+0xffffffffffffffc8ull), R(15));
    R(14) = (R(1)+0x300ull);
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(15) = (R(1)+0x120ull);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x7_ = XLDS(0x1f6f310ull, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    x_XORPS(&x14_, x14_);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    R(0) = (R(2)+0x120ull);
    x15_ = XLDS(0x1f6f1d0ull, 16);
    STS64((R(4)+0x38ull), R(0));
    { uint64_t a_ = R(0), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    STS64((R(4)+0x30ull), R(0));
    XST((R(5)+0x1d0ull), x14_, 16);
    goto L_11c5a70;
L_11c5a70:
    R(0) = LD64((R(3)+0x3c0ull));
    R(2) = (R(5)+0xffffffffffffff80ull);
    R(1) = (R(4)+0x40ull);
    XST((R(5)+0xa0ull), x4_, 16);
    x_MULPS(&x0_, XLD((R(0)+R(8)*4), 16));
    XST((R(5)+0x50ull), x0_, 16);
    x_MAXPS(&x0_, x14_);
    XSTS((R(4)+0x20ull), x0_, 16);
    R(0) = LD64((R(3)+0x3e0ull));
    x1_ = XLD((R(0)+R(8)*4), 16);
    R(0) = LD64((R(3)+0x380ull));
    x0_ = x1_;
    x_RCPPS(&x3_, x1_);
    x_MULPS(&x0_, x3_);
    XST((R(5)+0x90ull), x3_, 16);
    x_SUBPS(&x2_, x0_);
    x_MULPS(&x2_, x3_);
    x_MULPS(&x1_, x2_);
    x_SUBPS(&x5_, x1_);
    x_MULPS(&x2_, x5_);
    x0_ = x2_;
    XST((R(5)+0x60ull), x2_, 16);
    x_CMPPS(&x0_, x2_, 0);
    { XMM t_ = x0_; x_PSRAD(&t_, immx(31)); x0_ = t_; }
    x13_ = x0_;
    XST((R(5)+0x70ull), x2_, 16);
    x_ANDNPS(&x0_, x3_);
    XST((R(5)+0x80ull), x2_, 16);
    x_ANDPS(&x13_, x2_);
    x_ORPS(&x13_, x0_);
    x0_ = XLD((R(0)+R(8)*4), 16);
    XST((R(5)+0xb0ull), x0_, 16);
    x_PADDD(&x0_, x4_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x11c5b12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_11b4180(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x5_ = XLDS((R(4)+0x70ull), 16);
    x1_ = XLDS((R(4)+0x40ull), 16);
    x6_ = x5_;
    { XMM t_ = x1_; x_PSLLD(&t_, immx(11)); x1_ = t_; }
    x_PXOR(&x1_, XLDS((R(4)+0x40ull), 16));
    x0_ = x1_;
    { XMM t_ = x6_; x_PSRLD(&t_, immx(19)); x6_ = t_; }
    { XMM t_ = x0_; x_PSRLD(&t_, immx(8)); x0_ = t_; }
    x_PXOR(&x6_, x5_);
    x_PXOR(&x0_, x1_);
    XST((R(5)+0xd0ull), x6_, 16);
    x_PXOR(&x6_, x0_);
    XST((R(5)+0xc0ull), x0_, 16);
    x0_ = XLDS((R(4)+0x50ull), 16);
    x3_ = x6_;
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x50ull), 16));
    x1_ = x0_;
    { XMM t_ = x3_; x_PSRLD(&t_, immx(19)); x3_ = t_; }
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x3_, x6_);
    x_PXOR(&x1_, x0_);
    XSTS((R(4)+0x50ull), x6_, 16);
    x0_ = XLDS((R(4)+0x60ull), 16);
    x_PAND(&x6_, x15_);
    XST((R(5)+0xe0ull), x1_, 16);
    { XMM t_ = x0_; x_PSLLD(&t_, immx(11)); x0_ = t_; }
    x_PXOR(&x0_, XLDS((R(4)+0x60ull), 16));
    x_CVTDQ2PS(&x11_, x6_);
    XST((R(5)+0xf0ull), x3_, 16);
    x_PXOR(&x3_, x1_);
    x1_ = x0_;
    x_MULPS(&x11_, x7_);
    x2_ = x3_;
    { XMM t_ = x1_; x_PSRLD(&t_, immx(8)); x1_ = t_; }
    x_PXOR(&x1_, x0_);
    { XMM t_ = x2_; x_PSRLD(&t_, immx(19)); x2_ = t_; }
    x_PXOR(&x2_, x3_);
    XSTS((R(4)+0x40ull), x5_, 16);
    XST((R(5)+0x110ull), x2_, 16);
    x0_ = x15_;
    x_PXOR(&x2_, x1_);
    XSTS((R(4)+0x60ull), x3_, 16);
    XSTS((R(4)+0x70ull), x2_, 16);
    XST((R(5)+0x100ull), x1_, 16);
    XST((R(5)+0x1e0ull), x11_, 16);
    x_PAND(&x0_, x3_);
    R(8) = (R(4)+0x20ull);
    x_PAND(&x2_, x15_);
    R(2) = (R(5)+0xffffffffffffffa0ull);
    x_CVTDQ2PS(&x10_, x0_);
    R(1) = R(11);
    x_CVTDQ2PS(&x6_, x2_);
    x_MULPS(&x10_, x7_);
    x_MULPS(&x6_, x7_);
    XST((R(5)+0x1f0ull), x10_, 16);
    XST((R(5)+0x200ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x11c5c3eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a34630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x20ull);
    R(1) = R(6);
    R(2) = (R(5)+0xffffffffffffff90ull);
    R(4) -= 8; STS64(R(4), 0x11c5c4full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a34630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x12_ = XLD((R(5)+0xffffffffffffff90ull), 16);
    R(8) = (R(4)+0x20ull);
    x_SUBPS(&x12_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    R(2) = (R(5)+0xffffffffffffffc0ull);
    R(1) = (R(14)+0xf0ull);
    x_MULPS(&x12_, x6_);
    x_ADDPS(&x12_, XLD((R(5)+0xffffffffffffffa0ull), 16));
    XST((R(5)+0x120ull), x12_, 16);
    R(4) -= 8; STS64(R(4), 0x11c5c7full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a34630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x20ull);
    R(1) = R(14);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(4) -= 8; STS64(R(4), 0x11c5c90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a34630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x9_ = XLD((R(5)+0xffffffffffffffb0ull), 16);
    R(8) = (R(4)+0x20ull);
    x_SUBPS(&x9_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    R(2) = (R(5)+0xffffffffffffffe0ull);
    R(1) = (R(15)+0xf0ull);
    x_MULPS(&x9_, x10_);
    x_ADDPS(&x9_, XLD((R(5)+0xffffffffffffffc0ull), 16));
    XST((R(5)+0x130ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x11c5cc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a34630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x20ull);
    R(1) = R(15);
    R(2) = (R(5)+0xffffffffffffffd0ull);
    R(4) -= 8; STS64(R(4), 0x11c5cd1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a34630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x7_ = XLD((R(5)+0xffffffffffffffd0ull), 16);
    R(8) = (R(4)+0x20ull);
    x_SUBPS(&x7_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    R(2) = (R(5));
    XST((R(5)+0x220ull), x9_, 16);
    R(1) = (R(13)+0xf0ull);
    XST((R(5)+0x230ull), x12_, 16);
    x_MULPS(&x7_, x11_);
    x_ADDPS(&x7_, XLD((R(5)+0xffffffffffffffe0ull), 16));
    XST((R(5)+0x140ull), x7_, 16);
    XST((R(5)+0x210ull), x7_, 16);
    R(4) -= 8; STS64(R(4), 0x11c5d14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a347a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x20ull);
    R(1) = R(13);
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(4) -= 8; STS64(R(4), 0x11c5d25ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a347a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x8_ = XLD((R(5)+0xfffffffffffffff0ull), 16);
    R(8) = (R(4)+0x20ull);
    x_SUBPS(&x8_, XLD((R(5)), 16));
    R(2) = (R(5)+0x20ull);
    R(1) = (R(12)+0xf0ull);
    x_MULPS(&x8_, x6_);
    x_ADDPS(&x8_, XLD((R(5)), 16));
    XST((R(5)+0x150ull), x8_, 16);
    R(4) -= 8; STS64(R(4), 0x11c5d56ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a347a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x20ull);
    R(1) = R(12);
    R(2) = (R(5)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x11c5d67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a347a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x6_ = XLD((R(5)+0x10ull), 16);
    R(8) = (R(4)+0x20ull);
    x_SUBPS(&x6_, XLD((R(5)+0x20ull), 16));
    R(1) = LDS64((R(4)+0x30ull));
    R(2) = (R(5)+0x40ull);
    x_MULPS(&x6_, x10_);
    x_ADDPS(&x6_, XLD((R(5)+0x20ull), 16));
    XST((R(5)+0x160ull), x6_, 16);
    R(4) -= 8; STS64(R(4), 0x11c5d91ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a347a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = (R(4)+0x20ull);
    R(1) = LDS64((R(4)+0x38ull));
    R(2) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11c5da4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_a347a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x4f8ull));
    x0_ = x13_;
    x1_ = XLD((R(5)+0x30ull), 16);
    x_SUBPS(&x1_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x0_, x13_);
    x_PSHUFD(&x2_, XLD((R(0)+0x10ull), 16), 0);
    XST((R(5)+0x260ull), x8_, 16);
    x_MULPS(&x1_, x11_);
    x_MULPS(&x12_, x0_);
    x4_ = x0_;
    x_MULPS(&x4_, x9_);
    x10_ = x0_;
    x_ADDPS(&x1_, XLD((R(5)+0x40ull), 16));
    x_MULPS(&x10_, x7_);
    x9_ = x13_;
    XST((R(5)+0x250ull), x6_, 16);
    x7_ = x13_;
    x_MULPS(&x2_, x4_);
    x3_ = x4_;
    x_MULPS(&x9_, x1_);
    XST((R(5)+0x170ull), x1_, 16);
    XST((R(5)+0x240ull), x1_, 16);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 0);
    x_MULPS(&x1_, x12_);
    x5_ = x9_;
    x_MULPS(&x13_, x8_);
    x_PSHUFD(&x8_, XLD((R(0)), 16), 0);
    x_ADDPS(&x2_, x1_);
    x_MULPS(&x7_, x6_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 85);
    x6_ = x10_;
    x_MULPS(&x8_, x10_);
    XST((R(5)+0x280ull), x4_, 16);
    XST((R(5)+0x270ull), x10_, 16);
    XST((R(5)+0x290ull), x12_, 16);
    x_ADDPS(&x8_, x2_);
    XST((R(5)+0x2a0ull), x9_, 16);
    x2_ = x12_;
    XST((R(5)+0x2b0ull), x7_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 85);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)), 16), 85);
    x_MULPS(&x6_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 170);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x12_, x1_);
    x2_ = x13_;
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 170);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)), 16), 170);
    x_ADDPS(&x6_, x3_);
    x_MULPS(&x10_, x1_);
    x3_ = x7_;
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 0);
    x_ADDPS(&x4_, x12_);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 0);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)), 16), 0);
    x_ADDPS(&x10_, x4_);
    x_MULPS(&x5_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 85);
    x_ADDPS(&x3_, x2_);
    x2_ = x13_;
    XST((R(5)+0x2c0ull), x13_, 16);
    x_MULPS(&x2_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 85);
    x_ADDPS(&x5_, x3_);
    XST((R(5)+0x3d0ull), x8_, 16);
    x3_ = x7_;
    XST((R(5)+0x3e0ull), x6_, 16);
    XST((R(5)+0x3f0ull), x10_, 16);
    XST((R(5)+0x2e0ull), x8_, 16);
    XST((R(5)+0x2f0ull), x6_, 16);
    XST((R(5)+0x310ull), x5_, 16);
    XST((R(5)+0x300ull), x10_, 16);
    x_MULPS(&x3_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)), 16), 85);
    x_ADDPS(&x3_, x2_);
    R(8) = LD64((R(5)+0x4f0ull));
    R(11) = (R(6)+0xf0ull);
    x4_ = x9_;
    XST((R(5)+0x340ull), x5_, 16);
    x_MULPS(&x4_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x20ull), 16), 170);
    x_MULPS(&x13_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)+0x10ull), 16), 170);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x7_, x1_);
    x_PSHUFD(&x1_, XLD((R(0)), 16), 170);
    R(0) = LD64((R(3)+0x40ull));
    x_MULPS(&x9_, x1_);
    x_ADDPS(&x7_, x13_);
    XST((R(5)+0x320ull), x4_, 16);
    x2_ = XLD((R(0)+R(8)*4), 16);
    R(0) = LD64((R(3)+0x20ull));
    x_ADDPS(&x10_, x2_);
    XST((R(5)+0x180ull), x2_, 16);
    XST((R(5)+0x350ull), x4_, 16);
    x_ADDPS(&x9_, x7_);
    x7_ = XLDS(0x1f6f310ull, 16);
    x1_ = XLD((R(0)+R(8)*4), 16);
    R(0) = LD64((R(3)));
    x_ADDPS(&x6_, x1_);
    XST((R(5)+0x190ull), x1_, 16);
    XST((R(5)+0x390ull), x10_, 16);
    XST((R(5)+0x330ull), x9_, 16);
    x0_ = XLD((R(0)+R(8)*4), 16);
    R(0) = LD64((R(3)));
    x_ADDPS(&x8_, x0_);
    XST((R(5)+0x1a0ull), x0_, 16);
    XST((R(5)+0x360ull), x9_, 16);
    XST((R(5)+0x380ull), x6_, 16);
    XST((R(0)+R(8)*4), x8_, 16);
    R(0) = LD64((R(3)+0x20ull));
    XST((R(5)+0x370ull), x8_, 16);
    XST((R(0)+R(8)*4), x6_, 16);
    R(0) = LD64((R(3)+0x40ull));
    XST((R(0)+R(8)*4), x10_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    x2_ = XLD((R(0)+R(8)*4), 16);
    R(0) = LD64((R(3)+0x80ull));
    x_ADDPS(&x9_, x2_);
    XST((R(5)+0x1b0ull), x2_, 16);
    x2_ = XLDS(0x1f6fb10ull, 16);
    x1_ = XLD((R(0)+R(8)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    x_ADDPS(&x4_, x1_);
    XST((R(5)+0x1c0ull), x1_, 16);
    XST((R(5)+0x3c0ull), x9_, 16);
    x0_ = XLD((R(0)+R(8)*4), 16);
    R(0) = LD64((R(3)+0x60ull));
    x_ADDPS(&x5_, x0_);
    XST((R(5)+0x2d0ull), x0_, 16);
    x0_ = XLDS(0x1f6f460ull, 16);
    XST((R(5)+0x3b0ull), x4_, 16);
    XST((R(0)+R(8)*4), x5_, 16);
    R(0) = LD64((R(3)+0x80ull));
    XST((R(5)+0x3a0ull), x5_, 16);
    x5_ = XLDS(0x1f6fb00ull, 16);
    XST((R(0)+R(8)*4), x4_, 16);
    R(0) = LD64((R(3)+0xa0ull));
    x4_ = XLDS(0x1f6f280ull, 16);
    XST((R(0)+R(8)*4), x9_, 16);
    { uint64_t a_ = R(8), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    ST64((R(5)+0x4f0ull), R(8));
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x11c609dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_11c5a70; }
    goto L_11c60a3;
L_11c60a3:
    x15_ = XLDS((R(4)+0x500ull), 16);
    x14_ = XLDS((R(4)+0x510ull), 16);
    x13_ = XLDS((R(4)+0x520ull), 16);
    x12_ = XLDS((R(4)+0x530ull), 16);
    x11_ = XLDS((R(4)+0x540ull), 16);
    x10_ = XLDS((R(4)+0x550ull), 16);
    x9_ = XLDS((R(4)+0x560ull), 16);
    x8_ = XLDS((R(4)+0x570ull), 16);
    x7_ = XLDS((R(4)+0x580ull), 16);
    x6_ = XLDS((R(4)+0x590ull), 16);
    R(15) = LDS64((R(4)+0x5a0ull));
    R(14) = LDS64((R(4)+0x5a8ull));
    R(13) = LDS64((R(4)+0x5b0ull));
    R(12) = LDS64((R(4)+0x5b8ull));
    R(6) = LDS64((R(4)+0x5e0ull));
    goto L_11c6123;
L_11c6123:
    { uint64_t a_ = R(4), b_ = 0x5c0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_11c6130(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14];
L_11c6130:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(2);
    R(9) = (R(1)+0x8ull);
    R(7) = R(1);
    R(8) = 0x1e321acull;
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = 0x1ee8290ull;
    R(1) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x11c6172ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(6)+0x48ull));
    R(8) = LD64((R(6)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(8)+R(1)+0xcull), 0x1ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11c6192ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11c619aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(7)+0x10ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1eebe20ull;
    R(1) = R(6);
    R(2) = 0x1e28778ull;
    R(4) -= 8; STS64(R(4), 0x11c61b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x11c61c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11c61cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x11c61d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(9) = (R(7)+0x30ull);
    R(5) = (uint32_t)(0xfffeull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    { uint64_t a_ = LD16((R(7)+0x16ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x16ull), r_);
    }
    R(8) = 0x1eebe20ull;
    { uint64_t a_ = LD16((R(7)+0x16ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x16ull), r_);
    }
    R(2) = 0x1e2877cull;
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11c6205ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = (R(7)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11c6211ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11c6219ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11c6222ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD16((R(7)+0x36ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x36ull), r_);
    }
    R(9) = (R(7)+0x50ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(8) = 0x1eebe20ull;
    { uint64_t a_ = LD16((R(7)+0x36ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x36ull), r_);
    }
    R(2) = 0x1e28690ull;
    R(1) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x11c624cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = (R(7)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x11c6258ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11c6260ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (R(7)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x11c6269ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD16((R(7)+0x56ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x56ull), r_);
    }
    R(9) = (R(7)+0x70ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(8) = 0x1e321acull;
    { uint64_t a_ = LD16((R(7)+0x56ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(7)+0x56ull), r_);
    }
    R(2) = 0x1eed4c8ull;
    R(1) = R(6);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x11c6293ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(6)+0x48ull));
    R(2) = LD64((R(6)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11c62b2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(7)+0x71ull);
    R(8) = 0x1e321acull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(2) = 0x1eed4b0ull;
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11c62d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(6)+0x48ull));
    R(2) = LD64((R(6)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x11c62f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = R(6);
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; TAIL F_ca6330(c); return;
}

void F_11c6320(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_11c6320:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    R(6) = R(1);
    R(4) -= 8; STS64(R(4), 0x11c633full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_11c8460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eebe20ull;
    R(1) = R(3);
    R(2) = 0x1e28778ull;
    R(4) -= 8; STS64(R(4), 0x11c635full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6391; }
    goto L_11c6363;
L_11c6363:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c6376; }
    goto L_11c6368;
L_11c6368:
    R(2) = R(3);
    R(1) = (R(6)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x11c6374ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11c6389;
L_11c6376:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6389; }
    goto L_11c6380;
L_11c6380:
    R(2) = R(3);
    R(1) = (R(6)+0x10ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c6389ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_11c6389;
L_11c6389:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6391ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11c6391;
L_11c6391:
    R(1) = (R(6)+0x10ull);
    R(4) -= 8; STS64(R(4), 0x11c639aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(9) = (R(4)+0x40ull);
    R(5) = (uint32_t)(0xfffeull);
    STS8((R(4)+0x20ull), 0x1ull);
    { uint64_t a_ = LD16((R(6)+0x16ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x16ull), r_);
    }
    R(8) = 0x1eebe20ull;
    { uint64_t a_ = LD16((R(6)+0x16ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x16ull), r_);
    }
    R(2) = 0x1e2877cull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c63caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c63fc; }
    goto L_11c63ce;
L_11c63ce:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c63e1; }
    goto L_11c63d3;
L_11c63d3:
    R(2) = R(3);
    R(1) = (R(6)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11c63dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11c63f4;
L_11c63e1:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c63f4; }
    goto L_11c63eb;
L_11c63eb:
    R(2) = R(3);
    R(1) = (R(6)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c63f4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_11c63f4;
L_11c63f4:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c63fcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11c63fc;
L_11c63fc:
    R(1) = (R(6)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11c6405ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD16((R(6)+0x36ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x36ull), r_);
    }
    R(9) = (R(4)+0x40ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(8) = 0x1eebe20ull;
    { uint64_t a_ = LD16((R(6)+0x36ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x36ull), r_);
    }
    R(2) = 0x1e28690ull;
    R(1) = R(3);
    STS8((R(4)+0x20ull), 0x1ull);
    R(4) -= 8; STS64(R(4), 0x11c6430ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6462; }
    goto L_11c6434;
L_11c6434:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c6447; }
    goto L_11c6439;
L_11c6439:
    R(2) = R(3);
    R(1) = (R(6)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x11c6445ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11c645a;
L_11c6447:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c645a; }
    goto L_11c6451;
L_11c6451:
    R(2) = R(3);
    R(1) = (R(6)+0x50ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c645aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_11c645a;
L_11c645a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6462ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11c6462;
L_11c6462:
    R(1) = (R(6)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x11c646bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_122bac0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = LD16((R(6)+0x56ull)), b_ = (uint64_t)(uint16_t)R(5), r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x56ull), r_);
    }
    R(9) = (R(4)+0x40ull);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(8) = 0x1e321acull;
    { uint64_t a_ = LD16((R(6)+0x56ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ | b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    ST16((R(6)+0x56ull), r_);
    }
    R(2) = 0x1eed4c8ull;
    R(1) = R(3);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x11c6496ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c64c8; }
    goto L_11c649a;
L_11c649a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c64ad; }
    goto L_11c649f;
L_11c649f:
    R(2) = R(3);
    R(1) = (R(6)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x11c64abull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11c64c0;
L_11c64ad:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c64c0; }
    goto L_11c64b7;
L_11c64b7:
    R(2) = R(3);
    R(1) = (R(6)+0x70ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c64c0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_11c64c0;
L_11c64c0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c64c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11c64c8;
L_11c64c8:
    R(9) = (R(4)+0x40ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1eed4b0ull;
    R(4) -= 8; STS64(R(4), 0x11c64e8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c651a; }
    goto L_11c64ec;
L_11c64ec:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c64ff; }
    goto L_11c64f1;
L_11c64f1:
    R(2) = R(3);
    R(1) = (R(6)+0x71ull);
    R(4) -= 8; STS64(R(4), 0x11c64fdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11c6512;
L_11c64ff:
    R(0) = LDS64((R(4)+0x40ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6512; }
    goto L_11c6509;
L_11c6509:
    R(2) = R(3);
    R(1) = (R(6)+0x71ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c6512ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_11c6512;
L_11c6512:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c651aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_11c651a;
L_11c651a:
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_11c6530(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_11c6530:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = R(2);
    XSTS((R(4)+0x30ull), x6_, 16);
    R(6) = R(1);
    R(9) = (R(1)+0x28ull);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = 0x1e32201ull;
    R(1) = R(7);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(2) = 0x1eed4e8ull;
    R(4) -= 8; STS64(R(4), 0x11c6575ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(8) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(8)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c6595ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = XLD((R(6)+0x28ull), 4);
    x2_ = XLDS(0x1f6d9acull, 4);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_11c65b3; }
    goto L_11c65a7;
L_11c65a7:
    x2_ = XLDS(0x1f6e07cull, 4);
    x_MINSS(&x2_, x3_);
    goto L_11c65b3;
L_11c65b3:
    R(9) = (R(6)+0x2cull);
    XST((R(6)+0x28ull), x2_, 4);
    R(8) = 0x1e32201ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(2) = 0x1eed4d8ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c65d7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c65f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x2_ = XLD((R(6)+0x2cull), 4);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x6_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_11c6608; }
    goto L_11c6603;
L_11c6603:
    x_XORPS(&x0_, x0_);
    goto L_11c6614;
L_11c6608:
    x0_ = XLDS(0x1f6df80ull, 4);
    x_MINSS(&x0_, x2_);
    goto L_11c6614;
L_11c6614:
    XST((R(6)+0x2cull), x0_, 4);
    R(9) = (R(4)+0x60ull);
    R(0) = (uint32_t)(LD32((R(6)+0x40ull)));
    R(8) = 0x1e3223eull;
    R(2) = 0x1eed508ull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x11c6640ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c665full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(3) = (uint32_t)(0x3ull);
    ST32((R(6)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c6674; }
    goto L_11c666f;
L_11c666f:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_11c6679;
L_11c6674:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c6679;
L_11c6679:
    ST32((R(6)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (uint32_t)(LD32((R(6)+0x44ull)));
    R(8) = 0x1e3223eull;
    R(2) = 0x1eed4f8ull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x11c66a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c66c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c66d2; }
    goto L_11c66cd;
L_11c66cd:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_11c66d7;
L_11c66d2:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c66d7;
L_11c66d7:
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(4)+0x60ull);
    R(0) = (uint32_t)(LD32((R(6)+0x54ull)));
    R(8) = 0x1e3223eull;
    R(2) = 0x1eed530ull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x11c6701ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c6720ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(15) = (uint32_t)(0x2ull);
    ST32((R(6)+0x54ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c6736; }
    goto L_11c6731;
L_11c6731:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_11c673d;
L_11c6736:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c673d;
L_11c673d:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1eed518ull;
    R(1) = R(7);
    R(2) = (R(6)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x11c6756ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_7e79b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x1_ = XLD((R(6)+0x58ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    x2_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_11c676d; }
    goto L_11c6768;
L_11c6768:
    x_XORPS(&x0_, x0_);
    goto L_11c6774;
L_11c676d:
    x0_ = x2_;
    x_MINSS(&x0_, x1_);
    goto L_11c6774;
L_11c6774:
    x1_ = XLD((R(6)+0x5cull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    XST((R(6)+0x58ull), x0_, 4);
    if (CC_A(&F)) { goto L_11c678a; }
    goto L_11c6783;
L_11c6783:
    x6_ = x2_;
    x_MINSS(&x6_, x1_);
    goto L_11c678a;
L_11c678a:
    XST((R(6)+0x5cull), x6_, 4);
    R(9) = (R(4)+0x60ull);
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    R(8) = 0x1e3223eull;
    R(2) = 0x1eed768ull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(7);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(4) -= 8; STS64(R(4), 0x11c67b6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c67d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c67e5; }
    goto L_11c67e0;
L_11c67e0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_11c67ec;
L_11c67e5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c67ec;
L_11c67ec:
    R(9) = (R(6)+0x35ull);
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e321acull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(2) = 0x1eed760ull;
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c680eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c682dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(6)+0x36ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1e321acull;
    R(1) = R(7);
    R(2) = 0x1eed790ull;
    R(4) -= 8; STS64(R(4), 0x11c684cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c686bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(6)+0x37ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1e321acull;
    R(1) = R(7);
    R(2) = 0x1eed780ull;
    R(4) -= 8; STS64(R(4), 0x11c688aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c68a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(6)+0x38ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1e321acull;
    R(1) = R(7);
    R(2) = 0x1eed7a8ull;
    R(4) -= 8; STS64(R(4), 0x11c68c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c68e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(6)+0x34ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1e321acull;
    R(1) = R(7);
    R(2) = 0x1eed798ull;
    R(4) -= 8; STS64(R(4), 0x11c6906ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x1ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c6925ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c692dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(6)+0x8ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1eebe20ull;
    R(1) = R(7);
    R(2) = 0x1eed7b8ull;
    R(4) -= 8; STS64(R(4), 0x11c694cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(7);
    R(1) = (R(6)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x11c6958ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_1230370(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c6960ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = (R(6)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x11c6969ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_7423f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c6971ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(6)+0x48ull)));
    R(9) = (R(4)+0x60ull);
    R(8) = 0x1e3223eull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1eed7c8ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c6998ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c69b7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    ST32((R(6)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c69c7; }
    goto L_11c69c2;
L_11c69c2:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_11c69ce;
L_11c69c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c69ce;
L_11c69ce:
    R(1) = R(7);
    ST32((R(6)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x11c69d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(9) = (R(6)+0x50ull);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(8) = 0x1e32e78ull;
    R(1) = R(7);
    R(2) = 0x1eed7f0ull;
    R(4) -= 8; STS64(R(4), 0x11c69f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = R(7);
    R(1) = (R(6)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x11c6a04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_7e9680(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c6a0cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(9) = (R(4)+0x60ull);
    R(8) = 0x1e3223eull;
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1eed7e0ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c6a33ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c6a52ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c6a62; }
    goto L_11c6a5d;
L_11c6a5d:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_11c6a69;
L_11c6a62:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c6a69;
L_11c6a69:
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e3223eull;
    R(2) = 0x1eed808ull;
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(14));
    R(1) = R(7);
    { uint64_t a_ = LD8((R(6)+0x34ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6a94; }
    goto L_11c6a88;
L_11c6a88:
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(14));
    R(9) = (R(4)+0x60ull);
    goto L_11c6a98;
L_11c6a94:
    R(9) = (R(6)+0x30ull);
    goto L_11c6a98;
L_11c6a98:
    R(4) -= 8; STS64(R(4), 0x11c6a9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca5f60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = LD64((R(7)+0x48ull));
    R(2) = LD64((R(7)+0x50ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    ST32((R(2)+R(1)+0xcull), 0x4ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x11c6abcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_ca6110(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    R(6) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x30ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_11c6ae0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7];
L_11c6ae0:
    STS64((R(4)+0x18ull), R(3));
    STS64((R(4)+0x20ull), R(6));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(2);
    XSTS((R(4)+0x40ull), x6_, 16);
    R(6) = R(1);
    XSTS((R(4)+0x30ull), x7_, 16);
    R(1) = R(3);
    STS8((R(4)+0x20ull), 0x0ull);
    R(9) = (R(5)+0x30ull);
    R(8) = 0x1e32201ull;
    R(2) = 0x1eed4e8ull;
    R(4) -= 8; STS64(R(4), 0x11c6b28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6b59; }
    goto L_11c6b2c;
L_11c6b2c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c6b3f; }
    goto L_11c6b31;
L_11c6b31:
    R(2) = (R(6)+0x28ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6b3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c6b51;
L_11c6b3f:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6b51; }
    goto L_11c6b48;
L_11c6b48:
    R(2) = R(3);
    R(1) = (R(6)+0x28ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c6b51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c6b51;
L_11c6b51:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6b59ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c6b59;
L_11c6b59:
    x1_ = XLD((R(6)+0x28ull), 4);
    x0_ = XLDS(0x1f6d9acull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_11c6b77; }
    goto L_11c6b6b;
L_11c6b6b:
    x0_ = XLDS(0x1f6e07cull, 4);
    x_MINSS(&x0_, x1_);
    goto L_11c6b77;
L_11c6b77:
    R(9) = (R(5)+0x30ull);
    XST((R(6)+0x28ull), x0_, 4);
    R(8) = 0x1e32201ull;
    STS8((R(4)+0x20ull), 0x0ull);
    R(2) = 0x1eed4d8ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6b9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6bcc; }
    goto L_11c6b9f;
L_11c6b9f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c6bb2; }
    goto L_11c6ba4;
L_11c6ba4:
    R(2) = (R(6)+0x2cull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6bb0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c6bc4;
L_11c6bb2:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6bc4; }
    goto L_11c6bbb;
L_11c6bbb:
    R(2) = R(3);
    R(1) = (R(6)+0x2cull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c6bc4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c6bc4;
L_11c6bc4:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6bccull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c6bcc;
L_11c6bcc:
    x1_ = XLD((R(6)+0x2cull), 4);
    x_XORPS(&x7_, x7_);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_11c6bde; }
    goto L_11c6bd9;
L_11c6bd9:
    x_XORPS(&x0_, x0_);
    goto L_11c6bea;
L_11c6bde:
    x0_ = XLDS(0x1f6df80ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_11c6bea;
L_11c6bea:
    XST((R(6)+0x2cull), x0_, 4);
    R(9) = (R(5)+0x38ull);
    R(0) = (uint32_t)(LD32((R(6)+0x40ull)));
    R(8) = 0x1e3223eull;
    R(2) = 0x1eed508ull;
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x11c6c14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6cc6; }
    goto L_11c6c1c;
L_11c6c1c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c6cac; }
    goto L_11c6c25;
L_11c6c25:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c6c63; }
    goto L_11c6c4d;
L_11c6c4d:
    R(0) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c6c63; }
    goto L_11c6c57;
L_11c6c57:
    R(2) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_11c6c79;
L_11c6c63:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c6c76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x30ull)));
    goto L_11c6c79;
L_11c6c79:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6cbe; }
    goto L_11c6c83;
L_11c6c83:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_11c6cbe;
L_11c6cac:
    R(0) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6cbe; }
    goto L_11c6cb5;
L_11c6cb5:
    R(2) = R(3);
    R(1) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c6cbeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c6cbe;
L_11c6cbe:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6cc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c6cc6;
L_11c6cc6:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    R(7) = (uint32_t)(0x3ull);
    ST32((R(6)+0x40ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c6cd9; }
    goto L_11c6cd5;
L_11c6cd5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c6cde;
L_11c6cd9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c6cde;
L_11c6cde:
    ST32((R(6)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x38ull);
    R(0) = (uint32_t)(LD32((R(6)+0x44ull)));
    R(8) = 0x1e3223eull;
    R(2) = 0x1eed4f8ull;
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x11c6d06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6db8; }
    goto L_11c6d0e;
L_11c6d0e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c6d9e; }
    goto L_11c6d17;
L_11c6d17:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c6d55; }
    goto L_11c6d3f;
L_11c6d3f:
    R(0) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c6d55; }
    goto L_11c6d49;
L_11c6d49:
    R(2) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_11c6d6b;
L_11c6d55:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c6d68ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x30ull)));
    goto L_11c6d6b;
L_11c6d6b:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6db0; }
    goto L_11c6d75;
L_11c6d75:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_11c6db0;
L_11c6d9e:
    R(0) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6db0; }
    goto L_11c6da7;
L_11c6da7:
    R(2) = R(3);
    R(1) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c6db0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c6db0;
L_11c6db0:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6db8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c6db8;
L_11c6db8:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c6dc6; }
    goto L_11c6dc2;
L_11c6dc2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c6dcb;
L_11c6dc6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c6dcb;
L_11c6dcb:
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(9) = (R(5)+0x38ull);
    R(0) = (uint32_t)(LD32((R(6)+0x54ull)));
    R(8) = 0x1e3223eull;
    R(2) = 0x1eed530ull;
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x11c6df3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6ea5; }
    goto L_11c6dfb;
L_11c6dfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c6e8b; }
    goto L_11c6e04;
L_11c6e04:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c6e42; }
    goto L_11c6e2c;
L_11c6e2c:
    R(0) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c6e42; }
    goto L_11c6e36;
L_11c6e36:
    R(2) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_11c6e58;
L_11c6e42:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c6e55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x30ull)));
    goto L_11c6e58;
L_11c6e58:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6e9d; }
    goto L_11c6e62;
L_11c6e62:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_11c6e9d;
L_11c6e8b:
    R(0) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6e9d; }
    goto L_11c6e94;
L_11c6e94:
    R(2) = R(3);
    R(1) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c6e9dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c6e9d;
L_11c6e9d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6ea5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c6ea5;
L_11c6ea5:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    R(12) = (uint32_t)(0x2ull);
    ST32((R(6)+0x54ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c6eb9; }
    goto L_11c6eb5;
L_11c6eb5:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c6ec0;
L_11c6eb9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c6ec0;
L_11c6ec0:
    R(9) = (R(5)+0x30ull);
    ST32((R(6)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e3253cull;
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = 0x1eed518ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6ee2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6f13; }
    goto L_11c6ee6;
L_11c6ee6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c6ef9; }
    goto L_11c6eeb;
L_11c6eeb:
    R(2) = R(3);
    R(1) = (R(6)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x11c6ef7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7e8d50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c6f0b;
L_11c6ef9:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c6f0b; }
    goto L_11c6f02;
L_11c6f02:
    R(2) = R(3);
    R(1) = (R(6)+0x58ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c6f0bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c6f0b;
L_11c6f0b:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c6f13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c6f13;
L_11c6f13:
    x1_ = XLD((R(6)+0x58ull), 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    x6_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_11c6f2a; }
    goto L_11c6f25;
L_11c6f25:
    x_XORPS(&x0_, x0_);
    goto L_11c6f31;
L_11c6f2a:
    x0_ = x6_;
    x_MINSS(&x0_, x1_);
    goto L_11c6f31;
L_11c6f31:
    x1_ = XLD((R(6)+0x5cull), 4);
    rt_ucomi(&F, x7_.f[0], (x1_).f[0]);
    XST((R(6)+0x58ull), x0_, 4);
    if (CC_BE(&F)) { goto L_11c6f45; }
    goto L_11c6f40;
L_11c6f40:
    x_XORPS(&x0_, x0_);
    goto L_11c6f4c;
L_11c6f45:
    x0_ = x6_;
    x_MINSS(&x0_, x1_);
    goto L_11c6f4c;
L_11c6f4c:
    XST((R(6)+0x5cull), x0_, 4);
    R(9) = (R(5)+0x38ull);
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    R(8) = 0x1e3223eull;
    R(2) = 0x1eed768ull;
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(1) = R(3);
    STS8((R(4)+0x20ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x11c6f76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7028; }
    goto L_11c6f7e;
L_11c6f7e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c700e; }
    goto L_11c6f87;
L_11c6f87:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c6fc5; }
    goto L_11c6faf;
L_11c6faf:
    R(0) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c6fc5; }
    goto L_11c6fb9;
L_11c6fb9:
    R(2) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_11c6fdb;
L_11c6fc5:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c6fd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x30ull)));
    goto L_11c6fdb;
L_11c6fdb:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7020; }
    goto L_11c6fe5;
L_11c6fe5:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_11c7020;
L_11c700e:
    R(0) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7020; }
    goto L_11c7017;
L_11c7017:
    R(2) = R(3);
    R(1) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c7020ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c7020;
L_11c7020:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c7028ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7028;
L_11c7028:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c7036; }
    goto L_11c7032;
L_11c7032:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c703d;
L_11c7036:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c703d;
L_11c703d:
    R(9) = (R(5)+0x30ull);
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e321acull;
    STS8((R(4)+0x20ull), 0x0ull);
    R(2) = 0x1eed760ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c705full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7090; }
    goto L_11c7063;
L_11c7063:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c7076; }
    goto L_11c7068;
L_11c7068:
    R(2) = R(3);
    R(1) = (R(6)+0x35ull);
    R(4) -= 8; STS64(R(4), 0x11c7074ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7088;
L_11c7076:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7088; }
    goto L_11c707f;
L_11c707f:
    R(2) = R(3);
    R(1) = (R(6)+0x35ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c7088ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c7088;
L_11c7088:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c7090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7090;
L_11c7090:
    R(9) = (R(5)+0x30ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1eed790ull;
    R(4) -= 8; STS64(R(4), 0x11c70afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c70e0; }
    goto L_11c70b3;
L_11c70b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c70c6; }
    goto L_11c70b8;
L_11c70b8:
    R(2) = R(3);
    R(1) = (R(6)+0x36ull);
    R(4) -= 8; STS64(R(4), 0x11c70c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c70d8;
L_11c70c6:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c70d8; }
    goto L_11c70cf;
L_11c70cf:
    R(2) = R(3);
    R(1) = (R(6)+0x36ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c70d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c70d8;
L_11c70d8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c70e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c70e0;
L_11c70e0:
    R(9) = (R(5)+0x30ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1eed780ull;
    R(4) -= 8; STS64(R(4), 0x11c70ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7130; }
    goto L_11c7103;
L_11c7103:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c7116; }
    goto L_11c7108;
L_11c7108:
    R(2) = R(3);
    R(1) = (R(6)+0x37ull);
    R(4) -= 8; STS64(R(4), 0x11c7114ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7128;
L_11c7116:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7128; }
    goto L_11c711f;
L_11c711f:
    R(2) = R(3);
    R(1) = (R(6)+0x37ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c7128ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c7128;
L_11c7128:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c7130ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7130;
L_11c7130:
    R(9) = (R(5)+0x30ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1eed7a8ull;
    R(4) -= 8; STS64(R(4), 0x11c714full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7180; }
    goto L_11c7153;
L_11c7153:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c7166; }
    goto L_11c7158;
L_11c7158:
    R(2) = R(3);
    R(1) = (R(6)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7164ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7178;
L_11c7166:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7178; }
    goto L_11c716f;
L_11c716f:
    R(2) = R(3);
    R(1) = (R(6)+0x38ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c7178ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c7178;
L_11c7178:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c7180ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7180;
L_11c7180:
    R(9) = (R(5)+0x30ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1eed798ull;
    R(4) -= 8; STS64(R(4), 0x11c719full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c71d0; }
    goto L_11c71a3;
L_11c71a3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c71b6; }
    goto L_11c71a8;
L_11c71a8:
    R(2) = R(3);
    R(1) = (R(6)+0x34ull);
    R(4) -= 8; STS64(R(4), 0x11c71b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb860(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c71c8;
L_11c71b6:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c71c8; }
    goto L_11c71bf;
L_11c71bf:
    R(2) = R(3);
    R(1) = (R(6)+0x34ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c71c8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c71c8;
L_11c71c8:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c71d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c71d0;
L_11c71d0:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x7ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_11c7291; }
    goto L_11c71f1;
L_11c71f1:
    R(9) = (R(5)+0x38ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e321acull;
    R(1) = R(3);
    R(2) = 0x1eed7c8ull;
    R(4) -= 8; STS64(R(4), 0x11c7210ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7286; }
    goto L_11c7214;
L_11c7214:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c726c; }
    goto L_11c7219;
L_11c7219:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c7257; }
    goto L_11c7241;
L_11c7241:
    R(0) = (R(2)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7257; }
    goto L_11c724b;
L_11c724b:
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS8((R(5)+0x30ull), (uint64_t)(uint8_t)R(0));
    goto L_11c727e;
L_11c7257:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c726aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c727e;
L_11c726c:
    R(0) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c727e; }
    goto L_11c7275;
L_11c7275:
    R(2) = R(3);
    R(1) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c727eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c727e;
L_11c727e:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c7286ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7286;
L_11c7286:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS8((R(5)+0x30ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(0));
    goto L_11c7291;
L_11c7291:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(2) = 0x1eed7b8ull;
    R(1) = R(3);
    if (CC_G(&F)) { goto L_11c7319; }
    goto L_11c72b8;
L_11c72b8:
    R(9) = (R(5)+0x38ull);
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = 0x1e32201ull;
    R(4) -= 8; STS64(R(4), 0x11c72cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c72fe; }
    goto L_11c72d1;
L_11c72d1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c72e4; }
    goto L_11c72d6;
L_11c72d6:
    R(2) = (R(5)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c72e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb2c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c72f6;
L_11c72e4:
    R(0) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c72f6; }
    goto L_11c72ed;
L_11c72ed:
    R(2) = R(3);
    R(1) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c72f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c72f6;
L_11c72f6:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c72feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c72fe;
L_11c72fe:
    x2_ = XLDS((R(5)+0x30ull), 4);
    R(1) = (R(6)+0x8ull);
    x_XORPS(&x3_, x3_);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x11c7317ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_122c140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7368;
L_11c7319:
    R(9) = (R(5)+0x30ull);
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = 0x1eebe20ull;
    R(4) -= 8; STS64(R(4), 0x11c732eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c735f; }
    goto L_11c7332;
L_11c7332:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c7345; }
    goto L_11c7337;
L_11c7337:
    R(2) = R(3);
    R(1) = (R(6)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x11c7343ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_1230650(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7357;
L_11c7345:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7357; }
    goto L_11c734e;
L_11c734e:
    R(2) = R(3);
    R(1) = (R(6)+0x8ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c7357ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c7357;
L_11c7357:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c735full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c735f;
L_11c735f:
    R(1) = (R(6)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x11c7368ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7423f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7368;
L_11c7368:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = 0x1eed7c8ull;
    STS8((R(4)+0x20ull), 0x0ull);
    R(9) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(9)+R(1))), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(9) = (R(5)+0x38ull);
    R(1) = R(3);
    if (CC_G(&F)) { goto L_11c742f; }
    goto L_11c739d;
L_11c739d:
    R(8) = 0x1e321acull;
    R(4) -= 8; STS64(R(4), 0x11c73a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c741f; }
    goto L_11c73ad;
L_11c73ad:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c7405; }
    goto L_11c73b2;
L_11c73b2:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c73f0; }
    goto L_11c73da;
L_11c73da:
    R(0) = (R(2)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c73f0; }
    goto L_11c73e4;
L_11c73e4:
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS8((R(5)+0x30ull), (uint64_t)(uint8_t)R(0));
    goto L_11c7417;
L_11c73f0:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7403ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7417;
L_11c7405:
    R(0) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7417; }
    goto L_11c740e;
L_11c740e:
    R(2) = R(3);
    R(1) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c7417ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c7417;
L_11c7417:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c741full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c741f;
L_11c741f:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS8((R(5)+0x30ull)), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    ST32((R(6)+0x48ull), (uint64_t)(uint32_t)R(0));
    goto L_11c7508;
L_11c742f:
    R(0) = (uint32_t)(LD32((R(6)+0x48ull)));
    R(8) = 0x1e3223eull;
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x11c7441ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c74f3; }
    goto L_11c7449;
L_11c7449:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c74d9; }
    goto L_11c7452;
L_11c7452:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c7490; }
    goto L_11c747a;
L_11c747a:
    R(0) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7490; }
    goto L_11c7484;
L_11c7484:
    R(2) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_11c74a6;
L_11c7490:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c74a3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x30ull)));
    goto L_11c74a6;
L_11c74a6:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c74eb; }
    goto L_11c74b0;
L_11c74b0:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_11c74eb;
L_11c74d9:
    R(0) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c74eb; }
    goto L_11c74e2;
L_11c74e2:
    R(2) = R(3);
    R(1) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c74ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c74eb;
L_11c74eb:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c74f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c74f3;
L_11c74f3:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    ST32((R(6)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c7501; }
    goto L_11c74fd;
L_11c74fd:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c7508;
L_11c7501:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c7508;
L_11c7508:
    R(9) = (R(5)+0x30ull);
    ST32((R(6)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(8) = 0x1e32e78ull;
    STS8((R(4)+0x20ull), 0x1ull);
    R(2) = 0x1eed7f0ull;
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c752aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c755b; }
    goto L_11c752e;
L_11c752e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c7541; }
    goto L_11c7533;
L_11c7533:
    R(2) = R(3);
    R(1) = (R(6)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x11c753full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb410(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7553;
L_11c7541:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7553; }
    goto L_11c754a;
L_11c754a:
    R(2) = R(3);
    R(1) = (R(6)+0x50ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c7553ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c7553;
L_11c7553:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c755bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c755b;
L_11c755b:
    R(0) = LD64((R(3)+0xc0ull));
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_G(&F)) { goto L_11c7581; }
    goto L_11c7578;
L_11c7578:
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(12));
    goto L_11c7671;
L_11c7581:
    R(0) = (uint32_t)(LD32((R(6)+0x4cull)));
    R(9) = (R(5)+0x38ull);
    R(8) = 0x1e3223eull;
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(2) = 0x1eed7e0ull;
    STS8((R(4)+0x20ull), 0x0ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c75a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7658; }
    goto L_11c75ae;
L_11c75ae:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c763e; }
    goto L_11c75b7;
L_11c75b7:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c75f5; }
    goto L_11c75df;
L_11c75df:
    R(0) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c75f5; }
    goto L_11c75e9;
L_11c75e9:
    R(2) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_11c760b;
L_11c75f5:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7608ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x30ull)));
    goto L_11c760b;
L_11c760b:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7650; }
    goto L_11c7615;
L_11c7615:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_11c7650;
L_11c763e:
    R(0) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7650; }
    goto L_11c7647;
L_11c7647:
    R(2) = R(3);
    R(1) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c7650ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c7650;
L_11c7650:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c7658ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7658;
L_11c7658:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c7667; }
    goto L_11c7662;
L_11c7662:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c7671;
L_11c7667:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    }
    else { R(0) = (uint32_t)R(0); }
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_11c7671;
L_11c7671:
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(12));
    R(8) = 0x1e3223eull;
    R(0) = LD64((R(3)+0xc0ull));
    STS8((R(4)+0x20ull), 0x0ull);
    R(2) = LD64((R(0)+0x10ull));
    R(0) = LD64((R(0)+0x8ull));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(1) = LD64((R(0)));
    { uint64_t a_ = LD16((R(2)+R(1))), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    R(2) = 0x1eed808ull;
    R(1) = R(3);
    if (CC_G(&F)) { goto L_11c7786; }
    goto L_11c76ab;
L_11c76ab:
    R(9) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c76b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7765; }
    goto L_11c76bc;
L_11c76bc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c774b; }
    goto L_11c76c5;
L_11c76c5:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c7703; }
    goto L_11c76ed;
L_11c76ed:
    R(0) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7703; }
    goto L_11c76f7;
L_11c76f7:
    R(2) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_11c7719;
L_11c7703:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7716ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x30ull)));
    goto L_11c7719;
L_11c7719:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c775d; }
    goto L_11c7723;
L_11c7723:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_11c775d;
L_11c774b:
    R(0) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c775d; }
    goto L_11c7754;
L_11c7754:
    R(2) = R(3);
    R(1) = (R(5)+0x30ull);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c775dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c775d;
L_11c775d:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c7765ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7765;
L_11c7765:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_11c7779; }
    goto L_11c776c;
L_11c776c:
    ST32((R(6)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    ST8((R(6)+0x34ull), (uint64_t)(uint8_t)R(0));
    goto L_11c7880;
L_11c7779:
    ST32((R(6)+0x30ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    ST8((R(6)+0x34ull), (uint64_t)(uint8_t)R(0));
    goto L_11c7880;
L_11c7786:
    { uint64_t a_ = LD8((R(6)+0x34ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7846; }
    goto L_11c7790;
L_11c7790:
    R(9) = (R(5)+0x38ull);
    STS32((R(5)+0x30ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x11c77a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7880; }
    goto L_11c77a8;
L_11c77a8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c7837; }
    goto L_11c77b1;
L_11c77b1:
    R(0) = LD64((R(3)+0xc0ull));
    R(8) = LD64((R(3)+0x40ull));
    R(2) = LD64((R(3)+0x60ull));
    { int64_t hi_; uint64_t r_ = MULS64((int64_t)R(2), (int64_t)LD64((R(3)+0x58ull)), &hi_); F.fcin = (hi_ != ((int64_t)r_ >> 63));
    FL(F_MUL, 64, 0, 0, r_);
    R(2) = r_;
    }
    R(1) = LD64((R(0)+0x20ull));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (R(1)+R(8));
    ST64((R(3)+0x38ull), R(2));
    { uint64_t a_ = R(2), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c77ef; }
    goto L_11c77d9;
L_11c77d9:
    R(0) = (R(2)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(3)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c77ef; }
    goto L_11c77e3;
L_11c77e3:
    R(2) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = LD64((R(3)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(3)+0x38ull), r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(2));
    goto L_11c7805;
L_11c77ef:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(3)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7802ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LDS32((R(5)+0x30ull)));
    goto L_11c7805;
L_11c7805:
    R(0) = (uint32_t)(LD32((R(3))));
    { unsigned n_ = (unsigned)(0x9ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7878; }
    goto L_11c780f;
L_11c780f:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xff0000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xff00ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x10ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(1) = (uint32_t)(r_);
    } else R(1) = (uint32_t)R(1); }
    { unsigned n_ = (unsigned)(0x8ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    goto L_11c7878;
L_11c7837:
    R(0) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7878; }
    goto L_11c7840;
L_11c7840:
    R(1) = (R(5)+0x30ull);
    goto L_11c7873;
L_11c7846:
    R(9) = (R(5)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x11c784full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca6dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7880; }
    goto L_11c7853;
L_11c7853:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { goto L_11c7866; }
    goto L_11c7858;
L_11c7858:
    R(2) = (R(6)+0x30ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c7864ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_7eb240(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7878;
L_11c7866:
    R(0) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c7878; }
    goto L_11c786f;
L_11c786f:
    R(1) = (R(6)+0x30ull);
    goto L_11c7873;
L_11c7873:
    R(2) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = R(0); R(4) -= 8; STS64(R(4), 0x11c7878ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3];  }
    goto L_11c7878;
L_11c7878:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x11c7880ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; F_ca7c80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_11c7880;
L_11c7880:
    x6_ = XLDS((R(4)+0x40ull), 16);
    R(11) = (R(4)+0x50ull);
    R(3) = LD64((R(11)+0x40ull));
    R(6) = LD64((R(11)+0x48ull));
    x7_ = XLDS((R(4)+0x30ull), 16);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; return;
}

void F_11c78b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_11c78b0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = R(1);
    XSTS((R(4)+0x20ull), x6_, 16);
    R(1) = LD64((R(2)+0x38ull));
    R(5) = R(2);
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c78eb; }
    goto L_11c78df;
L_11c78df:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x28ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(2)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(2)+0x38ull), r_);
    }
    goto L_11c78fe;
L_11c78eb:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x28ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c78feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c78fe;
L_11c78fe:
    x1_ = XLD((R(6)+0x28ull), 4);
    x0_ = XLDS(0x1f6d9acull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_11c791c; }
    goto L_11c7910;
L_11c7910:
    x0_ = XLDS(0x1f6e07cull, 4);
    x_MINSS(&x0_, x1_);
    goto L_11c791c;
L_11c791c:
    XST((R(6)+0x28ull), x0_, 4);
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c793b; }
    goto L_11c792f;
L_11c792f:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x2cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_11c794e;
L_11c793b:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x2cull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c794eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c794e;
L_11c794e:
    x1_ = XLD((R(6)+0x2cull), 4);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_11c7960; }
    goto L_11c795b;
L_11c795b:
    x_XORPS(&x0_, x0_);
    goto L_11c796c;
L_11c7960:
    x0_ = XLDS(0x1f6df80ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_11c796c;
L_11c796c:
    XST((R(6)+0x2cull), x0_, 4);
    R(0) = (uint32_t)(LD32((R(6)+0x40ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x38ull));
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c798e; }
    goto L_11c7986;
L_11c7986:
    R(0) = (uint32_t)(LD32((R(0))));
    ST64((R(5)+0x38ull), R(1));
    goto L_11c79a6;
L_11c798e:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c79a2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_11c79a6;
L_11c79a6:
    ST32((R(6)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c79b6; }
    goto L_11c79b2;
L_11c79b2:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c79bb;
L_11c79b6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c79bb;
L_11c79bb:
    ST32((R(6)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x44ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x38ull));
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c79db; }
    goto L_11c79d3;
L_11c79d3:
    R(0) = (uint32_t)(LD32((R(0))));
    ST64((R(5)+0x38ull), R(1));
    goto L_11c79f3;
L_11c79db:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c79efull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_11c79f3;
L_11c79f3:
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c79fe; }
    goto L_11c79fa;
L_11c79fa:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c7a03;
L_11c79fe:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c7a03;
L_11c7a03:
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0x54ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x38ull));
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7a23; }
    goto L_11c7a1b;
L_11c7a1b:
    R(0) = (uint32_t)(LD32((R(0))));
    ST64((R(5)+0x38ull), R(1));
    goto L_11c7a3b;
L_11c7a23:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7a37ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_11c7a3b;
L_11c7a3b:
    ST32((R(6)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(15) = (uint32_t)(0x2ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c7a4c; }
    goto L_11c7a48;
L_11c7a48:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c7a53;
L_11c7a4c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c7a53;
L_11c7a53:
    ST32((R(6)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7a70; }
    goto L_11c7a64;
L_11c7a64:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(6)+0x58ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_11c7a83;
L_11c7a70:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x58ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7a83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7a83;
L_11c7a83:
    R(1) = LD64((R(5)+0x38ull));
    R(2) = (R(6)+0x5cull);
    R(0) = (R(1)+0x4ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7aa0; }
    goto L_11c7a95;
L_11c7a95:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_11c7aaf;
L_11c7aa0:
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7aafull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7aaf;
L_11c7aaf:
    x1_ = XLD((R(6)+0x58ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    x2_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_11c7ac6; }
    goto L_11c7ac1;
L_11c7ac1:
    x_XORPS(&x0_, x0_);
    goto L_11c7acd;
L_11c7ac6:
    x0_ = x2_;
    x_MINSS(&x0_, x1_);
    goto L_11c7acd;
L_11c7acd:
    x1_ = XLD((R(6)+0x5cull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    XST((R(6)+0x58ull), x0_, 4);
    if (CC_A(&F)) { goto L_11c7ae3; }
    goto L_11c7adc;
L_11c7adc:
    x6_ = x2_;
    x_MINSS(&x6_, x1_);
    goto L_11c7ae3;
L_11c7ae3:
    XST((R(6)+0x5cull), x6_, 4);
    R(0) = (uint32_t)(LD32((R(6)+0x3cull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x38ull));
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7b05; }
    goto L_11c7afd;
L_11c7afd:
    R(0) = (uint32_t)(LD32((R(0))));
    ST64((R(5)+0x38ull), R(1));
    goto L_11c7b1d;
L_11c7b05:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7b19ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_11c7b1d;
L_11c7b1d:
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c7b28; }
    goto L_11c7b24;
L_11c7b24:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c7b2f;
L_11c7b28:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c7b2f;
L_11c7b2f:
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(6)+0x35ull);
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7b4f; }
    goto L_11c7b44;
L_11c7b44:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_11c7b5e;
L_11c7b4f:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7b5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7b5e;
L_11c7b5e:
    R(1) = LD64((R(5)+0x38ull));
    R(2) = (R(6)+0x36ull);
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7b7b; }
    goto L_11c7b70;
L_11c7b70:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_11c7b8a;
L_11c7b7b:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7b8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7b8a;
L_11c7b8a:
    R(1) = LD64((R(5)+0x38ull));
    R(2) = (R(6)+0x37ull);
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7ba7; }
    goto L_11c7b9c;
L_11c7b9c:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_11c7bb6;
L_11c7ba7:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7bb6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7bb6;
L_11c7bb6:
    R(1) = LD64((R(5)+0x38ull));
    R(2) = (R(6)+0x38ull);
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7bd3; }
    goto L_11c7bc8;
L_11c7bc8:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(2)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_11c7be2;
L_11c7bd3:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7be2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7be2;
L_11c7be2:
    R(1) = LD64((R(5)+0x38ull));
    R(0) = (R(1)+0x1ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7bfc; }
    goto L_11c7bf0;
L_11c7bf0:
    R(0) = (uint32_t)(LD8((R(1))));
    ST8((R(6)+0x34ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(5)+0x38ull), r_);
    }
    goto L_11c7c0f;
L_11c7bfc:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(6)+0x34ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7c0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7c0f;
L_11c7c0f:
    R(1) = (uint32_t)(LD32((R(5)+0x38ull)));
    R(12) = (uint32_t)(0xfffffffcull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = R(5);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x38ull), R(1));
    R(1) = (R(6)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x11c7c34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1230b60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(6)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x11c7c3dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_7423f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (uint32_t)(LD32((R(5)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x38ull), R(1));
    R(0) = (uint32_t)(LD32((R(6)+0x48ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7c6c; }
    goto L_11c7c64;
L_11c7c64:
    R(0) = (uint32_t)(LD32((R(0))));
    ST64((R(5)+0x38ull), R(1));
    goto L_11c7c84;
L_11c7c6c:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7c80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_11c7c84;
L_11c7c84:
    ST32((R(6)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c7c8f; }
    goto L_11c7c8b;
L_11c7c8b:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c7c96;
L_11c7c8f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c7c96;
L_11c7c96:
    ST32((R(6)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(2) = R(5);
    R(1) = (uint32_t)(LD32((R(5)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = LD32((R(5)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = R(12), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x40ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST64((R(5)+0x38ull), R(1));
    R(1) = (R(6)+0x50ull);
    R(4) -= 8; STS64(R(4), 0x11c7cb8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_7e9b10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LD32((R(6)+0x4cull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(5)+0x38ull));
    R(1) = (R(0)+0x4ull);
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7cd5; }
    goto L_11c7ccd;
L_11c7ccd:
    R(0) = (uint32_t)(LD32((R(0))));
    ST64((R(5)+0x38ull), R(1));
    goto L_11c7ced;
L_11c7cd5:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(4)+0x60ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7ce9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x60ull)));
    goto L_11c7ced;
L_11c7ced:
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c7cf8; }
    goto L_11c7cf4;
L_11c7cf4:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_11c7cff;
L_11c7cf8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c7cff;
L_11c7cff:
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD8((R(6)+0x34ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    R(1) = LD64((R(5)+0x38ull));
    if (CC_E(&F)) { goto L_11c7d54; }
    goto L_11c7d0c;
L_11c7d0c:
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    STS32((R(4)+0x60ull), 0x0ull);
    { uint64_t a_ = R(1), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_11c7d24; }
    goto L_11c7d1e;
L_11c7d1e:
    ST64((R(5)+0x38ull), R(1));
    goto L_11c7d38;
L_11c7d24:
    R(2) = (R(4)+0x60ull);
    goto L_11c7d29;
L_11c7d29:
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(5)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7d38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a99970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7d38;
L_11c7d38:
    R(3) = LDS64((R(4)+0x68ull));
    R(5) = LDS64((R(4)+0x70ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
L_11c7d54:
    R(0) = (R(1)+0x4ull);
    R(2) = (R(6)+0x30ull);
    { uint64_t a_ = R(0), b_ = LD64((R(5)+0x48ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x11c7d60ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_11c7d29; }
    goto L_11c7d62;
L_11c7d62:
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(5)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(5)+0x38ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x11c7d6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_11c7d38;
}

void F_11c7d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_11c7d70:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x48ull));
    R(15) = R(2);
    { uint64_t a_ = R(0), b_ = LD64((R(2)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(6) = R(1);
    XSTS((R(4)+0x20ull), x6_, 16);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c7db8; }
    goto L_11c7da8;
L_11c7da8:
    R(2) = LD64((R(2)+0x38ull));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c7dcb;
L_11c7db8:
    R(2) = (R(1)+0x28ull);
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7dcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7dcb;
L_11c7dcb:
    x1_ = XLD((R(6)+0x28ull), 4);
    x0_ = XLDS(0x1f6d9acull, 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_11c7de9; }
    goto L_11c7ddd;
L_11c7ddd:
    x0_ = XLDS(0x1f6e07cull, 4);
    x_MINSS(&x0_, x1_);
    goto L_11c7de9;
L_11c7de9:
    XST((R(6)+0x28ull), x0_, 4);
    R(0) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c7e0c; }
    goto L_11c7dfc;
L_11c7dfc:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x2cull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c7e1f;
L_11c7e0c:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x2cull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7e1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7e1f;
L_11c7e1f:
    x1_ = XLD((R(6)+0x2cull), 4);
    x_XORPS(&x6_, x6_);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_11c7e31; }
    goto L_11c7e2c;
L_11c7e2c:
    x_XORPS(&x0_, x0_);
    goto L_11c7e3d;
L_11c7e31:
    x0_ = XLDS(0x1f6df80ull, 4);
    x_MINSS(&x0_, x1_);
    goto L_11c7e3d;
L_11c7e3d:
    XST((R(6)+0x2cull), x0_, 4);
    R(0) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(6)+0x40ull)));
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c7e63; }
    goto L_11c7e56;
L_11c7e56:
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c7e76;
L_11c7e63:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7e76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7e76;
L_11c7e76:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(6)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)(0x3ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c7e8d; }
    goto L_11c7e88;
L_11c7e88:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_11c7e92;
L_11c7e8d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c7e92;
L_11c7e92:
    ST32((R(6)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(6)+0x44ull)));
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c7eb6; }
    goto L_11c7ea9;
L_11c7ea9:
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c7ec9;
L_11c7eb6:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7ec9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7ec9;
L_11c7ec9:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c7ed8; }
    goto L_11c7ed3;
L_11c7ed3:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_11c7edd;
L_11c7ed8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c7edd;
L_11c7edd:
    ST32((R(6)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(6)+0x54ull)));
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c7f01; }
    goto L_11c7ef4;
L_11c7ef4:
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c7f14;
L_11c7f01:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7f14ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7f14;
L_11c7f14:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    R(13) = (uint32_t)(0x2ull);
    ST32((R(6)+0x54ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c7f29; }
    goto L_11c7f24;
L_11c7f24:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_11c7f30;
L_11c7f29:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c7f30;
L_11c7f30:
    ST32((R(6)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c7f51; }
    goto L_11c7f41;
L_11c7f41:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (uint32_t)(LD32((R(6)+0x58ull)));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c7f64;
L_11c7f51:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(6)+0x58ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7f64ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7f64;
L_11c7f64:
    R(0) = LD64((R(15)+0x48ull));
    R(2) = (R(6)+0x5cull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c7f85; }
    goto L_11c7f76;
L_11c7f76:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c7f94;
L_11c7f85:
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c7f94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c7f94;
L_11c7f94:
    x1_ = XLD((R(6)+0x58ull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    x2_ = XLDS(0x1f6db88ull, 4);
    if (CC_BE(&F)) { goto L_11c7fab; }
    goto L_11c7fa6;
L_11c7fa6:
    x_XORPS(&x0_, x0_);
    goto L_11c7fb2;
L_11c7fab:
    x0_ = x2_;
    x_MINSS(&x0_, x1_);
    goto L_11c7fb2;
L_11c7fb2:
    x1_ = XLD((R(6)+0x5cull), 4);
    rt_ucomi(&F, x6_.f[0], (x1_).f[0]);
    XST((R(6)+0x58ull), x0_, 4);
    if (CC_A(&F)) { goto L_11c7fc8; }
    goto L_11c7fc1;
L_11c7fc1:
    x6_ = x2_;
    x_MINSS(&x6_, x1_);
    goto L_11c7fc8;
L_11c7fc8:
    XST((R(6)+0x5cull), x6_, 4);
    R(0) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(6)+0x3cull)));
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c7fee; }
    goto L_11c7fe1;
L_11c7fe1:
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c8001;
L_11c7fee:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c8001ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c8001;
L_11c8001:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c8010; }
    goto L_11c800b;
L_11c800b:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_11c8017;
L_11c8010:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c8017;
L_11c8017:
    ST32((R(6)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(2) = (R(6)+0x35ull);
    R(0) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c803b; }
    goto L_11c802c;
L_11c802c:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c804a;
L_11c803b:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c804aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c804a;
L_11c804a:
    R(0) = LD64((R(15)+0x48ull));
    R(2) = (R(6)+0x36ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c806b; }
    goto L_11c805c;
L_11c805c:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c807a;
L_11c806b:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c807aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c807a;
L_11c807a:
    R(0) = LD64((R(15)+0x48ull));
    R(2) = (R(6)+0x37ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c809b; }
    goto L_11c808c;
L_11c808c:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c80aa;
L_11c809b:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c80aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c80aa;
L_11c80aa:
    R(0) = LD64((R(15)+0x48ull));
    R(2) = (R(6)+0x38ull);
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c80cb; }
    goto L_11c80bc;
L_11c80bc:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (uint32_t)(LD8((R(2))));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c80da;
L_11c80cb:
    R(8) = (uint32_t)(0x1ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c80daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c80da;
L_11c80da:
    R(0) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c80f8; }
    goto L_11c80e8;
L_11c80e8:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (uint32_t)(LD8((R(6)+0x34ull)));
    ST8((R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c810b;
L_11c80f8:
    R(8) = (uint32_t)(0x1ull);
    R(2) = (R(6)+0x34ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c810bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c810b;
L_11c810b:
    R(0) = (uint32_t)(LD32((R(15)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_11c8131; }
    goto L_11c811d;
L_11c811d:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(5)+0x30ull);
    R(1) = (R(15)+0x38ull);
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x11c8131ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c8131;
L_11c8131:
    R(2) = R(15);
    R(1) = (R(6)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x11c813dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1230d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (R(6)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x11c8146ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_7423f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (uint32_t)(LD32((R(15)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_11c816c; }
    goto L_11c8158;
L_11c8158:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(5)+0x30ull);
    R(1) = (R(15)+0x38ull);
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x11c816cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c816c;
L_11c816c:
    R(0) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(6)+0x48ull)));
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c818d; }
    goto L_11c8180;
L_11c8180:
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c81a0;
L_11c818d:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c81a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c81a0;
L_11c81a0:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    ST32((R(6)+0x48ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c81af; }
    goto L_11c81aa;
L_11c81aa:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_11c81b6;
L_11c81af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c81b6;
L_11c81b6:
    ST32((R(6)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(15)+0x38ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(15)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((R(0)+0x3ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_11c81df; }
    goto L_11c81cb;
L_11c81cb:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (R(5)+0x30ull);
    R(1) = (R(15)+0x38ull);
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(12));
    R(4) -= 8; STS64(R(4), 0x11c81dfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c81df;
L_11c81df:
    R(1) = (R(6)+0x50ull);
    R(2) = R(15);
    R(4) -= 8; STS64(R(4), 0x11c81ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_7e9dc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (uint32_t)(LD32((R(6)+0x4cull)));
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c820c; }
    goto L_11c81ff;
L_11c81ff:
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c821f;
L_11c820c:
    R(8) = (uint32_t)(0x4ull);
    R(2) = (R(5)+0x30ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c821full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c821f;
L_11c821f:
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NS(&F)) { goto L_11c822e; }
    goto L_11c8229;
L_11c8229:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    goto L_11c8235;
L_11c822e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_G(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    }
    else { R(0) = (uint32_t)R(0); }
    goto L_11c8235;
L_11c8235:
    ST32((R(6)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(15)+0x48ull));
    { uint64_t a_ = R(0), b_ = LD64((R(15)+0x38ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LD8((R(6)+0x34ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_11c8293; }
    goto L_11c8246;
L_11c8246:
    STS32((R(5)+0x30ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_11c825e; }
    goto L_11c8250;
L_11c8250:
    R(0) = LD64((R(15)+0x38ull));
    ST32((R(0)), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    goto L_11c8271;
L_11c825e:
    R(2) = (R(5)+0x30ull);
    goto L_11c8262;
L_11c8262:
    R(8) = (uint32_t)(0x4ull);
    R(1) = (R(15)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x11c8271ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_a9a570(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_11c8271;
L_11c8271:
    R(3) = LDS64((R(4)+0x68ull));
    R(6) = LDS64((R(4)+0x70ull));
    R(7) = LDS64((R(4)+0x78ull));
    x6_ = XLDS((R(4)+0x20ull), 16);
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
    R(13) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(12) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
L_11c8293:
    R(2) = (R(6)+0x30ull);
    { uint64_t a_ = R(0), b_ = 0x4ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x11c829bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_11c8262; }
    goto L_11c829d;
L_11c829d:
    R(1) = LD64((R(15)+0x38ull));
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = LD64((R(15)+0x38ull)), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    ST64((R(15)+0x38ull), r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x11c82aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_11c8271;
}
