#define LIFTED 1
#include "rt.h"
void F_18b1a10(CPU* __restrict);
void F_18c35d0(CPU* __restrict);
void F_18c4020(CPU* __restrict);
void F_18c4460(CPU* __restrict);
void F_18c4740(CPU* __restrict);
void F_18cd1a0(CPU* __restrict);
void F_18cd330(CPU* __restrict);
void F_18cd420(CPU* __restrict);
void F_18cd580(CPU* __restrict);
void F_18cda50(CPU* __restrict);
void F_18cde60(CPU* __restrict);
void F_18ce7e0(CPU* __restrict);
void F_18cee70(CPU* __restrict);
void F_18cf650(CPU* __restrict);
void F_18d0010(CPU* __restrict);
void F_18d0090(CPU* __restrict);
void F_18d0490(CPU* __restrict);
void F_18d06c0(CPU* __restrict);
void F_18d0ab0(CPU* __restrict);
void F_18d1560(CPU* __restrict);
void F_18d15a0(CPU* __restrict);
void F_18d15e0(CPU* __restrict);
void F_18d1d00(CPU* __restrict);
void F_18d1e20(CPU* __restrict);
void F_18d26b0(CPU* __restrict);
void F_18d30b0(CPU* __restrict);
void F_18d3920(CPU* __restrict);
void F_18d3c30(CPU* __restrict);
void F_18d3d10(CPU* __restrict);
void F_18d3db0(CPU* __restrict);
void F_18d4050(CPU* __restrict);
void F_18d4a30(CPU* __restrict);
void F_18d4b10(CPU* __restrict);
void F_18d4d20(CPU* __restrict);
void F_18d4ed0(CPU* __restrict);
void F_18d5310(CPU* __restrict);
void F_18d53d0(CPU* __restrict);
void F_18d55b0(CPU* __restrict);
void F_18d5660(CPU* __restrict);
void F_18d5750(CPU* __restrict);
void F_18d57e0(CPU* __restrict);
void F_18d5880(CPU* __restrict);
void F_18d59c0(CPU* __restrict);
void F_18d5a90(CPU* __restrict);
void F_18d5af0(CPU* __restrict);
void F_18d5c50(CPU* __restrict);
void F_18d5f30(CPU* __restrict);
void F_18d63a0(CPU* __restrict);
void F_18d6440(CPU* __restrict);
void F_18d64e0(CPU* __restrict);
void F_18d6580(CPU* __restrict);
void F_18d6620(CPU* __restrict);
void F_18d66c0(CPU* __restrict);
void F_18d6850(CPU* __restrict);
void F_18d6a00(CPU* __restrict);
void F_18d7230(CPU* __restrict);
void F_18d7d70(CPU* __restrict);
void F_18d8a70(CPU* __restrict);
void F_18d8e10(CPU* __restrict);
void F_18d8f30(CPU* __restrict);
void F_18da470(CPU* __restrict);
void F_18db4d0(CPU* __restrict);
void F_18db5b0(CPU* __restrict);
void F_18db690(CPU* __restrict);
void F_18dbb00(CPU* __restrict);
void F_18dbf70(CPU* __restrict);
void F_18dc390(CPU* __restrict);
void F_18dc800(CPU* __restrict);
void F_18dc870(CPU* __restrict);
void F_18dc8e0(CPU* __restrict);
void F_18e0c00(CPU* __restrict);
void F_18e1250(CPU* __restrict);
void F_18e1480(CPU* __restrict);
void F_18e1fa0(CPU* __restrict);
void F_18e23a0(CPU* __restrict);
void F_18fc400(CPU* __restrict);
void F_18fc4d0(CPU* __restrict);
void F_18fc4e0(CPU* __restrict);
void F_18fd390(CPU* __restrict);
void F_18fd500(CPU* __restrict);
void F_1a67d80(CPU* __restrict);
void F_1a67e50(CPU* __restrict);
void F_1a68120(CPU* __restrict);
void F_1a734f0(CPU* __restrict);
void F_1a73540(CPU* __restrict);
void F_1a73590(CPU* __restrict);
void F_1a73630(CPU* __restrict);
void F_1aaad90(CPU* __restrict);
void F_1c97fd0(CPU* __restrict);
void F_1cb8e64(CPU* __restrict);
void F_1cb91d0(CPU* __restrict);
void F_1cb9390(CPU* __restrict);
void F_1cc629c(CPU* __restrict);
void F_501e90(CPU* __restrict);
void F_b66fb0(CPU* __restrict);

void F_18d0010(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4];
L_18d0010:
    R(9) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(1), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(2) = (uint32_t)(LD8((R(1)+0x27ull)));
    ST32((R(1)+0x38ull), 0x7f7fffffull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = (uint64_t)(uint8_t)R(2), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d0084; }
    goto L_18d0027;
L_18d0027:
    x3_ = XLDS(0x1f6e0e4ull, 4);
    R(0) = (R(9)+0x8ull);
    x4_ = XLDS(0x1f6ffe0ull, 4);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(2));
    goto L_18d0040;
L_18d0040:
    x2_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x_MULSS(&x2_, XLD((R(1)+0x1cull), 4));
    x0_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x_MULSS(&x0_, XLD((R(1)+0x18ull), 4));
    x1_ = XLD((R(0)), 4);
    x_MULSS(&x1_, XLD((R(1)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_ANDPS(&x2_, x4_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d007a; }
    goto L_18d0072;
L_18d0072:
    XST((R(1)+0x38ull), x2_, 4);
    x3_ = x2_;
    goto L_18d007a;
L_18d007a:
    { uint64_t a_ = R(0), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; rt_loop_tick(c, 0x18d0082ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4];  } goto L_18d0040; }
    goto L_18d0084;
L_18d0084:
    R(2) = R(9);
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; TAIL F_18cda50(c); return;
}

void F_18d0090(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_18d0090:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff48ull);
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x2_, x2_);
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(2));
    rt_ucomi(&F, x2_.f[0], (XLD((R(1)+0xa8ull), 4)).f[0]);
    R(3) = R(1);
    if (CC_B(&F)) { goto L_18d047b; }
    goto L_18d00bd;
L_18d00bd:
    R(8) = (uint32_t)(LD8((R(1)+0x7eull)));
    x3_ = x2_;
    R(2) = LD64((R(1)));
    x4_ = x2_;
    ST64((R(0)+0x8ull), R(6));
    ST64((R(0)+0x10ull), R(7));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    ST32((R(5)+0xffffffffffffff90ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(0xffull);
    ST16((R(5)+0xffffffffffffffacull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(1)+0x8ull));
    ST64((R(5)+0xffffffffffffff80ull), R(0));
    R(0) = LD64((R(1)+0x38ull));
    ST32((R(5)+0xffffffffffffffa8ull), 0xff0000ull);
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(8));
    STS64((R(4)+0x68ull), R(2));
    STS32((R(4)+0x60ull), 0xcull);
    STS32((R(4)+0x78ull), 0x14ull);
    R(1) = (uint32_t)(LD8((R(0)+0x27ull)));
    R(0) = LD64((R(3)+0x10ull));
    ST64((R(5)+0xffffffffffffff98ull), R(0));
    ST32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d0148; }
    goto L_18d012c;
L_18d012c:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18d0130;
L_18d0130:
    x_ADDSS(&x2_, XLD((R(2)), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x4ull), 4));
    x_ADDSS(&x4_, XLD((R(2)+0x8ull), 4));
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(0), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(0) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; rt_loop_tick(c, 0x18d0146ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10];  } goto L_18d0130; }
    goto L_18d0148;
L_18d0148:
    x1_ = XLDS(0x1f6db88ull, 4);
    R(0) = (R(4)+0x60ull);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(8) & 0xFFFFFFFFull; x0_ = t_; }
    R(8) = (R(4)+0x30ull);
    XSTS((R(4)+0x1a0ull), x6_, 16);
    x_XORPS(&x6_, x6_);
    XSTS((R(4)+0x48ull), x6_, 8);
    R(2) = (R(5)+0xffffffffffffffb0ull);
    STS32((R(4)+0x50ull), 0x0ull);
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x40ull), R(0));
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x1_, x0_);
    x0_ = XLDS(0x1f6dc78ull, 8);
    x_MULSS(&x2_, x1_);
    x_MULSS(&x3_, x1_);
    x_MULSS(&x4_, x1_);
    XSTS((R(4)+0x30ull), x2_, 4);
    XSTS((R(4)+0x34ull), x3_, 4);
    XSTS((R(4)+0x38ull), x4_, 4);
    XSTS((R(4)+0x58ull), x0_, 8);
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d01c5; }
    goto L_18d01be;
L_18d01be:
    R(4) -= 8; STS64(R(4), 0x18d01c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18d15e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_18d01ca;
L_18d01c5:
    R(4) -= 8; STS64(R(4), 0x18d01caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18d0ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_18d01ca;
L_18d01ca:
    x0_ = XLD((R(5)+0xffffffffffffffc8ull), 8);
    x1_ = XLD((R(5)+0xffffffffffffffe0ull), 8);
    x_CVTPD2PS(&x0_, x0_);
    x_CVTPD2PS(&x1_, x1_);
    XST((R(3)+0xacull), x0_, 4);
    x0_ = XLD((R(5)+0xfffffffffffffff8ull), 8);
    XST((R(3)+0xb0ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffd0ull), 8);
    x_CVTPD2PS(&x0_, x0_);
    x_CVTPD2PS(&x1_, x1_);
    XST((R(3)+0xb4ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffe8ull), 8);
    XST((R(3)+0xb8ull), x1_, 4);
    x1_ = XLD((R(5)), 8);
    x_CVTPD2PS(&x0_, x0_);
    x_CVTPD2PS(&x1_, x1_);
    XST((R(3)+0xbcull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffd8ull), 8);
    XST((R(3)+0xc0ull), x1_, 4);
    x1_ = XLD((R(5)+0xfffffffffffffff0ull), 8);
    x_CVTPD2PS(&x0_, x0_);
    x_CVTPD2PS(&x1_, x1_);
    XST((R(3)+0xc4ull), x0_, 4);
    x0_ = XLD((R(5)+0x8ull), 8);
    XST((R(3)+0xc8ull), x1_, 4);
    x1_ = XLD((R(5)+0xffffffffffffffb4ull), 4);
    x_CVTPD2PS(&x0_, x0_);
    XSTS((R(4)+0x160ull), x10_, 16);
    XST((R(3)+0xccull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb0ull), 4);
    XST((R(3)+0x70ull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffffb8ull), 4);
    XST((R(3)+0x78ull), x0_, 4);
    XST((R(3)+0x74ull), x1_, 4);
    x0_ = XLD((R(3)+0xacull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x18d029aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cc629c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x207ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d042f; }
    goto L_18d02a5;
L_18d02a5:
    x0_ = XLD((R(3)+0xb0ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x18d02b5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cc629c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x207ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d042f; }
    goto L_18d02c0;
L_18d02c0:
    x0_ = XLD((R(3)+0xb4ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x18d02d0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cc629c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x207ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d042f; }
    goto L_18d02db;
L_18d02db:
    x0_ = XLD((R(3)+0xb8ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x18d02ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cc629c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x207ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d042f; }
    goto L_18d02f6;
L_18d02f6:
    x0_ = XLD((R(3)+0xbcull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x18d0306ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cc629c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x207ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d042f; }
    goto L_18d0311;
L_18d0311:
    x0_ = XLD((R(3)+0xc0ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x18d0321ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cc629c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x207ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d042f; }
    goto L_18d032c;
L_18d032c:
    R(1) = (R(3)+0xc4ull);
    R(4) -= 8; STS64(R(4), 0x18d0338ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_b66fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d042f; }
    goto L_18d0340;
L_18d0340:
    R(1) = (R(3)+0x70ull);
    R(4) -= 8; STS64(R(4), 0x18d0349ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_b66fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d042f; }
    goto L_18d0351;
L_18d0351:
    x10_ = XLD((R(5)+0xffffffffffffffc0ull), 8);
    x_CVTPD2PS(&x0_, x10_);
    x_CVTPS2PD(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x18d0364ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_1cc629c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x207ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d042f; }
    goto L_18d036f;
L_18d036f:
    rt_ucomi(&F, x10_.g[0], (x6_).g[0]);
    if (CC_AE(&F)) { goto L_18d041d; }
    goto L_18d037a;
L_18d037a:
    XSTS((R(4)+0x190ull), x7_, 16);
    XSTS((R(4)+0x180ull), x8_, 16);
    XSTS((R(4)+0x170ull), x9_, 16);
    R(4) -= 8; STS64(R(4), 0x18d0399ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(0);
    R(8) = 0x1d2a810ull;
    R(0) = 0x1d2a870ull;
    R(9) = (uint32_t)(0xe9ull);
    R(2) = (uint32_t)(0x2ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18d03bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x7_ = XLD((R(3)+0xccull), 4);
    x2_ = XLD((R(3)+0xacull), 16);
    x4_ = XLD((R(3)+0xbcull), 16);
    x6_ = XLDS(0x1f70010ull, 16);
    x_XORPS(&x10_, XLDS(0x1f70000ull, 16));
    x_XORPS(&x7_, x6_);
    x9_ = XLDS((R(4)+0x170ull), 16);
    x_XORPS(&x2_, x6_);
    x8_ = XLDS((R(4)+0x180ull), 16);
    x_XORPS(&x4_, x6_);
    XST((R(3)+0xacull), x2_, 16);
    XST((R(3)+0xbcull), x4_, 16);
    XST((R(3)+0xccull), x7_, 4);
    x7_ = XLDS((R(4)+0x190ull), 16);
    goto L_18d041d;
L_18d041d:
    x_XORPS(&x0_, x0_);
    x_CVTSD2SS(&x0_, x10_);
    XST((R(3)+0xa8ull), x0_, 4);
    goto L_18d045a;
L_18d042f:
    R(4) -= 8; STS64(R(4), 0x18d0434ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(1) = R(0);
    R(8) = 0x1d2a810ull;
    R(0) = 0x1d2a8f0ull;
    R(9) = (uint32_t)(0xf2ull);
    R(2) = (uint32_t)(0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18d045aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_18d045a;
L_18d045a:
    x10_ = XLDS((R(4)+0x160ull), 16);
    x6_ = XLDS((R(4)+0x1a0ull), 16);
    R(6) = LDS64((R(4)+0x1c0ull));
    R(7) = LDS64((R(4)+0x1c8ull));
    goto L_18d047b;
L_18d047b:
    R(3) = LDS64((R(4)+0x1d0ull));
    { uint64_t a_ = R(4), b_ = 0x1b0ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_18d0490(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_18d0490:
    R(0) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(10) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d06b3; }
    goto L_18d04a8;
L_18d04a8:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d06b3; }
    goto L_18d04b1;
L_18d04b1:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d06b3; }
    goto L_18d04ba;
L_18d04ba:
    ST64((R(0)+0x8ull), R(3));
    R(1) = (uint32_t)((R(11)+0xffffffffffffffffull));
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x_XORPS(&x9_, x9_);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x8_ = x9_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x10_ = x9_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x11_ = x9_;
    XSTS((R(4)+0x10ull), x13_, 16);
    x13_ = x9_;
    XSTS((R(4)), x14_, 16);
    x14_ = x9_;
    x12_ = x9_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d05cc; }
    goto L_18d050c;
L_18d050c:
    ST64((R(0)+0xfffffffffffffff8ull), R(7));
    R(7) = R(8);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    goto L_18d0520;
L_18d0520:
    R(0) = (uint32_t)(LD8((R(7))));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x3_ = XLD((R(9)+R(2)*4+0x8ull), 4);
    x2_ = XLD((R(9)+R(2)*4), 4);
    x_ADDSS(&x14_, x3_);
    x7_ = XLD((R(9)+R(2)*4+0x4ull), 4);
    x_ADDSS(&x13_, x2_);
    R(1) = (uint32_t)(LD8((R(0)+R(8))));
    x0_ = x3_;
    x_ADDSS(&x8_, XLD((R(9)+R(2)*4+0x4ull), 4));
    R(0) = (R(1)+R(1)*2);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    x6_ = XLD((R(9)+R(0)*4+0x4ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    x5_ = XLD((R(9)+R(0)*4+0x8ull), 4);
    x1_ = x6_;
    x4_ = XLD((R(9)+R(0)*4), 4);
    x_ADDSS(&x0_, x5_);
    x_SUBSS(&x1_, x7_);
    x_SUBSS(&x5_, x3_);
    x_ADDSS(&x7_, x6_);
    x_MULSS(&x1_, x0_);
    x0_ = x2_;
    x_ADDSS(&x0_, x4_);
    x_SUBSS(&x4_, x2_);
    x_ADDSS(&x10_, x1_);
    x_MULSS(&x5_, x0_);
    x_MULSS(&x4_, x7_);
    x_ADDSS(&x11_, x5_);
    x_ADDSS(&x12_, x4_);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; rt_loop_tick(c, 0x18d05b1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14];  } goto L_18d0520; }
    goto L_18d05b7;
L_18d05b7:
    x7_ = XLDS((R(4)+0x70ull), 16);
    x6_ = XLDS((R(4)+0x80ull), 16);
    R(7) = LDS64((R(4)+0x90ull));
    goto L_18d05cc;
L_18d05cc:
    R(3) = LDS64((R(4)+0xa0ull));
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x1_ = x12_;
    x_MULSS(&x1_, x12_);
    x_ADDSS(&x2_, x0_);
    XST((R(10)), x10_, 4);
    x_XORPS(&x0_, x0_);
    XST((R(10)+0x4ull), x11_, 4);
    XST((R(10)+0x8ull), x12_, 4);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    x9_ = XLDS((R(4)+0x50ull), 16);
    if (CC_BE(&F)) { goto L_18d064d; }
    goto L_18d061b;
L_18d061b:
    x2_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x2_, x0_);
    x0_ = x2_;
    x1_ = x2_;
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x2_, x12_);
    XST((R(10)), x0_, 4);
    XST((R(10)+0x4ull), x1_, 4);
    XST((R(10)+0x8ull), x2_, 4);
    goto L_18d064d;
L_18d064d:
    x_MULSS(&x8_, XLD((R(10)+0x4ull), 4));
    R(0) = R(11);
    x_MULSS(&x13_, XLD((R(10)), 4));
    x_XORPS(&x0_, x0_);
    x_MULSS(&x14_, XLD((R(10)+0x8ull), 4));
    x12_ = XLDS((R(4)+0x20ull), 16);
    x_ADDSS(&x8_, x13_);
    x13_ = XLDS((R(4)+0x10ull), 16);
    x11_ = XLDS((R(4)+0x30ull), 16);
    x10_ = XLDS((R(4)+0x40ull), 16);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x_ADDSS(&x8_, x14_);
    x14_ = XLDS((R(4)), 16);
    x_DIVSS(&x8_, x0_);
    x_XORPS(&x8_, XLDS(0x1f70010ull, 16));
    XST((R(10)+0xcull), x8_, 4);
    x8_ = XLDS((R(4)+0x60ull), 16);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
L_18d06b3:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_18d06c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18d06c0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(2)+0x38ull));
    R(7) = R(2);
    R(14) = R(1);
    R(6) = (uint32_t)(LD8((R(0)+0x26ull)));
    R(0) = LD64((R(1)+0x8ull));
    R(3) = (uint32_t)((R(6)+0x3ull));
    ST32((R(0)+0x10ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = 0xfffffffcull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(0) = LD64((R(2)+0x38ull));
    R(8) = (uint32_t)(LD16((R(0)+0x24ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x7fffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(8)+R(3)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(0));
    if (CC_NE(&F)) { goto L_18d0707; }
    goto L_18d0703;
L_18d0703:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18d072f;
L_18d0707:
    R(4) -= 8; STS64(R(4), 0x18d070cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(9) = 0x1d2a660ull;
    STS32((R(4)+0x20ull), 0x76ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(5);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d072full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18d072f;
L_18d072f:
    R(1) = LD64((R(14)+0x8ull));
    R(8) = (uint32_t)((R(6)*4));
    ST64((R(1)+0x28ull), R(0));
    R(1) = LD64((R(14)+0x8ull));
    R(0) = LD64((R(1)+0x28ull));
    ST64((R(1)+0x18ull), R(0));
    R(2) = LD64((R(14)+0x8ull));
    R(0) = LD64((R(2)+0x28ull));
    R(1) = (R(0)+R(3)*4);
    ST64((R(2)+0x20ull), R(1));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LD64((R(14)+0x8ull));
    R(1) = LD64((R(1)+0x18ull));
    R(4) -= 8; STS64(R(4), 0x18d076aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = R(6);
    R(1) = (R(4)+0x50ull);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x18d0779ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = LD64((R(7)+0x38ull));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD8((R(0)+0x27ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d07da; }
    goto L_18d0786;
L_18d0786:
    goto L_18d0790;
L_18d0790:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (R(10)+R(10)*4);
    R(8) = (uint32_t)(LD16((R(0)+R(1)*4+0x10ull)));
    { uint64_t a_ = R(8), b_ = LD64((R(7)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    R(2) = (uint32_t)(LD8((R(0)+R(1)*4+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d07ca; }
    goto L_18d07ab;
L_18d07ab:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_18d07b0;
L_18d07b0:
    R(0) = LD64((R(14)+0x8ull));
    R(2) = (uint32_t)(LD8((R(8))));
    R(8) = (R(8)+0x1ull);
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD16((R(1)+R(2)*4)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(1)+R(2)*4), r_);
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d07c8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d07b0; }
    goto L_18d07ca;
L_18d07ca:
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+0x27ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d07d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d0790; }
    goto L_18d07da;
L_18d07da:
    R(1) = LD64((R(14)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x18d07e3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1aaad90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(8) = LD64((R(14)+0x8ull));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x1a0ull), (uint64_t)(uint32_t)R(5));
    R(1) = (uint32_t)(LD32((R(8)+0x10ull)));
    R(0) = LD64((R(8)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD16((R(0)+R(1)*4+0x2ull)));
    R(0) = (uint32_t)(LD16((R(0)+R(1)*4)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST32((R(8)+0x14ull), (uint64_t)(uint32_t)R(2));
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = LD8((R(0)+0x27ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d0a89; }
    goto L_18d0817;
L_18d0817:
    STS64((R(4)+0x168ull), R(12));
    STS64((R(4)+0x160ull), R(13));
    STS64((R(4)+0x158ull), R(15));
    goto L_18d0830;
L_18d0830:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (R(5)*4);
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x1a8ull), (uint64_t)(uint32_t)R(13));
    R(6) = (R(1)*4);
    R(9) = (uint32_t)(LD8((R(6)+R(0)+0x12ull)));
    R(10) = (uint32_t)(LD16((R(6)+R(0)+0x10ull)));
    { uint64_t a_ = R(10), b_ = LD64((R(7)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    STS64((R(4)+0x40ull), R(6));
    STS32((R(4)+0x1b0ull), (uint64_t)(uint32_t)R(9));
    STS64((R(4)+0x38ull), R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d0a58; }
    goto L_18d087d;
L_18d087d:
    R(0) = R(10);
    STS64((R(4)+0x1b8ull), R(0));
    goto L_18d0890;
L_18d0890:
    R(3) = (uint32_t)(LD8((R(0))));
    R(1) = (R(4)+0x50ull);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x30ull), R(1));
    { uint64_t a_ = LD8((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d0a39; }
    goto L_18d08ac;
L_18d08ac:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(13)+0x1ull));
    rt_div_ip = 0x18d08b2ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div32(c, (uint64_t)(uint32_t)R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(12) = (R(3)*4);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    R(11) = (uint32_t)(LD8((R(2)+R(10))));
    R(2) = LD64((R(14)+0x8ull));
    R(0) = LD64((R(2)+0x18ull));
    R(1) = (uint32_t)(LD16((R(0)+R(12)+0x2ull)));
    R(0) = LD64((R(2)+0x20ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(11));
    R(0) = LD64((R(14)+0x8ull));
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD16((R(1)+R(12)+0x2ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(1)+R(12)+0x2ull), r_);
    }
    R(0) = LD64((R(7)+0x28ull));
    R(10) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD16((R(10)+R(6)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)(LD8((R(1)+R(0)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_E(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d0a17; }
    goto L_18d0926;
L_18d0926:
    R(13) = (uint32_t)(LDS32((R(4)+0x1a0ull)));
    goto L_18d0930;
L_18d0930:
    R(1) = (R(6)+R(6)*4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(9) = (uint32_t)(LD8((R(10)+R(1)*4+0x12ull)));
    R(5) = (R(1)*4);
    R(10) = (uint32_t)(LD16((R(10)+R(5)+0x10ull)));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(10), b_ = LD64((R(7)+0x10ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d09ca; }
    goto L_18d0956;
L_18d0956:
    R(0) = R(10);
    goto L_18d0960;
L_18d0960:
    { uint64_t a_ = LD8((R(0))), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d0970; }
    goto L_18d0964;
L_18d0964:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d096cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d0960; }
    goto L_18d096e;
L_18d096e:
    goto L_18d09ca;
L_18d0970:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(1)+0x1ull));
    rt_div_ip = 0x18d0975ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_div32(c, (uint64_t)(uint32_t)R(9)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; 
    R(0) = (uint32_t)(LD8((R(2)+R(10))));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(11), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d099c; }
    goto L_18d0982;
L_18d0982:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d0991; }
    goto L_18d0986;
L_18d0986:
    R(8) = (uint32_t)((R(9)+0xffffffffffffffffull));
    R(11) = (uint32_t)(LD8((R(8)+R(10))));
    goto L_18d09a3;
L_18d0991:
    R(8) = (uint32_t)((R(1)+0xffffffffffffffffull));
    R(11) = (uint32_t)(LD8((R(8)+R(10))));
    goto L_18d09a3;
L_18d099c:
    R(11) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_18d09a3;
L_18d09a3:
    R(2) = LD64((R(14)+0x8ull));
    R(0) = LD64((R(2)+0x18ull));
    R(1) = (uint32_t)(LD16((R(0)+R(12)+0x2ull)));
    R(0) = LD64((R(2)+0x20ull));
    ST8((R(1)+R(0)), (uint64_t)(uint8_t)R(11));
    R(0) = LD64((R(14)+0x8ull));
    R(1) = LD64((R(0)+0x18ull));
    { uint64_t a_ = LD16((R(1)+R(12)+0x2ull)), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    ST16((R(1)+R(12)+0x2ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_18d09ca;
L_18d09ca:
    R(0) = LD64((R(7)+0x28ull));
    R(10) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD16((R(10)+R(5)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)(LD16((R(0)+R(1)*2)));
    R(0) = LD64((R(7)+0x18ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(2) = (uint32_t)(LD8((R(1)+R(0))));
    R(0) = (uint32_t)(LD8((R(1)+R(0)+0x1ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    if (CC_E(&F)) {
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(9) = (uint32_t)R(9); }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(9));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d0a02ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d0930; }
    goto L_18d0a08;
L_18d0a08:
    R(13) = (uint32_t)(LDS32((R(4)+0x1a8ull)));
    R(5) = (uint32_t)(LDS32((R(4)+0x1a0ull)));
    goto L_18d0a17;
L_18d0a17:
    R(0) = LDS64((R(4)+0x30ull));
    R(9) = (uint32_t)(LDS32((R(4)+0x1b0ull)));
    R(10) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x40ull));
    ST8((R(0)), (uint64_t)(uint8_t)R(15));
    R(0) = LDS64((R(4)+0x1b8ull));
    goto L_18d0a39;
L_18d0a39:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(13) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    STS32((R(4)+0x1a8ull), (uint64_t)(uint32_t)R(13));
    STS64((R(4)+0x1b8ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d0a52ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d0890; }
    goto L_18d0a58;
L_18d0a58:
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    STS32((R(4)+0x1a0ull), (uint64_t)(uint32_t)R(5));
    R(1) = (uint32_t)(LD8((R(0)+0x27ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d0a6bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d0830; }
    goto L_18d0a71;
L_18d0a71:
    R(15) = LDS64((R(4)+0x158ull));
    R(13) = LDS64((R(4)+0x160ull));
    R(12) = LDS64((R(4)+0x168ull));
    goto L_18d0a89;
L_18d0a89:
    R(1) = LD64((R(14)+0x8ull));
    R(4) -= 8; STS64(R(4), 0x18d0a92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_1aaad90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18d0ab0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18d0ab0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff18ull);
    { uint64_t a_ = R(4), b_ = 0x1d0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1d2aba0ull, 16);
    R(6) = R(8);
    x1_ = XLDS(0x1d2ab90ull, 16);
    R(9) = R(2);
    R(11) = LD64((R(1)));
    R(15) = R(1);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    R(8) = LD64((R(11)+0x8ull));
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 16);
    x0_ = XLDS(0x1d2ab80ull, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(5)+0xffffffffffffffc0ull), x1_, 16);
    x1_ = XLDS(0x1d2ab70ull, 16);
    XST((R(5)+0xffffffffffffffd0ull), x0_, 16);
    x0_ = XLDS(0x1d2ab60ull, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    ST64((R(0)+0xffffffffffffffc0ull), R(14));
    R(14) = (uint32_t)(0x2ull);
    R(0) = (uint32_t)(LD32((R(11)+0x28ull)));
    XST((R(5)+0xffffffffffffffe0ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 16);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)), x1_, 16);
    XSTS((R(4)+0x10ull), x0_, 16);
    XSTS((R(4)+0x20ull), x1_, 16);
    XSTS((R(4)+0x30ull), x0_, 16);
    XSTS((R(4)+0x40ull), x1_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d1146; }
    goto L_18d0b75;
L_18d0b75:
    R(1) = LD64((R(11)+0x38ull));
    R(11) = LD64((R(11)+0x20ull));
    x12_ = XLDS(0x1f70010ull, 4);
    STS64((R(4)+0x1c8ull), R(3));
    STS64((R(4)+0x1c0ull), R(7));
    STS64((R(4)+0x1b8ull), R(12));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(0));
    STS64((R(4)+0x1b0ull), R(13));
    XSTS((R(4)+0x110ull), x14_, 16);
    XSTS((R(4)+0x100ull), x15_, 16);
    ST64((R(5)+0xffffffffffffffa8ull), R(1));
    goto L_18d0bc0;
L_18d0bc0:
    R(3) = (uint32_t)(LD8((R(11)+0x12ull)));
    R(10) = (uint32_t)(LD16((R(11)+0x10ull)));
    { uint64_t a_ = R(10), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(2) = (uint32_t)((R(3)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d1106; }
    goto L_18d0bd8;
L_18d0bd8:
    x1_ = XLD((R(6)), 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x2_ = XLD((R(6)+0x4ull), 4);
    x3_ = XLD((R(6)+0x8ull), 4);
    R(0) = (uint32_t)(LD8((R(10))));
    XSTS((R(4)+0x50ull), x1_, 4);
    XSTS((R(4)+0x54ull), x2_, 4);
    XSTS((R(4)+0x58ull), x3_, 4);
    R(1) = (R(0)+R(0)*2);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x14_ = XLD((R(8)+R(1)*4), 4);
    x0_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_SUBSS(&x14_, x1_);
    x10_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x0_, x2_);
    x_SUBSS(&x10_, x3_);
    XST((R(5)+0x108ull), x14_, 4);
    XST((R(5)+0xf0ull), x0_, 4);
    XST((R(5)+0xf8ull), x10_, 4);
    goto L_18d0c42;
L_18d0c42:
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)((R(7)+0xffffffffffffffffull));
    rt_div_ip = 0x18d0c47ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div32(c, (uint64_t)(uint32_t)R(3)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    R(0) = (uint32_t)(LD8((R(2)+R(10))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    x5_ = XLD((R(8)+R(1)*4), 4);
    x9_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x_SUBSS(&x5_, x1_);
    x11_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x9_, x2_);
    rt_div_ip = 0x18d0c73ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_div32(c, (uint64_t)(uint32_t)R(3)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15]; 
    x_SUBSS(&x11_, x3_);
    x8_ = x5_;
    x_SUBSS(&x8_, x14_);
    R(0) = (uint32_t)(LD8((R(2)+R(10))));
    x7_ = x11_;
    x_SUBSS(&x7_, x10_);
    R(1) = (R(0)+R(0)*2);
    x15_ = XLD((R(8)+R(1)*4+0x4ull), 4);
    x6_ = XLD((R(8)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x15_, x2_);
    x13_ = XLD((R(8)+R(1)*4), 4);
    x_SUBSS(&x6_, x3_);
    x_SUBSS(&x13_, x1_);
    x2_ = x9_;
    x_SUBSS(&x2_, x0_);
    x3_ = x15_;
    x_SUBSS(&x3_, x0_);
    x1_ = x6_;
    x_SUBSS(&x1_, x10_);
    x0_ = x7_;
    x10_ = x2_;
    x4_ = x13_;
    x_SUBSS(&x4_, x14_);
    x_MULSS(&x0_, x3_);
    x_MULSS(&x10_, x1_);
    x_MULSS(&x2_, x4_);
    x_SUBSS(&x10_, x0_);
    x_MULSS(&x7_, x4_);
    x0_ = x8_;
    x_MULSS(&x8_, x3_);
    x_MULSS(&x0_, x1_);
    x1_ = XLD((R(11)+0x8ull), 4);
    x_SUBSS(&x8_, x2_);
    x2_ = XLD((R(11)+0x4ull), 4);
    x_SUBSS(&x7_, x0_);
    x0_ = XLD((R(11)), 4);
    x_MULSS(&x0_, x10_);
    x_MULSS(&x1_, x8_);
    x_MULSS(&x2_, x7_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (XLDS(0x1e61018ull, 4)).f[0]);
    if (CC_AE(&F)) { goto L_18d0d68; }
    goto L_18d0d3b;
L_18d0d3b:
    x0_ = x5_;
    x1_ = x9_;
    x5_ = x13_;
    x9_ = x15_;
    x2_ = x11_;
    x13_ = x0_;
    x15_ = x1_;
    x_XORPS(&x10_, x12_);
    x_XORPS(&x7_, x12_);
    x_XORPS(&x8_, x12_);
    x11_ = x6_;
    goto L_18d0d6b;
L_18d0d68:
    x2_ = x6_;
    goto L_18d0d6b;
L_18d0d6b:
    x12_ = XLD((R(5)+0xf8ull), 4);
    x_CVTPS2PD(&x6_, x5_);
    x_CVTPS2PD(&x0_, x9_);
    x_CVTPS2PD(&x2_, x2_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 8);
    XSTS((R(4)+0x60ull), x2_, 8);
    x_XORPS(&x2_, x2_);
    x_CVTSS2SD(&x2_, x7_);
    x_CVTPS2PD(&x3_, x14_);
    x14_ = XLD((R(5)+0xf0ull), 4);
    x7_ = x6_;
    x_CVTPS2PD(&x12_, x12_);
    x_ADDSD(&x7_, x3_);
    XSTS((R(4)+0x68ull), x6_, 8);
    x_CVTPS2PD(&x9_, x13_);
    x_CVTPS2PD(&x1_, x15_);
    x_CVTPS2PD(&x5_, x11_);
    XST((R(5)+0xffffffffffffff98ull), x1_, 8);
    x4_ = x3_;
    XST((R(5)+0xffffffffffffff80ull), x2_, 8);
    x_XORPS(&x11_, x11_);
    x_CVTSS2SD(&x11_, x10_);
    x10_ = x7_;
    x_MULSD(&x4_, x3_);
    x_MULSD(&x7_, x6_);
    x_ADDSD(&x10_, x9_);
    x6_ = x0_;
    XSTS((R(4)+0x70ull), x9_, 8);
    x_CVTPS2PD(&x14_, x14_);
    x_XORPS(&x2_, x2_);
    XST((R(5)+0xffffffffffffff88ull), x3_, 8);
    x_CVTSS2SD(&x2_, x8_);
    x_ADDSD(&x6_, x14_);
    XST((R(5)+0x100ull), x5_, 8);
    x_ADDSD(&x5_, x12_);
    XSTS((R(4)+0x78ull), x2_, 8);
    x2_ = x12_;
    XST((R(5)+0xffffffffffffffa0ull), x12_, 8);
    x_MULSD(&x2_, x12_);
    x_ADDSD(&x7_, x4_);
    x_MULSD(&x4_, XLD((R(5)+0xffffffffffffff88ull), 8));
    x8_ = x10_;
    x_MULSD(&x8_, x9_);
    x13_ = x6_;
    x_ADDSD(&x13_, x1_);
    x_MULSD(&x6_, x0_);
    x15_ = x5_;
    x0_ = x10_;
    x_ADDSD(&x15_, XLDS((R(4)+0x60ull), 8));
    x_MULSD(&x5_, XLD((R(5)+0x100ull), 8));
    x_ADDSD(&x8_, x7_);
    x_MULSD(&x7_, XLDS((R(4)+0x68ull), 8));
    x9_ = x13_;
    x_MULSD(&x9_, x1_);
    x3_ = x14_;
    x1_ = XLDS((R(4)), 8);
    x_ADDSD(&x5_, x2_);
    x_MULSD(&x0_, x11_);
    x12_ = x15_;
    x_MULSD(&x12_, XLDS((R(4)+0x60ull), 8));
    x_MULSD(&x3_, x14_);
    x_ADDSD(&x1_, x0_);
    x0_ = XLDS((R(4)+0x8ull), 8);
    x_ADDSD(&x12_, x5_);
    x_ADDSD(&x6_, x3_);
    XSTS((R(4)), x1_, 8);
    x1_ = x8_;
    x_MULSD(&x1_, x11_);
    x_ADDSD(&x9_, x6_);
    x_ADDSD(&x0_, x1_);
    x1_ = XLDS((R(4)+0x10ull), 8);
    XSTS((R(4)+0x8ull), x0_, 8);
    x0_ = x9_;
    x_MULSD(&x0_, XLD((R(5)+0xffffffffffffff80ull), 8));
    x_ADDSD(&x1_, x0_);
    x0_ = XLDS((R(4)+0x18ull), 8);
    XSTS((R(4)+0x10ull), x1_, 8);
    x1_ = x12_;
    x_MULSD(&x1_, XLDS((R(4)+0x78ull), 8));
    x_ADDSD(&x0_, x1_);
    XSTS((R(4)+0x18ull), x0_, 8);
    x_MULSD(&x5_, XLD((R(5)+0x100ull), 8));
    x_ADDSD(&x7_, x4_);
    x4_ = XLD((R(5)+0xffffffffffffff90ull), 8);
    x1_ = x10_;
    x_MULSD(&x6_, x4_);
    x0_ = x8_;
    x_MULSD(&x0_, XLDS((R(4)+0x70ull), 8));
    x_MULSD(&x3_, x14_);
    x_ADDSD(&x7_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 8);
    x_ADDSD(&x6_, x3_);
    x3_ = XLD((R(5)+0xffffffffffffff98ull), 8);
    x_MULSD(&x7_, x11_);
    x_ADDSD(&x0_, x7_);
    XSTS((R(4)+0x20ull), x0_, 8);
    x0_ = x9_;
    x_MULSD(&x0_, x3_);
    x_ADDSD(&x6_, x0_);
    x0_ = XLDS((R(4)+0x28ull), 8);
    x_MULSD(&x6_, XLD((R(5)+0xffffffffffffff80ull), 8));
    x_ADDSD(&x0_, x6_);
    x6_ = XLD((R(5)+0xffffffffffffffa0ull), 8);
    x_MULSD(&x2_, x6_);
    XSTS((R(4)+0x28ull), x0_, 8);
    x0_ = x12_;
    x_MULSD(&x0_, XLDS((R(4)+0x60ull), 8));
    x_ADDSD(&x5_, x2_);
    x2_ = x13_;
    x_ADDSD(&x2_, x14_);
    x_ADDSD(&x5_, x0_);
    x0_ = XLDS((R(4)+0x30ull), 8);
    x_MULSD(&x2_, x14_);
    x_MULSD(&x5_, XLDS((R(4)+0x78ull), 8));
    x_ADDSD(&x2_, x9_);
    x_ADDSD(&x0_, x5_);
    x5_ = XLD((R(5)+0xffffffffffffff88ull), 8);
    x_ADDSD(&x1_, x5_);
    x_MULSD(&x2_, x6_);
    XSTS((R(4)+0x30ull), x0_, 8);
    x0_ = x10_;
    x_ADDSD(&x0_, XLDS((R(4)+0x68ull), 8));
    x_ADDSD(&x10_, XLDS((R(4)+0x70ull), 8));
    x_MULSD(&x1_, x5_);
    x_MULSD(&x0_, XLDS((R(4)+0x68ull), 8));
    x_MULSD(&x10_, XLDS((R(4)+0x70ull), 8));
    x_ADDSD(&x1_, x8_);
    x_ADDSD(&x0_, x8_);
    x_MULSD(&x1_, x14_);
    x_ADDSD(&x10_, x8_);
    x_MULSD(&x0_, x4_);
    x_MULSD(&x10_, x3_);
    x_ADDSD(&x1_, x0_);
    x0_ = XLDS((R(4)+0x38ull), 8);
    x_ADDSD(&x1_, x10_);
    x_MULSD(&x1_, x11_);
    x_ADDSD(&x0_, x1_);
    x1_ = x15_;
    x_ADDSD(&x1_, x6_);
    XSTS((R(4)+0x38ull), x0_, 8);
    x0_ = x13_;
    x_ADDSD(&x0_, x4_);
    x_MULSD(&x1_, x6_);
    x_ADDSD(&x13_, x3_);
    x_MULSD(&x0_, x4_);
    x_ADDSD(&x1_, x12_);
    x4_ = XLD((R(5)+0x100ull), 8);
    x_MULSD(&x13_, x3_);
    x3_ = XLDS((R(4)+0x60ull), 8);
    x_ADDSD(&x0_, x9_);
    x_MULSD(&x1_, x5_);
    x_ADDSD(&x13_, x9_);
    x_MULSD(&x0_, x4_);
    x_MULSD(&x13_, x3_);
    x_ADDSD(&x2_, x0_);
    x0_ = XLDS((R(4)+0x40ull), 8);
    x_ADDSD(&x2_, x13_);
    x_MULSD(&x2_, XLD((R(5)+0xffffffffffffff80ull), 8));
    x_ADDSD(&x0_, x2_);
    XSTS((R(4)+0x40ull), x0_, 8);
    x0_ = x15_;
    x_ADDSD(&x0_, x4_);
    x14_ = XLD((R(5)+0x108ull), 4);
    x_ADDSD(&x15_, x3_);
    x10_ = XLD((R(5)+0xf8ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    x2_ = XLDS((R(4)+0x54ull), 4);
    x_MULSD(&x0_, x4_);
    x_MULSD(&x15_, x3_);
    x3_ = XLDS((R(4)+0x58ull), 4);
    x_ADDSD(&x0_, x12_);
    x_ADDSD(&x15_, x12_);
    x12_ = XLDS(0x1f70010ull, 4);
    x_MULSD(&x0_, XLDS((R(4)+0x68ull), 8));
    x_MULSD(&x15_, XLDS((R(4)+0x70ull), 8));
    x_ADDSD(&x1_, x0_);
    x0_ = XLDS((R(4)+0x48ull), 8);
    x_ADDSD(&x1_, x15_);
    x_MULSD(&x1_, XLDS((R(4)+0x78ull), 8));
    x_ADDSD(&x0_, x1_);
    x1_ = XLDS((R(4)+0x50ull), 4);
    XSTS((R(4)+0x48ull), x0_, 8);
    x0_ = XLD((R(5)+0xf0ull), 4);
    { uint64_t a_ = R(13), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(13) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d10fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d0c42; }
    goto L_18d1102;
L_18d1102:
    R(1) = LD64((R(5)+0xffffffffffffffa8ull));
    goto L_18d1106;
L_18d1106:
    { uint64_t a_ = R(11), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(11) = r_;
    }
    { uint64_t a_ = R(12), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(12) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d110eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d0bc0; }
    goto L_18d1114;
L_18d1114:
    x15_ = XLDS((R(4)+0x100ull), 16);
    x14_ = XLDS((R(4)+0x110ull), 16);
    R(13) = LDS64((R(4)+0x1b0ull));
    R(12) = LDS64((R(4)+0x1b8ull));
    R(7) = LDS64((R(4)+0x1c0ull));
    R(3) = LDS64((R(4)+0x1c8ull));
    goto L_18d1146;
L_18d1146:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(14);
    goto L_18d1150;
L_18d1150:
    x0_ = XLD((R(4)+R(0)), 16);
    x1_ = XLD((R(5)+R(0)+0xffffffffffffffb0ull), 16);
    R(0) = (R(0)+0x20ull);
    x_MULPD(&x1_, x0_);
    XST((R(4)+R(0)+0xffffffffffffffe0ull), x1_, 16);
    x0_ = XLD((R(4)+R(0)+0xfffffffffffffff0ull), 16);
    x1_ = XLD((R(5)+R(0)+0xffffffffffffffa0ull), 16);
    x_MULPD(&x1_, x0_);
    XST((R(4)+R(0)+0xfffffffffffffff0ull), x1_, 16);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d117dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d1150; }
    goto L_18d117f;
L_18d117f:
    R(0) = (uint32_t)(0x40ull);
    goto L_18d1184;
L_18d1184:
    x0_ = XLD((R(5)+R(0)+0xffffffffffffffb0ull), 8);
    x_MULSD(&x0_, XLD((R(4)+R(0)), 8));
    XST((R(4)+R(0)), x0_, 8);
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d119cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d1184; }
    goto L_18d119e;
L_18d119e:
    x0_ = XLDS((R(4)), 8);
    XST((R(15)+0x8ull), x0_, 8);
    XST((R(9)+0x10ull), x0_, 8);
    x1_ = XLDS((R(4)+0x8ull), 8);
    x_DIVSD(&x1_, XLD((R(15)+0x8ull), 8));
    x7_ = XLDS((R(4)+0x30ull), 8);
    x8_ = XLDS((R(4)+0x28ull), 8);
    x10_ = x7_;
    x_ADDSD(&x7_, XLDS((R(4)+0x20ull), 8));
    x11_ = XLDS((R(4)+0x38ull), 8);
    x_ADDSD(&x10_, x8_);
    x_ADDSD(&x8_, XLDS((R(4)+0x20ull), 8));
    x12_ = XLDS((R(4)+0x40ull), 8);
    x13_ = XLDS((R(4)+0x48ull), 8);
    x_CVTPD2PS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x10ull), 8);
    XST((R(9)), x0_, 4);
    x_DIVSD(&x1_, XLD((R(15)+0x8ull), 8));
    x_CVTPD2PS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x18ull), 8);
    XST((R(9)+0x4ull), x0_, 4);
    x_DIVSD(&x1_, XLD((R(15)+0x8ull), 8));
    x_CVTPD2PS(&x0_, x1_);
    XST((R(9)+0x8ull), x0_, 4);
    x0_ = XLDS(0x1f70000ull, 8);
    x_XORPS(&x12_, x0_);
    XST((R(9)+0x18ull), x10_, 8);
    x_XORPS(&x11_, x0_);
    XST((R(9)+0x50ull), x12_, 8);
    x_XORPS(&x13_, x0_);
    XST((R(9)+0x30ull), x11_, 8);
    XST((R(9)+0x20ull), x11_, 8);
    XST((R(9)+0x40ull), x12_, 8);
    XST((R(9)+0x48ull), x13_, 8);
    XST((R(9)+0x28ull), x13_, 8);
    XST((R(9)+0x38ull), x7_, 8);
    XST((R(9)+0x58ull), x8_, 8);
    x0_ = XLD((R(9)+0x8ull), 4);
    x1_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    x0_ = x10_;
    x_CVTPS2PD(&x1_, x1_);
    x_MULSD(&x1_, XLD((R(15)+0x8ull), 8));
    x_SUBSD(&x0_, x1_);
    XST((R(9)+0x60ull), x0_, 8);
    x0_ = x7_;
    x2_ = XLD((R(9)+0x8ull), 4);
    x1_ = XLD((R(9)), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x1_, x2_);
    x_CVTPS2PD(&x1_, x1_);
    x_MULSD(&x1_, XLD((R(15)+0x8ull), 8));
    x_SUBSD(&x0_, x1_);
    XST((R(9)+0x80ull), x0_, 8);
    x0_ = x8_;
    x1_ = XLD((R(9)), 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x1_, x2_);
    x_CVTPS2PD(&x1_, x1_);
    x_MULSD(&x1_, XLD((R(15)+0x8ull), 8));
    x_SUBSD(&x0_, x1_);
    XST((R(9)+0xa0ull), x0_, 8);
    x1_ = XLD((R(9)), 4);
    x_MULSS(&x1_, XLD((R(9)+0x4ull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x_MULSD(&x0_, XLD((R(15)+0x8ull), 8));
    x_ADDSD(&x0_, x11_);
    XST((R(9)+0x78ull), x0_, 8);
    XST((R(9)+0x68ull), x0_, 8);
    x0_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x0_, XLD((R(9)+0x4ull), 4));
    x_CVTPS2PD(&x1_, x0_);
    x_MULSD(&x1_, XLD((R(15)+0x8ull), 8));
    x_ADDSD(&x1_, x12_);
    XST((R(9)+0x98ull), x1_, 8);
    XST((R(9)+0x88ull), x1_, 8);
    x0_ = XLD((R(9)), 4);
    x_MULSS(&x0_, XLD((R(9)+0x8ull), 4));
    R(14) = LDS64((R(4)+0x1a8ull));
    x_CVTPS2PD(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MULSD(&x1_, XLD((R(15)+0x8ull), 8));
    x_ADDSD(&x1_, x13_);
    XST((R(9)+0x90ull), x1_, 8);
    XST((R(9)+0x70ull), x1_, 8);
    x9_ = XLD((R(6)), 4);
    rt_ucomi(&F, x9_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_18d13a1; }
    goto L_18d1391;
L_18d1391:
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18d13a1; }
    goto L_18d1397;
L_18d1397:
    rt_ucomi(&F, x0_.f[0], (XLD((R(6)+0x8ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18d1510; }
    goto L_18d13a1;
L_18d13a1:
    x0_ = XLD((R(9)+0x4ull), 4);
    x1_ = XLD((R(9)+0x8ull), 4);
    x6_ = x0_;
    x_ADDSS(&x6_, XLD((R(6)+0x4ull), 4));
    x_ADDSS(&x9_, XLD((R(9)), 4));
    x5_ = x1_;
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x5_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x1_, x1_);
    x4_ = x6_;
    x_MULSS(&x4_, x6_);
    x2_ = x9_;
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x2_, x9_);
    x0_ = x4_;
    x3_ = x5_;
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x0_, x3_);
    x_SUBSS(&x1_, x0_);
    x_CVTPS2PD(&x1_, x1_);
    x_MULSD(&x1_, XLD((R(15)+0x8ull), 8));
    x_SUBSD(&x10_, x1_);
    XST((R(9)+0x18ull), x10_, 8);
    x0_ = XLD((R(9)+0x8ull), 4);
    x1_ = XLD((R(9)), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    x0_ = x2_;
    x_ADDSS(&x0_, x3_);
    x_ADDSS(&x2_, x4_);
    x_SUBSS(&x1_, x0_);
    x_CVTPS2PD(&x1_, x1_);
    x_MULSD(&x1_, XLD((R(15)+0x8ull), 8));
    x_SUBSD(&x7_, x1_);
    XST((R(9)+0x38ull), x7_, 8);
    x1_ = XLD((R(9)), 4);
    x0_ = XLD((R(9)+0x4ull), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x1_, x2_);
    x_CVTPS2PD(&x0_, x1_);
    x_MULSD(&x0_, XLD((R(15)+0x8ull), 8));
    x_SUBSD(&x8_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    XST((R(9)+0x58ull), x8_, 8);
    x1_ = XLD((R(9)), 4);
    x_MULSS(&x1_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x5_;
    x_MULSS(&x0_, x6_);
    x_CVTPS2PD(&x2_, x1_);
    x_MULSD(&x2_, XLD((R(15)+0x8ull), 8));
    x_ADDSD(&x2_, x11_);
    XST((R(9)+0x30ull), x2_, 8);
    XST((R(9)+0x20ull), x2_, 8);
    x1_ = XLD((R(9)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(9)+0x4ull), 4));
    x_SUBSS(&x1_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x5_);
    x_CVTPS2PD(&x2_, x1_);
    x_MULSD(&x2_, XLD((R(15)+0x8ull), 8));
    x_ADDSD(&x2_, x12_);
    XST((R(9)+0x50ull), x2_, 8);
    XST((R(9)+0x40ull), x2_, 8);
    x1_ = XLD((R(9)), 4);
    x_MULSS(&x1_, XLD((R(9)+0x8ull), 4));
    x_SUBSS(&x1_, x0_);
    x_CVTPS2PD(&x2_, x1_);
    x_MULSD(&x2_, XLD((R(15)+0x8ull), 8));
    x_ADDSD(&x2_, x13_);
    XST((R(9)+0x48ull), x2_, 8);
    XST((R(9)+0x28ull), x2_, 8);
    XST((R(9)), x9_, 4);
    XST((R(9)+0x4ull), x6_, 4);
    XST((R(9)+0x8ull), x5_, 4);
    goto L_18d1510;
L_18d1510:
    R(11) = (R(4)+0x1d0ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x6_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffff80ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff70ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff60ull), 16);
    x13_ = XLD((R(11)+0xffffffffffffff50ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18d1560(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_18d1560:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x20ull), R(1));
    XSTS((R(4)+0x28ull), x0_, 8);
    R(1) = (R(4)+0x20ull);
    x_XORPS(&x0_, x0_);
    R(2) = R(8);
    x_CVTSS2SD(&x0_, x1_);
    R(8) = R(9);
    x_XORPS(&x2_, x2_);
    XSTS((R(4)+0x38ull), x0_, 8);
    XSTS((R(4)+0x30ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x18d1598ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; F_18d0ab0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_18d15a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_18d15a0:
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x_XORPS(&x0_, x0_);
    STS64((R(4)+0x20ull), R(1));
    XSTS((R(4)+0x28ull), x0_, 8);
    R(1) = (R(4)+0x20ull);
    x_XORPS(&x0_, x0_);
    R(2) = R(8);
    x_CVTSS2SD(&x0_, x1_);
    R(8) = R(9);
    x_XORPS(&x2_, x2_);
    XSTS((R(4)+0x38ull), x0_, 8);
    XSTS((R(4)+0x30ull), x2_, 4);
    R(4) -= 8; STS64(R(4), 0x18d15d8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; F_18d15e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x48ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[2] = x2_; return;
}

void F_18d15e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18d15e0:
    R(0) = R(4);
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLDS(0x1f6d9fcull, 4);
    R(14) = R(1);
    x2_ = XLD((R(8)+0x4ull), 4);
    x_XORPS(&x1_, x1_);
    XST((R(0)+0x8ull), x0_, 4);
    R(7) = R(8);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(11) = R(2);
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x40ull), x0_, 16);
    x0_ = XLDS(0x1d2ab50ull, 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    x_SHUFPS(&x0_, x0_, 0);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    XSTS((R(4)+0x50ull), x0_, 16);
    x0_ = XLDS(0x1d2ab4cull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    XST((R(0)+0xffffffffffffff78ull), x13_, 16);
    XST((R(0)+0xffffffffffffff68ull), x14_, 16);
    x12_ = XLD((R(8)), 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x60ull), x0_, 16);
    x0_ = XLDS(0x1d2ab48ull, 4);
    XST((R(0)+0x8ull), x0_, 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    ST32((R(0)+0x8ull), 0x0ull);
    x6_ = XLD((R(0)+0x8ull), 4);
    ST32((R(0)+0x8ull), 0x0ull);
    x5_ = XLD((R(0)+0x8ull), 4);
    ST32((R(0)+0x8ull), 0x0ull);
    x4_ = XLD((R(0)+0x8ull), 4);
    ST32((R(0)+0x8ull), 0x0ull);
    x3_ = XLD((R(0)+0x8ull), 4);
    XST((R(0)+0xffffffffffffff58ull), x15_, 16);
    ST32((R(0)+0x8ull), 0x0ull);
    x15_ = XLD((R(0)+0x8ull), 4);
    R(0) = LD64((R(1)));
    x_SHUFPS(&x0_, x0_, 0);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLD((R(8)+0x8ull), 4);
    R(1) = (uint32_t)(LD32((R(0)+0x28ull)));
    R(10) = LD64((R(0)+0x8ull));
    R(8) = LD64((R(0)+0x20ull));
    x_SHUFPS(&x6_, x6_, 0);
    x_SHUFPS(&x5_, x5_, 0);
    x_SHUFPS(&x4_, x4_, 0);
    x_SHUFPS(&x3_, x3_, 0);
    x_UNPCKLPS(&x12_, x0_);
    x_UNPCKLPS(&x2_, x1_);
    XSTS((R(4)+0x20ull), x6_, 16);
    XSTS((R(4)+0x10ull), x5_, 16);
    XSTS((R(4)), x4_, 16);
    XSTS((R(4)+0x30ull), x3_, 16);
    x_UNPCKLPS(&x12_, x2_);
    x_SHUFPS(&x15_, x15_, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d1928; }
    goto L_18d1738;
L_18d1738:
    STS64((R(4)+0x138ull), R(3));
    { uint64_t a_ = R(8), b_ = 0x12ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    STS64((R(4)+0x140ull), R(6));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(6) = LD64((R(0)+0x38ull));
    goto L_18d1752;
L_18d1752:
    R(2) = (uint32_t)(LD16((R(8)+0xfffffffffffffffeull)));
    R(9) = (uint32_t)(LD8((R(8))));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x14_ = XLD((R(8)+0xffffffffffffffeeull), 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18d18fc; }
    goto L_18d176d;
L_18d176d:
    R(0) = (uint32_t)(LD8((R(2))));
    { uint64_t a_ = R(2), b_ = 0x2ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(1) = (R(0)+R(0)*2);
    x9_ = XLD((R(10)+R(1)*4), 16);
    x_SUBPS(&x9_, x12_);
    x13_ = x9_;
    x_SHUFPS(&x13_, x9_, 201);
    goto L_18d1790;
L_18d1790:
    R(0) = (uint32_t)(LD8((R(2)+0xffffffffffffffffull)));
    R(1) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD8((R(2))));
    x7_ = XLD((R(10)+R(1)*4), 16);
    x_SUBPS(&x7_, x12_);
    R(1) = (R(0)+R(0)*2);
    x8_ = XLD((R(10)+R(1)*4), 16);
    x_SUBPS(&x8_, x12_);
    x1_ = x7_;
    x_SUBPS(&x1_, x9_);
    x10_ = x7_;
    x_SHUFPS(&x10_, x7_, 201);
    x2_ = x8_;
    x11_ = x8_;
    x6_ = x1_;
    x_SHUFPS(&x11_, x8_, 201);
    x_SHUFPS(&x6_, x1_, 201);
    x_SUBPS(&x2_, x9_);
    x_SHUFPS(&x1_, x1_, 210);
    x0_ = x2_;
    x_SHUFPS(&x0_, x2_, 210);
    x_SHUFPS(&x2_, x2_, 201);
    x_MULPS(&x1_, x2_);
    x_MULPS(&x6_, x0_);
    x_SUBPS(&x6_, x1_);
    x2_ = x6_;
    x_MULPS(&x2_, x14_);
    x1_ = x2_;
    x0_ = x2_;
    x_SHUFPS(&x1_, x2_, 85);
    x_SHUFPS(&x0_, x2_, 0);
    x_ADDPS(&x1_, x0_);
    x_SHUFPS(&x2_, x2_, 170);
    x_ADDPS(&x1_, x2_);
    rt_ucomi(&F, x15_.f[0], (x1_).f[0]);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d182f; }
    goto L_18d181b;
L_18d181b:
    x_XORPS(&x0_, x0_);
    x_SUBPS(&x0_, x6_);
    x6_ = x0_;
    x0_ = x7_;
    x7_ = x8_;
    x8_ = x0_;
    goto L_18d182f;
L_18d182f:
    x3_ = x7_;
    x2_ = x9_;
    x_ADDPS(&x3_, x9_);
    x_MULPS(&x2_, x9_);
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    x0_ = x6_;
    x_SHUFPS(&x0_, x6_, 0);
    x5_ = x3_;
    x_MULPS(&x3_, x7_);
    x_ADDPS(&x5_, x8_);
    x_ADDPS(&x3_, x2_);
    x_MULPS(&x2_, x9_);
    x1_ = x5_;
    x4_ = x5_;
    x_SHUFPS(&x1_, x5_, 0);
    x_MULPS(&x1_, x0_);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x_MULPS(&x4_, x8_);
    x_ADDPS(&x0_, x1_);
    x1_ = XLDS((R(4)+0x10ull), 16);
    x_ADDPS(&x4_, x3_);
    x_MULPS(&x3_, x7_);
    XSTS((R(4)+0x20ull), x0_, 16);
    x_ADDPS(&x3_, x2_);
    x0_ = x4_;
    x_MULPS(&x0_, x6_);
    x_ADDPS(&x1_, x0_);
    x0_ = x4_;
    x_MULPS(&x0_, x8_);
    XSTS((R(4)+0x10ull), x1_, 16);
    x1_ = x5_;
    x_ADDPS(&x3_, x0_);
    x0_ = XLDS((R(4)), 16);
    x_ADDPS(&x1_, x7_);
    x_MULPS(&x3_, x6_);
    x_MULPS(&x1_, x7_);
    x_ADDPS(&x0_, x3_);
    x3_ = XLDS((R(4)+0x30ull), 16);
    x_ADDPS(&x1_, x4_);
    XSTS((R(4)), x0_, 16);
    x0_ = x5_;
    x_ADDPS(&x0_, x9_);
    x_MULPS(&x1_, x10_);
    x_ADDPS(&x5_, x8_);
    x_MULPS(&x0_, x9_);
    x_MULPS(&x5_, x8_);
    x_ADDPS(&x0_, x4_);
    x_ADDPS(&x5_, x4_);
    x_MULPS(&x0_, x13_);
    x_MULPS(&x5_, x11_);
    x_ADDPS(&x1_, x0_);
    x_ADDPS(&x1_, x5_);
    x_MULPS(&x1_, x6_);
    x_ADDPS(&x3_, x1_);
    XSTS((R(4)+0x30ull), x3_, 16);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d18f6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d1790; }
    goto L_18d18fc;
L_18d18fc:
    { uint64_t a_ = R(8), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(3), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d1904ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d1752; }
    goto L_18d190a;
L_18d190a:
    x4_ = XLDS((R(4)), 16);
    x5_ = XLDS((R(4)+0x10ull), 16);
    x6_ = XLDS((R(4)+0x20ull), 16);
    R(6) = LDS64((R(4)+0x140ull));
    R(3) = LDS64((R(4)+0x138ull));
    goto L_18d1928;
L_18d1928:
    x_MULPS(&x6_, XLDS((R(4)+0x40ull), 16));
    x_XORPS(&x9_, x9_);
    x_MULPS(&x5_, XLDS((R(4)+0x50ull), 16));
    x_XORPS(&x10_, x10_);
    x_MULPS(&x3_, XLDS((R(4)+0x70ull), 16));
    x_XORPS(&x11_, x11_);
    x_MULPS(&x4_, XLDS((R(4)+0x60ull), 16));
    x_XORPS(&x12_, x12_);
    x_DIVPS(&x5_, x6_);
    x_XORPS(&x13_, x13_);
    x_XORPS(&x14_, x14_);
    XST((R(11)), x5_, 16);
    XST((R(14)+0x10ull), x6_, 4);
    x0_ = XLD((R(14)+0x10ull), 4);
    x_CVTPS2PD(&x0_, x0_);
    XST((R(11)+0x10ull), x0_, 8);
    x_ANDPS(&x4_, XLDS(0x1d2a650ull, 16));
    x_ANDPS(&x3_, XLDS(0x1d2a650ull, 16));
    x1_ = x4_;
    x_SHUFPS(&x1_, x4_, 170);
    x2_ = x4_;
    x0_ = x1_;
    x_SHUFPS(&x2_, x4_, 85);
    x_ADDSS(&x0_, x2_);
    x_ADDSS(&x1_, x4_);
    x_ADDSS(&x2_, x4_);
    x_CVTSS2SD(&x9_, x0_);
    x_CVTSS2SD(&x10_, x1_);
    x1_ = XLDS(0x1f70010ull, 4);
    x0_ = x3_;
    x_XORPS(&x0_, x1_);
    XST((R(11)+0x18ull), x9_, 8);
    x_CVTSS2SD(&x12_, x0_);
    XST((R(11)+0x38ull), x10_, 8);
    x0_ = x3_;
    x_SHUFPS(&x0_, x3_, 85);
    x_XORPS(&x0_, x1_);
    XST((R(11)+0x30ull), x12_, 8);
    x_CVTSS2SD(&x13_, x0_);
    XST((R(11)+0x20ull), x12_, 8);
    XST((R(11)+0x50ull), x13_, 8);
    XST((R(11)+0x40ull), x13_, 8);
    x_CVTSS2SD(&x11_, x2_);
    x_SHUFPS(&x3_, x3_, 170);
    x_XORPS(&x3_, x1_);
    XST((R(11)+0x58ull), x11_, 8);
    x_CVTSS2SD(&x14_, x3_);
    XST((R(11)+0x48ull), x14_, 8);
    XST((R(11)+0x28ull), x14_, 8);
    x1_ = XLD((R(11)+0x4ull), 4);
    x0_ = XLD((R(11)+0x8ull), 4);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x1_ = x9_;
    x_SUBSD(&x1_, x0_);
    XST((R(11)+0x60ull), x1_, 8);
    x1_ = x10_;
    x2_ = XLD((R(11)+0x8ull), 4);
    x0_ = XLD((R(11)), 4);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x0_, XLD((R(14)+0x10ull), 4));
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    XST((R(11)+0x80ull), x1_, 8);
    x1_ = x11_;
    x2_ = XLD((R(11)+0x4ull), 4);
    x0_ = XLD((R(11)), 4);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x0_, x2_);
    x_MULSS(&x0_, XLD((R(14)+0x10ull), 4));
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x1_, x0_);
    XST((R(11)+0xa0ull), x1_, 8);
    x2_ = XLD((R(14)+0x10ull), 4);
    x_MULSS(&x2_, XLD((R(11)), 4));
    x_MULSS(&x2_, XLD((R(11)+0x4ull), 4));
    x15_ = XLDS((R(4)+0x80ull), 16);
    x_CVTPS2PD(&x0_, x2_);
    x_ADDSD(&x0_, x12_);
    XST((R(11)+0x78ull), x0_, 8);
    XST((R(11)+0x68ull), x0_, 8);
    x1_ = XLD((R(11)+0x4ull), 4);
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(11)+0x8ull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x_ADDSD(&x0_, x13_);
    XST((R(11)+0x98ull), x0_, 8);
    XST((R(11)+0x88ull), x0_, 8);
    x1_ = XLD((R(11)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(11)), 4));
    x_CVTPS2PD(&x0_, x1_);
    x_ADDSD(&x0_, x14_);
    XST((R(11)+0x90ull), x0_, 8);
    XST((R(11)+0x70ull), x0_, 8);
    x_XORPS(&x0_, x0_);
    x8_ = XLD((R(7)), 4);
    rt_ucomi(&F, x8_.f[0], (x0_).f[0]);
    if (CC_NE(&F)) { goto L_18d1b3f; }
    goto L_18d1b2f;
L_18d1b2f:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x4ull), 4)).f[0]);
    if (CC_NE(&F)) { goto L_18d1b3f; }
    goto L_18d1b35;
L_18d1b35:
    rt_ucomi(&F, x0_.f[0], (XLD((R(7)+0x8ull), 4)).f[0]);
    if (CC_E(&F)) { goto L_18d1caf; }
    goto L_18d1b3f;
L_18d1b3f:
    x1_ = XLD((R(11)+0x8ull), 4);
    x0_ = XLD((R(11)+0x4ull), 4);
    x6_ = x1_;
    x_ADDSS(&x6_, XLD((R(7)+0x8ull), 4));
    x_ADDSS(&x8_, XLD((R(11)), 4));
    x7_ = x0_;
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x7_, XLD((R(7)+0x4ull), 4));
    x_MULSS(&x0_, x0_);
    x4_ = x6_;
    x_MULSS(&x4_, x6_);
    x3_ = x8_;
    x_ADDSS(&x1_, x0_);
    x_MULSS(&x3_, x8_);
    x5_ = x7_;
    x_MULSS(&x5_, x7_);
    x0_ = x5_;
    x_ADDSS(&x0_, x4_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x_SUBSD(&x9_, x0_);
    x0_ = x3_;
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x3_, x5_);
    XST((R(11)+0x18ull), x9_, 8);
    x1_ = XLD((R(11)+0x8ull), 4);
    x2_ = XLD((R(11)), 4);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x2_, XLD((R(14)+0x10ull), 4));
    x_CVTPS2PD(&x0_, x2_);
    x_SUBSD(&x10_, x0_);
    XST((R(11)+0x38ull), x10_, 8);
    x1_ = XLD((R(11)+0x4ull), 4);
    x0_ = XLD((R(11)), 4);
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    x_SUBSS(&x0_, x3_);
    x_MULSS(&x0_, XLD((R(14)+0x10ull), 4));
    x_CVTPS2PD(&x0_, x0_);
    x_SUBSD(&x11_, x0_);
    x0_ = x8_;
    x_MULSS(&x0_, x7_);
    XST((R(11)+0x58ull), x11_, 8);
    x1_ = XLD((R(11)+0x4ull), 4);
    x_MULSS(&x1_, XLD((R(11)), 4));
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x_ADDSD(&x0_, x12_);
    XST((R(11)+0x30ull), x0_, 8);
    XST((R(11)+0x20ull), x0_, 8);
    x0_ = x6_;
    x1_ = XLD((R(11)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(11)+0x4ull), 4));
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x_ADDSD(&x0_, x13_);
    XST((R(11)+0x50ull), x0_, 8);
    XST((R(11)+0x40ull), x0_, 8);
    x0_ = x8_;
    x1_ = XLD((R(11)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(11)), 4));
    x_MULSS(&x0_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x1_, XLD((R(14)+0x10ull), 4));
    x_CVTPS2PD(&x0_, x1_);
    x_ADDSD(&x0_, x14_);
    XST((R(11)+0x48ull), x0_, 8);
    XST((R(11)+0x28ull), x0_, 8);
    XST((R(11)), x8_, 4);
    XST((R(11)+0x4ull), x7_, 4);
    XST((R(11)+0x8ull), x6_, 4);
    goto L_18d1caf;
L_18d1caf:
    R(11) = (R(4)+0x120ull);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(7) = LD64((R(11)+0x28ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18d1d00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18d1d00:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (R(4)+0x30ull);
    STS32((R(4)+0x30ull), (uint64_t)(uint32_t)R(6));
    R(3) = R(2);
    R(7) = R(1);
    R(4) -= 8; STS64(R(4), 0x18d1d25ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18e1480(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    ST32((R(3)+0x48ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xacull)));
    ST32((R(3)+0x50ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb0ull)));
    ST32((R(3)+0x54ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb4ull)));
    ST32((R(3)+0x58ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xb8ull)));
    ST32((R(3)+0x5cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xbcull)));
    ST32((R(3)+0x60ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc0ull)));
    ST32((R(3)+0x64ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc4ull)));
    ST32((R(3)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xc8ull)));
    ST32((R(3)+0x6cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xccull)));
    ST32((R(3)+0x70ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0xa8ull)));
    ST32((R(3)+0x4cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x58ull)));
    ST32((R(3)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x5cull)));
    ST32((R(3)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x60ull)));
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x64ull)));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x68ull)));
    ST32((R(3)+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x6cull)));
    ST32((R(3)+0x14ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x70ull)));
    ST32((R(3)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x74ull)));
    ST32((R(3)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x78ull)));
    ST32((R(3)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(7)+0xa0ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d1ddf; }
    goto L_18d1dc7;
L_18d1dc7:
    ST64((R(3)+0x30ull), R(0));
    R(0) = LD64((R(7)+0xa0ull));
    ST64((R(3)+0x78ull), R(0));
    ST64((R(7)+0xa0ull), R(6));
    goto L_18d1de7;
L_18d1ddf:
    ST64((R(3)+0x30ull), R(6));
    ST64((R(3)+0x78ull), R(6));
    goto L_18d1de7;
L_18d1de7:
    R(0) = (uint32_t)(LD32((R(7)+0x90ull)));
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0x38ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x94ull)));
    ST32((R(3)+0x3cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x98ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x9cull)));
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_18d1e20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7];
L_18d1e20:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb9ull);
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x38ull));
    R(7) = R(1);
    STS64((R(4)+0xd8ull), R(13));
    ST8((R(0)+0x27ull), 0x0ull);
    R(3) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d1e5e; }
    goto L_18d1e4c;
L_18d1e4c:
    R(4) -= 8; STS64(R(4), 0x18d1e51ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d1e5eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d1e5e;
L_18d1e5e:
    R(3) = LD64((R(7)+0x20ull));
    R(13) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(7)+0x10ull), R(13));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d1e80; }
    goto L_18d1e6e;
L_18d1e6e:
    R(4) -= 8; STS64(R(4), 0x18d1e73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d1e80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d1e80;
L_18d1e80:
    R(3) = LD64((R(7)+0x8ull));
    ST64((R(7)+0x20ull), R(13));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d1e9f; }
    goto L_18d1e8d;
L_18d1e8d:
    R(4) -= 8; STS64(R(4), 0x18d1e92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d1e9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d1e9f;
L_18d1e9f:
    STS64((R(4)+0xe8ull), R(6));
    R(0) = (R(5)+0xffffffffffffff87ull);
    STS64((R(4)+0xe0ull), R(12));
    R(9) = (R(5)+0xffffffffffffffb7ull);
    STS64((R(4)+0xd0ull), R(14));
    R(2) = (R(5)+0xffffffffffffff97ull);
    STS64((R(4)+0xc8ull), R(15));
    R(1) = (R(5)+0x6full);
    XSTS((R(4)+0xb0ull), x6_, 16);
    R(8) = R(7);
    XSTS((R(4)+0xa0ull), x7_, 16);
    ST64((R(7)+0x8ull), R(13));
    STS64((R(5)+0xffffffffffffff97ull), R(13));
    STS64((R(5)+0xffffffffffffff9full), R(13));
    STS64((R(5)+0xffffffffffffffb7ull), R(13));
    STS64((R(5)+0xffffffffffffffbfull), R(13));
    STS64((R(5)+0xffffffffffffff87ull), R(13));
    STS64((R(5)+0xffffffffffffff8full), R(13));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18d1f08ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18d30b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2114; }
    goto L_18d1f10;
L_18d1f10:
    R(0) = LD64((R(7)+0x38ull));
    R(15) = 0x1d27440ull;
    R(3) = (uint32_t)(LDS32((R(5)+0xffffffffffffff8full)));
    R(12) = LD64((R(7)));
    STS64((R(5)+0x7full), R(12));
    R(0) = (uint32_t)(LD8((R(0)+0x26ull)));
    STS8((R(5)+0x67ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d20d8; }
    goto L_18d1f34;
L_18d1f34:
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = LDS8((R(5)+0xffffffffffffff8full)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    STS8((R(5)+0x67ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    R(6) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(6), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(6) = r_;
    } }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d1f4f; }
    goto L_18d1f4a;
L_18d1f4a:
    R(12) = R(13);
    goto L_18d1f7a;
L_18d1f4f:
    R(4) -= 8; STS64(R(4), 0x18d1f54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d2aa40ull;
    STS32((R(4)+0x20ull), 0x420ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(6);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d1f77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(12) = R(0);
    goto L_18d1f7a;
L_18d1f7a:
    R(1) = LD64((R(7)+0x38ull));
    STS64((R(5)+0x7full), R(12));
    R(6) = (uint32_t)(LD8((R(1)+0x26ull)));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d1fe1; }
    goto L_18d1f8b;
L_18d1f8b:
    R(4) -= 8; STS64(R(4), 0x18d1f90ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d1f98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d1fa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d1faa; }
    goto L_18d1fa5;
L_18d1fa5:
    R(0) = R(15);
    goto L_18d1fbd;
L_18d1faa:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c60ull;
    R(4) -= 8; STS64(R(4), 0x18d1fbdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18d1fbd;
L_18d1fbd:
    R(10) = LD64((R(14)));
    R(9) = 0x1d2aa40ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x421ull);
    R(2) = R(6);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d1fdcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(6) = R(0);
    goto L_18d1fe4;
L_18d1fe1:
    R(6) = R(13);
    goto L_18d1fe4;
L_18d1fe4:
    R(0) = LD64((R(7)+0x38ull));
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = LD8((R(0)+0x26ull)), b_ = (uint64_t)(uint8_t)R(10), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d207a; }
    goto L_18d1ff8;
L_18d1ff8:
    R(8) = LDS64((R(5)+0xffffffffffffff87ull));
    R(14) = (R(8)+R(3)*4);
    goto L_18d2000;
L_18d2000:
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(10));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d201e; }
    goto L_18d200b;
L_18d200b:
    goto L_18d2010;
L_18d2010:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = LD32((R(8)+R(0)*4)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d201e; }
    goto L_18d2018;
L_18d2018:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d201cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2010; }
    goto L_18d201e;
L_18d201e:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(1) = (R(8)+R(0)*4);
    { uint64_t a_ = R(1), b_ = R(14), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d2065; }
    goto L_18d2029;
L_18d2029:
    R(2) = LD64((R(7)));
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(11));
    R(9) = (uint32_t)((uint64_t)(uint8_t)R(10));
    R(1) = (R(0)+R(0)*2);
    R(8) = (R(9)+R(9)*2);
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4)));
    ST32((R(12)+R(1)*4), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4+0x4ull)));
    ST32((R(12)+R(1)*4+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+R(8)*4+0x8ull)));
    R(8) = LDS64((R(5)+0xffffffffffffff87ull));
    ST32((R(12)+R(1)*4+0x8ull), (uint64_t)(uint32_t)R(0));
    ST8((R(9)+R(6)), (uint64_t)(uint8_t)R(11));
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(11) = (R(11) & ~0xFFull) | (uint8_t)(r_);
    }
    goto L_18d206d;
L_18d2065:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    ST8((R(0)+R(6)), 0xffull);
    goto L_18d206d;
L_18d206d:
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(10) = (R(10) & ~0xFFull) | (uint8_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(10), b_ = LD8((R(0)+0x26ull)), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d2078ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2000; }
    goto L_18d207a;
L_18d207a:
    R(14) = (uint32_t)(LDS32((R(5)+0x6full)));
    R(9) = LDS64((R(5)+0xffffffffffffff97ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d20bf; }
    goto L_18d2087;
L_18d2087:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(14));
    goto L_18d2090;
L_18d2090:
    R(10) = (uint32_t)(LD32((R(9))));
    { uint64_t a_ = R(9), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d20b5; }
    goto L_18d209c;
L_18d209c:
    R(2) = R(9);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_18d20a2;
L_18d20a2:
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = (R(2)+0x4ull);
    R(1) = (uint32_t)(LD8((R(0)+R(6))));
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = R(8), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(8) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d20b3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d20a2; }
    goto L_18d20b5;
L_18d20b5:
    R(9) = (R(9)+R(10)*4);
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d20bdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2090; }
    goto L_18d20bf;
L_18d20bf:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d20dc; }
    goto L_18d20c4;
L_18d20c4:
    R(4) -= 8; STS64(R(4), 0x18d20c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = R(0);
    R(9) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(9)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d20d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d20dc;
L_18d20d8:
    R(14) = (uint32_t)(LDS32((R(5)+0x6full)));
    goto L_18d20dc;
L_18d20dc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0xffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d21d7; }
    goto L_18d20e9;
L_18d20e9:
    R(4) -= 8; STS64(R(4), 0x18d20eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d2aa40ull;
    R(0) = 0x1d2aaa0ull;
    R(9) = (uint32_t)(0x447ull);
    R(2) = (uint32_t)(0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18d2114ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18d2114;
L_18d2114:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18d2116;
L_18d2116:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffff93ull)));
    x7_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xb0ull), 16);
    R(15) = LDS64((R(4)+0xc8ull));
    R(14) = LDS64((R(4)+0xd0ull));
    R(13) = LDS64((R(4)+0xd8ull));
    R(12) = LDS64((R(4)+0xe0ull));
    R(6) = LDS64((R(4)+0xe8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2177; }
    goto L_18d2158;
L_18d2158:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d2177; }
    goto L_18d215c;
L_18d215c:
    R(7) = LDS64((R(5)+0xffffffffffffff87ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2177; }
    goto L_18d2165;
L_18d2165:
    R(4) -= 8; STS64(R(4), 0x18d216aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d2177ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d2177;
L_18d2177:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d21a0; }
    goto L_18d2181;
L_18d2181:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d21a0; }
    goto L_18d2185;
L_18d2185:
    R(7) = LDS64((R(5)+0xffffffffffffffb7ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d21a0; }
    goto L_18d218e;
L_18d218e:
    R(4) -= 8; STS64(R(4), 0x18d2193ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d21a0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d21a0;
L_18d21a0:
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa3ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d21c9; }
    goto L_18d21aa;
L_18d21aa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d21c9; }
    goto L_18d21ae;
L_18d21ae:
    R(7) = LDS64((R(5)+0xffffffffffffff97ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d21c9; }
    goto L_18d21b7;
L_18d21b7:
    R(4) -= 8; STS64(R(4), 0x18d21bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d21c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d21c9;
L_18d21c9:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(4), b_ = 0xf0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; return;
L_18d21d7:
    R(0) = LD64((R(7)+0x38ull));
    ST8((R(0)+0x27ull), (uint64_t)(uint8_t)R(14));
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (uint32_t)(LD8((R(0)+0x27ull)));
    R(3) = (R(1)+R(1)*4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(3), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(3) = r_;
    } }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d21f9; }
    goto L_18d21f4;
L_18d21f4:
    R(0) = R(13);
    goto L_18d2221;
L_18d21f9:
    R(4) -= 8; STS64(R(4), 0x18d21feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d2aa40ull;
    STS32((R(4)+0x20ull), 0x44dull);
    R(8) = 0x1d26c78ull;
    R(2) = R(3);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d2221ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d2221;
L_18d2221:
    R(1) = LD64((R(7)+0x38ull));
    ST64((R(7)+0x8ull), R(0));
    R(2) = (uint32_t)(LD8((R(1)+0x27ull)));
    R(1) = R(0);
    R(8) = (R(2)+R(2)*4);
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18d223full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LD64((R(7)+0x50ull));
    R(2) = (R(5)+0xffffffffffffffcfull);
    R(8) = (uint32_t)(LD32((R(7)+0x48ull)));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d2253ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18e1250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = (uint32_t)(LDS32((R(5)+0xffffffffffffff9full)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18d22b3; }
    goto L_18d225b;
L_18d225b:
    R(4) -= 8; STS64(R(4), 0x18d2260ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d2268ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d2271ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d228b; }
    goto L_18d2275;
L_18d2275:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c60ull;
    R(4) -= 8; STS64(R(4), 0x18d2288ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = R(0);
    goto L_18d228b;
L_18d228b:
    R(10) = LD64((R(3)));
    R(9) = 0x1d2aa40ull;
    R(8) = R(15);
    STS32((R(4)+0x20ull), 0x458ull);
    R(2) = R(6);
    R(1) = R(3);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d22aaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(14) = R(0);
    STS64((R(5)+0xffffffffffffffa7ull), R(0));
    goto L_18d22ba;
L_18d22b3:
    R(14) = R(13);
    STS64((R(5)+0xffffffffffffffa7ull), R(13));
    goto L_18d22ba;
L_18d22ba:
    R(15) = (uint32_t)(LDS32((R(5)+0x6full)));
    R(2) = LDS64((R(5)+0xffffffffffffff97ull));
    R(6) = LDS64((R(5)+0xffffffffffffffb7ull));
    ST64((R(7)+0x10ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d259c; }
    goto L_18d22d3;
L_18d22d3:
    x6_ = XLDS(0x1f70010ull, 16);
    R(3) = R(13);
    STS64((R(5)+0xffffffffffffffc7ull), R(15));
    x_XORPS(&x7_, x7_);
    goto L_18d22f0;
L_18d22f0:
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(14));
    { uint64_t a_ = (uint64_t)(uint16_t)R(1), b_ = LD16((R(7)+0x10ull)), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    R(1) = (R(1) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(13));
    ST16((R(0)+R(3)+0x10ull), (uint64_t)(uint16_t)R(1));
    R(1) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = LD64((R(7)+0x8ull));
    STS32((R(5)+0x77ull), (uint64_t)(uint32_t)R(1));
    STS64((R(5)+0xffffffffffffffdfull), R(2));
    ST8((R(0)+R(3)+0x12ull), (uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2349; }
    goto L_18d231d;
L_18d231d:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_18d2320;
L_18d2320:
    { uint64_t a_ = LD32((R(2))), b_ = 0xffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2337; }
    goto L_18d2328;
L_18d2328:
    R(0) = (uint32_t)(LD8((R(2))));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST8((R(1)+R(14)), (uint64_t)(uint8_t)R(0));
    goto L_18d233f;
L_18d2337:
    R(0) = LD64((R(7)+0x8ull));
    { uint64_t a_ = LD8((R(0)+R(3)+0x12ull)), r_ = (a_ - 1) & 0xFFull; F.fcin = CF(&F); FL(F_DEC, 8, a_, 1, r_);
    ST8((R(0)+R(3)+0x12ull), r_);
    }
    goto L_18d233f;
L_18d233f:
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d2347ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2320; }
    goto L_18d2349;
L_18d2349:
    R(1) = LD64((R(7)+0x8ull));
    R(9) = R(12);
    { uint64_t a_ = R(1), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = R(14);
    R(2) = (uint32_t)(LD8((R(1)+0x12ull)));
    R(4) -= 8; STS64(R(4), 0x18d235full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18d0490(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = (uint32_t)(LD32((R(6))));
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(6), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(6) = r_;
    }
    STS64((R(5)+0xffffffffffffffafull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2467; }
    goto L_18d2379;
L_18d2379:
    R(13) = LDS64((R(5)+0xffffffffffffffafull));
    R(14) = (uint32_t)(0x1ull);
    goto L_18d2390;
L_18d2390:
    R(0) = (uint32_t)(LD32((R(13))));
    { uint64_t a_ = R(13), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    R(8) = LD64((R(7)));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)+0x50ull));
    R(2) = (R(0)+R(1)*4);
    R(1) = (R(5)+0xffffffffffffffe7ull);
    R(4) -= 8; STS64(R(4), 0x18d23b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18cd1a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d23eb; }
    goto L_18d23b4;
L_18d23b4:
    R(0) = LD64((R(7)+0x8ull));
    x2_ = XLDS((R(5)+0xffffffffffffffe7ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffebull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffefull), 4);
    x_MULSS(&x2_, XLD((R(3)+R(0)), 4));
    R(15) = (uint32_t)((uint64_t)(uint8_t)R(15));
    x_MULSS(&x0_, XLD((R(3)+R(0)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(3)+R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_B(&F)) {
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(14));
    }
    else { R(15) = (uint32_t)R(15); }
    goto L_18d23eb;
L_18d23eb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d23f0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2390; }
    goto L_18d23f2;
L_18d23f2:
    R(14) = LDS64((R(5)+0xffffffffffffffa7ull));
    STS64((R(5)+0xffffffffffffffafull), R(13));
    R(13) = (uint32_t)(0x0ull);
    { uint64_t a_ = (uint64_t)(uint8_t)R(15), b_ = (uint64_t)(uint8_t)R(15), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2467; }
    goto L_18d2405;
L_18d2405:
    R(0) = LD64((R(7)+0x8ull));
    x2_ = XLD((R(3)+R(0)), 16);
    x_XORPS(&x2_, x6_);
    XST((R(3)+R(0)), x2_, 16);
    R(0) = LD64((R(7)+0x8ull));
    R(11) = (uint32_t)(LD8((R(0)+R(3)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2467; }
    goto L_18d2423;
L_18d2423:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2467; }
    goto L_18d2428;
L_18d2428:
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(10) = (uint32_t)(r_);
    } else R(10) = (uint32_t)R(10); }
    if (CC_E(&F)) { goto L_18d2467; }
    goto L_18d2433;
L_18d2433:
    R(8) = R(14);
    goto L_18d2440;
L_18d2440:
    R(2) = (uint32_t)(LD8((R(8))));
    R(8) = (R(8)+0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(0)+R(14))));
    ST8((R(8)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+R(14)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d2465ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2440; }
    goto L_18d2467;
L_18d2467:
    R(0) = LD64((R(7)+0x38ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { uint64_t a_ = LD8((R(0)+0x26ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d24da; }
    goto L_18d2474;
L_18d2474:
    goto L_18d2480;
L_18d2480:
    R(8) = LD64((R(7)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*2);
    R(0) = LD64((R(7)));
    x2_ = XLD((R(0)+R(1)*4+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(8)+R(3)+0x4ull), 4));
    x0_ = XLD((R(0)+R(1)*4), 4);
    x_MULSS(&x0_, XLD((R(8)+R(3)), 4));
    x1_ = XLD((R(0)+R(1)*4+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (XLD((R(8)+R(3)+0xcull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18d24cc; }
    goto L_18d24c5;
L_18d24c5:
    XST((R(8)+R(3)+0xcull), x2_, 4);
    goto L_18d24cc;
L_18d24cc:
    R(0) = LD64((R(7)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD8((R(0)+0x26ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d24d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2480; }
    goto L_18d24da;
L_18d24da:
    R(0) = LD64((R(7)+0x8ull));
    x2_ = XLDS((R(5)+0xffffffffffffffd3ull), 4);
    x0_ = XLDS((R(5)+0xffffffffffffffcfull), 4);
    x1_ = XLDS((R(5)+0xffffffffffffffd7ull), 4);
    x_MULSS(&x2_, XLD((R(0)+R(3)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)+R(3)), 4));
    x_MULSS(&x1_, XLD((R(0)+R(3)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, XLD((R(0)+R(3)+0xcull), 4));
    rt_ucomi(&F, x2_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_18d2566; }
    goto L_18d2511;
L_18d2511:
    R(10) = (uint32_t)(LD8((R(0)+R(3)+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2557; }
    goto L_18d251c;
L_18d251c:
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2557; }
    goto L_18d2521;
L_18d2521:
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(13));
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(11) = (uint32_t)(r_);
    } else R(11) = (uint32_t)R(11); }
    if (CC_E(&F)) { goto L_18d2557; }
    goto L_18d252c;
L_18d252c:
    R(8) = R(14);
    goto L_18d2530;
L_18d2530:
    R(2) = (uint32_t)(LD8((R(8))));
    R(8) = (R(8)+0x1ull);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(0)+R(14))));
    ST8((R(8)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    ST8((R(1)+R(14)), (uint64_t)(uint8_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d2555ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2530; }
    goto L_18d2557;
L_18d2557:
    R(0) = LD64((R(7)+0x8ull));
    x2_ = XLD((R(3)+R(0)), 16);
    x_XORPS(&x2_, x6_);
    XST((R(3)+R(0)), x2_, 16);
    goto L_18d2566;
L_18d2566:
    R(0) = (uint32_t)(LDS32((R(5)+0x77ull)));
    R(2) = LDS64((R(5)+0xffffffffffffffdfull));
    R(6) = LDS64((R(5)+0xffffffffffffffafull));
    R(12) = LDS64((R(5)+0x7full));
    R(2) = (R(2)+R(0)*4);
    R(0) = LD64((R(7)+0x8ull));
    R(1) = (uint32_t)(LD8((R(0)+R(3)+0x12ull)));
    { uint64_t a_ = R(3), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(1), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(14) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffc7ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffc7ull), r_);
    }
    STS64((R(5)+0xffffffffffffffa7ull), R(14));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d2592ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d22f0; }
    goto L_18d2598;
L_18d2598:
    R(15) = (uint32_t)(LDS32((R(5)+0x6full)));
    goto L_18d259c;
L_18d259c:
    R(1) = LD64((R(7)));
    R(3) = LDS64((R(5)+0x7full));
    { uint64_t a_ = R(3), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d25db; }
    goto L_18d25a8;
L_18d25a8:
    R(6) = (uint32_t)(LDS8((R(5)+0x67ull)));
    R(2) = R(3);
    R(8) = (R(6)+R(6)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18d25bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d25d3; }
    goto L_18d25c1;
L_18d25c1:
    R(4) -= 8; STS64(R(4), 0x18d25c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d25d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d25d3;
L_18d25d3:
    R(0) = LD64((R(7)+0x38ull));
    ST8((R(0)+0x26ull), (uint64_t)(uint8_t)R(6));
    goto L_18d25db;
L_18d25db:
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d25e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18e0c00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d25ebull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2114; }
    goto L_18d25f1;
L_18d25f1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d269f; }
    goto L_18d25fa;
L_18d25fa:
    x7_ = XLDS(0x1f6e0e4ull, 4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_18d2610;
L_18d2610:
    R(0) = LD64((R(7)+0x38ull));
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(2) = LD64((R(7)));
    x3_ = x7_;
    R(10) = LD64((R(7)+0x8ull));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0xffull);
    R(9) = (uint32_t)(LD8((R(0)+0x26ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d268c; }
    goto L_18d262d;
L_18d262d:
    x4_ = XLD((R(10)+R(13)+0x4ull), 4);
    x5_ = XLD((R(10)+R(13)), 4);
    x6_ = XLD((R(10)+R(13)+0x8ull), 4);
    goto L_18d2650;
L_18d2650:
    R(0) = R(2);
    x2_ = x4_;
    x0_ = x5_;
    x1_ = x6_;
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    x_MULSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(0)), 4));
    x_MULSS(&x1_, XLD((R(0)+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d2682; }
    goto L_18d267b;
L_18d267b:
    x3_ = x2_;
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(1));
    goto L_18d2682;
L_18d2682:
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d268aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2650; }
    goto L_18d268c;
L_18d268c:
    ST8((R(10)+R(13)+0x13ull), (uint64_t)(uint8_t)R(8));
    { uint64_t a_ = R(13), b_ = 0x14ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(13) = r_;
    }
    { uint64_t a_ = R(11), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(11) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d2699ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2610; }
    goto L_18d269f;
L_18d269f:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d26a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; F_18d26b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(0));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; rt_loop_tick(c, 0x18d26aaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7];  } goto L_18d2116;
}

void F_18d26b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_18d26b0:
    R(11) = R(4);
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x38ull));
    R(13) = R(1);
    R(8) = (uint32_t)(LD8((R(0)+0x27ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d309d; }
    goto L_18d26d1;
L_18d26d1:
    R(9) = LD64((R(1)+0x8ull));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d309d; }
    goto L_18d26de;
L_18d26de:
    ST64((R(11)+0xffffffffffffffe8ull), R(5));
    ST64((R(11)+0xffffffffffffffd0ull), R(12));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x138ull), (uint64_t)(uint32_t)R(12));
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d272d; }
    goto L_18d26fc;
L_18d26fc:
    goto L_18d2700;
L_18d2700:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD8((R(9)+R(1)*4+0x12ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18d27a2; }
    goto L_18d2714;
L_18d2714:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffeull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(5) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    STS32((R(4)+0x138ull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d272bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d2700; }
    goto L_18d272d;
L_18d272d:
    STS64((R(4)+0x118ull), R(3));
    R(0) = (uint32_t)(0xcull);
    STS64((R(4)+0x108ull), R(6));
    STS64((R(4)+0x100ull), R(7));
    STS64((R(4)+0xf0ull), R(14));
    R(14) = 0xffffffffffffffffull;
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    STS64((R(4)+0xe8ull), R(15));
    R(3) = R(0);
    XSTS((R(4)+0x80ull), x11_, 16);
    if (CC_O(&F)) {
    R(3) = R(14);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d280a; }
    goto L_18d277f;
L_18d277f:
    R(4) -= 8; STS64(R(4), 0x18d2784ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d278cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d2795ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d27d4; }
    goto L_18d2799;
L_18d2799:
    R(8) = 0x1d27440ull;
    goto L_18d27ea;
L_18d27a2:
    R(4) -= 8; STS64(R(4), 0x18d27a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(8) = 0x1d2aa40ull;
    R(0) = 0x1d2aae0ull;
    R(9) = (uint32_t)(0x4cfull);
    R(2) = (uint32_t)(0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18d27cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18d2e27;
L_18d27d4:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8cc0ull;
    R(4) -= 8; STS64(R(4), 0x18d27e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = R(0);
    goto L_18d27ea;
L_18d27ea:
    R(0) = LD64((R(7)));
    R(9) = 0x1d2aa40ull;
    R(2) = R(3);
    STS32((R(4)+0x20ull), 0x4d5ull);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d2805ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(15) = R(0);
    goto L_18d280d;
L_18d280a:
    R(15) = R(12);
    goto L_18d280d;
L_18d280d:
    R(0) = LD64((R(13)+0x38ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(8) = LD64((R(13)+0x10ull));
    R(10) = R(15);
    R(7) = LD64((R(13)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0xd0ull), x6_, 16);
    x_XORPS(&x11_, x11_);
    STS64((R(4)+0x148ull), R(15));
    XSTS((R(4)+0xc0ull), x7_, 16);
    STS64((R(4)+0x30ull), R(8));
    STS32((R(4)+0x130ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD8((R(0)+0x27ull)), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d2d2a; }
    goto L_18d2854;
L_18d2854:
    goto L_18d2860;
L_18d2860:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (R(0)+R(0)*4);
    R(0) = LD64((R(13)+0x8ull));
    R(14) = (uint32_t)(LD8((R(0)+R(1)*4+0x12ull)));
    R(5) = (uint32_t)(LD16((R(0)+R(1)*4+0x10ull)));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = R(5), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(5) = r_;
    }
    R(15) = (uint32_t)((R(14)+0xfffffffffffffffeull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18d2c02; }
    goto L_18d2889;
L_18d2889:
    R(0) = (uint32_t)((R(15)+0xfffffffffffffffcull));
    R(11) = (uint32_t)(0x2ull);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(0)*4));
    STS32((R(4)+0x140ull), (uint64_t)(uint32_t)R(0));
    goto L_18d28b0;
L_18d28b0:
    R(0) = (uint32_t)(LD8((R(5))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    rt_div_ip = 0x18d28bdull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_div32(c, (uint64_t)(uint32_t)R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    R(0) = (uint32_t)(LD8((R(2)+R(5))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    rt_div_ip = 0x18d28cdull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_div32(c, (uint64_t)(uint32_t)R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(2)+R(5))));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(10))));
    R(1) = (R(1)+R(1)*2);
    x5_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x3_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    R(2) = (R(0)+R(0)*2);
    x_SUBSS(&x5_, XLD((R(7)+R(2)*4+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(7)+R(2)*4+0x8ull), 4));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    x6_ = XLD((R(7)+R(1)*4), 4);
    x_SUBSS(&x6_, XLD((R(7)+R(2)*4), 4));
    R(8) = (R(0)+R(0)*2);
    x4_ = XLD((R(7)+R(8)*4+0x4ull), 4);
    x2_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(7)+R(2)*4+0x8ull), 4));
    x_SUBSS(&x4_, XLD((R(7)+R(2)*4+0x4ull), 4));
    x7_ = XLD((R(7)+R(8)*4), 4);
    x_SUBSS(&x7_, XLD((R(7)+R(2)*4), 4));
    x0_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x5_);
    x1_ = x4_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { goto L_18d2982; }
    goto L_18d297c;
L_18d297c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_18d2982;
L_18d2982:
    R(0) = (uint32_t)(LD8((R(5))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+R(5))));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x1ull));
    rt_div_ip = 0x18d2998ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_div32(c, (uint64_t)(uint32_t)R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(2)+R(5))));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(10))));
    R(1) = (R(1)+R(1)*2);
    x5_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x3_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    R(2) = (R(0)+R(0)*2);
    x_SUBSS(&x5_, XLD((R(7)+R(2)*4+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(7)+R(2)*4+0x8ull), 4));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    x6_ = XLD((R(7)+R(1)*4), 4);
    x_SUBSS(&x6_, XLD((R(7)+R(2)*4), 4));
    R(8) = (R(0)+R(0)*2);
    x4_ = XLD((R(7)+R(8)*4+0x4ull), 4);
    x2_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(7)+R(2)*4+0x8ull), 4));
    x_SUBSS(&x4_, XLD((R(7)+R(2)*4+0x4ull), 4));
    x7_ = XLD((R(7)+R(8)*4), 4);
    x_SUBSS(&x7_, XLD((R(7)+R(2)*4), 4));
    x0_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x5_);
    x1_ = x4_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { goto L_18d2a4d; }
    goto L_18d2a47;
L_18d2a47:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_18d2a4d;
L_18d2a4d:
    R(0) = (uint32_t)(LD8((R(5))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+R(5))));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x2ull));
    rt_div_ip = 0x18d2a63ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_div32(c, (uint64_t)(uint32_t)R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(2)+R(5))));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(0) = (uint32_t)(LD32((R(10))));
    R(1) = (R(1)+R(1)*2);
    x5_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x3_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    R(2) = (R(0)+R(0)*2);
    x_SUBSS(&x5_, XLD((R(7)+R(2)*4+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(7)+R(2)*4+0x8ull), 4));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    x6_ = XLD((R(7)+R(1)*4), 4);
    x_SUBSS(&x6_, XLD((R(7)+R(2)*4), 4));
    R(8) = (R(0)+R(0)*2);
    x4_ = XLD((R(7)+R(8)*4+0x4ull), 4);
    x2_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(7)+R(2)*4+0x8ull), 4));
    x_SUBSS(&x4_, XLD((R(7)+R(2)*4+0x4ull), 4));
    x7_ = XLD((R(7)+R(8)*4), 4);
    x_SUBSS(&x7_, XLD((R(7)+R(2)*4), 4));
    x0_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x5_);
    x1_ = x4_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { goto L_18d2b18; }
    goto L_18d2b12;
L_18d2b12:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_18d2b18;
L_18d2b18:
    R(0) = (uint32_t)(LD8((R(5))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(10)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+R(5))));
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((R(11)+0x3ull));
    rt_div_ip = 0x18d2b2eull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_div32(c, (uint64_t)(uint32_t)R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    R(2) = (uint32_t)(LD8((R(2)+R(5))));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(2));
    R(0) = (uint32_t)(LD32((R(10))));
    R(1) = (R(2)+R(2)*2);
    x5_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x3_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    R(8) = (R(0)+R(0)*2);
    x_SUBSS(&x5_, XLD((R(7)+R(8)*4+0x4ull), 4));
    x_SUBSS(&x3_, XLD((R(7)+R(8)*4+0x8ull), 4));
    R(0) = (uint32_t)(LD32((R(10)+0x4ull)));
    x6_ = XLD((R(7)+R(1)*4), 4);
    x_SUBSS(&x6_, XLD((R(7)+R(8)*4), 4));
    R(9) = (R(0)+R(0)*2);
    x4_ = XLD((R(7)+R(9)*4+0x4ull), 4);
    x2_ = XLD((R(7)+R(9)*4+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(7)+R(8)*4+0x8ull), 4));
    x_SUBSS(&x4_, XLD((R(7)+R(8)*4+0x4ull), 4));
    x7_ = XLD((R(7)+R(9)*4), 4);
    x_SUBSS(&x7_, XLD((R(7)+R(8)*4), 4));
    x0_ = x2_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x5_);
    x1_ = x4_;
    x_MULSS(&x1_, x3_);
    x_MULSS(&x4_, x6_);
    x_SUBSS(&x1_, x0_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { goto L_18d2be6; }
    goto L_18d2be0;
L_18d2be0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_18d2be6;
L_18d2be6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d2beeull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d28b0; }
    goto L_18d2bf4;
L_18d2bf4:
    R(0) = (uint32_t)(LDS32((R(4)+0x140ull)));
    R(2) = (uint32_t)(LDS32((R(4)+0x130ull)));
    goto L_18d2c02;
L_18d2c02:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d2cf9; }
    goto L_18d2c0b;
L_18d2c0b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    R(11) = (uint32_t)((R(0)+0x2ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(15));
    goto L_18d2c15;
L_18d2c15:
    R(9) = (uint32_t)(LD8((R(5))));
    R(0) = (uint32_t)((R(11)+0xffffffffffffffffull));
    ST32((R(10)), (uint64_t)(uint32_t)R(9));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    rt_div_ip = 0x18d2c23ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_div32(c, (uint64_t)(uint32_t)R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    R(9) = (R(9)+R(9)*2);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(8) = (uint32_t)(LD8((R(2)+R(5))));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST32((R(10)+0x4ull), (uint64_t)(uint32_t)R(8));
    rt_div_ip = 0x18d2c38ull; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_div32(c, (uint64_t)(uint32_t)R(14)); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; 
    R(8) = (R(8)+R(8)*2);
    R(2) = (uint32_t)(LD8((R(2)+R(5))));
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(2));
    x4_ = XLD((R(7)+R(8)*4+0x4ull), 4);
    x2_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(7)+R(9)*4+0x8ull), 4));
    x_SUBSS(&x4_, XLD((R(7)+R(9)*4+0x4ull), 4));
    x7_ = XLD((R(7)+R(8)*4), 4);
    R(1) = (R(2)+R(2)*2);
    x_SUBSS(&x7_, XLD((R(7)+R(9)*4), 4));
    x5_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x_SUBSS(&x5_, XLD((R(7)+R(9)*4+0x4ull), 4));
    x3_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    x0_ = x2_;
    x_SUBSS(&x3_, XLD((R(7)+R(9)*4+0x8ull), 4));
    x6_ = XLD((R(7)+R(1)*4), 4);
    x1_ = x4_;
    x_SUBSS(&x6_, XLD((R(7)+R(9)*4), 4));
    x_MULSS(&x0_, x5_);
    x_MULSS(&x1_, x3_);
    x_MULSS(&x2_, x6_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x6_);
    x0_ = x7_;
    x_MULSS(&x7_, x5_);
    x_MULSS(&x0_, x3_);
    x_SUBSS(&x7_, x4_);
    x_MULSS(&x1_, x1_);
    x_SUBSS(&x2_, x0_);
    x_MULSS(&x7_, x7_);
    x_MULSS(&x2_, x2_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_E(&F)) { goto L_18d2ce5; }
    goto L_18d2cdf;
L_18d2cdf:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    goto L_18d2ce5;
L_18d2ce5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d2cecull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d2c15; }
    goto L_18d2cf2;
L_18d2cf2:
    R(2) = (uint32_t)(LDS32((R(4)+0x130ull)));
    goto L_18d2cf9;
L_18d2cf9:
    R(0) = LD64((R(13)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(8) = LDS64((R(4)+0x30ull));
    STS32((R(4)+0x130ull), (uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD8((R(0)+0x27ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d2d11ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d2860; }
    goto L_18d2d17;
L_18d2d17:
    R(5) = (uint32_t)(LDS32((R(4)+0x138ull)));
    { uint64_t a_ = R(14), b_ = 0xffffffffffffffffull, r_ = (a_ | b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(14) = r_;
    }
    R(15) = LDS64((R(4)+0x148ull));
    goto L_18d2d2a;
L_18d2d2a:
    R(6) = LD64((R(13)+0x50ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2d45; }
    goto L_18d2d33;
L_18d2d33:
    R(4) -= 8; STS64(R(4), 0x18d2d38ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d2d45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d2d45;
L_18d2d45:
    ST64((R(13)+0x50ull), R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d2d55; }
    goto L_18d2d4d;
L_18d2d4d:
    R(6) = R(15);
    goto L_18d2e6c;
L_18d2d55:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(0xcull);
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(6) = R(0);
    if (CC_O(&F)) {
    R(6) = R(14);
    }
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2dc5; }
    goto L_18d2d6b;
L_18d2d6b:
    R(4) -= 8; STS64(R(4), 0x18d2d70ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d2d78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d2d81ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d2d8e; }
    goto L_18d2d85;
L_18d2d85:
    R(0) = 0x1d27440ull;
    goto L_18d2da1;
L_18d2d8e:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8cc0ull;
    R(4) -= 8; STS64(R(4), 0x18d2da1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18d2da1;
L_18d2da1:
    R(10) = LD64((R(14)));
    R(9) = 0x1d2aa40ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x512ull);
    R(2) = R(6);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d2dc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(6) = R(0);
    goto L_18d2dc8;
L_18d2dc5:
    R(6) = R(12);
    goto L_18d2dc8;
L_18d2dc8:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d2e41; }
    goto L_18d2dcd;
L_18d2dcd:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2de4; }
    goto L_18d2dd2;
L_18d2dd2:
    R(4) -= 8; STS64(R(4), 0x18d2dd7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(15);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d2de4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d2de4;
L_18d2de4:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18d2de6;
L_18d2de6:
    x7_ = XLDS((R(4)+0xc0ull), 16);
    x6_ = XLDS((R(4)+0xd0ull), 16);
    R(15) = LDS64((R(4)+0xe8ull));
    R(14) = LDS64((R(4)+0xf0ull));
    R(3) = LDS64((R(4)+0x118ull));
    R(7) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0x108ull));
    x11_ = XLDS((R(4)+0x80ull), 16);
    goto L_18d2e27;
L_18d2e27:
    R(5) = LDS64((R(4)+0x110ull));
    R(12) = LDS64((R(4)+0xf8ull));
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
L_18d2e41:
    R(0) = (uint32_t)((R(3)+R(3)*2));
    R(2) = R(15);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(1) = R(6);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18d2e55ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d2e6c; }
    goto L_18d2e5a;
L_18d2e5a:
    R(4) -= 8; STS64(R(4), 0x18d2e5full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = R(15);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d2e6cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    goto L_18d2e6c;
L_18d2e6c:
    R(9) = R(6);
    ST64((R(13)+0x50ull), R(6));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    ST32((R(13)+0x48ull), (uint64_t)(uint32_t)R(3));
    R(2) = (R(4)+0x50ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x18d2e87ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18e1250(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(13)+0x48ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d3096; }
    goto L_18d2e91;
L_18d2e91:
    XSTS((R(4)+0xb0ull), x8_, 16);
    XSTS((R(4)+0xa0ull), x9_, 16);
    XSTS((R(4)+0x90ull), x10_, 16);
    XSTS((R(4)+0x70ull), x12_, 16);
    x12_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x60ull), x13_, 16);
    x13_ = XLDS(0x1f70010ull, 4);
    goto L_18d2ed0;
L_18d2ed0:
    R(10) = LD64((R(13)+0x50ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(9) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(10)+R(9)*4+0x8ull)));
    R(2) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(10)+R(9)*4+0x4ull)));
    x3_ = XLD((R(7)+R(2)*4+0x4ull), 4);
    x1_ = XLD((R(7)+R(2)*4+0x8ull), 4);
    x4_ = XLD((R(7)+R(2)*4), 4);
    R(8) = (R(0)+R(0)*2);
    R(0) = (uint32_t)(LD32((R(10)+R(9)*4)));
    x6_ = XLD((R(7)+R(8)*4+0x8ull), 4);
    x5_ = XLD((R(7)+R(8)*4), 4);
    x2_ = XLD((R(7)+R(8)*4+0x4ull), 4);
    R(1) = (R(0)+R(0)*2);
    x9_ = XLD((R(7)+R(1)*4+0x4ull), 4);
    x10_ = XLD((R(7)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x3_, x9_);
    x8_ = XLD((R(7)+R(1)*4), 4);
    x_SUBSS(&x6_, x10_);
    x_SUBSS(&x1_, x10_);
    x_SUBSS(&x5_, x8_);
    x_SUBSS(&x2_, x9_);
    x_SUBSS(&x4_, x8_);
    x0_ = x6_;
    x_MULSS(&x0_, x3_);
    x7_ = x2_;
    x_MULSS(&x7_, x1_);
    x_MULSS(&x6_, x4_);
    x_SUBSS(&x7_, x0_);
    x_MULSS(&x2_, x4_);
    x0_ = x5_;
    x_MULSS(&x5_, x3_);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x5_, x2_);
    x_SUBSS(&x6_, x0_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x3_ = x6_;
    x_MULSS(&x3_, x6_);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18d2fd6; }
    goto L_18d2f9c;
L_18d2f9c:
    x_XORPS(&x0_, x0_);
    R(0) = (R(4)+0x30ull);
    x_SQRTSS(&x0_, x3_);
    x2_ = x12_;
    x_DIVSS(&x2_, x0_);
    x1_ = x2_;
    x0_ = x2_;
    x_MULSS(&x1_, x7_);
    x_MULSS(&x0_, x6_);
    x_MULSS(&x2_, x5_);
    XSTS((R(4)+0x30ull), x1_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    goto L_18d2fec;
L_18d2fd6:
    STS64((R(4)+0x40ull), 0x0ull);
    R(0) = (R(4)+0x40ull);
    STS32((R(4)+0x48ull), 0x0ull);
    goto L_18d2fec;
L_18d2fec:
    x4_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x6_ = x4_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x0_ = x3_;
    x2_ = XLDS((R(4)+0x54ull), 4);
    x1_ = x5_;
    x_MULSS(&x6_, x8_);
    x_MULSS(&x0_, x9_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x6_, x0_);
    x_MULSS(&x2_, x3_);
    x0_ = XLDS((R(4)+0x50ull), 4);
    x_MULSS(&x0_, x4_);
    x_ADDSS(&x6_, x1_);
    x1_ = XLDS((R(4)+0x58ull), 4);
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x6_, x13_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18d3062; }
    goto L_18d304e;
L_18d304e:
    R(1) = (uint32_t)(LD32((R(10)+R(9)*4+0x8ull)));
    R(0) = (uint32_t)(LD32((R(10)+R(9)*4+0x4ull)));
    ST32((R(10)+R(9)*4+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(10)+R(9)*4+0x4ull), (uint64_t)(uint32_t)R(1));
    goto L_18d3062;
L_18d3062:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LD32((R(13)+0x48ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d3069ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d2ed0; }
    goto L_18d306f;
L_18d306f:
    x13_ = XLDS((R(4)+0x60ull), 16);
    x12_ = XLDS((R(4)+0x70ull), 16);
    x10_ = XLDS((R(4)+0x90ull), 16);
    x9_ = XLDS((R(4)+0xa0ull), 16);
    x8_ = XLDS((R(4)+0xb0ull), 16);
    goto L_18d3096;
L_18d3096:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d3098ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d2de6;
L_18d309d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(13) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_18d30b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0];
L_18d30b0:
    STS64((R(4)+0x20ull), R(9));
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x30ull);
    R(0) = LD64((R(8)+0x38ull));
    R(3) = R(1);
    R(12) = (uint32_t)(LD32((R(8)+0x48ull)));
    R(1) = (R(5)+0x58ull);
    R(14) = LD64((R(8)+0x50ull));
    R(6) = R(9);
    x0_ = XLDS(0x1f6d944ull, 4);
    R(15) = R(2);
    R(7) = (uint32_t)(LD8((R(0)+0x26ull)));
    R(0) = LD64((R(8)));
    STS64((R(5)+0xa8ull), R(0));
    XSTS((R(5)+0xb0ull), x0_, 4);
    STS32((R(5)+0x18ull), (uint64_t)(uint32_t)R(12));
    STS32((R(5)+0x68ull), (uint64_t)(uint32_t)R(7));
    STS64((R(5)+0x30ull), R(14));
    STS32((R(5)+0x90ull), (uint64_t)(uint32_t)R(12));
    STS64((R(5)+0x98ull), R(14));
    STS64((R(5)+0xa0ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x18d313cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18c35d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = (R(5)+0x90ull);
    R(1) = (R(5)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x18d314cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18c4740(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3848; }
    goto L_18d3154;
L_18d3154:
    R(1) = (R(5)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x18d315dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18c4460(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d3848; }
    goto L_18d3165;
L_18d3165:
    R(0) = (R(12)+0xfull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(1) = 0xffffffffffffff0ull;
    { uint64_t a_ = R(0), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d317f; }
    goto L_18d317c;
L_18d317c:
    R(0) = R(1);
    goto L_18d317f;
L_18d317f:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18d3188ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(13) = (R(4)+0x30ull);
    R(1) = R(13);
    STS64((R(5)+0x50ull), R(13));
    R(4) -= 8; STS64(R(4), 0x18d319eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = (R(7)+0xfull);
    R(8) = R(7);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d31b4; }
    goto L_18d31aa;
L_18d31aa:
    R(0) = 0xffffffffffffff0ull;
    goto L_18d31b4;
L_18d31b4:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18d31bdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (R(4)+0x30ull);
    R(1) = R(0);
    STS64((R(5)+0x88ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18d31d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(7) = LDS64((R(5)+0x130ull));
    ST32((R(3)), 0x0ull);
    goto L_18d31e3;
L_18d31e3:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d31ff; }
    goto L_18d31ea;
L_18d31ea:
    R(0) = R(13);
    goto L_18d31f0;
L_18d31f0:
    { uint64_t a_ = LD8((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d31ff; }
    goto L_18d31f5;
L_18d31f5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d31fdull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d31f0; }
    goto L_18d31ff;
L_18d31ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d386a; }
    goto L_18d3208;
L_18d3208:
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(5)+0x20ull), R(12));
    STS64((R(5)+0x28ull), R(12));
    goto L_18d3220;
L_18d3220:
    R(2) = LDS64((R(5)+0x60ull));
    R(1) = (R(5)+0x20ull);
    R(9) = R(13);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d3233ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18cde60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = LDS64((R(5)+0x60ull));
    R(1) = (R(5)+0x20ull);
    R(9) = R(14);
    R(8) = R(13);
    R(4) -= 8; STS64(R(4), 0x18d3246ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18cd580(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d3248ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d3220; }
    goto L_18d324a;
L_18d324a:
    R(10) = R(12);
    STS64((R(5)+0x8ull), R(12));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(12));
    STS64((R(5)+0x10ull), R(12));
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(12));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { uint64_t a_ = LDS32((R(5)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d33b1; }
    goto L_18d3268;
L_18d3268:
    goto L_18d3270;
L_18d3270:
    R(0) = LDS64((R(5)+0x20ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(9) = (uint32_t)(LD32((R(0)+R(1)*4)));
    R(2) = (uint32_t)((R(9)+R(9)*2));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3297; }
    goto L_18d3286;
L_18d3286:
    R(15) = (uint32_t)(LD32((R(14)+R(0)*4)));
    R(0) = (uint32_t)((R(2)+0x2ull));
    R(12) = (uint32_t)(LD32((R(14)+R(0)*4)));
    R(3) = (uint32_t)(LD32((R(14)+R(2)*4)));
    goto L_18d32a8;
L_18d3297:
    R(15) = (uint32_t)(LD16((R(0)+R(0))));
    R(0) = (uint32_t)((R(2)+0x2ull));
    R(12) = (uint32_t)(LD16((R(0)+R(0))));
    R(3) = (uint32_t)(LD16((R(2)+R(2))));
    goto L_18d32a8;
L_18d32a8:
    R(0) = LDS64((R(5)+0x60ull));
    R(14) = (R(9)+R(9)*2);
    { uint64_t a_ = LD32((R(0)+R(14)*4)), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3302; }
    goto L_18d32ba;
L_18d32ba:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(5)+0x6cull), (uint64_t)(uint32_t)R(3));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS32((R(5)+0x70ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d32e8; }
    goto L_18d32cd;
L_18d32cd:
    R(2) = (R(5)+0x6cull);
    R(1) = (R(5)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x18d32daull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18d3c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x10ull)));
    R(10) = LDS64((R(5)+0x8ull));
    R(13) = (uint32_t)(LDS32((R(5)+0x14ull)));
    goto L_18d3302;
L_18d32e8:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(10)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d32fb; }
    goto L_18d32f4;
L_18d32f4:
    R(0) = LDS64((R(5)+0x6cull));
    ST64((R(1)), R(0));
    goto L_18d32fb;
L_18d32fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(5)+0x10ull), (uint64_t)(uint32_t)R(8));
    goto L_18d3302;
L_18d3302:
    R(0) = LDS64((R(5)+0x60ull));
    { uint64_t a_ = LD32((R(0)+R(14)*4+0x4ull)), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3351; }
    goto L_18d3311;
L_18d3311:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(5)+0x74ull), (uint64_t)(uint32_t)R(3));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS32((R(5)+0x78ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3337; }
    goto L_18d3324;
L_18d3324:
    R(2) = (R(5)+0x74ull);
    R(1) = (R(5)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x18d3331ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18d3c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x10ull)));
    goto L_18d3351;
L_18d3337:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(10)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d334a; }
    goto L_18d3343;
L_18d3343:
    R(0) = LDS64((R(5)+0x74ull));
    ST64((R(1)), R(0));
    goto L_18d334a;
L_18d334a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(5)+0x10ull), (uint64_t)(uint32_t)R(8));
    goto L_18d3351;
L_18d3351:
    R(0) = LDS64((R(5)+0x60ull));
    R(13) = (uint32_t)(LDS32((R(5)+0x14ull)));
    { uint64_t a_ = LD32((R(0)+R(14)*4+0x8ull)), b_ = 0x20000000ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3394; }
    goto L_18d3364;
L_18d3364:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(5)+0x7cull), (uint64_t)(uint32_t)R(15));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS32((R(5)+0x80ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3407; }
    goto L_18d337f;
L_18d337f:
    R(2) = (R(5)+0x7cull);
    R(1) = (R(5)+0x8ull);
    R(4) -= 8; STS64(R(4), 0x18d338cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18d3c30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(8) = (uint32_t)(LDS32((R(5)+0x10ull)));
    R(13) = (uint32_t)(LDS32((R(5)+0x14ull)));
    goto L_18d3394;
L_18d3394:
    R(10) = LDS64((R(5)+0x8ull));
    goto L_18d3398;
L_18d3398:
    R(14) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LDS32((R(5)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d33a1ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d3270; }
    goto L_18d33a7;
L_18d33a7:
    R(15) = LDS64((R(5)+0x118ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18d33b1;
L_18d33b1:
    R(2) = (R(5)+0x8ull);
    STS64((R(5)+0x38ull), R(12));
    R(1) = (R(5)+0x38ull);
    STS64((R(5)+0x40ull), 0x0ull);
    R(4) -= 8; STS64(R(4), 0x18d33caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18d3920(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d37a2; }
    goto L_18d33d2;
L_18d33d2:
    R(0) = (uint32_t)(LDS32((R(5)+0x40ull)));
    R(3) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3796; }
    goto L_18d33e1;
L_18d33e1:
    R(1) = (uint32_t)(LD32((R(15)+0x8ull)));
    R(13) = (uint32_t)((R(0)+0xffffffffffffffffull));
    R(0) = (uint32_t)(LD32((R(15)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    STS32((R(5)), (uint64_t)(uint32_t)R(13));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d342a; }
    goto L_18d33f9;
L_18d33f9:
    R(2) = (R(5));
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x18d3405ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_18d343d;
L_18d3407:
    R(10) = LDS64((R(5)+0x8ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(10)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d341e; }
    goto L_18d3417;
L_18d3417:
    R(0) = LDS64((R(5)+0x7cull));
    ST64((R(1)), R(0));
    goto L_18d341e;
L_18d341e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    STS32((R(5)+0x10ull), (uint64_t)(uint32_t)R(8));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d3425ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d3398;
L_18d342a:
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3439; }
    goto L_18d3436;
L_18d3436:
    ST32((R(2)), (uint64_t)(uint32_t)R(13));
    goto L_18d3439;
L_18d3439:
    { uint64_t a_ = LD32((R(15)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(15)+0x8ull), r_);
    }
    goto L_18d343d;
L_18d343d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3497; }
    goto L_18d3442;
L_18d3442:
    R(7) = LDS64((R(5)+0x88ull));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_18d3450;
L_18d3450:
    R(0) = (uint32_t)(LD32((R(3))));
    { uint64_t a_ = LD8((R(0)+R(7))), r_ = (a_ + 1) & 0xFFull; F.fcin = CF(&F); FL(F_INC, 8, a_, 1, r_);
    ST8((R(0)+R(7)), r_);
    }
    R(0) = (uint32_t)(LD32((R(15)+0xcull)));
    R(1) = (uint32_t)(LD32((R(15)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3472; }
    goto L_18d3465;
L_18d3465:
    R(2) = R(3);
    R(1) = R(15);
    R(4) -= 8; STS64(R(4), 0x18d3470ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_18d3486;
L_18d3472:
    R(0) = LD64((R(15)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3482; }
    goto L_18d347e;
L_18d347e:
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18d3482;
L_18d3482:
    { uint64_t a_ = LD32((R(15)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(15)+0x8ull), r_);
    }
    goto L_18d3486;
L_18d3486:
    { uint64_t a_ = R(3), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d348eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d3450; }
    goto L_18d3490;
L_18d3490:
    R(7) = LDS64((R(5)+0x130ull));
    goto L_18d3497;
L_18d3497:
    R(0) = LDS64((R(5)+0x110ull));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LD32((R(0))), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(0)), r_);
    }
    { uint64_t a_ = LDS32((R(5)+0x28ull)), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d366a; }
    goto L_18d34ad;
L_18d34ad:
    goto L_18d34b0;
L_18d34b0:
    R(0) = LDS64((R(5)+0x20ull));
    R(2) = (uint32_t)(LD32((R(0)+R(12)*4)));
    R(2) = (uint32_t)((R(2)+R(2)*2));
    R(0) = (uint32_t)((R(2)+0x1ull));
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d34d8; }
    goto L_18d34c3;
L_18d34c3:
    R(10) = (uint32_t)(LD32((R(14)+R(2)*4)));
    R(1) = (uint32_t)((R(2)+0x2ull));
    R(14) = (uint32_t)(LD32((R(14)+R(0)*4)));
    R(0) = LDS64((R(5)+0x30ull));
    R(15) = (uint32_t)(LD32((R(0)+R(1)*4)));
    goto L_18d34ea;
L_18d34d8:
    R(14) = (uint32_t)(LD16((R(0)+R(0))));
    R(0) = (uint32_t)((R(2)+0x2ull));
    R(15) = (uint32_t)(LD16((R(0)+R(0))));
    R(10) = (uint32_t)(LD16((R(2)+R(2))));
    goto L_18d34ea;
L_18d34ea:
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS32((R(5)), (uint64_t)(uint32_t)R(15));
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS32((R(5)+0x4cull), (uint64_t)(uint32_t)R(14));
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    STS32((R(5)+0x48ull), (uint64_t)(uint32_t)R(10));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3550; }
    goto L_18d3505;
L_18d3505:
    R(2) = LDS64((R(5)+0x38ull));
    R(9) = (uint32_t)(0x1ull);
    goto L_18d3510;
L_18d3510:
    R(0) = (uint32_t)(LD32((R(2))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(8));
    if (CC_E(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(8) = (uint32_t)R(8); }
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(6));
    if (CC_E(&F)) {
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(3) = (uint32_t)R(3); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) {
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    }
    else { R(6) = (uint32_t)R(6); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3540; }
    goto L_18d3537;
L_18d3537:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3540; }
    goto L_18d353b;
L_18d353b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d354b; }
    goto L_18d3540;
L_18d3540:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(2), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d3549ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d3510; }
    goto L_18d354b;
L_18d354b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d35a2; }
    goto L_18d3550;
L_18d3550:
    R(8) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d356d; }
    goto L_18d355b;
L_18d355b:
    R(1) = LD64((R(7)));
    goto L_18d3560;
L_18d3560:
    { uint64_t a_ = LD32((R(1)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d356d; }
    goto L_18d3566;
L_18d3566:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d356bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d3560; }
    goto L_18d356d;
L_18d356d:
    R(1) = LD64((R(7)));
    R(9) = (R(1)+R(8)*4);
    R(1) = (R(1)+R(2)*4);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d35a2; }
    goto L_18d357d;
L_18d357d:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3597; }
    goto L_18d3589;
L_18d3589:
    R(2) = (R(5)+0x48ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d3595ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_18d35a2;
L_18d3597:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d359f; }
    goto L_18d359c;
L_18d359c:
    ST32((R(9)), (uint64_t)(uint32_t)R(10));
    goto L_18d359f;
L_18d359f:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18d35a2;
L_18d35a2:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(3), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d35f6; }
    goto L_18d35a6;
L_18d35a6:
    R(8) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d35c1; }
    goto L_18d35b1;
L_18d35b1:
    R(1) = LD64((R(7)));
    goto L_18d35b4;
L_18d35b4:
    { uint64_t a_ = LD32((R(1)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d35c1; }
    goto L_18d35ba;
L_18d35ba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d35bfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d35b4; }
    goto L_18d35c1;
L_18d35c1:
    R(1) = LD64((R(7)));
    R(9) = (R(1)+R(8)*4);
    R(1) = (R(1)+R(2)*4);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d35f6; }
    goto L_18d35d1;
L_18d35d1:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d35eb; }
    goto L_18d35dd;
L_18d35dd:
    R(2) = (R(5)+0x4cull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d35e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_18d35f6;
L_18d35eb:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d35f3; }
    goto L_18d35f0;
L_18d35f0:
    ST32((R(9)), (uint64_t)(uint32_t)R(14));
    goto L_18d35f3;
L_18d35f3:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18d35f6;
L_18d35f6:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d3652; }
    goto L_18d35fb;
L_18d35fb:
    R(8) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d361d; }
    goto L_18d3606;
L_18d3606:
    R(1) = LD64((R(7)));
    goto L_18d3610;
L_18d3610:
    { uint64_t a_ = LD32((R(1)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(15), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d361d; }
    goto L_18d3616;
L_18d3616:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d361bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d3610; }
    goto L_18d361d;
L_18d361d:
    R(1) = LD64((R(7)));
    R(9) = (R(1)+R(8)*4);
    R(1) = (R(1)+R(2)*4);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d3652; }
    goto L_18d362d;
L_18d362d:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3647; }
    goto L_18d3639;
L_18d3639:
    R(2) = (R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d3645ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_18d3652;
L_18d3647:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d364f; }
    goto L_18d364c;
L_18d364c:
    ST32((R(9)), (uint64_t)(uint32_t)R(15));
    goto L_18d364f;
L_18d364f:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18d3652;
L_18d3652:
    R(14) = LDS64((R(5)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = LDS32((R(5)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d365dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d34b0; }
    goto L_18d3663;
L_18d3663:
    R(15) = LDS64((R(5)+0x118ull));
    goto L_18d366a;
L_18d366a:
    R(6) = LDS64((R(5)+0x128ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d36fe; }
    goto L_18d367a;
L_18d367a:
    R(0) = (uint32_t)(LDS32((R(5)+0x28ull)));
    R(1) = (uint32_t)(LD32((R(6)+0x8ull)));
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d369c; }
    goto L_18d368e;
L_18d368e:
    R(2) = (R(5));
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18d369aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_18d36b0;
L_18d369c:
    R(0) = LD64((R(6)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d36ad; }
    goto L_18d36a8;
L_18d36a8:
    R(0) = (uint32_t)(LDS32((R(5)+0x28ull)));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18d36ad;
L_18d36ad:
    { uint64_t a_ = LD32((R(6)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x8ull), r_);
    }
    goto L_18d36b0;
L_18d36b0:
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = LDS32((R(5)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d36fe; }
    goto L_18d36b7;
L_18d36b7:
    goto L_18d36c0;
L_18d36c0:
    R(0) = LDS64((R(5)+0x20ull));
    R(1) = (uint32_t)(LD32((R(6)+0x8ull)));
    R(8) = (R(0)+R(3)*4);
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d36e3; }
    goto L_18d36d6;
L_18d36d6:
    R(2) = R(8);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18d36e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_18d36f7;
L_18d36e3:
    R(0) = LD64((R(6)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d36f4; }
    goto L_18d36ef;
L_18d36ef:
    R(0) = (uint32_t)(LD32((R(8))));
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    goto L_18d36f4;
L_18d36f4:
    { uint64_t a_ = LD32((R(6)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x8ull), r_);
    }
    goto L_18d36f7;
L_18d36f7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LDS32((R(5)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d36fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d36c0; }
    goto L_18d36fe;
L_18d36fe:
    R(3) = LDS64((R(5)+0x38ull));
    goto L_18d3702;
L_18d3702:
    R(0) = (uint32_t)(LDS32((R(5)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3727; }
    goto L_18d370c;
L_18d370c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d3727; }
    goto L_18d3710;
L_18d3710:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3727; }
    goto L_18d3715;
L_18d3715:
    R(4) -= 8; STS64(R(4), 0x18d371aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d3727ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_18d3727;
L_18d3727:
    R(0) = (uint32_t)(LDS32((R(5)+0x14ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3750; }
    goto L_18d3731;
L_18d3731:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d3750; }
    goto L_18d3735;
L_18d3735:
    R(3) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3750; }
    goto L_18d373e;
L_18d373e:
    R(4) -= 8; STS64(R(4), 0x18d3743ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d3750ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_18d3750;
L_18d3750:
    R(0) = (uint32_t)(LDS32((R(5)+0x2cull)));
    R(14) = LDS64((R(5)+0x30ull));
    R(12) = (uint32_t)(LDS32((R(5)+0x18ull)));
    R(13) = LDS64((R(5)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d3764ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d31e3; }
    goto L_18d376a;
L_18d376a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d376cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d31e3; }
    goto L_18d3772;
L_18d3772:
    R(3) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d3779ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d31e3; }
    goto L_18d377f;
L_18d377f:
    R(4) -= 8; STS64(R(4), 0x18d3784ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d3791ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d3791ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d31e3;
L_18d3796:
    R(6) = LDS64((R(5)+0x128ull));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d379dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d3702;
L_18d37a2:
    R(4) -= 8; STS64(R(4), 0x18d37a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(1) = R(0);
    R(8) = 0x1d2aa40ull;
    R(0) = 0x1d2aa00ull;
    R(9) = (uint32_t)(0x3afull);
    R(2) = (uint32_t)(0x8ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18d37cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = (uint32_t)(LDS32((R(5)+0x44ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d37f6; }
    goto L_18d37d7;
L_18d37d7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d37f6; }
    goto L_18d37db;
L_18d37db:
    R(3) = LDS64((R(5)+0x38ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d37f6; }
    goto L_18d37e4;
L_18d37e4:
    R(4) -= 8; STS64(R(4), 0x18d37e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d37f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_18d37f6;
L_18d37f6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d381f; }
    goto L_18d37ff;
L_18d37ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(13), b_ = (uint64_t)(uint32_t)R(13), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d381f; }
    goto L_18d3804;
L_18d3804:
    R(3) = LDS64((R(5)+0x8ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d381f; }
    goto L_18d380d;
L_18d380d:
    R(4) -= 8; STS64(R(4), 0x18d3812ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d381full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_18d381f;
L_18d381f:
    R(0) = (uint32_t)(LDS32((R(5)+0x2cull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3848; }
    goto L_18d3829;
L_18d3829:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d3848; }
    goto L_18d382d;
L_18d382d:
    R(3) = LDS64((R(5)+0x20ull));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3848; }
    goto L_18d3836;
L_18d3836:
    R(4) -= 8; STS64(R(4), 0x18d383bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d3848ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0];  }
    goto L_18d3848;
L_18d3848:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18d384a;
L_18d384a:
    R(1) = (R(5)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x18d3853ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18c4020(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) = (R(5)+0xc8ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; return;
L_18d386a:
    R(12) = (uint32_t)(LDS32((R(5)+0x68ull)));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(5)), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d38e0; }
    goto L_18d3878;
L_18d3878:
    R(14) = LDS64((R(5)+0x88ull));
    goto L_18d3880;
L_18d3880:
    { uint64_t a_ = LD8((R(3)+R(14))), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d38d6; }
    goto L_18d3887;
L_18d3887:
    R(8) = (uint32_t)(LD32((R(7)+0x8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d38a1; }
    goto L_18d3892;
L_18d3892:
    R(1) = LD64((R(7)));
    goto L_18d3895;
L_18d3895:
    { uint64_t a_ = LD32((R(1)+R(2)*4)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d38a1; }
    goto L_18d389a;
L_18d389a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d389full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d3895; }
    goto L_18d38a1;
L_18d38a1:
    R(1) = LD64((R(7)));
    R(9) = (R(1)+R(8)*4);
    R(1) = (R(1)+R(2)*4);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d38d6; }
    goto L_18d38b1;
L_18d38b1:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d38cb; }
    goto L_18d38bd;
L_18d38bd:
    R(2) = (R(5));
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d38c9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_18d38d6;
L_18d38cb:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d38d3; }
    goto L_18d38d0;
L_18d38d0:
    ST32((R(9)), (uint64_t)(uint32_t)R(3));
    goto L_18d38d3;
L_18d38d3:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18d38d6;
L_18d38d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    STS32((R(5)), (uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d38deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d3880; }
    goto L_18d38e0;
L_18d38e0:
    { uint64_t a_ = LD32((R(7)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d390c; }
    goto L_18d38e6;
L_18d38e6:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d390c; }
    goto L_18d38eb;
L_18d38eb:
    R(3) = LDS64((R(5)+0x110ull));
    R(9) = R(6);
    R(8) = LDS64((R(5)+0x120ull));
    R(1) = R(3);
    R(2) = R(15);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18d390cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; F_18cee70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; 
    goto L_18d390c;
L_18d390c:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; rt_loop_tick(c, 0x18d390eull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0];  } goto L_18d384a;
}

void F_18d3920(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18d3920:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x38ull), R(13));
    R(13) = R(1);
    R(1) = (R(4)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18d3944ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18cd330(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(15) = LDS64((R(4)+0x20ull));
    R(7) = (uint32_t)(0x1ull);
    R(3) = (uint32_t)(LDS32((R(4)+0x28ull)));
    goto L_18d3960;
L_18d3960:
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (uint32_t)((uint64_t)(uint32_t)R(7));
    goto L_18d3966;
L_18d3966:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d3a01; }
    goto L_18d396f;
L_18d396f:
    R(8) = (uint32_t)(LD32((R(15)+R(11)*8)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(9) = (uint32_t)(LD32((R(15)+R(11)*8+0x4ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d39a9; }
    goto L_18d3980;
L_18d3980:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    R(0) = (R(15)+R(0)*8);
    goto L_18d3987;
L_18d3987:
    R(2) = (uint32_t)(LD32((R(0))));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d3994; }
    goto L_18d398e;
L_18d398e:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d39b1; }
    goto L_18d3994;
L_18d3994:
    { uint64_t a_ = LD32((R(0)+0x4ull)), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d399f; }
    goto L_18d399a;
L_18d399a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d39b1; }
    goto L_18d399f;
L_18d399f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(0), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d39a7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d3987; }
    goto L_18d39a9;
L_18d39a9:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d39afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d3966;
L_18d39b1:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    R(2) = (uint32_t)((R(1)+0x1ull));
    R(8) = (R(15)+R(0)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d39d6; }
    goto L_18d39be;
L_18d39be:
    goto L_18d39c0;
L_18d39c0:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d39cc; }
    goto L_18d39c5;
L_18d39c5:
    R(1) = LD64((R(15)+R(2)*8));
    ST64((R(8)), R(1));
    goto L_18d39cc;
L_18d39cc:
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d39d4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d39c0; }
    goto L_18d39d6;
L_18d39d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((R(11)+0x1ull));
    R(8) = (R(15)+R(11)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d39fa; }
    goto L_18d39e4;
L_18d39e4:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d39f0; }
    goto L_18d39e9;
L_18d39e9:
    R(1) = LD64((R(15)+R(2)*8));
    ST64((R(8)), R(1));
    goto L_18d39f0;
L_18d39f0:
    { uint64_t a_ = R(8), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d39f8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d39e4; }
    goto L_18d39fa;
L_18d39fa:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d39fcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d3960;
L_18d3a01:
    { uint64_t a_ = (uint64_t)(uint32_t)R(12), b_ = 0xffffffffull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(12) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18d3aba; }
    goto L_18d3a0d;
L_18d3a0d:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3aba; }
    goto L_18d3a16;
L_18d3a16:
    R(0) = (uint32_t)(LD32((R(13)+0xcull)));
    R(1) = (uint32_t)(LD32((R(13)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(2) = (uint32_t)(LD32((R(15))));
    R(12) = (uint32_t)(LD32((R(15)+0x4ull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(12));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3a4e; }
    goto L_18d3a3c;
L_18d3a3c:
    R(2) = (R(4)+0x80ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x18d3a4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18d3a62;
L_18d3a4e:
    R(0) = LD64((R(13)));
    R(8) = (R(0)+R(1)*4);
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3a5e; }
    goto L_18d3a5b;
L_18d3a5b:
    ST32((R(8)), (uint64_t)(uint32_t)R(2));
    goto L_18d3a5e;
L_18d3a5e:
    { uint64_t a_ = LD32((R(13)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+0x8ull), r_);
    }
    goto L_18d3a62;
L_18d3a62:
    R(0) = (uint32_t)(LD32((R(13)+0xcull)));
    R(1) = (uint32_t)(LD32((R(13)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3a84; }
    goto L_18d3a72;
L_18d3a72:
    R(2) = (R(4)+0x88ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x18d3a82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18d3a98;
L_18d3a84:
    R(0) = LD64((R(13)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3a94; }
    goto L_18d3a91;
L_18d3a91:
    ST32((R(2)), (uint64_t)(uint32_t)R(12));
    goto L_18d3a94;
L_18d3a94:
    { uint64_t a_ = LD32((R(13)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+0x8ull), r_);
    }
    goto L_18d3a98;
L_18d3a98:
    R(2) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d3ab8; }
    goto L_18d3a9f;
L_18d3a9f:
    goto L_18d3aa0;
L_18d3aa0:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3aae; }
    goto L_18d3aa5;
L_18d3aa5:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(7));
    R(1) = LD64((R(15)+R(0)*8));
    ST64((R(2)), R(1));
    goto L_18d3aae;
L_18d3aae:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d3ab6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d3aa0; }
    goto L_18d3ab8;
L_18d3ab8:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    goto L_18d3aba;
L_18d3aba:
    STS64((R(4)+0x70ull), R(5));
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x30ull), R(14));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3bd0; }
    goto L_18d3ad1;
L_18d3ad1:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18d3ad3;
L_18d3ad3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d3c21; }
    goto L_18d3adb;
L_18d3adb:
    R(14) = (R(7)*8);
    R(5) = (uint32_t)(LD32((R(14)+R(15))));
    R(6) = (uint32_t)(LD32((R(14)+R(15)+0x4ull)));
    STS32((R(4)+0x80ull), (uint64_t)(uint32_t)R(5));
    STS32((R(4)+0x88ull), (uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3b68; }
    goto L_18d3aff;
L_18d3aff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(12), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3b08; }
    goto L_18d3b04;
L_18d3b04:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d3b06ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d3ad3;
L_18d3b08:
    R(0) = (uint32_t)(LD32((R(13)+0xcull)));
    R(1) = (uint32_t)(LD32((R(13)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3b2a; }
    goto L_18d3b18;
L_18d3b18:
    R(2) = (R(4)+0x80ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x18d3b28ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18d3b3d;
L_18d3b2a:
    R(0) = LD64((R(13)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3b39; }
    goto L_18d3b37;
L_18d3b37:
    ST32((R(2)), (uint64_t)(uint32_t)R(5));
    goto L_18d3b39;
L_18d3b39:
    { uint64_t a_ = LD32((R(13)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+0x8ull), r_);
    }
    goto L_18d3b3d;
L_18d3b3d:
    R(2) = (R(15)+R(7)*8);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d3bc6; }
    goto L_18d3b4a;
L_18d3b4a:
    goto L_18d3b50;
L_18d3b50:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3b5c; }
    goto L_18d3b55;
L_18d3b55:
    R(1) = LD64((R(15)+R(7)*8));
    ST64((R(2)), R(1));
    goto L_18d3b5c;
L_18d3b5c:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d3b64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d3b50; }
    goto L_18d3b66;
L_18d3b66:
    goto L_18d3bc6;
L_18d3b68:
    R(0) = (uint32_t)(LD32((R(13)+0xcull)));
    R(1) = (uint32_t)(LD32((R(13)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3b8a; }
    goto L_18d3b78;
L_18d3b78:
    R(2) = (R(4)+0x88ull);
    R(1) = R(13);
    R(4) -= 8; STS64(R(4), 0x18d3b88ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18b1a10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    goto L_18d3b9d;
L_18d3b8a:
    R(0) = LD64((R(13)));
    R(2) = (R(0)+R(1)*4);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3b99; }
    goto L_18d3b97;
L_18d3b97:
    ST32((R(2)), (uint64_t)(uint32_t)R(6));
    goto L_18d3b99;
L_18d3b99:
    { uint64_t a_ = LD32((R(13)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+0x8ull), r_);
    }
    goto L_18d3b9d;
L_18d3b9d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    R(2) = (R(14)+R(15));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d3bc6; }
    goto L_18d3baa;
L_18d3baa:
    goto L_18d3bb0;
L_18d3bb0:
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3bbc; }
    goto L_18d3bb5;
L_18d3bb5:
    R(1) = LD64((R(15)+R(7)*8));
    ST64((R(2)), R(1));
    goto L_18d3bbc;
L_18d3bbc:
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d3bc4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d3bb0; }
    goto L_18d3bc6;
L_18d3bc6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d3bcaull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d3ad1; }
    goto L_18d3bd0;
L_18d3bd0:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18d3bd2;
L_18d3bd2:
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    R(14) = LDS64((R(4)+0x30ull));
    R(13) = LDS64((R(4)+0x38ull));
    R(12) = LDS64((R(4)+0x40ull));
    R(7) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    R(5) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3c16; }
    goto L_18d3bfb;
L_18d3bfb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d3c16; }
    goto L_18d3bff;
L_18d3bff:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3c16; }
    goto L_18d3c04;
L_18d3c04:
    R(4) -= 8; STS64(R(4), 0x18d3c09ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; 
    R(2) = R(15);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d3c16ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11];  }
    goto L_18d3c16;
L_18d3c16:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(4), b_ = 0x58ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
L_18d3c21:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d3c23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d3bd2;
}

void F_18d3c30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18d3c30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    R(6) = R(2);
    R(3) = R(1);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { goto L_18d3c59; }
    goto L_18d3c54;
L_18d3c54:
    R(5) = (uint32_t)((R(0)+0x1ull));
    goto L_18d3c60;
L_18d3c59:
    R(5) = (uint32_t)((R(0)+R(0)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3c7d; }
    goto L_18d3c60;
L_18d3c60:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(8) = 0x1d273d0ull;
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    R(9) = (uint32_t)(0x229ull);
    R(4) -= 8; STS64(R(4), 0x18d3c78ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18ce7e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(7) = R(0);
    goto L_18d3c7f;
L_18d3c7d:
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18d3c7f;
L_18d3c7f:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = R(7);
    R(2) = LD64((R(3)));
    R(8) = (R(7)+R(0)*8);
    { uint64_t a_ = R(8), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d3ca9; }
    goto L_18d3c91;
L_18d3c91:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3c9c; }
    goto L_18d3c96;
L_18d3c96:
    R(0) = LD64((R(2)));
    ST64((R(1)), R(0));
    goto L_18d3c9c;
L_18d3c9c:
    { uint64_t a_ = R(1), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18d3ca7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18d3c91; }
    goto L_18d3ca9;
L_18d3ca9:
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(1) = (R(7)+R(0)*8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3cbb; }
    goto L_18d3cb5;
L_18d3cb5:
    R(0) = LD64((R(6)));
    ST64((R(1)), R(0));
    goto L_18d3cbb;
L_18d3cbb:
    { uint64_t a_ = LD32((R(3)+0xcull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(6) = LD64((R(3)));
    if (CC_L(&F)) { goto L_18d3cdb; }
    goto L_18d3cc4;
L_18d3cc4:
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3cdb; }
    goto L_18d3cc9;
L_18d3cc9:
    R(4) -= 8; STS64(R(4), 0x18d3cceull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d3cdbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    goto L_18d3cdb;
L_18d3cdb:
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    R(6) = LDS64((R(4)+0x40ull));
    ST32((R(3)+0xcull), (uint64_t)(uint32_t)R(5));
    R(5) = LDS64((R(4)+0x38ull));
    R(0) = (R(7)+R(1)*8);
    ST64((R(3)), R(7));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(3)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18d3d10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18d3d10:
    STS64((R(4)+0x10ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(7) = R(1);
    R(3) = (uint32_t)(LD16((R(0)+0x2ull)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(3) = r_;
    }
    if (CC_E(&F)) { goto L_18d3d8e; }
    goto L_18d3d2a;
L_18d3d2a:
    STS64((R(4)+0x40ull), R(6));
    R(4) -= 8; STS64(R(4), 0x18d3d34ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(6) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d3d3cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d3d45ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d3d52; }
    goto L_18d3d49;
L_18d3d49:
    R(0) = 0x1d27440ull;
    goto L_18d3d65;
L_18d3d52:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c60ull;
    R(4) -= 8; STS64(R(4), 0x18d3d65ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18d3d65;
L_18d3d65:
    R(10) = LD64((R(6)));
    R(9) = 0x1d2a660ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x45ull);
    R(2) = R(3);
    R(1) = R(6);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d3d84ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(6) = LDS64((R(4)+0x40ull));
    R(1) = R(0);
    goto L_18d3d90;
L_18d3d8e:
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18d3d90;
L_18d3d90:
    R(0) = LD64((R(7)+0x8ull));
    R(3) = LDS64((R(4)+0x48ull));
    ST64((R(0)+0x8ull), R(1));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18d3db0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18d3db0:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x50ull);
    R(9) = (uint32_t)(LD32((R(2)+0x10ull)));
    R(15) = R(8);
    STS64((R(5)+0x38ull), R(3));
    R(14) = R(1);
    R(3) = R(2);
    STS64((R(5)+0x40ull), R(6));
    STS64((R(5)+0x48ull), R(7));
    R(13) = 0xffffffffffffff0ull;
    R(0) = (R(9)+R(9)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (R(0)+0xfull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3dfa; }
    goto L_18d3df7;
L_18d3df7:
    R(2) = R(13);
    goto L_18d3dfa;
L_18d3dfa:
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(4) -= 8; STS64(R(4), 0x18d3e06ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = LD64((R(3)+0x8ull));
    { uint64_t a_ = R(4), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(12) = (R(4)+0x50ull);
    R(2) = R(12);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3e3b; }
    goto L_18d3e1a;
L_18d3e1a:
    R(8) = (uint32_t)(LD32((R(3))));
    goto L_18d3e20;
L_18d3e20:
    x0_ = XLD((R(1)), 8);
    XST((R(2)), x0_, 8);
    R(2) = (R(2)+0xcull);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18d3e39ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18d3e20; }
    goto L_18d3e3b;
L_18d3e3b:
    R(1) = LD64((R(3)+0x38ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3ee1; }
    goto L_18d3e4e;
L_18d3e4e:
    R(2) = (uint32_t)(LD32((R(3)+0x40ull)));
    R(7) = (R(2)*4);
    R(0) = (R(7)+0xfull);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3e65; }
    goto L_18d3e62;
L_18d3e62:
    R(0) = R(13);
    goto L_18d3e65;
L_18d3e65:
    { uint64_t a_ = R(0), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(4) -= 8; STS64(R(4), 0x18d3e6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t a_ = LD8((R(3)+0x48ull)), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = (R(4)+0x50ull);
    if (CC_E(&F)) { goto L_18d3eb9; }
    goto L_18d3e7c;
L_18d3e7c:
    R(10) = (R(7)+0x3ull);
    R(2) = R(6);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(10) = r_;
    } }
    R(0) = (R(7)+R(6));
    { uint64_t a_ = R(6), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(9) = R(8);
    if (CC_A(&F)) {
    R(10) = R(8);
    }
    { uint64_t a_ = R(10), b_ = R(10), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3ee1; }
    goto L_18d3e9a;
L_18d3e9a:
    goto L_18d3ea0;
L_18d3ea0:
    R(0) = (uint32_t)(LD16((R(1))));
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(2) = (R(2)+0x4ull);
    R(0) = (uint32_t)(LD32((R(3)+0x30ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = R(10), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18d3eb5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18d3ea0; }
    goto L_18d3eb7;
L_18d3eb7:
    goto L_18d3ee1;
L_18d3eb9:
    R(9) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3ee1; }
    goto L_18d3ec0;
L_18d3ec0:
    R(10) = (uint32_t)(LD32((R(3)+0x30ull)));
    goto L_18d3ed0;
L_18d3ed0:
    R(0) = (uint32_t)(LD32((R(1))));
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(9) = (R(9)+0x4ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18d3edfull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18d3ed0; }
    goto L_18d3ee1;
L_18d3ee1:
    R(1) = LD64((R(3)+0x20ull));
    R(10) = R(8);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3faf; }
    goto L_18d3ef1;
L_18d3ef1:
    R(9) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(0) = (R(9)+R(9)*4);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    R(2) = (R(0)+0xfull);
    { uint64_t a_ = R(2), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d3f09; }
    goto L_18d3f06;
L_18d3f06:
    R(2) = R(13);
    goto L_18d3f09;
L_18d3f09:
    { uint64_t a_ = R(2), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = R(2);
    R(4) -= 8; STS64(R(4), 0x18d3f15ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = R(4), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(10) = (R(4)+0x50ull);
    R(2) = R(10);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3f4a; }
    goto L_18d3f25;
L_18d3f25:
    R(11) = (uint32_t)(LD32((R(3)+0x18ull)));
    goto L_18d3f30;
L_18d3f30:
    x0_ = XLD((R(1)), 16);
    R(2) = (R(2)+0x14ull);
    XST((R(2)+0xffffffffffffffecull), x0_, 16);
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(11), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    ST32((R(2)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18d3f48ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18d3f30; }
    goto L_18d3f4a;
L_18d3f4a:
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d3faf; }
    goto L_18d3f4f;
L_18d3f4f:
    R(11) = (uint32_t)(LD32((R(3)+0x28ull)));
    R(2) = (uint32_t)(0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d3faf; }
    goto L_18d3f5d;
L_18d3f5d:
    R(9) = (R(10)+0x24ull);
    goto L_18d3f61;
L_18d3f61:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (R(9)+0x14ull);
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD16((R(10)+R(1)*4+0x10ull)));
    { uint64_t a_ = LD16((R(9)+0xffffffffffffffecull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_A(&F)) {
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(8) = (uint32_t)R(8); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18d3f80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18d3f61; }
    goto L_18d3f82;
L_18d3f82:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d3faf; }
    goto L_18d3f87;
L_18d3f87:
    x1_ = XLD((R(10)), 16);
    R(2) = (uint32_t)(LD32((R(10)+0x10ull)));
    R(1) = (R(8)+R(8)*4);
    x0_ = XLD((R(10)+R(1)*4), 16);
    XST((R(10)), x0_, 16);
    R(0) = (uint32_t)(LD32((R(10)+R(1)*4+0x10ull)));
    ST32((R(10)+0x10ull), (uint64_t)(uint32_t)R(0));
    XST((R(10)+R(1)*4), x1_, 16);
    ST32((R(10)+R(1)*4+0x10ull), (uint64_t)(uint32_t)R(2));
    goto L_18d3faf;
L_18d3faf:
    R(0) = (uint32_t)(LD16((R(3)+0x48ull)));
    R(9) = R(6);
    R(2) = (uint32_t)(LD32((R(3)+0x10ull)));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = 0x10ull, r_ = (a_ & b_) & 0xFFFFull;
    FL(F_LOGIC, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS64((R(4)+0x40ull), R(15));
    R(8) = R(12);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_E(&F));
    R(1) = R(14);
    STS8((R(4)+0x38ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x28ull)));
    STS64((R(4)+0x30ull), R(10));
    STS32((R(4)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x40ull)));
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18d3fe7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18e1fa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d401a; }
    goto L_18d3feb;
L_18d3feb:
    R(4) -= 8; STS64(R(4), 0x18d3ff0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(1) = R(0);
    R(8) = 0x1d2a810ull;
    R(0) = 0x1d2a928ull;
    R(9) = (uint32_t)(0x138ull);
    R(2) = (uint32_t)(0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x18d4016ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fc400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18d402e;
L_18d401a:
    R(2) = (uint32_t)(LD8((R(3)+0x48ull)));
    R(1) = R(14);
    { unsigned n_ = (unsigned)(0x6ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(2), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x18d402cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18d0090(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18d402e;
L_18d402e:
    R(3) = LDS64((R(5)+0x38ull));
    R(6) = LDS64((R(5)+0x40ull));
    R(7) = LDS64((R(5)+0x48ull));
    R(4) = R(5);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18d4050(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13];
L_18d4050:
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff10ull);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LD64((R(1)+0x8ull));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(2));
    R(6) = R(1);
    ST16((R(0)), (uint64_t)(uint16_t)R(3));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(8) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(0); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    { uint64_t a_ = (uint64_t)(uint16_t)R(0), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(0) = (R(0) & ~0xFFFFull) | (uint16_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(0) = LD64((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), b_ = (uint64_t)(uint16_t)R(8), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    ST16((R(0)+0x2ull), (uint64_t)(uint16_t)R(8));
    R(4) -= 8; STS64(R(4), 0x18d409full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; F_18d3d10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d40ae; }
    goto L_18d40a3;
L_18d40a3:
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
L_18d40ae:
    XSTS((R(4)+0x150ull), x12_, 16);
    R(0) = (uint32_t)((R(3)+0xffffffffffffffffull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    x_XORPS(&x12_, x12_);
    STS64((R(4)+0x20ull), 0x0ull);
    STS32((R(4)+0x28ull), 0x0ull);
    STS64((R(4)+0x30ull), 0x0ull);
    x12_.f[0] = (float)((int64_t)(int64_t)R(1));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS32((R(4)+0x38ull), 0x0ull);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d4a16; }
    goto L_18d40f5;
L_18d40f5:
    STS64((R(4)+0x1e8ull), R(7));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x1e0ull), R(12));
    STS64((R(4)+0x1d8ull), R(13));
    STS64((R(4)+0x1d0ull), R(14));
    STS64((R(4)+0x1c8ull), R(15));
    XSTS((R(4)+0x1b0ull), x6_, 16);
    XSTS((R(4)+0x1a0ull), x7_, 16);
    x7_ = XLDS(0x1f70010ull, 4);
    XSTS((R(4)+0x190ull), x8_, 16);
    x8_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(4)+0x180ull), x9_, 16);
    XSTS((R(4)+0x170ull), x10_, 16);
    XSTS((R(4)+0x160ull), x11_, 16);
    x_XORPS(&x11_, x11_);
    XSTS((R(4)+0x140ull), x13_, 16);
    x13_ = XLDS(0x1f6dca8ull, 4);
    STS32((R(5)+0x128ull), (uint64_t)(uint32_t)R(0));
    goto L_18d4180;
L_18d4180:
    STS32((R(5)+0x120ull), (uint64_t)(uint32_t)R(1));
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d499b; }
    goto L_18d4191;
L_18d4191:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(1));
    x_XORPS(&x0_, x0_);
    x9_ = x13_;
    x10_ = x8_;
    x_DIVSS(&x9_, x12_);
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(3); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(3) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(1); uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(3) = (uint32_t)(r_);
    }
    x_MULSS(&x0_, x9_);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(0));
    x_SUBSS(&x10_, x0_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(3));
    goto L_18d41d0;
L_18d41d0:
    x_XORPS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    x2_ = x8_;
    x3_ = x10_;
    x_XORPS(&x5_, x5_);
    x4_ = x8_;
    x0_.f[0] = (float)((int64_t)(int64_t)R(0));
    x_MULSS(&x0_, x9_);
    x_SUBSS(&x2_, x0_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x1_ = x2_;
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x8_);
    x_ADDSS(&x1_, x0_);
    x_SQRTSS(&x5_, x1_);
    rt_ucomi(&F, x5_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18d4220; }
    goto L_18d4214;
L_18d4214:
    x_DIVSS(&x4_, x5_);
    x_MULSS(&x2_, x4_);
    x_MULSS(&x3_, x4_);
    goto L_18d4220;
L_18d4220:
    R(0) = LD64((R(6)+0x8ull));
    R(2) = (R(5)+0xffffffffffffffb4ull);
    R(11) = LD64((R(6)+0x10ull));
    x0_ = x4_;
    x_XORPS(&x0_, x7_);
    XSTS((R(5)+0xffffffffffffffb4ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 4);
    R(10) = LD64((R(0)+0x18ull));
    R(13) = LD64((R(0)+0x20ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x50ull), R(0));
    XSTS((R(5)+0xffffffffffffffb8ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffbcull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffc0ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffc4ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffc8ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffccull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffd0ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffd4ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffd8ull), x4_, 4);
    XSTS((R(5)+0xffffffffffffffdcull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffe0ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffffe8ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffffecull), x2_, 4);
    XSTS((R(5)+0xfffffffffffffff0ull), x3_, 4);
    XSTS((R(5)+0xfffffffffffffff4ull), x4_, 4);
    XSTS((R(5)+0xfffffffffffffff8ull), x0_, 4);
    XSTS((R(5)+0xfffffffffffffffcull), x3_, 4);
    XSTS((R(5)), x2_, 4);
    XSTS((R(5)+0x4ull), x4_, 4);
    XSTS((R(5)+0x8ull), x3_, 4);
    XSTS((R(5)+0xcull), x2_, 4);
    XSTS((R(5)+0x10ull), x2_, 4);
    XSTS((R(5)+0x14ull), x0_, 4);
    XSTS((R(5)+0x18ull), x3_, 4);
    XSTS((R(5)+0x1cull), x2_, 4);
    XSTS((R(5)+0x20ull), x4_, 4);
    XSTS((R(5)+0x24ull), x3_, 4);
    XSTS((R(5)+0x28ull), x3_, 4);
    XSTS((R(5)+0x2cull), x2_, 4);
    XSTS((R(5)+0x30ull), x0_, 4);
    XSTS((R(5)+0x34ull), x3_, 4);
    XSTS((R(5)+0x38ull), x2_, 4);
    XSTS((R(5)+0x3cull), x4_, 4);
    STS64((R(5)+0xffffffffffffff98ull), R(10));
    STS64((R(5)+0xffffffffffffffa0ull), R(2));
    STS64((R(5)+0xffffffffffffffa8ull), 0xcull);
    goto L_18d4310;
L_18d4310:
    R(3) = (uint32_t)(LD8((R(4)+R(0)+0x20ull)));
    x4_ = XLD((R(2)), 4);
    x5_ = XLD((R(2)+0xfffffffffffffffcull), 4);
    x3_ = x4_;
    x6_ = XLD((R(2)+0x4ull), 4);
    x0_ = x5_;
    R(1) = (R(3)+R(3)*2);
    STS64((R(4)+0x58ull), 0x0ull);
    x_MULSS(&x3_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x1_ = x6_;
    STS64((R(4)+0x60ull), 0x0ull);
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    STS64((R(4)+0x68ull), 0x0ull);
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x8ull), 4));
    STS64((R(4)+0x70ull), 0x0ull);
    x_ADDSS(&x3_, x0_);
    x_ADDSS(&x3_, x1_);
    goto L_18d4370;
L_18d4370:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(14) = (uint32_t)(LD16((R(10)+R(0)*4)));
    R(15) = (uint32_t)(LD16((R(10)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18d4556; }
    goto L_18d438e;
L_18d438e:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((R(15)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    goto L_18d43b0;
L_18d43b0:
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    x2_ = x4_;
    R(9) = (uint32_t)(LD8((R(0)+R(13))));
    x0_ = x5_;
    x1_ = x6_;
    R(1) = (R(9)+R(9)*2);
    x_MULSS(&x2_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d4416; }
    goto L_18d43e7;
L_18d43e7:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d4416; }
    goto L_18d4408;
L_18d4408:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = x2_;
    ST32((R(4)+R(2)*4+0x58ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    goto L_18d4416;
L_18d4416:
    R(8) = (uint32_t)(LD8((R(10)+R(13))));
    x2_ = x4_;
    x0_ = x5_;
    x1_ = x6_;
    R(1) = (R(8)+R(8)*2);
    x_MULSS(&x2_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d4478; }
    goto L_18d4449;
L_18d4449:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(9) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d4478; }
    goto L_18d446a;
L_18d446a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = x2_;
    ST32((R(4)+R(2)*4+0x58ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(8));
    goto L_18d4478;
L_18d4478:
    R(0) = (uint32_t)((R(10)+0x1ull));
    x2_ = x4_;
    R(9) = (uint32_t)(LD8((R(0)+R(13))));
    x0_ = x5_;
    x1_ = x6_;
    R(1) = (R(9)+R(9)*2);
    x_MULSS(&x2_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d44de; }
    goto L_18d44af;
L_18d44af:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d44de; }
    goto L_18d44d0;
L_18d44d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = x2_;
    ST32((R(4)+R(2)*4+0x58ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    goto L_18d44de;
L_18d44de:
    R(0) = (uint32_t)((R(10)+0x2ull));
    x2_ = x4_;
    R(9) = (uint32_t)(LD8((R(0)+R(13))));
    x0_ = x5_;
    x1_ = x6_;
    R(1) = (R(9)+R(9)*2);
    x_MULSS(&x2_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d4544; }
    goto L_18d4515;
L_18d4515:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d4544; }
    goto L_18d4536;
L_18d4536:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = x2_;
    ST32((R(4)+R(2)*4+0x58ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    goto L_18d4544;
L_18d4544:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d454cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d43b0; }
    goto L_18d4552;
L_18d4552:
    R(10) = LDS64((R(5)+0xffffffffffffff98ull));
    goto L_18d4556;
L_18d4556:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d45c8; }
    goto L_18d455b;
L_18d455b:
    R(0) = (uint32_t)((R(7)+R(15)));
    x2_ = x4_;
    R(9) = (uint32_t)(LD8((R(0)+R(13))));
    x0_ = x5_;
    x1_ = x6_;
    R(1) = (R(9)+R(9)*2);
    x_MULSS(&x2_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d45c1; }
    goto L_18d4592;
L_18d4592:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x58ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d45c1; }
    goto L_18d45b3;
L_18d45b3:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = x2_;
    ST32((R(4)+R(2)*4+0x58ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    goto L_18d45c1;
L_18d45c1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d45c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d455b; }
    goto L_18d45c8;
L_18d45c8:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d45cbull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d4370; }
    goto L_18d45d1;
L_18d45d1:
    R(0) = LDS64((R(4)+0x50ull));
    x1_ = x4_;
    x0_ = x5_;
    STS64((R(4)+0x78ull), 0x0ull);
    x3_ = x6_;
    STS64((R(5)+0xffffffffffffff80ull), 0x0ull);
    STS64((R(5)+0xffffffffffffff88ull), 0x0ull);
    ST8((R(4)+R(0)+0x20ull), (uint64_t)(uint8_t)R(3));
    R(3) = (uint32_t)(LD8((R(4)+R(0)+0x30ull)));
    STS64((R(5)+0xffffffffffffff90ull), 0x0ull);
    R(1) = (R(3)+R(3)*2);
    x_MULSS(&x3_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    x_XORPS(&x3_, x7_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x3_, x1_);
    goto L_18d4630;
L_18d4630:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(7) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(12) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(14) = (uint32_t)(LD16((R(10)+R(0)*4)));
    R(15) = (uint32_t)(LD16((R(10)+R(0)*4+0x2ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18d4822; }
    goto L_18d464e;
L_18d464e:
    R(0) = (uint32_t)((R(14)+0xfffffffffffffffcull));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(10) = (uint32_t)((R(15)+0x1ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(7) = (uint32_t)((R(0)*4));
    goto L_18d4670;
L_18d4670:
    R(0) = (uint32_t)((R(10)+0xffffffffffffffffull));
    x1_ = x4_;
    R(9) = (uint32_t)(LD8((R(0)+R(13))));
    x0_ = x5_;
    x2_ = x6_;
    R(1) = (R(9)+R(9)*2);
    x_MULSS(&x2_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    x_XORPS(&x2_, x7_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d46d9; }
    goto L_18d46aa;
L_18d46aa:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d46d9; }
    goto L_18d46cb;
L_18d46cb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = x2_;
    ST32((R(4)+R(2)*4+0x78ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    goto L_18d46d9;
L_18d46d9:
    R(9) = (uint32_t)(LD8((R(10)+R(13))));
    x1_ = x4_;
    x0_ = x5_;
    x2_ = x6_;
    R(1) = (R(9)+R(9)*2);
    x_MULSS(&x2_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    x_XORPS(&x2_, x7_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d473e; }
    goto L_18d470f;
L_18d470f:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d473e; }
    goto L_18d4730;
L_18d4730:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = x2_;
    ST32((R(4)+R(2)*4+0x78ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    goto L_18d473e;
L_18d473e:
    R(0) = (uint32_t)((R(10)+0x1ull));
    x1_ = x4_;
    R(9) = (uint32_t)(LD8((R(0)+R(13))));
    x0_ = x5_;
    x2_ = x6_;
    R(1) = (R(9)+R(9)*2);
    x_MULSS(&x2_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    x_XORPS(&x2_, x7_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d47a7; }
    goto L_18d4778;
L_18d4778:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d47a7; }
    goto L_18d4799;
L_18d4799:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = x2_;
    ST32((R(4)+R(2)*4+0x78ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    goto L_18d47a7;
L_18d47a7:
    R(0) = (uint32_t)((R(10)+0x2ull));
    x1_ = x4_;
    R(9) = (uint32_t)(LD8((R(0)+R(13))));
    x0_ = x5_;
    x2_ = x6_;
    R(1) = (R(9)+R(9)*2);
    x_MULSS(&x2_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    x_XORPS(&x2_, x7_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d4810; }
    goto L_18d47e1;
L_18d47e1:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d4810; }
    goto L_18d4802;
L_18d4802:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = x2_;
    ST32((R(4)+R(2)*4+0x78ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    goto L_18d4810;
L_18d4810:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(6), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(6) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d4818ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d4670; }
    goto L_18d481e;
L_18d481e:
    R(10) = LDS64((R(5)+0xffffffffffffff98ull));
    goto L_18d4822;
L_18d4822:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d4897; }
    goto L_18d4827;
L_18d4827:
    R(0) = (uint32_t)((R(7)+R(15)));
    x1_ = x4_;
    R(9) = (uint32_t)(LD8((R(0)+R(13))));
    x0_ = x5_;
    x2_ = x6_;
    R(1) = (R(9)+R(9)*2);
    x_MULSS(&x2_, XLD((R(11)+R(1)*4+0x8ull), 4));
    x_MULSS(&x1_, XLD((R(11)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(11)+R(1)*4), 4));
    x_XORPS(&x2_, x7_);
    x_ADDSS(&x1_, x0_);
    x_SUBSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_AE(&F)) { goto L_18d4890; }
    goto L_18d4861;
L_18d4861:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1full, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(1) = (uint32_t)((uint64_t)(uint8_t)R(0));
    { unsigned n_ = (unsigned)(R(1)) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(8) = (uint32_t)(r_);
    } else R(8) = (uint32_t)R(8); }
    R(0) = (uint32_t)(LD32((R(4)+R(2)*4+0x78ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d4890; }
    goto L_18d4882;
L_18d4882:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    x3_ = x2_;
    ST32((R(4)+R(2)*4+0x78ull), (uint64_t)(uint32_t)R(0));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(9));
    goto L_18d4890;
L_18d4890:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d4895ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d4827; }
    goto L_18d4897;
L_18d4897:
    { uint64_t a_ = (uint64_t)(uint8_t)R(3), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d489aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d4630; }
    goto L_18d48a0;
L_18d48a0:
    R(0) = LDS64((R(4)+0x50ull));
    R(2) = LDS64((R(5)+0xffffffffffffffa0ull));
    { uint64_t a_ = R(2), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    STS64((R(5)+0xffffffffffffffa0ull), R(2));
    ST8((R(4)+R(0)+0x30ull), (uint64_t)(uint8_t)R(3));
    { uint64_t a_ = R(0), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = LDS64((R(5)+0xffffffffffffffa8ull)), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    STS64((R(5)+0xffffffffffffffa8ull), r_);
    }
    STS64((R(4)+0x50ull), R(0));
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d48c2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d4310; }
    goto L_18d48c8;
L_18d48c8:
    R(9) = (uint32_t)(LDS32((R(5)+0x128ull)));
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = LDS32((R(5)+0x120ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    R(15) = (uint32_t)(LDS32((R(4)+0x40ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(6) = LDS64((R(5)+0x110ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(3) = (uint32_t)(r_);
    }
    R(14) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(7) = (uint32_t)((R(10)+0x6ull));
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18d4900;
L_18d4900:
    R(0) = LD64((R(6)+0x8ull));
    R(8) = (uint32_t)((R(3)+R(9)));
    R(10) = (R(10)+0x1ull);
    R(11) = (R(11)+0x1ull);
    R(1) = LD64((R(0)+0x8ull));
    R(0) = (uint32_t)(LD8((R(4)+R(11)+0x1full)));
    ST8((R(8)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(6)+0x8ull));
    R(0) = (uint32_t)(LD8((R(4)+R(11)+0x2full)));
    R(2) = (uint32_t)(LD16((R(1)+0x2ull)));
    R(1) = LD64((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    R(0) = LD64((R(6)+0x8ull));
    R(1) = LD64((R(0)+0x8ull));
    R(0) = (uint32_t)(LD8((R(4)+R(10)+0x25ull)));
    ST8((R(9)+R(1)), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(6)+0x8ull));
    R(0) = (uint32_t)(LD8((R(4)+R(10)+0x35ull)));
    R(2) = (uint32_t)(LD16((R(1)+0x2ull)));
    R(1) = LD64((R(1)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    ST8((R(2)+R(1)), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d4967ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d4900; }
    goto L_18d4969;
L_18d4969:
    R(14) = (uint32_t)(LDS32((R(5)+0x120ull)));
    R(3) = (uint32_t)(LDS32((R(5)+0x118ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(14) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(15) = (uint32_t)(r_);
    }
    STS32((R(5)+0x120ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d498bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d41d0; }
    goto L_18d4991;
L_18d4991:
    R(1) = (uint32_t)(LDS32((R(4)+0x44ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0x128ull)));
    goto L_18d499b;
L_18d499b:
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(1));
    STS32((R(5)+0x128ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; rt_loop_tick(c, 0x18d49abull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13];  } goto L_18d4180; }
    goto L_18d49b1;
L_18d49b1:
    x13_ = XLDS((R(4)+0x140ull), 16);
    x11_ = XLDS((R(4)+0x160ull), 16);
    x10_ = XLDS((R(4)+0x170ull), 16);
    x9_ = XLDS((R(4)+0x180ull), 16);
    x8_ = XLDS((R(4)+0x190ull), 16);
    x7_ = XLDS((R(4)+0x1a0ull), 16);
    x6_ = XLDS((R(4)+0x1b0ull), 16);
    R(15) = LDS64((R(4)+0x1c8ull));
    R(14) = LDS64((R(4)+0x1d0ull));
    R(13) = LDS64((R(4)+0x1d8ull));
    R(12) = LDS64((R(4)+0x1e0ull));
    R(7) = LDS64((R(4)+0x1e8ull));
    goto L_18d4a16;
L_18d4a16:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    x12_ = XLDS((R(4)+0x150ull), 16);
    { uint64_t a_ = R(4), b_ = 0x1f0ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; return;
}

void F_18d4a30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9];
L_18d4a30:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    R(7) = (uint32_t)((uint64_t)(uint8_t)R(8));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(8));
    R(3) = R(2);
    R(6) = R(1);
    STS32((R(4)+0x20ull), 0x0ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x50ull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x4dull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x55ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x53ull);
    R(4) -= 8; STS64(R(4), 0x18d4a6aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a67e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d4a80; }
    goto L_18d4a6e;
L_18d4a6e:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x50ull));
    R(6) = LDS64((R(4)+0x58ull));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
L_18d4a80:
    STS64((R(4)+0x30ull), R(3));
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x53ull);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(7));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x55ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x41ull);
    STS32((R(4)+0x20ull), 0x0ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x47ull);
    R(4) -= 8; STS64(R(4), 0x18d4aa1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a67e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; rt_loop_tick(c, 0x18d4aa3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9];  } goto L_18d4a6e; }
    goto L_18d4aa5;
L_18d4aa5:
    R(0) = LD64((R(6)+0x8ull));
    R(8) = R(3);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(LD16((R(0))));
    R(4) -= 8; STS64(R(4), 0x18d4ab8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a734f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(0) = LD64((R(6)+0x8ull));
    R(8) = R(3);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(1) = (uint32_t)(LD16((R(0)+0x2ull)));
    R(4) -= 8; STS64(R(4), 0x18d4accull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_1a734f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(2) = LD64((R(6)+0x8ull));
    R(1) = R(3);
    R(0) = LD64((R(3)));
    R(8) = (uint32_t)(LD16((R(2)+0x2ull)));
    R(2) = LD64((R(2)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18d4ae4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9];  }
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(7));
    R(2) = R(3);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18d4af3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; F_18d4d20(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x58ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; return;
}

void F_18d4b10(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_18d4b10:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    R(3) = (uint32_t)((uint64_t)(uint8_t)R(8));
    R(7) = R(2);
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(3));
    R(6) = R(1);
    STS32((R(4)+0x20ull), 0xdull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x4dull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x58ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x56ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x43ull);
    R(4) -= 8; STS64(R(4), 0x18d4b49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73630(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d4b62; }
    goto L_18d4b4d;
L_18d4b4d:
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(3) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_18d4b62:
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x18d4b6full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a734f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = R(7);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18d4b7eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18e23a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x18d4b80ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_18d4b4d; }
    goto L_18d4b82;
L_18d4b82:
    R(8) = R(7);
    STS64((R(4)+0x70ull), R(5));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    x_XORPS(&x0_, x0_);
    R(4) -= 8; STS64(R(4), 0x18d4b95ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(6)+0x58ull), 4);
    R(5) = (R(6)+0x58ull);
    x_SUBSS(&x0_, XLD((R(5)+0xcull), 4));
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d4baeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(5)+0x4ull), 4);
    R(8) = R(7);
    x_SUBSS(&x0_, XLD((R(5)+0x10ull), 4));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d4bc3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(5)+0x8ull), 4);
    R(8) = R(7);
    x_SUBSS(&x0_, XLD((R(5)+0x14ull), 4));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d4bd8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(5)+0xcull), 4);
    R(8) = R(7);
    x_ADDSS(&x0_, XLD((R(5)), 4));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d4bedull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(5)+0x10ull), 4);
    R(8) = R(7);
    x_ADDSS(&x0_, XLD((R(5)+0x4ull), 4));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d4c02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(5)+0x14ull), 4);
    R(8) = R(7);
    x_ADDSS(&x0_, XLD((R(5)+0x8ull), 4));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d4c17ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(6)+0xa8ull), 4);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d4c2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(6)+0xacull);
    R(9) = R(7);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = (uint32_t)(0x9ull);
    R(4) -= 8; STS64(R(4), 0x18d4c42ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(6)+0x70ull);
    R(9) = R(7);
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(2) = (uint32_t)(0x3ull);
    R(4) -= 8; STS64(R(4), 0x18d4c57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = LD64((R(6)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    if (CC_E(&F)) { goto L_18d4ca0; }
    goto L_18d4c67;
L_18d4c67:
    x0_ = XLDS(0x1f6db88ull, 4);
    R(4) -= 8; STS64(R(4), 0x18d4c74ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(0) = LD64((R(6)));
    R(1) = (R(4)+0x40ull);
    STS64((R(4)+0x50ull), R(0));
    R(8) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(0) = LD64((R(6)+0xa0ull));
    R(2) = R(7);
    STS64((R(4)+0x48ull), R(0));
    STS64((R(4)+0x40ull), R(5));
    R(4) -= 8; STS64(R(4), 0x18d4c9eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18d4a30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_18d4cad;
L_18d4ca0:
    x0_ = XLDS(0x1f6e1d0ull, 4);
    R(4) -= 8; STS64(R(4), 0x18d4cadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_18d4cad;
L_18d4cad:
    x0_ = XLD((R(6)+0x90ull), 4);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d4cc0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(6)+0x94ull), 4);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d4cd3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(6)+0x98ull), 4);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d4ce6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    x0_ = XLD((R(6)+0x9cull), 4);
    R(8) = R(7);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(4) -= 8; STS64(R(4), 0x18d4cf9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_1a73540(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(5) = LDS64((R(4)+0x70ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(3) = LDS64((R(4)+0x78ull));
    R(6) = LDS64((R(4)+0x80ull));
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_18d4d20(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14], r15_ = c->r[15];
L_18d4d20:
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    STS64((R(4)+0x30ull), R(2));
    R(5) = (uint32_t)((uint64_t)(uint8_t)R(8));
    STS8((R(4)+0x28ull), (uint64_t)(uint8_t)R(8));
    R(14) = R(2);
    R(6) = R(1);
    STS32((R(4)+0x20ull), 0x2ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x4cull);
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x45ull);
    R(2) = (R(2) & ~0xFFull) | (uint8_t)(0x41ull);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(0x56ull);
    R(4) -= 8; STS64(R(4), 0x18d4d54ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a67e50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d4d61; }
    goto L_18d4d58;
L_18d4d58:
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; return;
L_18d4d61:
    R(1) = LD64((R(6)+0x8ull));
    R(8) = R(14);
    STS64((R(4)+0x60ull), R(3));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    STS64((R(4)+0x68ull), R(7));
    STS64((R(4)+0x70ull), R(15));
    R(1) = (uint32_t)(LD32((R(1)+0x10ull)));
    R(4) -= 8; STS64(R(4), 0x18d4d83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a734f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(6)+0x8ull));
    R(8) = R(14);
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(1) = (uint32_t)(LD32((R(1)+0x14ull)));
    R(4) -= 8; STS64(R(4), 0x18d4d96ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a734f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = LD64((R(6)+0x8ull));
    R(0) = (uint32_t)(0x2ull);
    R(2) = (uint32_t)(LD32((R(1)+0x10ull)));
    { uint64_t hi_, lo_ = MULU64(R(0), R(2), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(15) = R(0);
    R(0) = 0xffffffffffffffffull;
    if (CC_O(&F)) {
    R(15) = R(0);
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    { uint64_t a_ = R(15), b_ = R(15), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d4e14; }
    goto L_18d4dba;
L_18d4dba:
    R(4) -= 8; STS64(R(4), 0x18d4dbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d4dc7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d4dd0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d4ddd; }
    goto L_18d4dd4;
L_18d4dd4:
    R(0) = 0x1d27440ull;
    goto L_18d4df0;
L_18d4ddd:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8c78ull;
    R(4) -= 8; STS64(R(4), 0x18d4df0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18d4df0;
L_18d4df0:
    R(10) = LD64((R(7)));
    R(9) = 0x1d2a660ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x159ull);
    R(2) = R(15);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d4e0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = R(0);
    goto L_18d4e17;
L_18d4e14:
    R(7) = R(3);
    goto L_18d4e17;
L_18d4e17:
    R(0) = LD64((R(6)+0x8ull));
    R(15) = LDS64((R(4)+0x70ull));
    { uint64_t a_ = LD32((R(0)+0x10ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d4e49; }
    goto L_18d4e25;
L_18d4e25:
    goto L_18d4e30;
L_18d4e30:
    R(0) = LD64((R(0)+0x18ull));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    R(1) = (uint32_t)(LD16((R(0)+R(2)*4)));
    ST16((R(7)+R(2)*2), (uint64_t)(uint16_t)R(1));
    R(0) = LD64((R(6)+0x8ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(0)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d4e47ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d4e30; }
    goto L_18d4e49;
L_18d4e49:
    R(0) = LD64((R(6)+0x8ull));
    R(1) = R(7);
    R(2) = (uint32_t)(LD32((R(0)+0x10ull)));
    R(4) -= 8; STS64(R(4), 0x18d4e58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a68120(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(8) = R(14);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = (uint32_t)((uint64_t)(uint8_t)R(5));
    R(4) -= 8; STS64(R(4), 0x18d4e69ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a734f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(0) = LD64((R(6)+0x8ull));
    R(9) = R(14);
    R(8) = R(7);
    STS8((R(4)+0x20ull), (uint64_t)(uint8_t)R(5));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(2) = (uint32_t)(LD32((R(0)+0x10ull)));
    R(4) -= 8; STS64(R(4), 0x18d4e83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_1a67d80(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d4e9f; }
    goto L_18d4e8d;
L_18d4e8d:
    R(4) -= 8; STS64(R(4), 0x18d4e92ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d4e9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    goto L_18d4e9f;
L_18d4e9f:
    R(2) = LD64((R(6)+0x8ull));
    R(1) = R(14);
    R(0) = LD64((R(14)));
    R(8) = (uint32_t)(LD32((R(2)+0x14ull)));
    R(2) = LD64((R(2)+0x20ull));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(0))); R(4) -= 8; STS64(R(4), 0x18d4eb3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x68ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18d4ed0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_18d4ed0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xd0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST64((R(0)+0x8ull), R(14));
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(7) = R(8);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(3) = R(1);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(2));
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    XSTS((R(4)+0x60ull), x12_, 16);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(14) = (R(6)+R(6)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    { uint64_t a_ = R(14), b_ = R(14), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d4f22; }
    goto L_18d4f1d;
L_18d4f1d:
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(5));
    goto L_18d4f4d;
L_18d4f22:
    R(4) -= 8; STS64(R(4), 0x18d4f27ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = 0x1d2a6e0ull;
    STS32((R(4)+0x20ull), 0x89ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(14);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d4f4aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  }
    R(8) = R(0);
    goto L_18d4f4d;
L_18d4f4d:
    x0_ = XLDS(0x1d2a210ull, 16);
    R(1) = R(7);
    x10_ = XLDS(0x1f6e284ull, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(14) = LDS64((R(4)+0xf0ull));
    x9_ = x10_;
    ST64((R(3)+0x30ull), R(8));
    XSTS((R(4)+0x40ull), x0_, 16);
    x5_ = XLDS((R(4)+0x4cull), 4);
    x11_ = XLDS((R(4)+0x48ull), 4);
    x7_ = XLDS((R(4)+0x44ull), 4);
    x12_ = XLDS((R(4)+0x40ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18d50c6; }
    goto L_18d4f9a;
L_18d4f9a:
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffcull));
    XSTS((R(4)+0xc0ull), x6_, 16);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    XSTS((R(4)+0xa0ull), x8_, 16);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(2) = (uint32_t)((R(0)*4));
    goto L_18d4fc0;
L_18d4fc0:
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x8_ = XLD((R(0)), 4);
    x6_ = XLD((R(0)+0x4ull), 4);
    x0_ = x8_;
    x4_ = XLD((R(0)+0x8ull), 4);
    x_MINSS(&x0_, x12_);
    R(0) = R(1);
    x_MAXSS(&x8_, x5_);
    x2_ = x4_;
    x1_ = x6_;
    x_MAXSS(&x4_, x9_);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MINSS(&x1_, x7_);
    x9_ = XLD((R(0)), 4);
    x_MINSS(&x2_, x11_);
    x7_ = XLD((R(0)+0x4ull), 4);
    x_MAXSS(&x6_, x10_);
    x5_ = XLD((R(0)+0x8ull), 4);
    x3_ = x9_;
    x_MINSS(&x3_, x0_);
    R(0) = R(1);
    x0_ = x7_;
    x_MAXSS(&x9_, x8_);
    x_MINSS(&x0_, x1_);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = x5_;
    x_MAXSS(&x7_, x6_);
    x8_ = XLD((R(0)), 4);
    x_MAXSS(&x5_, x4_);
    x6_ = XLD((R(0)+0x4ull), 4);
    x_MINSS(&x1_, x2_);
    x4_ = XLD((R(0)+0x8ull), 4);
    x2_ = x8_;
    R(0) = R(1);
    x_MINSS(&x2_, x3_);
    x_MAXSS(&x8_, x9_);
    x3_ = x6_;
    x_MINSS(&x3_, x0_);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x_MAXSS(&x6_, x7_);
    x0_ = x4_;
    x10_ = XLD((R(0)+0x4ull), 4);
    x_MAXSS(&x4_, x5_);
    x5_ = XLD((R(0)), 4);
    x7_ = x10_;
    x9_ = XLD((R(0)+0x8ull), 4);
    x12_ = x5_;
    x_MINSS(&x0_, x1_);
    x11_ = x9_;
    x_MINSS(&x12_, x2_);
    x_MINSS(&x7_, x3_);
    x_MAXSS(&x5_, x8_);
    x_MAXSS(&x10_, x6_);
    x_MINSS(&x11_, x0_);
    x_MAXSS(&x9_, x4_);
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18d50afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18d4fc0; }
    goto L_18d50b5;
L_18d50b5:
    x8_ = XLDS((R(4)+0xa0ull), 16);
    x6_ = XLDS((R(4)+0xc0ull), 16);
    goto L_18d50c6;
L_18d50c6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d5125; }
    goto L_18d50ca;
L_18d50ca:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_18d50d0;
L_18d50d0:
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x4_ = XLD((R(0)), 4);
    x3_ = XLD((R(0)+0x4ull), 4);
    x0_ = x4_;
    x2_ = XLD((R(0)+0x8ull), 4);
    x_MINSS(&x0_, x12_);
    x_MAXSS(&x4_, x5_);
    x1_ = x3_;
    x_MINSS(&x1_, x7_);
    x_MAXSS(&x3_, x10_);
    x12_ = x0_;
    x0_ = x2_;
    x_MINSS(&x0_, x11_);
    x5_ = x4_;
    x_MAXSS(&x2_, x9_);
    x7_ = x1_;
    x10_ = x3_;
    x11_ = x0_;
    x9_ = x2_;
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18d5123ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18d50d0; }
    goto L_18d5125;
L_18d5125:
    x0_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x7_, x10_);
    x10_ = XLDS((R(4)+0x80ull), 16);
    x_ADDSS(&x9_, x11_);
    x11_ = XLDS((R(4)+0x70ull), 16);
    x_ADDSS(&x5_, x12_);
    x12_ = XLDS((R(4)+0x60ull), 16);
    x_MULSS(&x7_, x0_);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x5_, x0_);
    XST((R(3)+0x24ull), x7_, 4);
    x7_ = XLDS((R(4)+0xb0ull), 16);
    XST((R(3)+0x28ull), x9_, 4);
    x9_ = XLDS((R(4)+0x90ull), 16);
    XST((R(3)+0x20ull), x5_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18d528d; }
    goto L_18d5188;
L_18d5188:
    R(0) = (uint32_t)((R(6)+0xfffffffffffffffcull));
    R(1) = R(5);
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    R(2) = R(15);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(0));
    R(5) = (uint32_t)((R(0)*4));
    goto L_18d51a0;
L_18d51a0:
    R(0) = R(7);
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x2_ = XLD((R(0)), 4);
    x_SUBSS(&x2_, XLD((R(3)+0x20ull), 4));
    x1_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x1_, XLD((R(3)+0x24ull), 4));
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = R(7);
    x_SUBSS(&x0_, XLD((R(3)+0x28ull), 4));
    XST((R(1)+R(8)), x2_, 4);
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(1)+R(8)+0x4ull), x1_, 4);
    XST((R(1)+R(8)+0x8ull), x0_, 4);
    x2_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(3)+0x20ull), 4));
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = R(7);
    x_SUBSS(&x1_, XLD((R(3)+0x24ull), 4));
    x_SUBSS(&x0_, XLD((R(3)+0x28ull), 4));
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(1)+R(8)+0xcull), x2_, 4);
    XST((R(1)+R(8)+0x10ull), x1_, 4);
    XST((R(1)+R(8)+0x14ull), x0_, 4);
    x2_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    R(0) = R(7);
    x_SUBSS(&x2_, XLD((R(3)+0x20ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0x24ull), 4));
    x_SUBSS(&x0_, XLD((R(3)+0x28ull), 4));
    { uint64_t a_ = R(7), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    XST((R(8)+R(1)+0x18ull), x2_, 4);
    XST((R(8)+R(1)+0x1cull), x1_, 4);
    XST((R(8)+R(1)+0x20ull), x0_, 4);
    x2_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(3)+0x20ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0x24ull), 4));
    x_SUBSS(&x0_, XLD((R(3)+0x28ull), 4));
    XST((R(8)+R(1)+0x24ull), x2_, 4);
    XST((R(8)+R(1)+0x28ull), x1_, 4);
    XST((R(8)+R(1)+0x2cull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18d5287ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18d51a0; }
    goto L_18d528d;
L_18d528d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d52e0; }
    goto L_18d5291;
L_18d5291:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+R(0)*2);
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_18d529f;
L_18d529f:
    R(0) = R(7);
    { uint64_t a_ = R(7), b_ = R(15), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    x2_ = XLD((R(0)), 4);
    x1_ = XLD((R(0)+0x4ull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(3)+0x20ull), 4));
    x_SUBSS(&x1_, XLD((R(3)+0x24ull), 4));
    x_SUBSS(&x0_, XLD((R(3)+0x28ull), 4));
    XST((R(8)+R(1)), x2_, 4);
    XST((R(8)+R(1)+0x4ull), x1_, 4);
    XST((R(8)+R(1)+0x8ull), x0_, 4);
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; rt_loop_tick(c, 0x18d52deull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12];  } goto L_18d529f; }
    goto L_18d52e0;
L_18d52e0:
    R(9) = (uint32_t)(0xcull);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = R(3);
    R(11) = (R(4)+0xd0ull);
    R(3) = LD64((R(11)+0x28ull));
    R(5) = LD64((R(11)+0x30ull));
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
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; TAIL F_18cf650(c); return;
}

void F_18d5310(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_18d5310:
    R(9) = R(2);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = LD64((R(2)+0x8ull));
    R(8) = R(1);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { uint64_t a_ = LD32((R(9)+0x10ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d5374; }
    goto L_18d5326;
L_18d5326:
    goto L_18d5330;
L_18d5330:
    x2_ = XLD((R(8)+0x20ull), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(11) = (uint32_t)(r_);
    }
    R(1) = (R(0)+R(0)*2);
    x1_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    x0_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x_ADDSS(&x1_, XLD((R(8)+0x24ull), 4));
    x_ADDSS(&x0_, XLD((R(8)+0x28ull), 4));
    x_ADDSS(&x2_, XLD((R(2)+R(1)*4), 4));
    XST((R(2)+R(1)*4+0x4ull), x1_, 4);
    XST((R(2)+R(1)*4+0x8ull), x0_, 4);
    XST((R(2)+R(1)*4), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = LD32((R(9)+0x10ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x18d5372ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_18d5330; }
    goto L_18d5374;
L_18d5374:
    R(2) = LD64((R(9)+0x20ull));
    { uint64_t a_ = LD32((R(9)+0x28ull)), b_ = (uint64_t)(uint32_t)R(10), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d53c8; }
    goto L_18d537e;
L_18d537e:
    goto L_18d5380;
L_18d5380:
    R(1) = (R(10)+R(10)*4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    x0_ = XLD((R(2)+R(1)*4), 4);
    x_MULSS(&x0_, XLD((R(8)+0x20ull), 4));
    x2_ = XLD((R(2)+R(1)*4+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(8)+0x24ull), 4));
    x1_ = XLD((R(2)+R(1)*4+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(8)+0x28ull), 4));
    x_ADDSS(&x2_, x0_);
    x0_ = XLD((R(2)+R(1)*4+0xcull), 4);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x0_, x2_);
    XST((R(2)+R(1)*4+0xcull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = LD32((R(9)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x18d53c6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_18d5380; }
    goto L_18d53c8;
L_18d53c8:
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_18d53d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1];
L_18d53d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(14) = LD64((R(2)+0x20ull));
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(15) = R(2);
    R(8) = (uint32_t)(0x1ull);
    R(2) = (uint32_t)(LD32((R(2)+0x28ull)));
    R(13) = R(1);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d55a3; }
    goto L_18d53fd;
L_18d53fd:
    R(9) = (R(14)+0x24ull);
    goto L_18d5401;
L_18d5401:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(9) = (R(9)+0x14ull);
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD16((R(9)+0xffffffffffffffecull)));
    { uint64_t a_ = LD16((R(14)+R(1)*4+0x10ull)), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ - b_) & 0xFFFFull;
    FL(F_SUB, 16, a_, b_, r_);
    }
    if (CC_B(&F)) {
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(8));
    }
    else { R(5) = (uint32_t)R(5); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18d5420ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18d5401; }
    goto L_18d5422;
L_18d5422:
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d55a3; }
    goto L_18d542a;
L_18d542a:
    STS64((R(4)+0x90ull), R(6));
    STS64((R(4)+0x98ull), R(7));
    R(7) = (uint32_t)(LD32((R(15)+0x40ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    STS64((R(4)+0xa0ull), R(12));
    R(12) = LD64((R(15)+0x38ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d5458; }
    goto L_18d5453;
L_18d5453:
    R(0) = R(3);
    goto L_18d5480;
L_18d5458:
    R(4) -= 8; STS64(R(4), 0x18d545dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(9) = 0x1d2a6e0ull;
    STS32((R(4)+0x20ull), 0x139ull);
    R(8) = 0x1d26c78ull;
    R(2) = R(7);
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d5480ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1];  }
    goto L_18d5480;
L_18d5480:
    ST64((R(13)+0x18ull), R(0));
    R(1) = (R(5)*4);
    R(2) = (uint32_t)(LD32((R(14)+0x10ull)));
    { uint64_t a_ = R(1), b_ = R(5), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x1_ = XLD((R(14)), 16);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(2));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(0) = (uint32_t)(LD32((R(14)+R(1)*4+0x10ull)));
    x0_ = XLD((R(14)+R(1)*4), 16);
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    XST((R(14)), x0_, 16);
    R(0) = (uint32_t)(LD32((R(14)+R(1)*4+0x10ull)));
    ST32((R(14)+0x10ull), (uint64_t)(uint32_t)R(0));
    XST((R(14)+R(1)*4), x1_, 16);
    ST32((R(14)+R(1)*4+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t a_ = LD32((R(15)+0x28ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d5583; }
    goto L_18d54cc;
L_18d54cc:
    R(7) = (uint32_t)(LDS16((R(4)+0x58ull)));
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(2));
    goto L_18d54d4;
L_18d54d4:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d54fc; }
    goto L_18d54d8;
L_18d54d8:
    R(0) = (uint32_t)(LDS16((R(4)+0x5aull)));
    R(1) = LD64((R(13)+0x18ull));
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(12)+R(0)*4);
    R(4) -= 8; STS64(R(4), 0x18d54f2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST16((R(14)+0x12ull), (uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18d5572;
L_18d54fc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d5537; }
    goto L_18d5500;
L_18d5500:
    R(8) = (uint32_t)((uint64_t)(uint16_t)R(0));
    R(0) = (uint32_t)(LDS16((R(4)+0x42ull)));
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(12)+R(0)*4);
    R(0) = LD64((R(13)+0x18ull));
    R(1) = (R(0)+R(1)*4);
    R(4) -= 8; STS64(R(4), 0x18d5521ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LDS16((R(4)+0x40ull)));
    ST16((R(14)+R(1)*4+0x12ull), (uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = (uint64_t)(uint16_t)R(0), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_18d5577;
L_18d5537:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(1) = (R(0)+R(0)*4);
    R(0) = (uint32_t)(LD16((R(14)+R(1)*4+0x12ull)));
    R(8) = (uint32_t)(LD16((R(14)+R(1)*4+0x10ull)));
    R(7) = (R(14)+R(1)*4);
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(3));
    { unsigned n_ = (unsigned)(0x2ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(2) = (R(12)+R(0)*4);
    R(0) = LD64((R(13)+0x18ull));
    R(1) = (R(0)+R(1)*4);
    R(4) -= 8; STS64(R(4), 0x18d5565ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; F_1cb9390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; 
    ST16((R(7)+0x12ull), (uint64_t)(uint16_t)R(3));
    { uint64_t a_ = (uint64_t)(uint16_t)R(3), b_ = LD16((R(7)+0x10ull)), r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(3) = (R(3) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(7) = (uint32_t)(LDS16((R(4)+0x58ull)));
    goto L_18d5572;
L_18d5572:
    R(0) = (uint32_t)(LDS16((R(4)+0x40ull)));
    goto L_18d5577;
L_18d5577:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(15)+0x28ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; rt_loop_tick(c, 0x18d557dull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1];  } goto L_18d54d4; }
    goto L_18d5583;
L_18d5583:
    R(0) = LD64((R(13)+0x18ull));
    R(12) = LDS64((R(4)+0xa0ull));
    R(7) = LDS64((R(4)+0x98ull));
    R(6) = LDS64((R(4)+0x90ull));
    ST64((R(15)+0x38ull), R(0));
    goto L_18d55a3;
L_18d55a3:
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; return;
}

void F_18d55b0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8];
L_18d55b0:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)), R(2));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x30ull), R(0));
    ST64((R(1)+0x8ull), R(8));
    ST32((R(1)+0x28ull), 0xffffffffull);
    ST64((R(1)+0x38ull), R(0));
    ST32((R(1)+0x40ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x48ull), R(0));
    ST64((R(1)+0x50ull), R(0));
    ST64((R(1)+0x58ull), R(0));
    ST32((R(1)+0x60ull), (uint64_t)(uint32_t)R(0));
    ST64((R(1)+0x68ull), R(0));
    ST64((R(1)+0x70ull), R(0));
    ST64((R(1)+0x78ull), R(0));
    ST64((R(1)+0x80ull), R(0));
    ST32((R(1)+0x88ull), (uint64_t)(uint32_t)R(0));
    ST8((R(1)+0x8cull), (uint64_t)(uint8_t)R(0));
    ST32((R(1)+0x150ull), 0xbf800000ull);
    ST32((R(1)+0x154ull), 0xbf800000ull);
    ST64((R(1)+0x158ull), R(0));
    ST64((R(1)+0x160ull), R(0));
    ST64((R(1)+0x168ull), R(0));
    ST64((R(1)+0x170ull), R(0));
    ST64((R(1)+0x178ull), R(0));
    ST64((R(1)+0x180ull), R(0));
    ST64((R(1)+0x188ull), R(0));
    ST64((R(1)+0x190ull), R(0));
    ST64((R(1)+0x198ull), R(0));
    ST64((R(1)+0x1a0ull), R(0));
    R(0) = R(1);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; return;
}

void F_18d5660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r14_ = c->r[14];
L_18d5660:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(5));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    ST64((R(1)+0x8ull), R(2));
    R(0) = 0x1d2abb0ull;
    ST64((R(1)+0x18ull), R(3));
    ST64((R(1)+0x30ull), R(3));
    R(5) = R(8);
    ST64((R(1)), R(0));
    R(6) = R(2);
    ST64((R(1)+0x38ull), R(3));
    R(7) = R(1);
    ST64((R(1)+0x40ull), R(3));
    ST64((R(1)+0x48ull), R(3));
    ST64((R(1)+0x50ull), R(3));
    ST64((R(1)+0x10ull), R(8));
    R(4) -= 8; STS64(R(4), 0x18d56b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(14) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d56bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(2) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(2)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d56c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d56d2; }
    goto L_18d56c9;
L_18d56c9:
    R(0) = 0x1d27440ull;
    goto L_18d56e5;
L_18d56d2:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8d68ull;
    R(4) -= 8; STS64(R(4), 0x18d56e5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18d56e5;
L_18d56e5:
    R(10) = LD64((R(14)));
    R(9) = 0x1d2abd0ull;
    R(8) = R(0);
    STS32((R(4)+0x20ull), 0x711ull);
    R(2) = (uint32_t)(0x1a8ull);
    R(1) = R(14);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d5706ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d571c; }
    goto L_18d570b;
L_18d570b:
    R(8) = R(6);
    R(2) = R(5);
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d5719ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_18d55b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = R(0);
    goto L_18d571c;
L_18d571c:
    ST64((R(7)+0x38ull), R(3));
    R(1) = R(3);
    R(2) = (uint32_t)(LD32((R(6)+0x10ull)));
    R(4) -= 8; STS64(R(4), 0x18d572bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; F_18dc390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(3) = LDS64((R(4)+0x40ull));
    R(0) = R(7);
    R(7) = LDS64((R(4)+0x58ull));
    R(5) = LDS64((R(4)+0x48ull));
    R(6) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(14) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[14] = r14_; return;
}

void F_18d5750(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18d5750:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x38ull), R(7));
    R(7) = R(1);
    { uint64_t a_ = LD32((R(1)+0x18ull)), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d579b; }
    goto L_18d5765;
L_18d5765:
    STS64((R(4)+0x30ull), R(6));
    goto L_18d5770;
L_18d5770:
    R(0) = LD64((R(7)+0x10ull));
    R(6) = LD64((R(0)+R(3)*8));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d578f; }
    goto L_18d577d;
L_18d577d:
    R(4) -= 8; STS64(R(4), 0x18d5782ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d578full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d578f;
L_18d578f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x18ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; rt_loop_tick(c, 0x18d5794ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8];  } goto L_18d5770; }
    goto L_18d5796;
L_18d5796:
    R(6) = LDS64((R(4)+0x30ull));
    goto L_18d579b;
L_18d579b:
    ST32((R(7)+0x18ull), 0x0ull);
    R(0) = (uint32_t)(LD32((R(7)+0x1cull)));
    R(3) = LD64((R(7)+0x10ull));
    R(7) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d57d5; }
    goto L_18d57b5;
L_18d57b5:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d57d5; }
    goto L_18d57b9;
L_18d57b9:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d57d5; }
    goto L_18d57be;
L_18d57be:
    R(4) -= 8; STS64(R(4), 0x18d57c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; GuestFn f_ = t_ == ic_.a ? ic_.f : rt_ic_fn(c, t_, &ic_); TAIL f_(c); return; }
L_18d57d5:
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; return;
}

void F_18d57e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18d57e0:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x2cull)));
    R(3) = R(1);
    R(7) = LD64((R(1)+0x20ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5816; }
    goto L_18d57fb;
L_18d57fb:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d5816; }
    goto L_18d57ff;
L_18d57ff:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5816; }
    goto L_18d5804;
L_18d5804:
    R(4) -= 8; STS64(R(4), 0x18d5809ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d5816ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d5816;
L_18d5816:
    R(0) = (uint32_t)(LD32((R(3)+0x1cull)));
    R(7) = LD64((R(3)+0x10ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d583f; }
    goto L_18d5824;
L_18d5824:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d583f; }
    goto L_18d5828;
L_18d5828:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d583f; }
    goto L_18d582d;
L_18d582d:
    R(4) -= 8; STS64(R(4), 0x18d5832ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d583full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d583f;
L_18d583f:
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    R(7) = LD64((R(3)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5867; }
    goto L_18d584c;
L_18d584c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d5867; }
    goto L_18d5850;
L_18d5850:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5867; }
    goto L_18d5855;
L_18d5855:
    R(4) -= 8; STS64(R(4), 0x18d585aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d5867ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d5867;
L_18d5867:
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

void F_18d5880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18d5880:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = (uint32_t)(LD32((R(1)+0x1a4ull)));
    R(3) = R(1);
    R(7) = LD64((R(1)+0x198ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d58bc; }
    goto L_18d58a1;
L_18d58a1:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d58bc; }
    goto L_18d58a5;
L_18d58a5:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d58bc; }
    goto L_18d58aa;
L_18d58aa:
    R(4) -= 8; STS64(R(4), 0x18d58afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d58bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d58bc;
L_18d58bc:
    R(0) = (uint32_t)(LD32((R(3)+0x194ull)));
    R(7) = LD64((R(3)+0x188ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d58eb; }
    goto L_18d58d0;
L_18d58d0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d58eb; }
    goto L_18d58d4;
L_18d58d4:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d58eb; }
    goto L_18d58d9;
L_18d58d9:
    R(4) -= 8; STS64(R(4), 0x18d58deull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d58ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d58eb;
L_18d58eb:
    R(0) = (uint32_t)(LD32((R(3)+0x184ull)));
    R(7) = LD64((R(3)+0x178ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d591a; }
    goto L_18d58ff;
L_18d58ff:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d591a; }
    goto L_18d5903;
L_18d5903:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d591a; }
    goto L_18d5908;
L_18d5908:
    R(4) -= 8; STS64(R(4), 0x18d590dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d591aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d591a;
L_18d591a:
    R(0) = (uint32_t)(LD32((R(3)+0x174ull)));
    R(7) = LD64((R(3)+0x168ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5949; }
    goto L_18d592e;
L_18d592e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d5949; }
    goto L_18d5932;
L_18d5932:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5949; }
    goto L_18d5937;
L_18d5937:
    R(4) -= 8; STS64(R(4), 0x18d593cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d5949ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d5949;
L_18d5949:
    R(0) = (uint32_t)(LD32((R(3)+0x164ull)));
    R(7) = LD64((R(3)+0x158ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5978; }
    goto L_18d595d;
L_18d595d:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d5978; }
    goto L_18d5961;
L_18d5961:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5978; }
    goto L_18d5966;
L_18d5966:
    R(4) -= 8; STS64(R(4), 0x18d596bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d5978ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d5978;
L_18d5978:
    R(0) = (uint32_t)(LD32((R(3)+0x84ull)));
    R(7) = LD64((R(3)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x7fffffffull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d59a4; }
    goto L_18d5989;
L_18d5989:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_S(&F)) { goto L_18d59a4; }
    goto L_18d598d;
L_18d598d:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d59a4; }
    goto L_18d5992;
L_18d5992:
    R(4) -= 8; STS64(R(4), 0x18d5997ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d59a4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d59a4;
L_18d59a4:
    R(1) = (R(3)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x18d59adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18d5750(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(1) = (R(3)+0x38ull);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_18d5750(c); return;
}

void F_18d59c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8];
L_18d59c0:
    STS64((R(4)+0x8ull), R(3));
    STS64((R(4)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(1)+0x38ull));
    R(0) = 0x1d2abb0ull;
    ST64((R(1)), R(0));
    R(3) = R(1);
    R(6) = LD64((R(7)+0x30ull));
    { uint64_t a_ = R(6), b_ = R(6), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5a03; }
    goto L_18d59e9;
L_18d59e9:
    R(4) -= 8; STS64(R(4), 0x18d59eeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(6);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d59fbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    ST64((R(7)+0x30ull), 0x0ull);
    goto L_18d5a03;
L_18d5a03:
    ST32((R(7)+0x80ull), 0x0ull);
    R(7) = LD64((R(3)+0x38ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5a30; }
    goto L_18d5a16;
L_18d5a16:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d5a1eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18d5880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(4) -= 8; STS64(R(4), 0x18d5a23ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d5a30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d5a30;
L_18d5a30:
    R(7) = LD64((R(3)+0x40ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5a53; }
    goto L_18d5a39;
L_18d5a39:
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d5a41ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18d57e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(4) -= 8; STS64(R(4), 0x18d5a46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d5a53ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d5a53;
L_18d5a53:
    R(7) = LD64((R(3)+0x48ull));
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5a6e; }
    goto L_18d5a5c;
L_18d5a5c:
    R(4) -= 8; STS64(R(4), 0x18d5a61ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(7);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d5a6eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    goto L_18d5a6e;
L_18d5a6e:
    R(1) = R(3);
    ST64((R(3)+0x50ull), 0x0ull);
    R(3) = LDS64((R(4)+0x30ull));
    R(6) = LDS64((R(4)+0x38ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; TAIL F_18cd420(c); return;
}

void F_18d5a90(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r7_ = c->r[7], r8_ = c->r[8];
L_18d5a90:
    STS64((R(4)+0x8ull), R(3));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(3) = R(1);
    R(4) -= 8; STS64(R(4), 0x18d5aa4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18d59c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5ae2; }
    goto L_18d5aaa;
L_18d5aaa:
    { uint64_t a_ = (uint64_t)(uint8_t)R(7), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d5ad5; }
    goto L_18d5ab0;
L_18d5ab0:
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5ae2; }
    goto L_18d5ab5;
L_18d5ab5:
    R(4) -= 8; STS64(R(4), 0x18d5abaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    R(2) = R(3);
    R(1) = R(0);
    R(8) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(8)+0x10ull)); R(4) -= 8; STS64(R(4), 0x18d5ac7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8];  }
    R(0) = R(3);
    R(3) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; return;
L_18d5ad5:
    R(2) = (uint32_t)(0x58ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18d5ae2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[7] = r7_; c->r[8] = r8_; F_501e90(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; 
    goto L_18d5ae2;
L_18d5ae2:
    R(0) = R(3);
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

void F_18d5af0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15];
L_18d5af0:
    STS64((R(4)+0x10ull), R(2));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(7) = R(9);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    STS64((R(4)+0x20ull), R(3));
    R(12) = R(8);
    R(13) = R(1);
    R(5) = (uint32_t)((uint64_t)(uint32_t)R(3));
    { uint64_t a_ = LD32((R(8)+0x8ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d5c2b; }
    goto L_18d5b1e;
L_18d5b1e:
    STS64((R(4)+0x70ull), R(6));
    STS64((R(4)+0x38ull), R(14));
    STS64((R(4)+0x30ull), R(15));
    goto L_18d5b30;
L_18d5b30:
    R(0) = LD64((R(12)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(5));
    R(6) = LD64((R(0)+R(1)*8));
    R(1) = R(13);
    R(9) = R(6);
    R(8) = LD64((R(6)+0x30ull));
    R(4) -= 8; STS64(R(4), 0x18d5b49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18d8a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    R(1) = (uint32_t)(LD32((R(13)+0x84ull)));
    R(15) = R(0);
    STS64((R(4)+0x80ull), R(0));
    { uint64_t v_ = (uint64_t)(uint32_t)R(1); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(1) = (uint32_t)(v_ & ~(1ull << n_));
    }
    R(0) = (uint32_t)(LD32((R(13)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d5b7d; }
    goto L_18d5b6a;
L_18d5b6a:
    R(2) = (R(4)+0x80ull);
    R(1) = (R(13)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x18d5b7bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18db4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18d5b97;
L_18d5b7d:
    R(1) = R(0);
    R(0) = LD64((R(13)+0x78ull));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5b90; }
    goto L_18d5b8d;
L_18d5b8d:
    ST64((R(2)), R(15));
    goto L_18d5b90;
L_18d5b90:
    { uint64_t a_ = LD32((R(13)+0x80ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+0x80ull), r_);
    }
    goto L_18d5b97;
L_18d5b97:
    { uint64_t a_ = LD32((R(13)+0x88ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(13)+0x88ull), r_);
    }
    R(0) = LD64((R(15)));
    R(1) = LD64((R(0)+0x28ull));
    R(0) = LD64((R(6)+0x30ull));
    R(2) = LD64((R(1)+0x28ull));
    ST64((R(2)+0x30ull), R(0));
    ST64((R(0)+0x30ull), R(2));
    R(6) = LD64((R(15)));
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5bcb; }
    goto L_18d5bbd;
L_18d5bbd:
    R(0) = LD64((R(6)+0x28ull));
    ST64((R(0)+0x30ull), R(3));
    ST64((R(3)+0x30ull), R(0));
    goto L_18d5bd0;
L_18d5bcb:
    STS64((R(4)+0x20ull), R(6));
    goto L_18d5bd0;
L_18d5bd0:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d5bf0; }
    goto L_18d5bde;
L_18d5bde:
    R(2) = (R(4)+0x80ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d5beeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; F_18db4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; 
    goto L_18d5c02;
L_18d5bf0:
    R(0) = LD64((R(7)));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5bff; }
    goto L_18d5bfc;
L_18d5bfc:
    ST64((R(2)), R(15));
    goto L_18d5bff;
L_18d5bff:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18d5c02;
L_18d5c02:
    R(2) = LDS64((R(4)+0x78ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(5) = (uint32_t)(r_);
    }
    R(3) = R(6);
    { uint64_t a_ = (uint64_t)(uint32_t)R(5), b_ = LD32((R(12)+0x8ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; rt_loop_tick(c, 0x18d5c11ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15];  } goto L_18d5b30; }
    goto L_18d5c17;
L_18d5c17:
    R(0) = LDS64((R(4)+0x20ull));
    R(15) = LDS64((R(4)+0x30ull));
    R(14) = LDS64((R(4)+0x38ull));
    R(6) = LDS64((R(4)+0x70ull));
    goto L_18d5c2b;
L_18d5c2b:
    R(0) = LD64((R(0)+0x28ull));
    ST64((R(0)+0x30ull), R(3));
    ST64((R(3)+0x30ull), R(0));
    { uint64_t a_ = R(4), b_ = 0x40ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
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
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; return;
}

void F_18d5c50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6];
L_18d5c50:
    STS64((R(4)+0x20ull), R(9));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    ST8((R(9)), 0x0ull);
    R(6) = (R(1)+0x188ull);
    R(0) = LD64((R(8)+0x10ull));
    R(5) = (R(1)+0x168ull);
    R(14) = R(9);
    STS64((R(4)+0x28ull), R(6));
    R(9) = R(8);
    STS64((R(4)+0x20ull), R(5));
    R(3) = R(2);
    R(7) = R(1);
    R(10) = LD64((R(0)+0x18ull));
    ST64((R(8)+0x10ull), R(10));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(4) -= 8; STS64(R(4), 0x18d5c9bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18d6850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(7)+0x170ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(7)+0x88ull)), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xffull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d5cef; }
    goto L_18d5cae;
L_18d5cae:
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD32((R(7)+0x190ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d5cd6; }
    goto L_18d5cba;
L_18d5cba:
    goto L_18d5cc0;
L_18d5cc0:
    R(0) = LD64((R(6)));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(1) = LD64((R(0)+R(1)*8));
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(7)+0x190ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x18d5cd4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_18d5cc0; }
    goto L_18d5cd6;
L_18d5cd6:
    R(0) = (uint32_t)(LD32((R(7)+0x190ull)));
    { uint64_t a_ = LD32((R(7)+0x88ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)+0x88ull), r_);
    }
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
L_18d5cef:
    STS64((R(4)+0x88ull), R(12));
    R(9) = (R(7)+0x178ull);
    R(8) = R(5);
    STS64((R(4)+0x48ull), R(13));
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d5d11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18d5af0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(5));
    STS8((R(4)+0x80ull), (uint64_t)(uint8_t)R(12));
    { uint64_t a_ = LD32((R(7)+0x180ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d5d7d; }
    goto L_18d5d28;
L_18d5d28:
    goto L_18d5d30;
L_18d5d30:
    R(0) = LD64((R(7)+0x178ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(6));
    R(3) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = LD32((R(3)+0x3cull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d5d5c; }
    goto L_18d5d42;
L_18d5d42:
    R(9) = (R(4)+0x80ull);
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(0x1ull);
    R(2) = R(3);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d5d58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18d8f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x18d5d5aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_18d5d42; }
    goto L_18d5d5c;
L_18d5d5c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(7)+0x180ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x18d5d64ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_18d5d30; }
    goto L_18d5d66;
L_18d5d66:
    R(12) = (uint32_t)(LDS8((R(4)+0x80ull)));
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5d7d; }
    goto L_18d5d74;
L_18d5d74:
    ST8((R(14)), 0x1ull);
    goto L_18d5f07;
L_18d5d7d:
    STS64((R(4)+0x40ull), R(15));
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD32((R(7)+0x180ull)), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d5ee1; }
    goto L_18d5d91;
L_18d5d91:
    XSTS((R(4)+0x30ull), x6_, 16);
    x6_ = XLDS(0x1f70010ull, 4);
    goto L_18d5da0;
L_18d5da0:
    R(0) = LD64((R(7)+0x178ull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(14) = LD64((R(0)+R(1)*8));
    { uint64_t a_ = LD32((R(14)+0x3cull)), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d5eba; }
    goto L_18d5db9;
L_18d5db9:
    ST32((R(14)+0x3cull), (uint64_t)(uint32_t)R(5));
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18d5dc0;
L_18d5dc0:
    R(9) = LD64((R(14)));
    x3_ = XLD((R(7)+0x150ull), 4);
    R(2) = R(9);
    x_XORPS(&x3_, x6_);
    goto L_18d5dd1;
L_18d5dd1:
    R(8) = LD64((R(2)+0x30ull));
    R(0) = LD64((R(8)+0x38ull));
    x0_ = XLD((R(0)+0x28ull), 4);
    x2_ = XLD((R(0)+0x2cull), 4);
    x1_ = XLD((R(0)+0x30ull), 4);
    R(0) = LD64((R(2)+0x38ull));
    x_MULSS(&x2_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18d5e58; }
    goto L_18d5e0d;
L_18d5e0d:
    R(0) = LD64((R(8)+0x30ull));
    R(1) = LD64((R(0)+0x38ull));
    R(0) = LD64((R(8)+0x38ull));
    x0_ = XLD((R(1)+0x28ull), 4);
    x2_ = XLD((R(1)+0x2cull), 4);
    x_MULSS(&x2_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x1_ = XLD((R(1)+0x30ull), 4);
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18d5e58; }
    goto L_18d5e49;
L_18d5e49:
    R(2) = LD64((R(2)+0x28ull));
    { uint64_t a_ = R(2), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x18d5e50ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_18d5dd1; }
    goto L_18d5e56;
L_18d5e56:
    goto L_18d5eba;
L_18d5e58:
    R(8) = (R(7)+0x198ull);
    ST32((R(7)+0x1a0ull), (uint64_t)(uint32_t)R(5));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18d5e6dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18dbb00(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5eb7; }
    goto L_18d5e71;
L_18d5e71:
    R(0) = (uint32_t)(LD32((R(7)+0x1a0ull)));
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = LD32((R(7)+0x88ull)), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    ST32((R(7)+0x88ull), r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x18d5e81ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_18d5dc0; }
    goto L_18d5e87;
L_18d5e87:
    goto L_18d5e90;
L_18d5e90:
    R(2) = LD64((R(7)+0x198ull));
    R(8) = R(14);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(1) = R(7);
    R(2) = LD64((R(2)+R(0)*8));
    R(4) -= 8; STS64(R(4), 0x18d5ea8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18d8e10(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(3) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(3), b_ = LD32((R(7)+0x1a0ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x18d5eb0ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_18d5e90; }
    goto L_18d5eb2;
L_18d5eb2:
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x18d5eb2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_18d5dc0;
L_18d5eb7:
    R(12) = (R(12) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18d5eba;
L_18d5eba:
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(15) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(15), b_ = LD32((R(7)+0x180ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; rt_loop_tick(c, 0x18d5ec4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x6_ = c->x[6];  } goto L_18d5da0; }
    goto L_18d5eca;
L_18d5eca:
    x6_ = XLDS((R(4)+0x30ull), 16);
    { uint64_t a_ = (uint64_t)(uint8_t)R(12), b_ = (uint64_t)(uint8_t)R(12), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d5ee1; }
    goto L_18d5ed4;
L_18d5ed4:
    R(0) = LDS64((R(4)+0x98ull));
    ST8((R(0)), 0x1ull);
    goto L_18d5f02;
L_18d5ee1:
    R(2) = (R(7)+0x178ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d5ef0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; F_18dc8e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    ST32((R(7)+0x170ull), (uint64_t)(uint32_t)R(5));
    ST32((R(7)+0x180ull), (uint64_t)(uint32_t)R(5));
    ST32((R(7)+0x190ull), (uint64_t)(uint32_t)R(5));
    goto L_18d5f02;
L_18d5f02:
    R(15) = LDS64((R(4)+0x40ull));
    goto L_18d5f07;
L_18d5f07:
    R(12) = LDS64((R(4)+0x88ull));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0x1ull);
    R(13) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; return;
}

void F_18d5f30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_18d5f30:
    R(0) = R(4);
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(2)), 4);
    R(6) = R(2);
    x2_ = XLD((R(2)+0x4ull), 4);
    R(14) = R(1);
    x3_ = XLD((R(2)+0x8ull), 4);
    x0_ = XLDS(0x1f6da20ull, 4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(5));
    ST64((R(0)+0x18ull), R(7));
    x_ADDSS(&x1_, XLD((R(2)+0x20ull), 4));
    x_ADDSS(&x2_, XLD((R(2)+0x24ull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x28ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x40ull), 4));
    x_ADDSS(&x2_, XLD((R(2)+0x44ull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x48ull), 4));
    x_ADDSS(&x1_, XLD((R(2)+0x60ull), 4));
    x_ADDSS(&x2_, XLD((R(2)+0x64ull), 4));
    x_ADDSS(&x3_, XLD((R(2)+0x68ull), 4));
    x_MULSS(&x1_, x0_);
    x_MULSS(&x2_, x0_);
    x_MULSS(&x3_, x0_);
    XST((R(1)+0x10ull), x1_, 4);
    XST((R(1)+0x14ull), x2_, 4);
    XST((R(1)+0x18ull), x3_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(8), b_ = (uint64_t)(uint8_t)R(8), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d609c; }
    goto L_18d5fb9;
L_18d5fb9:
    R(9) = (R(2)+0x40ull);
    R(8) = (R(2)+0x20ull);
    R(4) -= 8; STS64(R(4), 0x18d5fc6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d8a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(6);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(6)+0x20ull);
    R(1) = R(14);
    R(2) = (R(6)+0x60ull);
    R(15) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d5fe1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d8a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(6)+0x20ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(6)+0x40ull);
    R(1) = R(14);
    R(2) = (R(6)+0x60ull);
    R(13) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d5ffdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d8a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(6)+0x40ull);
    STS64((R(4)+0x30ull), R(0));
    R(8) = R(6);
    R(2) = (R(6)+0x60ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x18d6015ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d8a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = R(0);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(4)+0x28ull);
    goto L_18d6030;
L_18d6030:
    R(11) = LD64((R(10)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(9) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0xaaaaaaabull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(9); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)((R(8)+0x1ull));
    R(0) = LD64((R(4)+R(0)*8+0x20ull));
    R(2) = LD64((R(0)));
    R(0) = LD64((R(11)));
    R(1) = LD64((R(0)+0x28ull));
    ST64((R(1)+0x30ull), R(2));
    ST64((R(2)+0x30ull), R(1));
    R(2) = LD64((R(15)));
    if (CC_E(&F)) { goto L_18d607a; }
    goto L_18d6069;
L_18d6069:
    goto L_18d6070;
L_18d6070:
    R(2) = LD64((R(2)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d6078ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d6070; }
    goto L_18d607a;
L_18d607a:
    R(0) = LD64((R(11)));
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(1) = LD64((R(0)+0x28ull));
    R(0) = LD64((R(1)+0x28ull));
    ST64((R(0)+0x30ull), R(2));
    ST64((R(2)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d6095ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d6030; }
    goto L_18d6097;
L_18d6097:
    goto L_18d6189;
L_18d609c:
    R(9) = (R(2)+0x20ull);
    R(8) = (R(2)+0x40ull);
    R(4) -= 8; STS64(R(4), 0x18d60a9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d8a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(6)+0x20ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = R(6);
    R(2) = (R(6)+0x60ull);
    R(1) = R(14);
    R(15) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d60c4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d8a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(6)+0x40ull);
    STS64((R(4)+0x28ull), R(0));
    R(8) = (R(6)+0x20ull);
    R(1) = R(14);
    R(2) = (R(6)+0x60ull);
    R(13) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d60e0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d8a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(6);
    STS64((R(4)+0x30ull), R(0));
    R(8) = (R(6)+0x40ull);
    R(1) = R(14);
    R(2) = (R(6)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x18d60f8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18d8a70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = R(0);
    STS64((R(4)+0x38ull), R(0));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(10) = (R(4)+0x28ull);
    goto L_18d6110;
L_18d6110:
    R(3) = LD64((R(10)));
    R(11) = (uint32_t)((R(9)+0x1ull));
    R(0) = (uint32_t)(0xaaaaaaabull);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(11); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    R(1) = LD64((R(4)+R(1)*8+0x20ull));
    R(0) = LD64((R(1)));
    R(1) = LD64((R(0)+0x28ull));
    R(0) = LD64((R(3)));
    ST64((R(0)+0x30ull), R(1));
    ST64((R(1)+0x30ull), R(0));
    R(1) = (uint32_t)(0x3ull);
    R(8) = LD64((R(15)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    R(0) = (uint32_t)(0xaaaaaaabull);
    { uint64_t p_ = (uint64_t)(uint32_t)R(0) * (uint32_t)(uint64_t)(uint32_t)R(1); R(0) = (uint32_t)p_; R(2) = p_ >> 32; F.fcin = (p_ >> 32) != 0; FL(F_MUL, 32, 0, 0, (uint32_t)p_); }
    { unsigned n_ = (unsigned)(0x1ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(2) = (uint32_t)(r_);
    } else R(2) = (uint32_t)R(2); }
    R(0) = (uint32_t)((R(2)+R(2)*2));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_18d6169; }
    goto L_18d615d;
L_18d615d:
    goto L_18d6160;
L_18d6160:
    R(8) = LD64((R(8)+0x28ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0xffffffffull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d6167ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d6160; }
    goto L_18d6169;
L_18d6169:
    R(0) = LD64((R(3)));
    { uint64_t a_ = R(10), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    R(1) = LD64((R(0)+0x28ull));
    R(0) = LD64((R(1)+0x28ull));
    ST64((R(0)+0x30ull), R(8));
    ST64((R(8)+0x30ull), R(0));
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0x3ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d6187ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d6110; }
    goto L_18d6189;
L_18d6189:
    R(7) = (R(4)+0x20ull);
    R(5) = (uint32_t)(0x4ull);
    goto L_18d61a0;
L_18d61a0:
    R(0) = (uint32_t)(LD32((R(14)+0x84ull)));
    R(1) = (uint32_t)(LD32((R(14)+0x80ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d61c4; }
    goto L_18d61b6;
L_18d61b6:
    R(2) = R(7);
    R(1) = (R(14)+0x78ull);
    R(4) -= 8; STS64(R(4), 0x18d61c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; F_18db4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18d61de;
L_18d61c4:
    R(0) = LD64((R(14)+0x78ull));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d61d7; }
    goto L_18d61d1;
L_18d61d1:
    R(0) = LD64((R(7)));
    ST64((R(2)), R(0));
    goto L_18d61d7;
L_18d61d7:
    { uint64_t a_ = LD32((R(14)+0x80ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(14)+0x80ull), r_);
    }
    goto L_18d61de;
L_18d61de:
    { uint64_t a_ = R(7), b_ = 0x8ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    { uint64_t a_ = R(5), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(5) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d61e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d61a0; }
    goto L_18d61e8;
L_18d61e8:
    R(7) = LDS64((R(4)+0x90ull));
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = LDS64((R(4)+0x88ull));
    R(3) = LDS64((R(4)+0x80ull));
    ST32((R(14)+0x88ull), 0x4ull);
    { uint64_t a_ = LD32((R(14)+0x20ull)), b_ = (uint64_t)(uint32_t)R(9), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d638c; }
    goto L_18d621b;
L_18d621b:
    XSTS((R(4)+0x40ull), x6_, 16);
    goto L_18d6220;
L_18d6220:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(14)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0xcull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d637a; }
    goto L_18d6237;
L_18d6237:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x2cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d637a; }
    goto L_18d6240;
L_18d6240:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x4cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d637a; }
    goto L_18d6249;
L_18d6249:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = LD32((R(6)+0x6cull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d637a; }
    goto L_18d6252;
L_18d6252:
    x5_ = XLD((R(2)), 4);
    R(1) = R(9);
    x3_ = XLD((R(2)+0x4ull), 4);
    x0_ = x5_;
    x_MULSS(&x0_, XLD((R(15)+0x18ull), 4));
    x4_ = x3_;
    x_MULSS(&x4_, XLD((R(15)+0x1cull), 4));
    x6_ = XLD((R(2)+0x8ull), 4);
    x2_ = XLD((R(14)+0x150ull), 4);
    x1_ = x6_;
    x_MULSS(&x1_, XLD((R(15)+0x20ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    x_SUBSS(&x4_, XLD((R(15)+0x34ull), 4));
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18d62a0; }
    goto L_18d629a;
L_18d629a:
    R(1) = R(15);
    x2_ = x4_;
    goto L_18d62a0;
L_18d62a0:
    x4_ = x3_;
    x0_ = x5_;
    x_MULSS(&x4_, XLD((R(13)+0x1cull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(13)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(13)+0x20ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    x_SUBSS(&x4_, XLD((R(13)+0x34ull), 4));
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18d62d4; }
    goto L_18d62ce;
L_18d62ce:
    R(1) = R(13);
    x2_ = x4_;
    goto L_18d62d4;
L_18d62d4:
    R(0) = LDS64((R(4)+0x30ull));
    x4_ = x3_;
    x0_ = x5_;
    x1_ = x6_;
    x_MULSS(&x4_, XLD((R(0)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(0)+0x18ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x20ull), 4));
    x_ADDSS(&x4_, x0_);
    x_ADDSS(&x4_, x1_);
    x_SUBSS(&x4_, XLD((R(0)+0x34ull), 4));
    rt_ucomi(&F, x4_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18d6309; }
    goto L_18d6303;
L_18d6303:
    R(1) = R(0);
    x2_ = x4_;
    goto L_18d6309;
L_18d6309:
    x_MULSS(&x3_, XLD((R(12)+0x1cull), 4));
    x_MULSS(&x5_, XLD((R(12)+0x18ull), 4));
    x_MULSS(&x6_, XLD((R(12)+0x20ull), 4));
    x_ADDSS(&x3_, x5_);
    x_ADDSS(&x3_, x6_);
    x_SUBSS(&x3_, XLD((R(12)+0x34ull), 4));
    rt_ucomi(&F, x3_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18d6338; }
    goto L_18d6332;
L_18d6332:
    R(1) = R(12);
    x2_ = x3_;
    goto L_18d6338;
L_18d6338:
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d637a; }
    goto L_18d633d;
L_18d633d:
    XST((R(2)+0x10ull), x2_, 4);
    R(0) = LD64((R(1)+0x10ull));
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d635a; }
    goto L_18d634b;
L_18d634b:
    ST64((R(1)+0x10ull), R(2));
    XST((R(2)+0x10ull), x2_, 4);
    ST64((R(2)+0x18ull), R(9));
    goto L_18d637a;
L_18d635a:
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+0x10ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18d6372; }
    goto L_18d6360;
L_18d6360:
    R(0) = LD64((R(0)+0x18ull));
    ST64((R(2)+0x18ull), R(0));
    R(0) = LD64((R(1)+0x10ull));
    ST64((R(0)+0x18ull), R(2));
    goto L_18d637a;
L_18d6372:
    ST64((R(2)+0x18ull), R(0));
    ST64((R(1)+0x10ull), R(2));
    goto L_18d637a;
L_18d637a:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LD32((R(14)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d6381ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d6220; }
    goto L_18d6387;
L_18d6387:
    x6_ = XLDS((R(4)+0x40ull), 16);
    goto L_18d638c;
L_18d638c:
    { uint64_t a_ = R(4), b_ = 0x50ull, r_ = (a_ + b_) & ~0ull;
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
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}

void F_18d63a0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18d63a0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d6425; }
    goto L_18d63bd;
L_18d63bd:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18d63c7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d63cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d63d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d63e6; }
    goto L_18d63dd;
L_18d63dd:
    R(0) = 0x1d27440ull;
    goto L_18d63f9;
L_18d63e6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8db8ull;
    R(4) -= 8; STS64(R(4), 0x18d63f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18d63f9;
L_18d63f9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d6410ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18d6425:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18d6440(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18d6440:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d64c5; }
    goto L_18d645d;
L_18d645d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18d6467ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d646full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d6479ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d6486; }
    goto L_18d647d;
L_18d647d:
    R(0) = 0x1d27440ull;
    goto L_18d6499;
L_18d6486:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8de8ull;
    R(4) -= 8; STS64(R(4), 0x18d6499ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18d6499;
L_18d6499:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d64b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18d64c5:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18d64e0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18d64e0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d6565; }
    goto L_18d64fd;
L_18d64fd:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18d6507ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d650full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d6519ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d6526; }
    goto L_18d651d;
L_18d651d:
    R(0) = 0x1d27440ull;
    goto L_18d6539;
L_18d6526:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8e18ull;
    R(4) -= 8; STS64(R(4), 0x18d6539ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18d6539;
L_18d6539:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d6550ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18d6565:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18d6580(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18d6580:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d6605; }
    goto L_18d659d;
L_18d659d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18d65a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d65afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d65b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d65c6; }
    goto L_18d65bd;
L_18d65bd:
    R(0) = 0x1d27440ull;
    goto L_18d65d9;
L_18d65c6:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8d90ull;
    R(4) -= 8; STS64(R(4), 0x18d65d9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18d65d9;
L_18d65d9:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d65f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18d6605:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18d6620(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10];
L_18d6620:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(5));
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(5) = R(8);
    R(3) = R(2);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d66a5; }
    goto L_18d663d;
L_18d663d:
    STS64((R(4)+0x40ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18d6647ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(7) = R(0);
    R(4) -= 8; STS64(R(4), 0x18d664full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_18fc4e0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    R(1) = R(0);
    R(10) = LD64((R(0)));
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x28ull)); R(4) -= 8; STS64(R(4), 0x18d6659ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d6666; }
    goto L_18d665d;
L_18d665d:
    R(0) = 0x1d27440ull;
    goto L_18d6679;
L_18d6666:
    R(2) = 0x213ea30ull;
    R(1) = 0x20f8e48ull;
    R(4) -= 8; STS64(R(4), 0x18d6679ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; F_1cb8e64(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; 
    goto L_18d6679;
L_18d6679:
    R(10) = LD64((R(7)));
    R(9) = R(5);
    R(8) = R(0);
    STS32((R(4)+0x20ull), (uint64_t)(uint32_t)R(6));
    R(2) = R(3);
    R(1) = R(7);
    { static IC ic_ = IC_INIT; uint64_t t_ = LD64((R(10)+0x8ull)); R(4) -= 8; STS64(R(4), 0x18d6690ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; if (t_ == ic_.a) ic_.f(c); else rt_call_ic(c, t_, &ic_); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10];  }
    R(7) = LDS64((R(4)+0x40ull));
    R(3) = LDS64((R(4)+0x48ull));
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
L_18d66a5:
    R(3) = LDS64((R(4)+0x48ull));
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(5) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; return;
}

void F_18d66c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0];
L_18d66c0:
    STS64((R(4)+0x18ull), R(3));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(3) = R(1);
    R(5) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18d66d1;
L_18d66d1:
    { uint64_t a_ = LD8((R(3)+0x8cull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d66e2; }
    goto L_18d66da;
L_18d66da:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18d66e2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18d7d70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    goto L_18d66e2;
L_18d66e2:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18d66eaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18da470(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d6831; }
    goto L_18d66f2;
L_18d66f2:
    R(0) = LD64((R(3)));
    x0_ = XLD((R(0)), 4);
    R(0) = LD64((R(3)+0x8ull));
    x_ADDSS(&x0_, x0_);
    R(1) = (uint32_t)(LD8((R(0)+0x48ull)));
    { unsigned n_ = (unsigned)(0x2ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint8_t)R(1), r_;
    r_ = a_ >> n_; FL(F_SHR, 8, a_, n_, r_);
    R(1) = (R(1) & ~0xFFull) | (uint8_t)(r_);
    } }
    { uint64_t a_ = (uint64_t)(uint8_t)R(1), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d6737; }
    goto L_18d670d;
L_18d670d:
    R(8) = (uint32_t)(LD32((R(3)+0x80ull)));
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(5));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d6737; }
    goto L_18d671b;
L_18d671b:
    R(9) = LD64((R(3)+0x78ull));
    goto L_18d6720;
L_18d6720:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = LD64((R(9)+R(0)*8));
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x24ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_18d67eb; }
    goto L_18d6730;
L_18d6730:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x18d6735ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_18d6720; }
    goto L_18d6737;
L_18d6737:
    R(7) = (uint32_t)(0x4ull);
    goto L_18d6740;
L_18d6740:
    R(2) = (R(4)+0x48ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18d674dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18dbf70(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(6) = R(0);
    { uint64_t a_ = R(0), b_ = R(0), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d6812; }
    goto L_18d6759;
L_18d6759:
    R(1) = (uint32_t)(LD32((R(3)+0x28ull)));
    { uint64_t a_ = LD32((R(0)+0xcull)), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d6812; }
    goto L_18d6765;
L_18d6765:
    R(0) = LD64((R(3)+0x8ull));
    { uint64_t a_ = LD8((R(0)+0x48ull)), b_ = 0x20ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d677b; }
    goto L_18d676f;
L_18d676f:
    R(1) = (uint32_t)(LD16((R(0)+0x4aull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d6812; }
    goto L_18d677b;
L_18d677b:
    R(8) = LDS64((R(4)+0x48ull));
    R(9) = (R(4)+0x40ull);
    R(2) = R(6);
    STS8((R(4)+0x40ull), (uint64_t)(uint8_t)R(5));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18d6795ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18d5c50(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d67fd; }
    goto L_18d6799;
L_18d6799:
    { uint64_t a_ = LDS8((R(4)+0x40ull)), b_ = (uint64_t)(uint8_t)R(5), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d67a4; }
    goto L_18d67a0;
L_18d67a0:
    { uint64_t a_ = (uint64_t)(uint32_t)R(7), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(7) = (uint32_t)(r_);
    }
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x18d67a2ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_18d6740;
L_18d67a4:
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    R(1) = (R(3)+0x38ull);
    ST32((R(3)+0x28ull), (uint64_t)(uint32_t)R(0));
    R(4) -= 8; STS64(R(4), 0x18d67b3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18dc870(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    R(1) = (R(3)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x18d67bcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; F_18dc800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; 
    ST32((R(3)+0x80ull), (uint64_t)(uint32_t)R(5));
    ST32((R(3)+0x88ull), (uint64_t)(uint32_t)R(5));
    ST32((R(3)+0x160ull), (uint64_t)(uint32_t)R(5));
    ST32((R(3)+0x170ull), (uint64_t)(uint32_t)R(5));
    ST32((R(3)+0x180ull), (uint64_t)(uint32_t)R(5));
    ST32((R(3)+0x190ull), (uint64_t)(uint32_t)R(5));
    ST32((R(3)+0x1a0ull), (uint64_t)(uint32_t)R(5));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; rt_loop_tick(c, 0x18d67e6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0];  } goto L_18d66d1;
L_18d67eb:
    R(0) = (uint32_t)(0x1ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_18d67fd:
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(7));
    R(0) = (uint32_t)(0x3ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_18d6812:
    R(0) = LD64((R(3)+0x8ull));
    ST32((R(3)+0x24ull), (uint64_t)(uint32_t)R(7));
    R(1) = (uint32_t)(LD16((R(0)+0x4aull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(7), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    { uint64_t ci_ = CF(&F), a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - b_ - ci_) & 0xFFFFFFFFull;
    F.fcin = ci_; FL(F_SBB, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
L_18d6831:
    R(0) = (uint32_t)(0x4ull);
    R(3) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(4), b_ = 0x20ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; return;
}

void F_18d6850(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2];
L_18d6850:
    STS64((R(4)+0x18ull), R(8));
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(7) = LD64((R(9)+0x10ull));
    R(5) = R(9);
    R(3) = R(8);
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d68cf; }
    goto L_18d6876;
L_18d6876:
    R(3) = (R(1)+0x158ull);
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_18d6880;
L_18d6880:
    R(0) = (R(7)+0x18ull);
    STS64((R(4)+0x78ull), R(7));
    R(8) = R(7);
    R(7) = LD64((R(0)));
    ST64((R(0)), R(6));
    R(0) = (uint32_t)(LD32((R(3)+0xcull)));
    R(1) = (uint32_t)(LD32((R(3)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d68af; }
    goto L_18d68a0;
L_18d68a0:
    R(2) = (R(4)+0x78ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x18d68adull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18db690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_18d68c1;
L_18d68af:
    R(0) = LD64((R(3)));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d68be; }
    goto L_18d68bb;
L_18d68bb:
    ST64((R(2)), R(8));
    goto L_18d68be;
L_18d68be:
    { uint64_t a_ = LD32((R(3)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(3)+0x8ull), r_);
    }
    goto L_18d68c1;
L_18d68c1:
    { uint64_t a_ = R(7), b_ = R(7), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x18d68c4ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_18d6880; }
    goto L_18d68c6;
L_18d68c6:
    R(3) = LDS64((R(4)+0x70ull));
    ST64((R(5)+0x10ull), R(6));
    goto L_18d68cf;
L_18d68cf:
    R(6) = LDS64((R(4)+0x88ull));
    ST32((R(5)+0x3cull), 0x1ull);
    STS64((R(4)+0x78ull), R(5));
    R(0) = (uint32_t)(LD32((R(6)+0xcull)));
    R(1) = (uint32_t)(LD32((R(6)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d6900; }
    goto L_18d68f1;
L_18d68f1:
    R(2) = (R(4)+0x78ull);
    R(1) = R(6);
    R(4) -= 8; STS64(R(4), 0x18d68feull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18db4d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_18d6912;
L_18d6900:
    R(0) = LD64((R(6)));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d690f; }
    goto L_18d690c;
L_18d690c:
    ST64((R(2)), R(5));
    goto L_18d690f;
L_18d690f:
    { uint64_t a_ = LD32((R(6)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(6)+0x8ull), r_);
    }
    goto L_18d6912;
L_18d6912:
    R(0) = LDS64((R(4)+0x60ull));
    { uint64_t a_ = LD32((R(0)+0x88ull)), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    ST32((R(0)+0x88ull), r_);
    }
    { uint64_t a_ = R(3), b_ = R(3), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d692b; }
    goto L_18d6922;
L_18d6922:
    R(5) = LD64((R(5)));
    R(3) = R(5);
    goto L_18d6934;
L_18d692b:
    R(5) = LDS64((R(4)+0x70ull));
    R(3) = LD64((R(5)+0x28ull));
    goto L_18d6934;
L_18d6934:
    R(7) = LDS64((R(4)+0x80ull));
    STS64((R(4)+0x70ull), R(3));
    goto L_18d6941;
L_18d6941:
    R(8) = LD64((R(3)+0x30ull));
    R(9) = LD64((R(8)+0x38ull));
    { uint64_t a_ = LD32((R(9)+0x3cull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d69db; }
    goto L_18d6954;
L_18d6954:
    R(1) = LDS64((R(4)+0x68ull));
    x0_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x2_, XLD((R(9)+0x1cull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x18ull), 4));
    x1_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x1_, XLD((R(9)+0x20ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, XLD((R(9)+0x34ull), 4));
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+0x150ull), 4)).f[0]);
    if (CC_BE(&F)) { goto L_18d69a7; }
    goto L_18d6990;
L_18d6990:
    R(2) = R(1);
    STS64((R(4)+0x28ull), R(6));
    R(1) = R(0);
    STS64((R(4)+0x20ull), R(7));
    R(4) -= 8; STS64(R(4), 0x18d69a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18d6850(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_18d69d6;
L_18d69a7:
    R(0) = (uint32_t)(LD32((R(7)+0xcull)));
    R(1) = (uint32_t)(LD32((R(7)+0x8ull)));
    { uint64_t v_ = (uint64_t)(uint32_t)R(0); unsigned n_ = (unsigned)(0x1full) & 31;
    rt_setcf(&F, (v_ >> n_) & 1);
    R(0) = (uint32_t)(v_ & ~(1ull << n_));
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d69c4; }
    goto L_18d69b5;
L_18d69b5:
    R(2) = (R(4)+0x70ull);
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x18d69c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; F_18db5b0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    goto L_18d69d6;
L_18d69c4:
    R(0) = LD64((R(7)));
    R(2) = (R(0)+R(1)*8);
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d69d3; }
    goto L_18d69d0;
L_18d69d0:
    ST64((R(2)), R(3));
    goto L_18d69d3;
L_18d69d3:
    { uint64_t a_ = LD32((R(7)+0x8ull)), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    ST32((R(7)+0x8ull), r_);
    }
    goto L_18d69d6;
L_18d69d6:
    R(0) = LDS64((R(4)+0x60ull));
    goto L_18d69db;
L_18d69db:
    R(3) = LD64((R(3)+0x28ull));
    STS64((R(4)+0x70ull), R(3));
    { uint64_t a_ = R(3), b_ = R(5), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; rt_loop_tick(c, 0x18d69e7ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2];  } goto L_18d6941; }
    goto L_18d69ed;
L_18d69ed:
    { uint64_t a_ = R(4), b_ = 0x38ull, r_ = (a_ + b_) & ~0ull;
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; return;
}

void F_18d6a00(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18d6a00:
    STS64((R(4)+0x10ull), R(2));
    STS64((R(4)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x128ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(5) = (R(4)+0x20ull);
    R(0) = LD64((R(2)+0x30ull));
    R(3) = LD64((R(2)+0x38ull));
    XSTS((R(5)+0xf0ull), x6_, 16);
    XSTS((R(5)+0xe0ull), x7_, 16);
    R(6) = LD64((R(0)+0x38ull));
    R(0) = (uint32_t)(LD16((R(3)+0x8ull)));
    XSTS((R(5)+0xd0ull), x8_, 16);
    XSTS((R(5)+0xc0ull), x9_, 16);
    R(8) = (uint32_t)(LD16((R(6)+0x8ull)));
    XSTS((R(5)+0xb0ull), x10_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(5)+0xa0ull), x11_, 16);
    XSTS((R(5)+0x90ull), x12_, 16);
    XSTS((R(5)+0x80ull), x13_, 16);
    R(9) = (uint32_t)((R(8)+R(8)*8));
    XSTS((R(5)+0x70ull), x14_, 16);
    { unsigned n_ = (unsigned)(0x3ull) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(9), r_;
    r_ = (a_ << n_) & 0xFFFFFFFFull; FL(F_SHL, 32, a_, n_, r_);
    R(9) = (uint32_t)(r_);
    } else R(9) = (uint32_t)R(9); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = 0x400ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XSTS((R(5)+0x60ull), x15_, 16);
    STS64((R(5)+0x168ull), R(6));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(CC_A(&F));
    STS8((R(5)+0x8ull), (uint64_t)(uint8_t)R(0));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d6ac7; }
    goto L_18d6aa2;
L_18d6aa2:
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(8) = 0x1d2abd0ull;
    R(9) = (uint32_t)(0x5a6ull);
    R(1) = (R(5)+0x160ull);
    R(4) -= 8; STS64(R(4), 0x18d6abeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fd390(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = R(0);
    STS64((R(5)), R(0));
    goto L_18d6af5;
L_18d6ac7:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(1) = (R(9)+0xfull);
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { goto L_18d6add; }
    goto L_18d6ad3;
L_18d6ad3:
    R(1) = 0xffffffffffffff0ull;
    goto L_18d6add;
L_18d6add:
    { uint64_t a_ = R(1), b_ = 0xfffffffffffffff0ull, r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = R(1);
    R(4) -= 8; STS64(R(4), 0x18d6ae9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1c97fd0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = (R(4)+0x20ull);
    STS64((R(5)), R(9));
    goto L_18d6af5;
L_18d6af5:
    R(1) = (uint32_t)(LD16((R(6)+0x8ull)));
    R(2) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(0) = (uint32_t)(LD16((R(3)+0x8ull)));
    { uint64_t a_ = R(1), b_ = R(0), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(8) = (R(1)+R(1)*8);
    R(1) = R(9);
    { unsigned n_ = (unsigned)(0x3ull) & 63; if (n_) { uint64_t a_ = R(8), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(8) = r_;
    } }
    R(4) -= 8; STS64(R(4), 0x18d6b12ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cb91d0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLDS(0x1f6e28cull, 4);
    R(10) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = LDS64((R(5)));
    x_XORPS(&x15_, x15_);
    R(6) = LDS64((R(5)+0x158ull));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(10));
    XSTS((R(5)+0x48ull), x0_, 4);
    R(13) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS16((R(5)+0x18ull), (uint64_t)(uint16_t)R(10));
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(10));
    STS64((R(5)+0x20ull), R(10));
    STS32((R(5)+0x34ull), (uint64_t)(uint32_t)R(10));
    STS32((R(5)+0x44ull), (uint64_t)(uint32_t)R(10));
    STS32((R(5)+0x4cull), (uint64_t)(uint32_t)R(10));
    STS64((R(5)+0x50ull), R(10));
    STS8((R(5)+0x5cull), (uint64_t)(uint8_t)R(10));
    STS64((R(5)+0x10ull), R(1));
    R(7) = LD64((R(3)));
    { uint64_t a_ = R(7), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d6b67; }
    goto L_18d6b63;
L_18d6b63:
    R(7) = LD64((R(7)+0x28ull));
    goto L_18d6b67;
L_18d6b67:
    R(2) = R(7);
    goto L_18d6b70;
L_18d6b70:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(9) = (R(0)+R(0)*8);
    R(0) = (R(5)+0x10ull);
    ST64((R(1)+R(9)*8+0x38ull), R(0));
    R(0) = (uint32_t)(LD32((R(2))));
    R(1) = LDS64((R(5)));
    ST32((R(1)+R(9)*8), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+R(9)*8+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+R(9)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+R(9)*8+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+R(9)*8+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x18ull));
    ST64((R(1)+R(9)*8+0x18ull), R(0));
    R(11) = LDS64((R(5)));
    { uint64_t a_ = R(2), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d6bc4; }
    goto L_18d6bbc;
L_18d6bbc:
    R(13) = LD64((R(2)+0x30ull));
    R(12) = (R(11)+R(9)*8);
    goto L_18d6bc4;
L_18d6bc4:
    { uint64_t a_ = LD64((R(2)+0x28ull)), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(14) = (R(2)+0x28ull);
    R(15) = (uint32_t)((R(8)+0x1ull));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    if (CC_NE(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(15));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d6be6; }
    goto L_18d6bdc;
L_18d6bdc:
    R(8) = (uint32_t)(LD16((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_18d6be9;
L_18d6be6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    goto L_18d6be9;
L_18d6be9:
    R(1) = (R(0)+R(0)*8);
    R(0) = (R(11)+R(1)*8);
    ST64((R(11)+R(9)*8+0x28ull), R(0));
    R(1) = (R(8)+R(8)*8);
    R(2) = LDS64((R(5)));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(15));
    R(0) = (R(2)+R(1)*8);
    ST64((R(2)+R(9)*8+0x20ull), R(0));
    R(2) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d6c1b; }
    goto L_18d6c12;
L_18d6c12:
    R(1) = LDS64((R(5)));
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d6c16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d6b70;
L_18d6c1b:
    R(6) = LDS64((R(5)+0x168ull));
    R(2) = LD64((R(6)));
    goto L_18d6c30;
L_18d6c30:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(1) = (R(5)+0x10ull);
    R(9) = (R(0)+R(0)*8);
    R(0) = LDS64((R(5)));
    ST64((R(0)+R(9)*8+0x38ull), R(1));
    R(0) = (uint32_t)(LD32((R(2))));
    R(1) = LDS64((R(5)));
    ST32((R(1)+R(9)*8), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+R(9)*8+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+R(9)*8+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+R(9)*8+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+R(9)*8+0x10ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x18ull));
    ST64((R(1)+R(9)*8+0x18ull), R(0));
    R(11) = LDS64((R(5)));
    { uint64_t a_ = R(13), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d6c84; }
    goto L_18d6c80;
L_18d6c80:
    R(13) = (R(11)+R(9)*8);
    goto L_18d6c84;
L_18d6c84:
    R(0) = LD64((R(6)));
    R(14) = (R(2)+0x28ull);
    { uint64_t a_ = LD64((R(14))), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d6c96; }
    goto L_18d6c90;
L_18d6c90:
    R(7) = (uint32_t)(LD16((R(3)+0x8ull)));
    goto L_18d6c9a;
L_18d6c96:
    R(7) = (uint32_t)((R(8)+0x1ull));
    goto L_18d6c9a;
L_18d6c9a:
    R(1) = (uint32_t)(LD16((R(3)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d6cad; }
    goto L_18d6ca3;
L_18d6ca3:
    R(2) = (uint32_t)(LD16((R(6)+0x8ull)));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    goto L_18d6cb1;
L_18d6cad:
    R(2) = (uint32_t)((R(8)+0xffffffffffffffffull));
    goto L_18d6cb1;
L_18d6cb1:
    R(1) = (R(7)+R(7)*8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    R(0) = (R(11)+R(1)*8);
    ST64((R(11)+R(9)*8+0x28ull), R(0));
    R(1) = (R(2)+R(2)*8);
    R(2) = LDS64((R(5)));
    R(0) = (R(2)+R(1)*8);
    ST64((R(2)+R(9)*8+0x20ull), R(0));
    R(2) = LD64((R(14)));
    { uint64_t a_ = R(2), b_ = LD64((R(6))), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d6cd8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d6c30; }
    goto L_18d6cde;
L_18d6cde:
    R(0) = LD64((R(13)+0x20ull));
    x11_ = x15_;
    R(8) = LD64((R(12)+0x20ull));
    x12_ = x15_;
    R(2) = LD64((R(13)+0x28ull));
    x13_ = x15_;
    R(1) = LD64((R(12)+0x28ull));
    x3_ = x15_;
    ST64((R(0)+0x28ull), R(1));
    ST64((R(1)+0x20ull), R(0));
    ST64((R(8)+0x28ull), R(2));
    ST64((R(2)+0x20ull), R(8));
    R(8) = (uint32_t)(0x1ull);
    R(9) = LDS64((R(5)+0x10ull));
    R(2) = R(10);
    XSTS((R(5)+0x28ull), x15_, 4);
    XSTS((R(5)+0x2cull), x15_, 4);
    XSTS((R(5)+0x30ull), x15_, 4);
    STS16((R(5)+0x18ull), (uint64_t)(uint16_t)R(8));
    R(0) = LD64((R(9)+0x28ull));
    x1_ = XLD((R(9)), 4);
    x2_ = XLD((R(9)+0x4ull), 4);
    x0_ = XLD((R(9)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_18d6d77; }
    goto L_18d6d71;
L_18d6d71:
    x3_ = x2_;
    R(2) = R(9);
    goto L_18d6d77;
L_18d6d77:
    R(1) = LD64((R(0)+0x28ull));
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(1)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(1)), 4));
    x_SUBSS(&x0_, XLD((R(1)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d6db6; }
    goto L_18d6db0;
L_18d6db0:
    x3_ = x2_;
    R(2) = R(0);
    goto L_18d6db6;
L_18d6db6:
    R(0) = LD64((R(1)+0x28ull));
    x1_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x4ull), 4);
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x2_, XLD((R(0)+0x4ull), 4));
    x_SUBSS(&x1_, XLD((R(0)), 4));
    x_SUBSS(&x0_, XLD((R(0)+0x8ull), 4));
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) {
    R(2) = R(1);
    }
    R(0) = LD64((R(2)+0x28ull));
    x7_ = XLD((R(2)), 4);
    x10_ = XLD((R(0)+0x4ull), 4);
    x14_ = XLD((R(0)+0x8ull), 4);
    x9_ = XLD((R(0)), 4);
    x_SUBSS(&x10_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x14_, XLD((R(2)+0x8ull), 4));
    XSTS((R(5)+0x38ull), x7_, 4);
    x_SUBSS(&x9_, x7_);
    x6_ = XLD((R(2)+0x4ull), 4);
    XSTS((R(5)+0x3cull), x6_, 4);
    x8_ = XLD((R(2)+0x8ull), 4);
    XSTS((R(5)+0x40ull), x8_, 4);
    goto L_18d6e40;
L_18d6e40:
    R(1) = (R(0)+0x28ull);
    { uint64_t a_ = (uint64_t)(uint16_t)R(8), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(8) = (R(8) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0x18ull), (uint64_t)(uint16_t)R(8));
    x_ADDSS(&x7_, XLD((R(0)), 4));
    XSTS((R(5)+0x38ull), x7_, 4);
    x_ADDSS(&x6_, XLD((R(0)+0x4ull), 4));
    XSTS((R(5)+0x3cull), x6_, 4);
    x_ADDSS(&x8_, XLD((R(0)+0x8ull), 4));
    XSTS((R(5)+0x40ull), x8_, 4);
    R(0) = LD64((R(1)));
    x4_ = XLD((R(0)), 4);
    x5_ = XLD((R(0)+0x4ull), 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x5_, XLD((R(2)+0x4ull), 4));
    x_SUBSS(&x4_, XLD((R(2)), 4));
    x_SUBSS(&x1_, XLD((R(2)+0x8ull), 4));
    x0_ = x5_;
    x_MULSS(&x5_, x9_);
    x2_ = x4_;
    x_MULSS(&x0_, x14_);
    x3_ = x1_;
    x_MULSS(&x2_, x14_);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x1_, x9_);
    x_MULSS(&x4_, x10_);
    x_SUBSS(&x3_, x0_);
    x_SUBSS(&x2_, x1_);
    x_SUBSS(&x5_, x4_);
    x_ADDSS(&x11_, x3_);
    x_ADDSS(&x12_, x2_);
    x_ADDSS(&x13_, x5_);
    XSTS((R(5)+0x28ull), x11_, 4);
    XSTS((R(5)+0x2cull), x12_, 4);
    XSTS((R(5)+0x30ull), x13_, 4);
    R(0) = LD64((R(1)));
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d6ee5ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d6e40; }
    goto L_18d6eeb;
L_18d6eeb:
    x1_ = x13_;
    x2_ = x11_;
    x_MULSS(&x2_, x11_);
    x0_ = x12_;
    x_MULSS(&x1_, x13_);
    x_XORPS(&x3_, x3_);
    x_MULSS(&x0_, x12_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x15_).f[0]);
    if (CC_BE(&F)) { goto L_18d6f4b; }
    goto L_18d6f23;
L_18d6f23:
    x0_ = x1_;
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x13_, x0_);
    XSTS((R(5)+0x28ull), x11_, 4);
    XSTS((R(5)+0x2cull), x12_, 4);
    XSTS((R(5)+0x30ull), x13_, 4);
    goto L_18d6f4b;
L_18d6f4b:
    R(0) = (uint32_t)((uint64_t)(uint16_t)R(8));
    R(8) = LDS64((R(5)+0x150ull));
    XSTS((R(5)+0x34ull), x3_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    R(1) = (uint32_t)(LD32((R(8)+0x20ull)));
    x3_ = XLD((R(8)+0x154ull), 4);
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x6_, x1_);
    x_MULSS(&x7_, x1_);
    x_MULSS(&x8_, x1_);
    XSTS((R(5)+0x3cull), x6_, 4);
    x_MULSS(&x6_, x12_);
    XSTS((R(5)+0x38ull), x7_, 4);
    x_MULSS(&x7_, x11_);
    XSTS((R(5)+0x40ull), x8_, 4);
    x_MULSS(&x8_, x13_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x6_, x8_);
    XSTS((R(5)+0x44ull), x6_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d7004; }
    goto L_18d6fb1;
L_18d6fb1:
    R(2) = LD64((R(8)+0x30ull));
    goto L_18d6fc0;
L_18d6fc0:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(10));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(2), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x0_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x1_ = XLD((R(0)+0x8ull), 4);
    x_MULSS(&x2_, x12_);
    x_MULSS(&x0_, x11_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x6_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_18d71ba; }
    goto L_18d6ffc;
L_18d6ffc:
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d7002ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d6fc0; }
    goto L_18d7004;
L_18d7004:
    x14_ = XLD((R(8)+0x150ull), 4);
    R(0) = R(9);
    x15_ = XLDS(0x1f70010ull, 4);
    goto L_18d7020;
L_18d7020:
    R(1) = LD64((R(0)+0x28ull));
    x8_ = XLD((R(0)), 4);
    x9_ = XLD((R(0)+0x4ull), 4);
    x10_ = XLD((R(0)+0x8ull), 4);
    x3_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x3_, x8_);
    x5_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x4_, x9_);
    x_SUBSS(&x5_, x10_);
    x0_ = x3_;
    x_MULSS(&x0_, x3_);
    x2_ = x4_;
    x_MULSS(&x2_, x4_);
    x1_ = x5_;
    x_MULSS(&x1_, x5_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_XORPS(&x1_, x1_);
    x_SQRTSS(&x1_, x2_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_18d7096; }
    goto L_18d707e;
L_18d707e:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x1_);
    x_MULSS(&x3_, x0_);
    x_MULSS(&x4_, x0_);
    x_MULSS(&x5_, x0_);
    goto L_18d7096;
L_18d7096:
    x0_ = x13_;
    x6_ = x12_;
    x_MULSS(&x6_, x5_);
    x7_ = x13_;
    R(0) = R(1);
    x_MULSS(&x0_, x4_);
    x_MULSS(&x7_, x3_);
    x_SUBSS(&x6_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x5_);
    x5_ = x11_;
    x_MULSS(&x5_, x4_);
    x_SUBSS(&x7_, x0_);
    x_XORPS(&x6_, x15_);
    x0_ = x12_;
    x_MULSS(&x0_, x3_);
    x_XORPS(&x7_, x15_);
    x_SUBSS(&x5_, x0_);
    x_XORPS(&x5_, x15_);
    goto L_18d70e1;
L_18d70e1:
    x1_ = XLD((R(0)), 4);
    x2_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x1_, x8_);
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x2_, x9_);
    x_SUBSS(&x0_, x10_);
    x_MULSS(&x1_, x6_);
    x_MULSS(&x2_, x7_);
    x_MULSS(&x0_, x5_);
    x_ADDSS(&x2_, x1_);
    x_ADDSS(&x2_, x0_);
    rt_ucomi(&F, x2_.f[0], (x14_).f[0]);
    if (CC_A(&F)) { goto L_18d71ba; }
    goto L_18d711c;
L_18d711c:
    R(0) = LD64((R(0)+0x28ull));
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d7123ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d70e1; }
    goto L_18d7125;
L_18d7125:
    R(0) = R(1);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d712bull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d7020; }
    goto L_18d7131;
L_18d7131:
    R(9) = LDS64((R(5)+0x158ull));
    R(0) = LD64((R(9)+0x30ull));
    R(8) = LD64((R(9)+0x20ull));
    R(1) = LD64((R(9)+0x28ull));
    R(2) = LD64((R(0)+0x38ull));
    R(10) = LD64((R(0)+0x20ull));
    R(9) = LD64((R(0)+0x28ull));
    R(0) = LD64((R(8)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d7172; }
    goto L_18d715a;
L_18d715a:
    goto L_18d7160;
L_18d7160:
    R(8) = LD64((R(8)+0x20ull));
    R(9) = LD64((R(9)+0x28ull));
    R(0) = LD64((R(8)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d7170ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d7160; }
    goto L_18d7172;
L_18d7172:
    R(0) = LD64((R(1)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_18d7192; }
    goto L_18d717c;
L_18d717c:
    goto L_18d7180;
L_18d7180:
    R(1) = LD64((R(1)+0x28ull));
    R(10) = LD64((R(10)+0x20ull));
    R(0) = LD64((R(1)+0x30ull));
    { uint64_t a_ = LD64((R(0)+0x38ull)), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d7190ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d7180; }
    goto L_18d7192;
L_18d7192:
    R(0) = LD64((R(1)+0x30ull));
    R(2) = LD64((R(10)+0x30ull));
    R(1) = LD64((R(0)+0x38ull));
    { uint64_t a_ = LD64((R(2)+0x38ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d71ba; }
    goto L_18d71a4;
L_18d71a4:
    R(0) = LD64((R(9)+0x30ull));
    R(1) = LD64((R(8)+0x30ull));
    R(0) = LD64((R(0)+0x38ull));
    { uint64_t a_ = LD64((R(1)+0x38ull)), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d71ba; }
    goto L_18d71b6;
L_18d71b6:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_18d71bc;
L_18d71ba:
    R(3) = (R(3) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_18d71bc;
L_18d71bc:
    { uint64_t a_ = LDS8((R(5)+0x8ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_18d71cf; }
    goto L_18d71c2;
L_18d71c2:
    R(2) = LDS64((R(5)));
    R(1) = (R(5));
    R(4) -= 8; STS64(R(4), 0x18d71cfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_18fd500(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_18d71cf;
L_18d71cf:
    x6_ = XLDS((R(5)+0xf0ull), 16);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    x7_ = XLDS((R(5)+0xe0ull), 16);
    x8_ = XLDS((R(5)+0xd0ull), 16);
    x9_ = XLDS((R(5)+0xc0ull), 16);
    x10_ = XLDS((R(5)+0xb0ull), 16);
    x11_ = XLDS((R(5)+0xa0ull), 16);
    x12_ = XLDS((R(5)+0x90ull), 16);
    x13_ = XLDS((R(5)+0x80ull), 16);
    x14_ = XLDS((R(5)+0x70ull), 16);
    x15_ = XLDS((R(5)+0x60ull), 16);
    R(4) = (R(5)+0x108ull);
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

void F_18d7230(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_18d7230:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xf8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    R(3) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    R(11) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    R(10) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0x1ull);
    ST64((R(0)+0x10ull), R(6));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    ST64((R(0)+0x20ull), R(7));
    R(8) = (uint32_t)(0x1ull);
    ST64((R(0)+0xffffffffffffffe8ull), R(14));
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(9)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(2))));
    R(2) = LDS64((R(4)+0x130ull));
    XSTS((R(4)+0x70ull), x13_, 16);
    XSTS((R(4)+0x60ull), x14_, 16);
    XSTS((R(4)+0x50ull), x15_, 16);
    ST32((R(2)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x2cull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(9)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(9)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x4cull), (uint64_t)(uint32_t)R(11));
    R(0) = (uint32_t)(LD32((R(3))));
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x4ull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(3)+0x8ull)));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(11));
    x2_ = XLD((R(3)), 4);
    x3_ = XLD((R(3)+0x4ull), 4);
    x1_ = x2_;
    x4_ = XLD((R(3)+0x8ull), 4);
    x5_ = x3_;
    x6_ = x4_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = (uint64_t)(uint32_t)R(8), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d741c; }
    goto L_18d7341;
L_18d7341:
    R(1) = (R(3)+0x14ull);
    goto L_18d7345;
L_18d7345:
    x0_ = XLD((R(1)+0xfffffffffffffff8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18d7367; }
    goto L_18d734f;
L_18d734f:
    XST((R(2)), x0_, 4);
    x2_ = x0_;
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(2)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(8));
    goto L_18d7385;
L_18d7367:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_18d7385; }
    goto L_18d736c;
L_18d736c:
    XST((R(9)), x0_, 4);
    x1_ = x0_;
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(9)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(8));
    goto L_18d7385;
L_18d7385:
    x0_ = XLD((R(1)+0xfffffffffffffffcull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d73a9; }
    goto L_18d738f;
L_18d738f:
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    x3_ = x0_;
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x2cull), (uint64_t)(uint32_t)R(8));
    goto L_18d73c9;
L_18d73a9:
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_AE(&F)) { goto L_18d73c9; }
    goto L_18d73ae;
L_18d73ae:
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    x5_ = x0_;
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x2cull), (uint64_t)(uint32_t)R(8));
    goto L_18d73c9;
L_18d73c9:
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_18d73ec; }
    goto L_18d73d2;
L_18d73d2:
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    x4_ = x0_;
    ST32((R(2)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(2)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(2)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x4cull), (uint64_t)(uint32_t)R(8));
    goto L_18d740c;
L_18d73ec:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_18d740c; }
    goto L_18d73f1;
L_18d73f1:
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffff8ull)));
    x6_ = x0_;
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xfffffffffffffffcull)));
    ST32((R(9)+0x44ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(9)+0x48ull), (uint64_t)(uint32_t)R(0));
    ST32((R(9)+0x4cull), (uint64_t)(uint32_t)R(8));
    goto L_18d740c;
L_18d740c:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(1), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d7416ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d7345; }
    goto L_18d741c;
L_18d741c:
    R(0) = LD64((R(10)+0x10ull));
    x_SUBSS(&x2_, x1_);
    R(14) = LDS64((R(4)+0x138ull));
    x_ADDSS(&x2_, x3_);
    x_SUBSS(&x2_, x5_);
    x_XORPS(&x5_, x5_);
    x_ADDSS(&x2_, x4_);
    x_SUBSS(&x2_, x6_);
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS(0x1d2ad44ull, 4));
    x_MAXSS(&x1_, XLDS(0x1d2ad44ull, 4));
    XST((R(14)), x1_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    R(0) = LDS64((R(4)+0x140ull));
    x1_ = x0_;
    x_MULSS(&x1_, x2_);
    x2_ = x5_;
    x_MAXSS(&x1_, x0_);
    XST((R(0)), x1_, 4);
    x0_ = XLD((R(2)), 4);
    x_SUBSS(&x0_, XLD((R(9)), 4));
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_18d748f; }
    goto L_18d748c;
L_18d748c:
    x2_ = x0_;
    goto L_18d748f;
L_18d748f:
    x0_ = XLD((R(2)+0x24ull), 4);
    R(7) = R(11);
    x_SUBSS(&x0_, XLD((R(9)+0x24ull), 4));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18d74aa; }
    goto L_18d74a2;
L_18d74a2:
    x2_ = x0_;
    R(7) = (uint32_t)(0x1ull);
    goto L_18d74aa;
L_18d74aa:
    x0_ = XLD((R(2)+0x48ull), 4);
    R(10) = (uint32_t)(0x2ull);
    x_SUBSS(&x0_, XLD((R(9)+0x48ull), 4));
    x_XORPS(&x4_, x4_);
    x3_ = x5_;
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) {
    R(7) = R(10);
    }
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    x11_ = XLD((R(7)+R(9)), 4);
    x12_ = XLD((R(7)+R(9)+0x4ull), 4);
    x13_ = XLD((R(7)+R(9)+0x8ull), 4);
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x10_ = XLD((R(7)+R(2)), 4);
    x14_ = XLD((R(7)+R(2)+0x4ull), 4);
    x_SUBSS(&x11_, x10_);
    x15_ = XLD((R(7)+R(2)+0x8ull), 4);
    x_SUBSS(&x12_, x14_);
    x_SUBSS(&x13_, x15_);
    XSTS((R(4)+0x120ull), x10_, 4);
    XSTS((R(4)+0x130ull), x14_, 4);
    XSTS((R(4)+0x138ull), x15_, 4);
    x0_ = x11_;
    x2_ = x12_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x2_, x12_);
    x1_ = x13_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x4_, x2_);
    rt_ucomi(&F, x4_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_18d756b; }
    goto L_18d7550;
L_18d7550:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x4_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x12_, x0_);
    x_MULSS(&x13_, x0_);
    goto L_18d756b;
L_18d756b:
    x6_ = XLDS((R(4)+0x8ull), 4);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x5_ = XLDS((R(4)+0x4ull), 4);
    x4_ = XLDS((R(4)), 4);
    x8_ = XLDS((R(4)+0x30ull), 4);
    x7_ = XLDS((R(4)+0x2cull), 4);
    x9_ = XLDS((R(4)+0x28ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18d787f; }
    goto L_18d759c;
L_18d759c:
    STS64((R(4)+0x110ull), R(5));
    R(0) = (R(3)+0x14ull);
    R(5) = (uint32_t)((R(6)+0xfffffffffffffffdull));
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_18d75b0;
L_18d75b0:
    x2_ = XLD((R(0)+0xffffffffffffffecull), 4);
    x1_ = XLD((R(0)+0xfffffffffffffff4ull), 4);
    x_SUBSS(&x2_, x10_);
    x10_ = XLD((R(0)+0xfffffffffffffff0ull), 4);
    x_SUBSS(&x1_, x15_);
    x_SUBSS(&x10_, x14_);
    x15_ = x2_;
    x_MULSS(&x2_, x12_);
    x14_ = x1_;
    x_MULSS(&x15_, x13_);
    x0_ = x10_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x15_, x1_);
    x_MULSS(&x14_, x12_);
    x_MULSS(&x10_, x11_);
    x_SUBSS(&x14_, x0_);
    x_SUBSS(&x10_, x2_);
    x2_ = x15_;
    x_MULSS(&x2_, x15_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d7653; }
    goto L_18d7630;
L_18d7630:
    x9_ = XLD((R(0)+0xffffffffffffffecull), 4);
    x3_ = x2_;
    x7_ = XLD((R(0)+0xfffffffffffffff0ull), 4);
    x4_ = x14_;
    x8_ = XLD((R(0)+0xfffffffffffffff4ull), 4);
    x5_ = x15_;
    x6_ = x10_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18d7653;
L_18d7653:
    x2_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x_SUBSS(&x2_, XLD((R(7)+R(2)), 4));
    x10_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x10_, XLD((R(7)+R(2)+0x4ull), 4));
    x1_ = XLD((R(0)), 4);
    x_SUBSS(&x1_, XLD((R(7)+R(2)+0x8ull), 4));
    x15_ = x2_;
    x_MULSS(&x2_, x12_);
    x0_ = x10_;
    x_MULSS(&x15_, x13_);
    x14_ = x1_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x14_, x12_);
    x_SUBSS(&x15_, x1_);
    x_MULSS(&x10_, x11_);
    x_SUBSS(&x14_, x0_);
    x_SUBSS(&x10_, x2_);
    x2_ = x15_;
    x_MULSS(&x2_, x15_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d76f8; }
    goto L_18d76d5;
L_18d76d5:
    x9_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    R(9) = (uint32_t)((R(1)+0xffffffffffffffffull));
    x7_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x3_ = x2_;
    x8_ = XLD((R(0)), 4);
    x4_ = x14_;
    x5_ = x15_;
    x6_ = x10_;
    goto L_18d76f8;
L_18d76f8:
    x2_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x2_, XLD((R(7)+R(2)), 4));
    x10_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x10_, XLD((R(7)+R(2)+0x4ull), 4));
    x1_ = XLD((R(0)+0xcull), 4);
    x_SUBSS(&x1_, XLD((R(7)+R(2)+0x8ull), 4));
    x15_ = x2_;
    x_MULSS(&x2_, x12_);
    x0_ = x10_;
    x_MULSS(&x15_, x13_);
    x14_ = x1_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x14_, x12_);
    x_SUBSS(&x15_, x1_);
    x_MULSS(&x10_, x11_);
    x_SUBSS(&x14_, x0_);
    x_SUBSS(&x10_, x2_);
    x2_ = x15_;
    x_MULSS(&x2_, x15_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d779e; }
    goto L_18d777b;
L_18d777b:
    x9_ = XLD((R(0)+0x4ull), 4);
    x3_ = x2_;
    x7_ = XLD((R(0)+0x8ull), 4);
    x4_ = x14_;
    x8_ = XLD((R(0)+0xcull), 4);
    x5_ = x15_;
    x6_ = x10_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(1));
    goto L_18d779e;
L_18d779e:
    x2_ = XLD((R(0)+0x10ull), 4);
    x_SUBSS(&x2_, XLD((R(7)+R(2)), 4));
    x10_ = XLD((R(0)+0x14ull), 4);
    x_SUBSS(&x10_, XLD((R(7)+R(2)+0x4ull), 4));
    x1_ = XLD((R(0)+0x18ull), 4);
    x_SUBSS(&x1_, XLD((R(7)+R(2)+0x8ull), 4));
    x15_ = x2_;
    x_MULSS(&x2_, x12_);
    x0_ = x10_;
    x_MULSS(&x15_, x13_);
    x14_ = x1_;
    x_MULSS(&x0_, x13_);
    x_MULSS(&x1_, x11_);
    x_MULSS(&x14_, x12_);
    x_SUBSS(&x15_, x1_);
    x_MULSS(&x10_, x11_);
    x_SUBSS(&x14_, x0_);
    x_SUBSS(&x10_, x2_);
    x2_ = x15_;
    x_MULSS(&x2_, x15_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d7845; }
    goto L_18d7821;
L_18d7821:
    x9_ = XLD((R(0)+0x10ull), 4);
    R(9) = (uint32_t)((R(1)+0x1ull));
    x7_ = XLD((R(0)+0x14ull), 4);
    x3_ = x2_;
    x8_ = XLD((R(0)+0x18ull), 4);
    x4_ = x14_;
    x5_ = x15_;
    x6_ = x10_;
    goto L_18d7845;
L_18d7845:
    x10_ = XLDS((R(4)+0x120ull), 4);
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x14_ = XLDS((R(4)+0x130ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    x15_ = XLDS((R(4)+0x138ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(1) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(5), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d7871ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d75b0; }
    goto L_18d7877;
L_18d7877:
    R(5) = LDS64((R(4)+0x110ull));
    goto L_18d787f;
L_18d787f:
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d7966; }
    goto L_18d7888;
L_18d7888:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(8));
    R(0) = (R(0)+R(0)*2);
    R(0) = (R(0)+0x2ull);
    R(0) = (R(3)+R(0)*4);
    goto L_18d7897;
L_18d7897:
    x2_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x1_ = XLD((R(0)), 4);
    x_SUBSS(&x2_, x10_);
    x10_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x_SUBSS(&x1_, x15_);
    x_SUBSS(&x10_, x14_);
    x15_ = x2_;
    x_MULSS(&x2_, x12_);
    x14_ = x1_;
    x_MULSS(&x15_, x13_);
    x0_ = x10_;
    x_MULSS(&x1_, x11_);
    x_MULSS(&x0_, x13_);
    x_SUBSS(&x15_, x1_);
    x_MULSS(&x14_, x12_);
    x_MULSS(&x10_, x11_);
    x_SUBSS(&x14_, x0_);
    x_SUBSS(&x10_, x2_);
    x2_ = x15_;
    x_MULSS(&x2_, x15_);
    x0_ = x14_;
    x_MULSS(&x0_, x14_);
    x1_ = x10_;
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d7938; }
    goto L_18d7916;
L_18d7916:
    x9_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x3_ = x2_;
    x7_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x4_ = x14_;
    x8_ = XLD((R(0)), 4);
    x5_ = x15_;
    x6_ = x10_;
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(8));
    goto L_18d7938;
L_18d7938:
    x10_ = XLDS((R(4)+0x120ull), 4);
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x14_ = XLDS((R(4)+0x130ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    x15_ = XLDS((R(4)+0x138ull), 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d7960ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d7897; }
    goto L_18d7966;
L_18d7966:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x3_);
    rt_ucomi(&F, x0_.f[0], (XLD((R(14)), 4)).f[0]);
    if (CC_AE(&F)) { goto L_18d7a9c; }
    goto L_18d7977;
L_18d7977:
    x10_ = x9_;
    x14_ = x7_;
    x_SUBSS(&x10_, XLD((R(7)+R(2)), 4));
    x_SUBSS(&x14_, XLD((R(7)+R(2)+0x4ull), 4));
    x15_ = x8_;
    x2_ = x12_;
    x_SUBSS(&x15_, XLD((R(7)+R(2)+0x8ull), 4));
    x_MULSS(&x2_, x12_);
    x3_ = x14_;
    x0_ = x10_;
    x_MULSS(&x0_, x11_);
    x_MULSS(&x3_, x12_);
    x1_ = x15_;
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x3_, x0_);
    x0_ = x11_;
    x_MULSS(&x0_, x11_);
    x_ADDSS(&x3_, x1_);
    x1_ = x13_;
    x_ADDSS(&x2_, x0_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x2_, x1_);
    x_DIVSS(&x3_, x2_);
    x_MULSS(&x11_, x3_);
    x_MULSS(&x12_, x3_);
    x_SUBSS(&x10_, x11_);
    x_MULSS(&x13_, x3_);
    x_SUBSS(&x14_, x12_);
    x_XORPS(&x3_, x3_);
    x_XORPS(&x11_, x11_);
    x_SUBSS(&x15_, x13_);
    x0_ = x10_;
    x_MULSS(&x0_, x10_);
    x2_ = x14_;
    x_MULSS(&x2_, x14_);
    x1_ = x15_;
    x_MULSS(&x1_, x15_);
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x3_, x2_);
    rt_ucomi(&F, x3_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18d7a4e; }
    goto L_18d7a33;
L_18d7a33:
    x0_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x0_, x3_);
    x_MULSS(&x10_, x0_);
    x_MULSS(&x14_, x0_);
    x_MULSS(&x15_, x0_);
    goto L_18d7a4e;
L_18d7a4e:
    x0_ = XLD((R(14)), 4);
    R(15) = (R(15) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x_MULSS(&x14_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    x_MULSS(&x10_, x0_);
    x_MULSS(&x15_, x0_);
    x_ADDSS(&x14_, x7_);
    R(1) = (R(0)+R(0)*2);
    x_ADDSS(&x10_, x9_);
    x_ADDSS(&x15_, x8_);
    x7_ = x14_;
    XST((R(3)+R(1)*4+0x4ull), x7_, 4);
    XST((R(3)+R(1)*4), x10_, 4);
    x9_ = x10_;
    XST((R(3)+R(1)*4+0x8ull), x15_, 4);
    x8_ = x15_;
    goto L_18d7aa0;
L_18d7a9c:
    x_XORPS(&x11_, x11_);
    goto L_18d7aa0;
L_18d7aa0:
    x15_ = XLDS((R(4)+0x50ull), 16);
    x0_ = x4_;
    x14_ = XLDS((R(4)+0x60ull), 16);
    x2_ = x5_;
    x13_ = XLDS((R(4)+0x70ull), 16);
    x1_ = x6_;
    x12_ = XLDS((R(4)+0x80ull), 16);
    x10_ = XLDS((R(4)+0xa0ull), 16);
    R(7) = LDS64((R(4)+0x128ull));
    x_MULSS(&x0_, x4_);
    x_MULSS(&x2_, x5_);
    x_MULSS(&x1_, x6_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SQRTSS(&x0_, x2_);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18d7b0e; }
    goto L_18d7af6;
L_18d7af6:
    x1_ = XLDS(0x1f6db88ull, 4);
    x_DIVSS(&x1_, x0_);
    x_MULSS(&x4_, x1_);
    x_MULSS(&x5_, x1_);
    x_MULSS(&x6_, x1_);
    goto L_18d7b0e;
L_18d7b0e:
    x_MULSS(&x7_, x5_);
    x3_ = x11_;
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x_MULSS(&x8_, x6_);
    x_MULSS(&x9_, x4_);
    x_ADDSS(&x7_, x9_);
    x_ADDSS(&x7_, x8_);
    x8_ = XLDS(0x1f6ffe0ull, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { goto L_18d7c30; }
    goto L_18d7b3f;
L_18d7b3f:
    R(1) = (uint32_t)((R(6)+0xfffffffffffffffdull));
    R(0) = (R(3)+0x14ull);
    goto L_18d7b50;
L_18d7b50:
    x2_ = x5_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffff0ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0xffffffffffffffecull), 4));
    x_MULSS(&x1_, XLD((R(0)+0xfffffffffffffff4ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    x_ANDPS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d7b83; }
    goto L_18d7b7d;
L_18d7b7d:
    x3_ = x2_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_18d7b83;
L_18d7b83:
    x2_ = x5_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    x_ANDPS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d7bb6; }
    goto L_18d7baf;
L_18d7baf:
    x3_ = x2_;
    R(11) = (uint32_t)((R(10)+0xffffffffffffffffull));
    goto L_18d7bb6;
L_18d7bb6:
    x2_ = x5_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(0)+0x8ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0x4ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0xcull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    x_ANDPS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d7be9; }
    goto L_18d7be3;
L_18d7be3:
    x3_ = x2_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(10));
    goto L_18d7be9;
L_18d7be9:
    x2_ = x5_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(0)+0x14ull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0x10ull), 4));
    x_MULSS(&x1_, XLD((R(0)+0x18ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    x_ANDPS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d7c1d; }
    goto L_18d7c16;
L_18d7c16:
    x3_ = x2_;
    R(11) = (uint32_t)((R(10)+0x1ull));
    goto L_18d7c1d;
L_18d7c1d:
    { uint64_t a_ = R(0), b_ = 0x30ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(10), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(10) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(1), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d7c2aull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d7b50; }
    goto L_18d7c30;
L_18d7c30:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_18d7c7e; }
    goto L_18d7c34;
L_18d7c34:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(0) = (R(0)+R(0)*2);
    R(0) = (R(0)+0x2ull);
    R(0) = (R(3)+R(0)*4);
    goto L_18d7c42;
L_18d7c42:
    x2_ = x5_;
    x0_ = x4_;
    x_MULSS(&x2_, XLD((R(0)+0xfffffffffffffffcull), 4));
    x1_ = x6_;
    x_MULSS(&x0_, XLD((R(0)+0xfffffffffffffff8ull), 4));
    x_MULSS(&x1_, XLD((R(0)), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    x_ANDPS(&x2_, x8_);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d7c74; }
    goto L_18d7c6e;
L_18d7c6e:
    x3_ = x2_;
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    goto L_18d7c74;
L_18d7c74:
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x18d7c7cull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_18d7c42; }
    goto L_18d7c7e;
L_18d7c7e:
    x9_ = XLD((R(14)), 4);
    x_ANDPS(&x3_, x8_);
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    R(14) = LDS64((R(4)+0xf0ull));
    R(6) = LDS64((R(4)+0x118ull));
    x8_ = XLDS((R(4)+0xc0ull), 16);
    if (CC_AE(&F)) { goto L_18d7d44; }
    goto L_18d7caa;
L_18d7caa:
    x2_ = x5_;
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    x0_ = x4_;
    x_MULSS(&x5_, x9_);
    x1_ = x6_;
    x_MULSS(&x4_, x9_);
    R(1) = (R(0)+R(0)*2);
    x_MULSS(&x6_, x9_);
    x_MULSS(&x2_, XLD((R(3)+R(1)*4+0x4ull), 4));
    x_MULSS(&x0_, XLD((R(3)+R(1)*4), 4));
    x_MULSS(&x1_, XLD((R(3)+R(1)*4+0x8ull), 4));
    x_ADDSS(&x2_, x0_);
    x_ADDSS(&x2_, x1_);
    x_SUBSS(&x2_, x7_);
    rt_ucomi(&F, x2_.f[0], (x11_).f[0]);
    if (CC_BE(&F)) { goto L_18d7d12; }
    goto L_18d7cec;
L_18d7cec:
    x_ADDSS(&x4_, XLD((R(3)+R(1)*4), 4));
    x_ADDSS(&x5_, XLD((R(3)+R(1)*4+0x4ull), 4));
    x_ADDSS(&x6_, XLD((R(3)+R(1)*4+0x8ull), 4));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    XST((R(3)+R(1)*4), x4_, 4);
    XST((R(3)+R(1)*4+0x4ull), x5_, 4);
    XST((R(3)+R(1)*4+0x8ull), x6_, 4);
    goto L_18d7d48;
L_18d7d12:
    x2_ = XLD((R(3)+R(1)*4), 4);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    x1_ = XLD((R(3)+R(1)*4+0x4ull), 4);
    x_SUBSS(&x2_, x4_);
    x0_ = XLD((R(3)+R(1)*4+0x8ull), 4);
    x_SUBSS(&x1_, x5_);
    x_SUBSS(&x0_, x6_);
    XST((R(3)+R(1)*4), x2_, 4);
    XST((R(3)+R(1)*4+0x4ull), x1_, 4);
    XST((R(3)+R(1)*4+0x8ull), x0_, 4);
    goto L_18d7d48;
L_18d7d44:
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    goto L_18d7d48;
L_18d7d48:
    R(11) = (R(4)+0xf8ull);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(15) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_18d7d70(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6];
L_18d7d70:
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(2) = LD64((R(1)+0x30ull));
    R(8) = R(1);
    XSTS((R(4)), x6_, 16);
    R(0) = (uint32_t)(LD32((R(2))));
    ST32((R(1)+0x90ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x4ull)));
    ST32((R(1)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x8ull)));
    ST32((R(1)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0xcull)));
    ST32((R(1)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(2)+0x10ull)));
    ST32((R(1)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(2)+0x18ull));
    ST64((R(1)+0xa8ull), R(0));
    R(1) = LD64((R(1)+0x30ull));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(8)+0xf0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0xfcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+0x100ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0x108ull), R(0));
    R(1) = LD64((R(8)+0x30ull));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(8)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0xc8ull), R(0));
    R(1) = LD64((R(8)+0x30ull));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(8)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0x118ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0x11cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+0x120ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0x128ull), R(0));
    R(1) = LD64((R(8)+0x30ull));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(8)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0xe8ull), R(0));
    R(1) = LD64((R(8)+0x30ull));
    R(0) = (uint32_t)(LD32((R(1))));
    ST32((R(8)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0x138ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0x13cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+0x140ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0x148ull), R(0));
    R(0) = LD64((R(8)+0x30ull));
    x2_ = XLD((R(0)), 4);
    R(2) = (uint32_t)(0x1ull);
    x1_ = x2_;
    x3_ = XLD((R(0)+0x4ull), 4);
    x4_ = x3_;
    x5_ = XLD((R(0)+0x8ull), 4);
    x6_ = x5_;
    { uint64_t a_ = LD32((R(8)+0x20ull)), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_18d80e2; }
    goto L_18d7f20;
L_18d7f20:
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { unsigned n_ = (unsigned)(0x5ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x30ull)), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_18d7f74; }
    goto L_18d7f33;
L_18d7f33:
    XST((R(8)+0xf0ull), x0_, 4);
    x2_ = x0_;
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+0xf4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0xf8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0xfcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+0x100ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0x108ull), R(0));
    goto L_18d7fb8;
L_18d7f74:
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_18d7fb8; }
    goto L_18d7f79;
L_18d7f79:
    XST((R(8)+0x90ull), x0_, 4);
    x1_ = x0_;
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+0x94ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0x98ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0x9cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+0xa0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0xa8ull), R(0));
    goto L_18d7fb8;
L_18d7fb8:
    x0_ = XLD((R(1)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_18d8003; }
    goto L_18d7fc2;
L_18d7fc2:
    R(0) = (uint32_t)(LD32((R(1))));
    x3_ = x0_;
    ST32((R(8)+0x110ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+0x114ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0x118ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0x11cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+0x120ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0x128ull), R(0));
    goto L_18d8047;
L_18d8003:
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_AE(&F)) { goto L_18d8047; }
    goto L_18d8008;
L_18d8008:
    R(0) = (uint32_t)(LD32((R(1))));
    x4_ = x0_;
    ST32((R(8)+0xb0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+0xb4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0xb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0xbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+0xc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0xc8ull), R(0));
    goto L_18d8047;
L_18d8047:
    x0_ = XLD((R(1)+0x8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x5_).f[0]);
    if (CC_BE(&F)) { goto L_18d8092; }
    goto L_18d8051;
L_18d8051:
    R(0) = (uint32_t)(LD32((R(1))));
    x5_ = x0_;
    ST32((R(8)+0x130ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+0x134ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0x138ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0x13cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+0x140ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0x148ull), R(0));
    goto L_18d80d6;
L_18d8092:
    rt_ucomi(&F, x0_.f[0], (x6_).f[0]);
    if (CC_AE(&F)) { goto L_18d80d6; }
    goto L_18d8097;
L_18d8097:
    R(0) = (uint32_t)(LD32((R(1))));
    x6_ = x0_;
    ST32((R(8)+0xd0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x4ull)));
    ST32((R(8)+0xd4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    ST32((R(8)+0xd8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    ST32((R(8)+0xdcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x10ull)));
    ST32((R(8)+0xe0ull), (uint64_t)(uint32_t)R(0));
    R(0) = LD64((R(1)+0x18ull));
    ST64((R(8)+0xe8ull), R(0));
    goto L_18d80d6;
L_18d80d6:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = LD32((R(8)+0x20ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_B(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; rt_loop_tick(c, 0x18d80dcull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6];  } goto L_18d7f20; }
    goto L_18d80e2;
L_18d80e2:
    R(0) = LD64((R(8)));
    x_SUBSS(&x2_, x1_);
    x_ADDSS(&x2_, x3_);
    x_SUBSS(&x2_, x4_);
    x_ADDSS(&x2_, x5_);
    x_SUBSS(&x2_, x6_);
    x6_ = XLDS((R(4)), 16);
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    x1_ = x2_;
    x_MULSS(&x1_, XLDS(0x1d2ad44ull, 4));
    x_MAXSS(&x1_, XLDS(0x1d2ad44ull, 4));
    XST((R(8)+0x150ull), x1_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    x1_ = x0_;
    x_MULSS(&x1_, x2_);
    x_MAXSS(&x1_, x0_);
    XST((R(8)+0x154ull), x1_, 4);
    { uint64_t a_ = R(4), b_ = 0x18ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[4] = r4_; c->r[8] = r8_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; return;
}
