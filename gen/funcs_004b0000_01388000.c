#define LIFTED 1
#include "rt.h"
void F_136f590(CPU* __restrict);
void F_136f620(CPU* __restrict);
void F_1376270(CPU* __restrict);
void F_137b070(CPU* __restrict);
void F_13887d0(CPU* __restrict);
void F_1388a40(CPU* __restrict);
void F_1388ec0(CPU* __restrict);
void F_1389140(CPU* __restrict);
void F_1389880(CPU* __restrict);
void F_138a3c0(CPU* __restrict);
void F_138a660(CPU* __restrict);
void F_138afa0(CPU* __restrict);
void F_138bb30(CPU* __restrict);
void F_138c970(CPU* __restrict);
void F_138cba0(CPU* __restrict);
void F_138ce60(CPU* __restrict);
void F_138d690(CPU* __restrict);
void F_138d8c0(CPU* __restrict);
void F_138ddc0(CPU* __restrict);
void F_138e3f0(CPU* __restrict);
void F_138f150(CPU* __restrict);
void F_138fc50(CPU* __restrict);
void F_1392fb0(CPU* __restrict);
void F_13932a0(CPU* __restrict);
void F_1cfdb4c(CPU* __restrict);
void F_600d60(CPU* __restrict);
void F_798800(CPU* __restrict);
void F_7e46c0(CPU* __restrict);
void F_8e6400(CPU* __restrict);
void F_f37f30(CPU* __restrict);

void F_13887d0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3];
L_13887d0:
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLDS(0x1f6d91cull, 4);
    R(5) = R(8);
    rt_ucomi(&F, x2_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    R(3) = R(1);
    x3_ = x1_;
    if (CC_A(&F)) { goto L_1388a30; }
    goto L_13887f5;
L_13887f5:
    rt_ucomi(&F, x2_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    if (CC_A(&F)) { goto L_1388a30; }
    goto L_13887ff;
L_13887ff:
    x0_ = XLDS(0x1f6d8c8ull, 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x7cull), 4)).f[0]);
    STS64((R(4)+0x158ull), R(6));
    if (CC_AE(&F)) { goto L_1388823; }
    goto L_1388815;
L_1388815:
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0x80ull), 4)).f[0]);
    if (CC_AE(&F)) { goto L_1388823; }
    goto L_138881e;
L_138881e:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1388826;
L_1388823:
    R(6) = (R(6) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_1388826;
L_1388826:
    x0_ = XLD((R(1)+0x54ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_138883a; }
    goto L_1388830;
L_1388830:
    x0_ = XLD((R(1)+0x58ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1388876; }
    goto L_138883a;
L_138883a:
    x0_ = XLD((R(1)+0x5cull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_138884e; }
    goto L_1388844;
L_1388844:
    x0_ = XLD((R(1)+0x60ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1388876; }
    goto L_138884e;
L_138884e:
    x0_ = XLD((R(1)+0x64ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1388862; }
    goto L_1388858;
L_1388858:
    x0_ = XLD((R(1)+0x68ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1388876; }
    goto L_1388862;
L_1388862:
    x0_ = XLD((R(1)+0x6cull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_13888a2; }
    goto L_138886c;
L_138886c:
    x0_ = XLD((R(1)+0x70ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_13888a2; }
    goto L_1388876;
L_1388876:
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1388885; }
    goto L_138887b;
L_138887b:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1388885; }
    goto L_1388880;
L_1388880:
    R(9) = (R(9) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_1388888;
L_1388885:
    R(9) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    goto L_1388888;
L_1388888:
    R(2) = R(3);
    R(1) = (R(4)+0x68ull);
    R(4) -= 8; STS64(R(4), 0x1388895ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_798800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x138889dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1388ec0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13889f7;
L_13888a2:
    STS64((R(4)+0x160ull), R(7));
    STS64((R(4)+0x130ull), R(14));
    { uint64_t a_ = (uint64_t)(uint8_t)R(9), b_ = (uint64_t)(uint8_t)R(9), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13888c1; }
    goto L_13888b7;
L_13888b7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13888c1; }
    goto L_13888bc;
L_13888bc:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0x1ull);
    goto L_13888c4;
L_13888c1:
    R(14) = (R(14) & ~0xFFull) | (uint8_t)(0);
    FL(F_LOGIC, 8, 0, 0, 0);
    goto L_13888c4;
L_13888c4:
    R(2) = R(3);
    R(1) = (R(4)+0x68ull);
    R(4) -= 8; STS64(R(4), 0x13888d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_798800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(7) = R(0);
    x1_ = XLD((R(0)), 16);
    x0_ = XLD((R(0)+0xacull), 4);
    XSTS((R(4)+0x58ull), x1_, 16);
    x_XORPS(&x1_, x1_);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1388913; }
    goto L_13888ec;
L_13888ec:
    x0_ = XLD((R(0)+0xb0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1388913; }
    goto L_13888f9;
L_13888f9:
    x0_ = XLD((R(0)+0xb4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1388913; }
    goto L_1388906;
L_1388906:
    x0_ = XLD((R(0)+0xb8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_BE(&F)) { goto L_1388971; }
    goto L_1388913;
L_1388913:
    x0_ = XLD((R(0)+0xacull), 4);
    x_ADDSS(&x0_, XLD((R(0)), 4));
    XST((R(0)), x0_, 4);
    x0_ = XLD((R(0)+0x4ull), 4);
    x_ADDSS(&x0_, XLD((R(0)+0xb0ull), 4));
    XST((R(0)+0x4ull), x0_, 4);
    x1_ = XLD((R(0)+0xb4ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0xacull), 4));
    x0_ = XLD((R(0)+0x8ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(0)+0x8ull), x0_, 4);
    x1_ = XLD((R(0)+0xb8ull), 4);
    x_ADDSS(&x1_, XLD((R(0)+0xb0ull), 4));
    x0_ = XLD((R(0)+0xcull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(0)+0xcull), x0_, 4);
    goto L_1388971;
L_1388971:
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+0x8ull), 4)).f[0]);
    if (CC_A(&F)) { goto L_13889e7; }
    goto L_1388977;
L_1388977:
    rt_ucomi(&F, x2_.f[0], (XLD((R(0)+0xcull), 4)).f[0]);
    if (CC_A(&F)) { goto L_13889e7; }
    goto L_138897d;
L_138897d:
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = (R(4)+0x150ull);
    STS64((R(4)+0x40ull), R(1));
    R(9) = (R(7)+0x40ull);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS16((R(4)+0x50ull), (uint64_t)(uint16_t)R(0));
    R(1) = (R(4)+0x50ull);
    STS16((R(4)+0x150ull), (uint64_t)(uint16_t)R(0));
    STS64((R(4)+0x38ull), R(1));
    R(0) = (R(7)+0xbcull);
    STS64((R(4)+0x30ull), R(0));
    R(1) = R(7);
    STS64((R(4)+0x28ull), R(5));
    R(2) = (uint32_t)((R(8)+0xfull));
    XSTS((R(4)+0x20ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x13889cdull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1389880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(14), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_13889e7; }
    goto L_13889d2;
L_13889d2:
    R(8) = (R(7)+0x30ull);
    R(9) = R(5);
    R(2) = (R(7)+0x20ull);
    R(1) = (R(4)+0x58ull);
    R(4) -= 8; STS64(R(4), 0x13889e7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_13932a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_13889e7;
L_13889e7:
    R(7) = LDS64((R(4)+0x160ull));
    R(14) = LDS64((R(4)+0x130ull));
    goto L_13889f7;
L_13889f7:
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(6) = LDS64((R(4)+0x158ull));
    if (CC_E(&F)) { goto L_1388a30; }
    goto L_1388a04;
L_1388a04:
    R(2) = R(3);
    R(1) = (R(4)+0x68ull);
    R(4) -= 8; STS64(R(4), 0x1388a11ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_798800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(1) = R(0);
    R(2) = R(5);
    R(4) -= 8; STS64(R(4), 0x1388a1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_1388a40(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(8) = (R(3)+0x30ull);
    R(9) = R(5);
    R(2) = (R(3)+0x20ull);
    R(1) = (R(3)+0x74ull);
    R(4) -= 8; STS64(R(4), 0x1388a30ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; F_13932a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_1388a30;
L_1388a30:
    { uint64_t a_ = R(4), b_ = 0x138ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; return;
}

void F_1388a40(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1388a40:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    STS64((R(4)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffe0ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0x78ull), 4);
    R(0) = (R(4)+0x6eull);
    x0_ = XLD((R(1)+0x74ull), 4);
    R(3) = R(2);
    R(14) = (uint64_t)(int64_t)(int32_t)(LD32((R(2)+0x30ull)));
    R(6) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x2_ = XLD(0x21cf230ull, 4);
    x3_ = XLD(0x21cf2b4ull, 4);
    x4_ = XLD(0x21cf2b0ull, 4);
    x5_ = XLD(0x21cf268ull, 16);
    XSTS((R(4)+0x50ull), x0_, 4);
    x0_ = XLD((R(1)+0x7cull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x74ull), 4));
    XSTS((R(4)+0x54ull), x1_, 4);
    x_ADDSS(&x1_, XLD((R(1)+0x80ull), 4));
    R(1) = (uint32_t)(0x3ull);
    XSTS((R(4)+0x58ull), x0_, 4);
    x0_ = XLD(0x21cf238ull, 4);
    XSTS((R(4)+0x5cull), x1_, 4);
    x1_ = XLD(0x21cf234ull, 4);
    goto L_1388ae0;
L_1388ae0:
    XST((R(0)+0xfffffffffffffff2ull), x2_, 4);
    XST((R(0)+0xfffffffffffffff6ull), x1_, 4);
    XST((R(0)+0xfffffffffffffffaull), x0_, 4);
    XST((R(0)+0x2ull), x4_, 4);
    XST((R(0)+0x6ull), x3_, 4);
    ST32((R(0)+0xfffffffffffffffeull), (uint64_t)(uint32_t)R(6));
    ST64((R(0)+0xaull), R(6));
    ST64((R(0)+0x12ull), R(6));
    ST32((R(0)+0x1aull), (uint64_t)(uint32_t)R(6));
    ST32((R(0)+0x2eull), (uint64_t)(uint32_t)R(6));
    XST((R(0)+0x1eull), x5_, 16);
    R(0) = (R(0)+0x40ull);
    { uint64_t a_ = R(1), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1388b16ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1388ae0; }
    goto L_1388b18;
L_1388b18:
    STS64((R(4)+0x30ull), R(6));
    R(15) = R(6);
    STS32((R(4)+0x38ull), 0x4bull);
    R(7) = R(6);
    STS64((R(4)+0x40ull), R(6));
    R(13) = R(14);
    STS64((R(4)+0x48ull), 0x1ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1388bb8; }
    goto L_1388b41;
L_1388b41:
    R(9) = (uint32_t)(0x2ull);
    R(1) = (R(4)+0x30ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(9));
    R(2) = R(14);
    R(4) -= 8; STS64(R(4), 0x1388b57ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_8e6400(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(7) = LDS64((R(4)+0x40ull));
    R(15) = LDS64((R(4)+0x30ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(14), b_ = (uint64_t)(uint32_t)R(14), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1388bb8; }
    goto L_1388b66;
L_1388b66:
    R(14) = R(6);
    goto L_1388b70;
L_1388b70:
    R(0) = LDS64((R(4)+0x48ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    R(12) = LD64((R(3)+0x20ull));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1388b93; }
    goto L_1388b84;
L_1388b84:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1388b8eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_7e46c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = LDS64((R(4)+0x30ull));
    goto L_1388b93;
L_1388b93:
    R(1) = (R(7)+0xffffffffffffffffull);
    STS64((R(4)+0x40ull), R(7));
    R(1) = (R(15)+R(1)*2);
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1388bad; }
    goto L_1388ba5;
L_1388ba5:
    R(0) = (uint32_t)(LD16((R(12)+R(14)*2)));
    ST16((R(1)), (uint64_t)(uint16_t)R(0));
    goto L_1388bad;
L_1388bad:
    { uint64_t a_ = R(14), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(14) = r_;
    }
    { uint64_t a_ = R(14), b_ = R(13), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1388bb3ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1388b70; }
    goto L_1388bb5;
L_1388bb5:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(13));
    goto L_1388bb8;
L_1388bb8:
    { uint64_t a_ = LD64((R(3)+0x20ull)), b_ = R(6), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1388bd8; }
    goto L_1388bbe;
L_1388bbe:
    R(0) = (uint32_t)(LD8((R(3)+0x38ull)));
    R(0) = (R(0) & ~0xFFull) | (uint8_t)((~(uint64_t)(uint8_t)R(0)) & 0xFFull);
    ST64((R(3)+0x30ull), R(6));
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    R(0) = (R(0) & ~0xFFull) | (uint8_t)(r_);
    }
    if (CC_NE(&F)) { goto L_1388bd8; }
    goto L_1388bcc;
L_1388bcc:
    ST64((R(3)+0x20ull), R(6));
    ST64((R(3)+0x38ull), 0x1ull);
    goto L_1388bd8;
L_1388bd8:
    R(12) = (uint32_t)(LD16((R(3)+0x10ull)));
    R(0) = (uint32_t)(0x55555556ull);
    { int64_t p_ = (int64_t)(int32_t)R(0) * (int64_t)(int32_t)(uint64_t)(uint32_t)R(14);
    R(0) = (uint32_t)p_; R(2) = (uint32_t)(p_ >> 32);
    F.fcin = (p_ != (int32_t)p_); FL(F_MUL, 32, 0, 0, (uint64_t)p_ & 0xFFFFFFFFull); }
    ST32((R(3)+0x44ull), (uint64_t)(uint32_t)R(6));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    STS16((R(5)+0x50ull), (uint64_t)(uint16_t)R(12));
    { unsigned n_ = (unsigned)(0x1full) & 31; if (n_) { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 32, a_, n_, r_);
    R(0) = (uint32_t)(r_);
    } else R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    { int64_t p_ = (int64_t)(int32_t)(uint64_t)(uint32_t)R(2) * (int64_t)(int32_t)0xdull; uint64_t r_ = (uint64_t)p_ & 0xFFFFFFFFull; F.fcin = (p_ != (int32_t)p_);
    FL(F_MUL, 32, 0, 0, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = (uint64_t)(uint32_t)R(0), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1388c25; }
    goto L_1388bfb;
L_1388bfb:
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(0));
    goto L_1388c00;
L_1388c00:
    R(7) = LD64((R(3)+0x10ull));
    R(0) = LD64((R(3)+0x18ull));
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(0), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(0) = r_;
    } }
    { uint64_t a_ = R(7), b_ = R(0), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1388c1b; }
    goto L_1388c13;
L_1388c13:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1388c1bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_f37f30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_1388c1b;
L_1388c1b:
    ST64((R(3)+0x10ull), R(7));
    { uint64_t a_ = R(14), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(14) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1388c23ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1388c00; }
    goto L_1388c25;
L_1388c25:
    { uint64_t a_ = R(13), b_ = R(13), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1388d9d; }
    goto L_1388c2e;
L_1388c2e:
    R(1) = (R(13)+0xffffffffffffffffull);
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { uint64_t a_ = R(15), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(15) = r_;
    }
    R(7) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(7), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(7) = r_;
    }
    goto L_1388c50;
L_1388c50:
    R(9) = (uint32_t)(LD16((R(15))));
    R(1) = (uint32_t)(LD16((R(15)+0xfffffffffffffffcull)));
    R(8) = (uint32_t)(LD16((R(15)+0xfffffffffffffffeull)));
    R(10) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 8);
    XSTS((R(4)+0x60ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    STS32((R(4)+0x6cull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x10ull), 8);
    XSTS((R(4)+0x70ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    STS32((R(4)+0x78ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    STS32((R(5)+0xffffffffffffff80ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    STS32((R(5)+0xffffffffffffff84ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x2cull), 16);
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 16);
    x1_ = XLD((R(1)+0x3cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xffffffffffffff9cull), x1_, 4);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 8);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    STS32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    STS32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x10ull), 8);
    XSTS((R(5)+0xffffffffffffffb0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    STS32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    STS32((R(5)+0xffffffffffffffc0ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    STS32((R(5)+0xffffffffffffffc4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    STS32((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x2cull), 16);
    XSTS((R(5)+0xffffffffffffffccull), x0_, 16);
    x1_ = XLD((R(1)+0x3cull), 4);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(5)+0xffffffffffffffdcull), x1_, 4);
    R(9) = R(3);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = R(10), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(1)), 8);
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x8ull)));
    STS32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0xcull)));
    STS32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(0));
    x0_ = XLD((R(1)+0x10ull), 8);
    XSTS((R(5)+0xfffffffffffffff0ull), x0_, 8);
    R(0) = (uint32_t)(LD32((R(1)+0x18ull)));
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x1cull)));
    STS32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x20ull)));
    STS32((R(5)), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x24ull)));
    STS32((R(5)+0x4ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x28ull)));
    STS32((R(5)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (R(5)+0x50ull);
    x0_ = XLD((R(1)+0x2cull), 16);
    STS64((R(4)+0x20ull), R(0));
    XSTS((R(5)+0xcull), x0_, 16);
    x1_ = XLD((R(1)+0x3cull), 4);
    XSTS((R(5)+0x1cull), x1_, 4);
    R(8) = (R(4)+0x50ull);
    R(1) = (R(4)+0x60ull);
    R(4) -= 8; STS64(R(4), 0x1388d8aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_1376270(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(15) = (R(15)+0x6ull);
    { uint64_t a_ = R(7), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(7) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1388d92ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1388c50; }
    goto L_1388d98;
L_1388d98:
    R(12) = (uint32_t)(LDS16((R(5)+0x50ull)));
    goto L_1388d9d;
L_1388d9d:
    R(1) = (uint32_t)((uint64_t)(uint16_t)R(12));
    { uint64_t a_ = LD64((R(3)+0x10ull)), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_BE(&F)) { goto L_1388dbc; }
    goto L_1388da7;
L_1388da7:
    R(0) = LD64((R(3)+0x10ull));
    goto L_1388db0;
L_1388db0:
    { uint64_t a_ = R(0), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(0), b_ = R(1), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_A(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1388db6ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1388db0; }
    goto L_1388db8;
L_1388db8:
    ST64((R(3)+0x10ull), R(0));
    goto L_1388dbc;
L_1388dbc:
    { uint64_t a_ = LD32((R(3)+0x44ull)), b_ = (uint64_t)(uint32_t)R(6), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_1388e95; }
    goto L_1388dc5;
L_1388dc5:
    x3_ = XLDS(0x1f6da9cull, 4);
    R(10) = (uint32_t)(0x4ull);
    goto L_1388dd3;
L_1388dd3:
    R(2) = LD64((R(3)+0x20ull));
    R(8) = LD64((R(3)));
    R(11) = (uint32_t)(LD16((R(10)+R(2)+0xfffffffffffffffeull)));
    R(9) = (uint32_t)(LD16((R(10)+R(2)+0xfffffffffffffffcull)));
    R(1) = (R(8)+0x2cull);
    R(2) = (uint32_t)(LD16((R(10)+R(2))));
    R(0) = (R(8)+0x2cull);
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(7), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(7) = r_;
    } }
    { uint64_t a_ = R(0), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(2));
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(0)), 4)).f[0]);
    if (CC_A(&F)) {
    R(0) = R(1);
    }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(14), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(14) = r_;
    } }
    x1_ = XLD((R(14)+R(8)+0x2cull), 4);
    x2_ = XLD((R(0)), 4);
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1388e29; }
    goto L_1388e26;
L_1388e26:
    x1_ = x2_;
    goto L_1388e29;
L_1388e29:
    R(0) = (R(8)+0x30ull);
    { uint64_t a_ = R(0), b_ = R(7), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    R(1) = (R(8)+0x30ull);
    { uint64_t a_ = R(1), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)), 4)).f[0]);
    x0_ = XLD((R(14)+R(8)+0x30ull), 4);
    if (CC_A(&F)) {
    R(1) = R(0);
    }
    x2_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1388e55; }
    goto L_1388e52;
L_1388e52:
    x0_ = x2_;
    goto L_1388e55;
L_1388e55:
    x_MULSS(&x0_, x0_);
    x_MULSS(&x1_, x1_);
    x_ADDSS(&x0_, x1_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_1388e85; }
    goto L_1388e66;
L_1388e66:
    ST8((R(9)+R(8)+0x22ull), 0x0ull);
    R(0) = LD64((R(3)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(11), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(11) = r_;
    } }
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    ST8((R(11)+R(0)+0x22ull), 0x0ull);
    R(0) = LD64((R(3)));
    ST8((R(2)+R(0)+0x22ull), 0x0ull);
    goto L_1388e85;
L_1388e85:
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    R(6) = (uint32_t)(r_);
    }
    { uint64_t a_ = R(10), b_ = 0x6ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(6), b_ = LD32((R(3)+0x44ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; rt_loop_tick(c, 0x1388e8full); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5];  } goto L_1388dd3; }
    goto L_1388e95;
L_1388e95:
    R(1) = (R(4)+0x30ull);
    R(4) -= 8; STS64(R(4), 0x1388e9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_600d60(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(11) = (R(4)+0x120ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1388ec0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5];
L_1388ec0:
    STS64((R(4)+0x10ull), R(3));
    STS64((R(4)+0x18ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)), 16);
    R(6) = (uint32_t)((uint64_t)(uint8_t)R(9));
    R(7) = R(8);
    x_XORPS(&x2_, x2_);
    x5_ = x1_;
    XSTS((R(4)+0x38ull), x0_, 16);
    R(3) = R(1);
    x0_ = XLD((R(1)+0xacull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1388f1e; }
    goto L_1388ef7;
L_1388ef7:
    x0_ = XLD((R(1)+0xb0ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1388f1e; }
    goto L_1388f04;
L_1388f04:
    x0_ = XLD((R(1)+0xb4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_1388f1e; }
    goto L_1388f11;
L_1388f11:
    x0_ = XLD((R(1)+0xb8ull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_1388f7c; }
    goto L_1388f1e;
L_1388f1e:
    x0_ = XLD((R(1)), 4);
    x_ADDSS(&x0_, XLD((R(1)+0xacull), 4));
    XST((R(1)), x0_, 4);
    x0_ = XLD((R(1)+0xb0ull), 4);
    x_ADDSS(&x0_, XLD((R(1)+0x4ull), 4));
    XST((R(1)+0x4ull), x0_, 4);
    x1_ = XLD((R(1)+0xb4ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xacull), 4));
    x0_ = XLD((R(1)+0x8ull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(1)+0x8ull), x0_, 4);
    x1_ = XLD((R(1)+0xb8ull), 4);
    x_ADDSS(&x1_, XLD((R(1)+0xb0ull), 4));
    x0_ = XLD((R(1)+0xcull), 4);
    x_SUBSS(&x0_, x1_);
    XST((R(1)+0xcull), x0_, 4);
    goto L_1388f7c;
L_1388f7c:
    x3_ = XLD((R(1)+0x8ull), 4);
    x0_ = XLDS(0x1f6d91cull, 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_138911e; }
    goto L_1388f92;
L_1388f92:
    x4_ = XLD((R(1)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_138911e; }
    goto L_1388fa0;
L_1388fa0:
    x0_ = XLD((R(1)+0x54ull), 4);
    R(2) = (R(1)+0x54ull);
    x_MULSS(&x3_, XLDS(0x1f6da9cull, 4));
    R(1) = (R(2)+0x4ull);
    R(0) = (R(4)+0x120ull);
    x_MULSS(&x4_, XLDS(0x1f6da9cull, 4));
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x0_ = XLD((R(1)), 4);
    XSTS((R(4)+0x120ull), x3_, 4);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    XSTS((R(4)+0x124ull), x4_, 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x124ull);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x120ull);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)), x2_, 4);
    R(2) = (R(3)+0x5cull);
    x0_ = XLD((R(2)), 4);
    R(1) = (R(2)+0x4ull);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x0_ = XLD((R(1)), 4);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x124ull);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x120ull);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)), x2_, 4);
    R(2) = (R(3)+0x64ull);
    x0_ = XLD((R(2)), 4);
    R(1) = (R(2)+0x4ull);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x0_ = XLD((R(1)), 4);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x124ull);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x1_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x120ull);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)), x2_, 4);
    R(2) = (R(3)+0x6cull);
    x0_ = XLD((R(2)), 4);
    R(1) = (R(2)+0x4ull);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    x0_ = XLD((R(1)), 4);
    if (CC_BE(&F)) {
    R(0) = R(2);
    }
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    x2_ = XLD((R(0)), 4);
    R(0) = (R(4)+0x124ull);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    R(1) = (R(4)+0x48ull);
    x1_ = XLD((R(0)), 4);
    R(0) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XST((R(2)+0x4ull), x1_, 4);
    XST((R(2)), x2_, 4);
    R(2) = R(3);
    STS16((R(4)+0x30ull), (uint64_t)(uint16_t)R(0));
    STS16((R(4)+0x120ull), (uint64_t)(uint16_t)R(0));
    R(4) -= 8; STS64(R(4), 0x13890dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_798800(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = (R(4)+0x120ull);
    x1_ = x5_;
    STS64((R(4)+0x28ull), R(1));
    R(9) = (R(3)+0xbcull);
    R(1) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(1));
    R(1) = R(0);
    R(4) -= 8; STS64(R(4), 0x1389104ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_138cba0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = (uint64_t)(uint8_t)R(6), b_ = (uint64_t)(uint8_t)R(6), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_138911e; }
    goto L_1389109;
L_1389109:
    R(8) = (R(3)+0x30ull);
    R(9) = R(7);
    R(2) = (R(3)+0x20ull);
    R(1) = (R(4)+0x38ull);
    R(4) -= 8; STS64(R(4), 0x138911eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; F_13932a0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_138911e;
L_138911e:
    R(11) = (R(4)+0x110ull);
    R(3) = LD64((R(11)+0x18ull));
    R(6) = LD64((R(11)+0x20ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; return;
}

void F_1389140(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14];
L_1389140:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffd8ull);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(1)+0x8ull), 4);
    R(15) = R(2);
    x0_ = XLDS(0x1f6d91cull, 4);
    R(14) = R(9);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    R(2) = R(1);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = x2_;
    if (CC_A(&F)) { goto L_1389860; }
    goto L_138917b;
L_138917b:
    x1_ = XLD((R(1)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_1389860; }
    goto L_1389189;
L_1389189:
    R(1) = LD64((R(5)+0x50ull));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)), 4));
    x2_ = XLD(0x21cf2b0ull, 4);
    ST64((R(0)+0x10ull), R(3));
    { uint64_t a_ = LD32((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0xffffffffffffffe0ull), R(7));
    STS8((R(4)+0x23ull), CC_NE(&F));
    ST64((R(0)+0xffffffffffffffd8ull), R(12));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLDS(0x1f6dfd4ull, 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLDS(0x1f6da9cull, 4);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    R(0) = (uint32_t)(LD8((R(1)+0x4ull)));
    x13_ = XLD((R(2)+0x4ull), 4);
    STS8((R(4)+0x26ull), (uint64_t)(uint8_t)R(0));
    x11_ = x13_;
    R(0) = (uint32_t)(LD8((R(1)+0x5ull)));
    x_ADDSS(&x11_, x1_);
    STS8((R(4)+0x27ull), (uint64_t)(uint8_t)R(0));
    x1_ = x6_;
    R(0) = (uint32_t)(LD8((R(1)+0x6ull)));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    ST8((R(5)+0x33ull), (uint64_t)(uint8_t)R(0));
    x_MAXSS(&x0_, XLD((R(15)+0x4ull), 4));
    XSTS((R(4)+0x70ull), x14_, 16);
    x14_ = XLD((R(2)), 4);
    x_MULSS(&x1_, x8_);
    x12_ = x14_;
    STS16((R(4)+0x20ull), 0x0ull);
    STS8((R(4)+0x22ull), 0x0ull);
    x_ADDSS(&x12_, x3_);
    R(7) = (uint32_t)(LDS32((R(4)+0x20ull)));
    x_ADDSS(&x1_, x9_);
    ST16((R(5)+0x30ull), 0x0ull);
    ST8((R(5)+0x32ull), 0x0ull);
    R(3) = (uint32_t)(LD32((R(5)+0x30ull)));
    STS16((R(4)+0x24ull), 0x0ull);
    R(6) = (uint32_t)(LDS32((R(4)+0x24ull)));
    R(0) = CVTT64((double)(x1_).f[0]);
    STS32((R(4)+0x40ull), 0x0ull);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    x1_ = x6_;
    XSTS((R(4)+0x28ull), x14_, 4);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x34ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x2cull), x13_, 4);
    x_MAXSS(&x0_, XLD((R(15)+0x8ull), 4));
    XSTS((R(4)+0x30ull), x10_, 4);
    XSTS((R(4)+0x38ull), x2_, 4);
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x35ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x36ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x37ull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x3cull), x1_, 4);
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x40ull)));
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    R(1) = R(0);
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(6));
    x3_ = XLD(0x21cf268ull, 16);
    STS32((R(4)+0x50ull), 0x0ull);
    STS32((R(4)+0x64ull), 0x0ull);
    XSTS((R(4)+0x54ull), x3_, 16);
    { uint64_t a_ = R(0), b_ = LD64((R(9)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138939a; }
    goto L_138934a;
L_138934a:
    x0_ = XLDS((R(4)+0x28ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x40ull)));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x3_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_13893af;
L_138939a:
    R(2) = (R(4)+0x28ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x13893a7ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13893af;
L_13893af:
    x3_ = XLD(0x21cf268ull, 16);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(12));
    x2_ = XLD(0x21cf2b0ull, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)), 4));
    x1_ = x6_;
    XSTS((R(4)+0x2cull), x13_, 4);
    x13_ = XLDS((R(4)+0x80ull), 16);
    XSTS((R(4)+0x28ull), x12_, 4);
    XSTS((R(4)+0x30ull), x10_, 4);
    x_MINSS(&x1_, x0_);
    XSTS((R(4)+0x38ull), x2_, 4);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(3));
    x_MAXSS(&x0_, XLD((R(15)+0x4ull), 4));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(6));
    x_MULSS(&x1_, x8_);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x54ull), x3_, 16);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(12));
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x34ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x35ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x36ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x37ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    XSTS((R(4)+0x3cull), x1_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13894f3; }
    goto L_13894a8;
L_13894a8:
    x0_ = XLDS((R(4)+0x28ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x3_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_1389508;
L_13894f3:
    R(2) = (R(4)+0x28ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1389500ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1389508;
L_1389508:
    x3_ = XLD(0x21cf268ull, 16);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(12));
    x2_ = XLD(0x21cf2b0ull, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)), 4));
    x1_ = x6_;
    XSTS((R(4)+0x28ull), x14_, 4);
    x14_ = XLDS((R(4)+0x70ull), 16);
    XSTS((R(4)+0x2cull), x11_, 4);
    XSTS((R(4)+0x30ull), x10_, 4);
    x_MINSS(&x1_, x0_);
    XSTS((R(4)+0x38ull), x2_, 4);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(3));
    x_MAXSS(&x0_, XLD((R(15)+0x4ull), 4));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(6));
    x_MULSS(&x1_, x8_);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x54ull), x3_, 16);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(12));
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x34ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x35ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x36ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x37ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    XSTS((R(4)+0x3cull), x1_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1389649; }
    goto L_13895fe;
L_13895fe:
    x0_ = XLDS((R(4)+0x28ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x3_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_138965e;
L_1389649:
    R(2) = (R(4)+0x28ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x1389656ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138965e;
L_138965e:
    x_MAXSS(&x7_, XLD((R(15)+0xcull), 4));
    x3_ = XLD(0x21cf268ull, 16);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(12));
    x2_ = XLD(0x21cf2b4ull, 4);
    x1_ = x6_;
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x28ull), x12_, 4);
    x_MAXSS(&x0_, XLD((R(15)), 4));
    x12_ = XLDS((R(4)+0x90ull), 16);
    XSTS((R(4)+0x2cull), x11_, 4);
    x11_ = XLDS((R(4)+0xa0ull), 16);
    XSTS((R(4)+0x30ull), x10_, 4);
    x_MINSS(&x1_, x0_);
    XSTS((R(4)+0x3cull), x2_, 4);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(3));
    x_MAXSS(&x0_, XLD((R(15)+0x4ull), 4));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x4cull), (uint64_t)(uint32_t)R(6));
    x_MULSS(&x1_, x8_);
    STS32((R(4)+0x50ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x54ull), x3_, 16);
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(12));
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x34ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x1_, x9_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x6_, x7_);
    x7_ = XLDS((R(4)+0xe0ull), 16);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x35ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x6_, x8_);
    x_MULSS(&x1_, x8_);
    x8_ = XLDS((R(4)+0xd0ull), 16);
    x_ADDSS(&x6_, x9_);
    x_ADDSS(&x1_, x9_);
    x9_ = XLDS((R(4)+0xc0ull), 16);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    STS8((R(4)+0x36ull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x6_).f[0]);
    x6_ = XLDS((R(4)+0xf0ull), 16);
    STS8((R(4)+0x37ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    XSTS((R(4)+0x38ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13897c7; }
    goto L_138977c;
L_138977c:
    x0_ = XLDS((R(4)+0x28ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x30ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x34ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(1)+0x10ull), x1_, 4);
    XST((R(1)+0x14ull), x2_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x3_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_13897dc;
L_13897c7:
    R(2) = (R(4)+0x28ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x13897d4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13897dc;
L_13897dc:
    R(3) = LD64((R(5)+0x58ull));
    R(1) = R(14);
    R(2) = (uint32_t)(LD16((R(3))));
    R(4) -= 8; STS64(R(4), 0x13897ebull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x13897f9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1389808ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1389817ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1389826ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1389834ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    { uint64_t a_ = LD16((R(3))), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)), r_);
    }
    R(0) = LD64((R(5)+0x60ull));
    R(12) = LDS64((R(4)+0x100ull));
    R(7) = LDS64((R(4)+0x108ull));
    R(6) = LDS64((R(4)+0x140ull));
    { uint64_t a_ = LD16((R(0))), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(0)), r_);
    }
    R(3) = LDS64((R(4)+0x138ull));
    goto L_1389860;
L_1389860:
    x10_ = XLDS((R(4)+0xb0ull), 16);
    { uint64_t a_ = R(4), b_ = 0x110ull, r_ = (a_ + b_) & ~0ull;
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
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; return;
}

void F_1389880(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_1389880:
    STS64((R(4)+0x20ull), R(9));
    STS32((R(4)+0x10ull), (uint64_t)(uint32_t)R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xfffffffffffffec8ull);
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x1_ = XLD((R(1)+0x8ull), 4);
    R(3) = R(9);
    x0_ = XLDS(0x1f6d91cull, 4);
    R(11) = (uint32_t)((uint64_t)(uint32_t)R(2));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    R(10) = R(1);
    if (CC_A(&F)) { goto L_138a3ab; }
    goto L_13898b9;
L_13898b9:
    x2_ = XLD((R(1)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_138a3ab; }
    goto L_13898c7;
L_13898c7:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = (uint64_t)(uint32_t)R(2), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1389919; }
    goto L_13898cb;
L_13898cb:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1389997; }
    goto L_13898d4;
L_13898d4:
    R(0) = LDS64((R(5)+0x190ull));
    R(2) = R(3);
    R(9) = LDS64((R(5)+0x178ull));
    x2_ = XLDS((R(5)+0x170ull), 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x188ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0x180ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x138990full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1389140(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1389919:
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(11));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x2ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(1) = (uint32_t)((R(0)+0x1ull));
    if (CC_E(&F)) {
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(0));
    }
    else { R(1) = (uint32_t)R(1); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x4ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(2) = (uint32_t)((R(1)+0x1ull));
    if (CC_E(&F)) {
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(1));
    }
    else { R(2) = (uint32_t)R(2); }
    { uint64_t a_ = (uint64_t)(uint8_t)R(11), b_ = 0x8ull, r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    R(0) = (uint32_t)((R(2)+0x1ull));
    if (CC_E(&F)) {
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    }
    else { R(0) = (uint32_t)R(0); }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1389997; }
    goto L_1389942;
L_1389942:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_1389997; }
    goto L_1389947;
L_1389947:
    R(0) = LDS64((R(5)+0x190ull));
    R(8) = R(3);
    x3_ = XLDS((R(5)+0x170ull), 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(11));
    STS64((R(4)+0x38ull), R(0));
    R(1) = R(10);
    R(0) = LDS64((R(5)+0x188ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x180ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0x178ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x138998dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138a660(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_1389997:
    x0_ = x2_;
    x_DIVSS(&x0_, x1_);
    x_DIVSS(&x1_, x2_);
    x_MAXSS(&x0_, x1_);
    rt_ucomi(&F, x0_.f[0], (XLDS(0x1f6dca8ull, 4)).f[0]);
    if (CC_BE(&F)) { goto L_13899fd; }
    goto L_13899af;
L_13899af:
    { uint64_t a_ = (uint64_t)(uint32_t)R(11), b_ = 0xfull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_13899fd; }
    goto L_13899b5;
L_13899b5:
    R(0) = LDS64((R(5)+0x190ull));
    R(2) = R(3);
    R(9) = LDS64((R(5)+0x178ull));
    R(1) = R(10);
    x2_ = XLDS((R(5)+0x170ull), 4);
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(5)+0x188ull));
    STS64((R(4)+0x28ull), R(0));
    R(0) = LDS64((R(5)+0x180ull));
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x13899f3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138afa0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
L_13899fd:
    x4_ = XLD((R(10)+0x8ull), 4);
    x3_ = x2_;
    x2_ = XLD((R(10)+0x4ull), 4);
    STS64((R(4)+0x260ull), R(6));
    x1_ = x2_;
    STS64((R(4)+0x230ull), R(7));
    x_ADDSS(&x1_, x3_);
    STS64((R(4)+0x228ull), R(12));
    STS64((R(4)+0x220ull), R(13));
    STS64((R(4)+0x218ull), R(14));
    STS64((R(4)+0x210ull), R(15));
    XSTS((R(4)+0x200ull), x6_, 16);
    x6_ = XLDS((R(5)+0x170ull), 4);
    XSTS((R(4)+0x1f0ull), x7_, 16);
    x7_ = XLD((R(10)), 4);
    XSTS((R(4)+0x1e0ull), x8_, 16);
    x8_ = x7_;
    XSTS((R(4)+0x1d0ull), x9_, 16);
    x_ADDSS(&x8_, x4_);
    XSTS((R(4)+0x1c0ull), x10_, 16);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x68ull), x0_, 8);
    x0_ = x7_;
    x_UNPCKLPS(&x0_, x2_);
    XSTS((R(4)+0x74ull), x0_, 8);
    x0_ = x8_;
    XSTS((R(4)+0x1b0ull), x11_, 16);
    XSTS((R(4)+0x1a0ull), x12_, 16);
    x12_ = XLD(0x21cf230ull, 4);
    x_UNPCKLPS(&x0_, x2_);
    XSTS((R(4)+0x190ull), x13_, 16);
    x13_ = XLD(0x21cf234ull, 4);
    XSTS((R(4)+0x58ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    STS32((R(4)+0x70ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x58ull), x6_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 8);
    x0_ = x8_;
    XSTS((R(4)+0x58ull), x6_, 4);
    STS32((R(4)+0x7cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    x_UNPCKLPS(&x0_, x1_);
    XSTS((R(4)+0x58ull), x6_, 4);
    XSTS((R(4)+0x180ull), x14_, 16);
    STS32((R(5)+0xffffffffffffff88ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x58ull)));
    XSTS((R(4)+0x170ull), x15_, 16);
    x15_ = XLDS(0x1f6da9cull, 4);
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 8);
    STS32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1389c3c; }
    goto L_1389b3b;
L_1389b3b:
    x0_ = XLDS((R(4)+0x70ull), 4);
    x_XORPS(&x9_, x9_);
    x5_ = XLDS((R(4)+0x6cull), 4);
    x_ADDSS(&x0_, x9_);
    x_ADDSS(&x5_, XLD((R(8)+0x4ull), 4));
    x4_ = XLDS((R(4)+0x78ull), 4);
    x6_ = x7_;
    x_ADDSS(&x6_, XLD((R(8)), 4));
    x_ADDSS(&x7_, XLD((R(8)+0x8ull), 4));
    x_ADDSS(&x4_, XLD((R(8)+0xcull), 4));
    x2_ = XLDS((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x13_, x5_);
    x_ADDSS(&x2_, XLD((R(8)+0x14ull), 4));
    x1_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    x_ADDSS(&x12_, x6_);
    x_ADDSS(&x1_, XLD((R(8)+0x1cull), 4));
    XSTS((R(4)+0x70ull), x0_, 4);
    x3_ = x8_;
    x0_ = XLDS((R(4)+0x7cull), 4);
    x_ADDSS(&x13_, x4_);
    x_ADDSS(&x3_, XLD((R(8)+0x10ull), 4));
    x_ADDSS(&x8_, XLD((R(8)+0x18ull), 4));
    x_ADDSS(&x0_, x9_);
    XSTS((R(4)+0x68ull), x6_, 4);
    x6_ = XLDS((R(5)+0x170ull), 4);
    x_ADDSS(&x12_, x7_);
    x_ADDSS(&x13_, x2_);
    XSTS((R(4)+0x6cull), x5_, 4);
    XSTS((R(4)+0x74ull), x7_, 4);
    XSTS((R(4)+0x78ull), x4_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x12_, x3_);
    x_ADDSS(&x0_, x9_);
    XSTS((R(5)+0xffffffffffffff80ull), x3_, 4);
    x_ADDSS(&x13_, x1_);
    XSTS((R(5)+0xffffffffffffff84ull), x2_, 4);
    XSTS((R(5)+0xffffffffffffff8cull), x8_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 4);
    x_ADDSS(&x12_, x8_);
    XSTS((R(5)+0xffffffffffffff88ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    x_MULSS(&x13_, XLDS(0x1f6da20ull, 4));
    x_ADDSS(&x0_, x9_);
    x_MULSS(&x12_, XLDS(0x1f6da20ull, 4));
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    goto L_1389c58;
L_1389c3c:
    x12_ = x4_;
    x13_ = x3_;
    x_MULSS(&x12_, x15_);
    x_MULSS(&x13_, x15_);
    x_ADDSS(&x12_, x7_);
    x_ADDSS(&x13_, x2_);
    goto L_1389c58;
L_1389c58:
    R(1) = LDS64((R(5)+0x180ull));
    R(2) = (uint32_t)(0x1ull);
    STS16((R(4)+0x40ull), 0x0ull);
    STS8((R(4)+0x42ull), 0x0ull);
    STS16((R(4)+0x44ull), 0x0ull);
    R(0) = (uint32_t)(LD8((R(1)+0x4ull)));
    { uint64_t a_ = LD32((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    STS8((R(4)+0x46ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x5ull)));
    STS8((R(4)+0x43ull), CC_NE(&F));
    R(13) = (uint32_t)(LDS32((R(4)+0x40ull)));
    STS8((R(4)+0x47ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x6ull)));
    R(1) = 0x1efe8f8ull;
    R(8) = (uint32_t)(LDS32((R(4)+0x44ull)));
    STS8((R(4)+0x4bull), (uint64_t)(uint8_t)R(0));
    R(0) = LDS64((R(5)+0x188ull));
    STS16((R(4)+0x48ull), 0x0ull);
    STS8((R(4)+0x4aull), 0x0ull);
    R(9) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(0) = (uint32_t)(LD16((R(0))));
    STS16((R(5)+0x150ull), (uint64_t)(uint16_t)R(0));
    R(0) = (R(4)+0x70ull);
    STS64((R(4)+0x50ull), R(0));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x58ull), R(1));
    goto L_1389ce0;
L_1389ce0:
    x0_ = XLD((R(0)+0xfffffffffffffff8ull), 4);
    x1_ = XLD((R(0)+0xfffffffffffffffcull), 4);
    x5_ = XLD((R(0)), 4);
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(2));
    R(1) = (uint32_t)(LD32((R(1))));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0x80000003ull, r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    if (CC_GE(&F)) { goto L_1389d04; }
    goto L_1389cfd;
L_1389cfd:
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ - 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_DEC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), b_ = 0xfffffffcull, r_ = (a_ | b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(0) = (uint32_t)(r_);
    }
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    goto L_1389d04;
L_1389d04:
    x8_ = XLD((R(3)), 4);
    x10_ = x1_;
    x7_ = XLD((R(3)+0x4ull), 4);
    x9_ = x0_;
    x14_ = XLD(0x21cf2b0ull, 4);
    x11_ = x5_;
    XSTS((R(5)+0xffffffffffffff9cull), x1_, 4);
    R(2) = (uint32_t)((uint64_t)(uint32_t)R(8));
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x8_);
    R(0) = (uint64_t)(int64_t)(int32_t)R(0);
    XSTS((R(5)+0xffffffffffffffa0ull), x5_, 4);
    x5_ = XLDS(0x1f6db88ull, 4);
    x1_ = x5_;
    XSTS((R(5)+0xffffffffffffffa8ull), x14_, 4);
    R(1) = (R(0)+R(0)*2);
    STS32((R(5)+0xffffffffffffffb0ull), 0x0ull);
    x4_ = XLD((R(4)+R(1)*4+0x70ull), 4);
    x_MINSS(&x1_, x0_);
    x2_ = XLD((R(4)+R(1)*4+0x68ull), 4);
    x_ADDSS(&x11_, x4_);
    x3_ = XLD((R(4)+R(1)*4+0x6cull), 4);
    x_ADDSS(&x9_, x2_);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffd8ull), x2_, 4);
    x2_ = XLDS(0x1f6db88ull, 4);
    x_MAXSS(&x0_, x7_);
    x_MULSS(&x1_, XLDS(0x1f6dfd4ull, 4));
    x_ADDSS(&x10_, x3_);
    R(1) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS32((R(5)+0xffffffffffffffbcull), (uint64_t)(uint32_t)R(2));
    x_MULSS(&x11_, x15_);
    STS32((R(5)+0xffffffffffffffb8ull), (uint64_t)(uint32_t)R(1));
    x_ADDSS(&x1_, x15_);
    x_MULSS(&x9_, x15_);
    STS32((R(5)+0xffffffffffffffc0ull), 0x0ull);
    x_SUBSS(&x11_, x6_);
    x_MULSS(&x10_, x15_);
    x6_ = XLD((R(3)+0x8ull), 4);
    x_SUBSS(&x9_, x12_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x5_;
    XSTS((R(5)+0xffffffffffffffdcull), x3_, 4);
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffe0ull), x4_, 4);
    x_MAXSS(&x0_, x6_);
    x_XORPS(&x3_, x3_);
    x_SUBSS(&x10_, x13_);
    x_MULSS(&x1_, XLDS(0x1f6dfd4ull, 4));
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x5_;
    x5_ = XLD((R(3)+0xcull), 4);
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0xffffffffffffffa5ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, XLDS(0x1f6dfd4ull, 4));
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLDS(0x1f6db88ull, 4);
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0xffffffffffffffa6ull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD(0x21cf268ull, 16);
    XSTS((R(5)+0x60ull), x0_, 16);
    x_MULSS(&x1_, XLDS(0x1f6dfd4ull, 4));
    XSTS((R(5)+0xffffffffffffffc4ull), x0_, 16);
    x_ADDSS(&x1_, x15_);
    x_XORPS(&x0_, x0_);
    x15_ = XLD(0x21cf2b4ull, 4);
    x_MAXSS(&x0_, x8_);
    XSTS((R(5)+0xffffffffffffffacull), x15_, 4);
    R(0) = CVTT64((double)(x1_).f[0]);
    x_XORPS(&x1_, x1_);
    STS8((R(5)+0xffffffffffffffa7ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(9));
    STS32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(5)+0xffffffffffffffd4ull), x1_, 4);
    x4_ = XLDS(0x1f6da9cull, 4);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    XSTS((R(5)+0xffffffffffffffe8ull), x14_, 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffecull), x15_, 4);
    x_MAXSS(&x0_, x7_);
    XSTS((R(5)+0x14ull), x3_, 4);
    R(3) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(5)+0x18ull), x12_, 4);
    XSTS((R(5)+0x1cull), x13_, 4);
    R(7) = (uint32_t)((uint64_t)(uint32_t)R(13));
    x_MULSS(&x1_, XLDS(0x1f6dfd4ull, 4));
    R(6) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(5)+0xfffffffffffffff0ull), 0x0ull);
    STS32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(3));
    STS32((R(5)+0xfffffffffffffff8ull), (uint64_t)(uint32_t)R(13));
    x_ADDSS(&x1_, x4_);
    STS32((R(5)+0xfffffffffffffffcull), (uint64_t)(uint32_t)R(8));
    STS32((R(5)), 0x0ull);
    R(10) = CVTT64((double)(x1_).f[0]);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint8_t)R(10));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    x_MULSS(&x1_, XLDS(0x1f6dfd4ull, 4));
    x_ADDSS(&x1_, x4_);
    R(10) = CVTT64((double)(x1_).f[0]);
    x1_ = x2_;
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0xffffffffffffffe5ull), (uint64_t)(uint8_t)R(10));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, XLDS(0x1f6dfd4ull, 4));
    x_ADDSS(&x1_, x4_);
    R(10) = CVTT64((double)(x1_).f[0]);
    x1_ = x2_;
    x2_ = XLDS((R(5)+0x60ull), 16);
    STS8((R(5)+0xffffffffffffffe6ull), (uint64_t)(uint8_t)R(10));
    x_MINSS(&x1_, x0_);
    x0_ = XLDS((R(5)+0x170ull), 4);
    XSTS((R(5)+0x20ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x8_);
    x8_ = XLDS(0x1f6db88ull, 4);
    XSTS((R(5)+0x4ull), x2_, 16);
    x_MULSS(&x1_, XLDS(0x1f6dfd4ull, 4));
    x_ADDSS(&x1_, x4_);
    R(10) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0xffffffffffffffe7ull), (uint64_t)(uint8_t)R(10));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x7_);
    x7_ = XLDS(0x1f6dfd4ull, 4);
    x_MULSS(&x1_, XLDS(0x1f6dfd4ull, 4));
    x_ADDSS(&x1_, x4_);
    R(10) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0x24ull), (uint64_t)(uint8_t)R(10));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x4_);
    R(10) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0x25ull), (uint64_t)(uint8_t)R(10));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x4_);
    R(10) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0x26ull), (uint64_t)(uint8_t)R(10));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x4_);
    R(10) = CVTT64((double)(x1_).f[0]);
    R(12) = (uint32_t)((uint64_t)(uint32_t)R(8));
    STS32((R(5)+0x3cull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x40ull)));
    x6_ = x14_;
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = (uint64_t)(uint32_t)R(11), r_ = (a_ & b_) & 0xFFFFFFFFull;
    FL(F_LOGIC, 32, a_, b_, r_);
    R(8) = (uint32_t)(r_);
    }
    XSTS((R(5)+0x28ull), x6_, 4);
    x7_ = x15_;
    XSTS((R(5)+0x54ull), x3_, 4);
    R(14) = (uint32_t)((uint64_t)(uint32_t)R(9));
    XSTS((R(5)+0x2cull), x7_, 4);
    R(15) = (uint32_t)((uint64_t)(uint32_t)R(13));
    STS8((R(5)+0x27ull), (uint64_t)(uint8_t)R(10));
    x8_ = x2_;
    STS32((R(5)+0x30ull), 0x0ull);
    STS32((R(5)+0x34ull), (uint64_t)(uint32_t)R(9));
    STS32((R(5)+0x38ull), (uint64_t)(uint32_t)R(13));
    STS32((R(5)+0x40ull), 0x0ull);
    XSTS((R(5)+0x44ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), b_ = LDS32((R(4)+0x40ull)), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_138a0dc; }
    goto L_138a056;
L_138a056:
    x_MULSS(&x9_, x9_);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x10_, x10_);
    x_MULSS(&x11_, x11_);
    x_ADDSS(&x9_, x10_);
    x_ADDSS(&x9_, x11_);
    rt_ucomi(&F, x0_.f[0], (x9_).f[0]);
    if (CC_A(&F)) { goto L_138a082; }
    goto L_138a078;
L_138a078:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x9_);
    goto L_138a08b;
L_138a082:
    x0_ = x9_;
    R(4) -= 8; STS64(R(4), 0x138a08bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_138a08b;
L_138a08b:
    x3_ = x0_;
    R(8) = (R(5)+0x18ull);
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(1) = (R(5)+0xffffffffffffff98ull);
    R(4) -= 8; STS64(R(4), 0x138a09full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138a3c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x2_ = XLDS((R(5)+0xffffffffffffffc4ull), 16);
    R(2) = (uint32_t)(LDS32((R(5)+0xffffffffffffffbcull)));
    R(1) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb8ull)));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb4ull)));
    x15_ = XLDS((R(5)+0xffffffffffffffacull), 4);
    x14_ = XLDS((R(5)+0xffffffffffffffa8ull), 4);
    R(6) = (uint32_t)(LDS32((R(5)+0xfffffffffffffffcull)));
    R(7) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff8ull)));
    R(3) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff4ull)));
    x8_ = XLDS((R(5)+0x44ull), 16);
    R(12) = (uint32_t)(LDS32((R(5)+0x3cull)));
    R(15) = (uint32_t)(LDS32((R(5)+0x38ull)));
    R(14) = (uint32_t)(LDS32((R(5)+0x34ull)));
    x7_ = XLDS((R(5)+0x2cull), 4);
    x6_ = XLDS((R(5)+0x28ull), 4);
    goto L_138a0dc;
L_138a0dc:
    R(9) = LDS64((R(5)+0x178ull));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x40ull)));
    R(10) = R(8);
    { uint64_t a_ = R(8), b_ = LD64((R(9)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138a151; }
    goto L_138a0f0;
L_138a0f0:
    x0_ = XLDS((R(5)+0xffffffffffffff98ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa0ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(10), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(10) = r_;
    } }
    { uint64_t a_ = R(10), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(10) = r_;
    }
    XST((R(10)), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffd4ull), 4);
    ST32((R(10)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffa4ull)));
    ST32((R(10)+0xcull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(5)+0xffffffffffffffb0ull)));
    XST((R(10)+0x10ull), x14_, 4);
    XST((R(10)+0x14ull), x15_, 4);
    ST32((R(10)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST32((R(10)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffc0ull)));
    ST32((R(10)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(10)+0x24ull), (uint64_t)(uint32_t)R(2));
    ST32((R(10)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(10)+0x3cull), x0_, 4);
    XST((R(10)+0x2cull), x2_, 16);
    goto L_138a16c;
L_138a151:
    R(2) = (R(5)+0xffffffffffffff98ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x138a15dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x178ull));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138a16c;
L_138a16c:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(9)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138a1d8; }
    goto L_138a179;
L_138a179:
    x0_ = XLDS((R(5)+0xffffffffffffffd8ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    x1_ = XLDS((R(5)+0xffffffffffffffecull), 4);
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe0ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    x0_ = XLDS((R(5)+0xffffffffffffffe8ull), 4);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xffffffffffffffe4ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0xfffffffffffffff0ull)));
    XST((R(1)+0x10ull), x0_, 4);
    x0_ = XLDS((R(5)+0x4ull), 16);
    XST((R(1)+0x14ull), x1_, 4);
    x1_ = XLDS((R(5)+0x14ull), 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5))));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x3cull), x1_, 4);
    XST((R(1)+0x2cull), x0_, 16);
    goto L_138a1f3;
L_138a1d8:
    R(2) = (R(5)+0xffffffffffffffd8ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x138a1e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x178ull));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138a1f3;
L_138a1f3:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(9)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138a255; }
    goto L_138a200;
L_138a200:
    x0_ = XLDS((R(5)+0x18ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x20ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    x0_ = XLDS((R(5)+0x54ull), 4);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x24ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x30ull)));
    XST((R(1)+0x10ull), x6_, 4);
    XST((R(1)+0x14ull), x7_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(5)+0x40ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(14));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(15));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(12));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x3cull), x0_, 4);
    XST((R(1)+0x2cull), x8_, 16);
    goto L_138a270;
L_138a255:
    R(2) = (R(5)+0x18ull);
    R(1) = R(9);
    R(4) -= 8; STS64(R(4), 0x138a261ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = LDS64((R(5)+0x178ull));
    R(0) = (uint32_t)(LD32((R(9)+0x10ull)));
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138a270;
L_138a270:
    R(7) = (uint32_t)(LDS16((R(5)+0x150ull)));
    R(1) = R(9);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138a285ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x178ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138a297ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = LDS64((R(5)+0x178ull));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    { uint64_t a_ = (uint64_t)(uint16_t)R(7), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(7) = (R(7) & ~0xFFFFull) | (uint16_t)(r_);
    }
    STS16((R(5)+0x150ull), (uint64_t)(uint16_t)R(7));
    R(4) -= 8; STS64(R(4), 0x138a2b0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LDS32((R(4)+0x60ull)));
    R(8) = 0x1efe908ull;
    R(1) = LDS64((R(5)+0x58ull));
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(2) = (uint32_t)(r_);
    }
    R(0) = LDS64((R(4)+0x50ull));
    { uint64_t a_ = R(1), b_ = 0x4ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    x15_ = XLDS(0x1f6da9cull, 4);
    { uint64_t a_ = R(0), b_ = 0xcull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(0) = r_;
    }
    x6_ = XLDS((R(5)+0x170ull), 4);
    { uint64_t a_ = R(1), b_ = R(8), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    R(8) = (uint32_t)(LDS32((R(4)+0x44ull)));
    R(9) = (uint32_t)(LDS32((R(4)+0x48ull)));
    R(11) = (uint32_t)(LDS32((R(5)+0x158ull)));
    R(3) = LDS64((R(5)+0x168ull));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(2));
    STS64((R(5)+0x58ull), R(1));
    STS64((R(4)+0x50ull), R(0));
    if (CC_L(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x138a307ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_1389ce0; }
    goto L_138a30d;
L_138a30d:
    R(0) = LDS64((R(5)+0x188ull));
    x15_ = XLDS((R(4)+0x170ull), 16);
    x14_ = XLDS((R(4)+0x180ull), 16);
    x13_ = XLDS((R(4)+0x190ull), 16);
    { uint64_t a_ = LD16((R(0))), b_ = 0xcull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(0)), r_);
    }
    R(0) = LDS64((R(5)+0x190ull));
    x12_ = XLDS((R(4)+0x1a0ull), 16);
    x11_ = XLDS((R(4)+0x1b0ull), 16);
    x10_ = XLDS((R(4)+0x1c0ull), 16);
    { uint64_t a_ = LD16((R(0))), b_ = 0xcull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(0)), r_);
    }
    x9_ = XLDS((R(4)+0x1d0ull), 16);
    x8_ = XLDS((R(4)+0x1e0ull), 16);
    x7_ = XLDS((R(4)+0x1f0ull), 16);
    x6_ = XLDS((R(4)+0x200ull), 16);
    R(15) = LDS64((R(4)+0x210ull));
    R(14) = LDS64((R(4)+0x218ull));
    R(13) = LDS64((R(4)+0x220ull));
    R(12) = LDS64((R(4)+0x228ull));
    R(7) = LDS64((R(4)+0x230ull));
    R(6) = LDS64((R(4)+0x260ull));
    goto L_138a3ab;
L_138a3ab:
    { uint64_t a_ = R(4), b_ = 0x238ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_138a3c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_138a3c0:
    R(0) = R(4);
    ST64((R(0)+0x8ull), R(3));
    ST64((R(0)+0x10ull), R(6));
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffe8ull), x6_, 16);
    R(3) = R(8);
    XST((R(0)+0xffffffffffffffd8ull), x7_, 16);
    R(6) = R(2);
    XST((R(0)+0xffffffffffffffc8ull), x8_, 16);
    R(7) = R(1);
    XST((R(0)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffffa8ull), x10_, 16);
    x6_ = x9_;
    x_SUBSS(&x6_, XLD((R(8)), 4));
    x10_ = XLD((R(1)+0x4ull), 4);
    x7_ = x10_;
    XST((R(0)+0xffffffffffffff98ull), x11_, 16);
    x_SUBSS(&x7_, XLD((R(8)+0x4ull), 4));
    x11_ = XLD((R(1)+0x8ull), 4);
    x8_ = x11_;
    XST((R(0)+0xffffffffffffff88ull), x12_, 16);
    x_SUBSS(&x8_, XLD((R(8)+0x8ull), 4));
    x2_ = x6_;
    x12_ = x3_;
    x0_ = x7_;
    x_MULSS(&x2_, x6_);
    x_MULSS(&x0_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_138a45f; }
    goto L_138a456;
L_138a456:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_138a467;
L_138a45f:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x138a467ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_138a467;
L_138a467:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x8_, x0_);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x8_, x8_);
    x_ADDSS(&x9_, x6_);
    x_ADDSS(&x10_, x7_);
    x_ADDSS(&x11_, x8_);
    XST((R(7)), x9_, 4);
    XST((R(7)+0x4ull), x10_, 4);
    XST((R(7)+0x8ull), x11_, 4);
    x9_ = XLD((R(6)), 4);
    x10_ = XLD((R(6)+0x4ull), 4);
    x6_ = x9_;
    x_SUBSS(&x6_, XLD((R(3)), 4));
    x11_ = XLD((R(6)+0x8ull), 4);
    x7_ = x10_;
    x_SUBSS(&x7_, XLD((R(3)+0x4ull), 4));
    x8_ = x11_;
    x_SUBSS(&x8_, XLD((R(3)+0x8ull), 4));
    x2_ = x6_;
    x_MULSS(&x2_, x6_);
    x0_ = x7_;
    x_MULSS(&x0_, x7_);
    x1_ = x8_;
    x_MULSS(&x1_, x8_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_138a4fd; }
    goto L_138a4f4;
L_138a4f4:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_138a505;
L_138a4fd:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x138a505ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    goto L_138a505;
L_138a505:
    x_DIVSS(&x6_, x0_);
    x_DIVSS(&x7_, x0_);
    x_DIVSS(&x8_, x0_);
    x0_ = XLDS(0x1f6da9cull, 4);
    x_ADDSS(&x6_, x6_);
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x8_, x8_);
    x_ADDSS(&x9_, x6_);
    x_ADDSS(&x10_, x7_);
    x_ADDSS(&x11_, x8_);
    XST((R(6)), x9_, 4);
    XST((R(6)+0x4ull), x10_, 4);
    XST((R(6)+0x8ull), x11_, 4);
    x_ADDSS(&x9_, XLD((R(7)), 4));
    x_ADDSS(&x10_, XLD((R(7)+0x4ull), 4));
    x_ADDSS(&x11_, XLD((R(7)+0x8ull), 4));
    x2_ = XLD((R(3)), 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    x_MULSS(&x9_, x0_);
    x_MULSS(&x11_, x0_);
    x_MULSS(&x10_, x0_);
    x_SUBSS(&x2_, x9_);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x1_, x11_);
    x_SUBSS(&x0_, x10_);
    x_MULSS(&x2_, x2_);
    x_MULSS(&x1_, x1_);
    x_MULSS(&x0_, x0_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_138a5a9; }
    goto L_138a5a0;
L_138a5a0:
    x_XORPS(&x3_, x3_);
    x_SQRTSS(&x3_, x2_);
    goto L_138a5b4;
L_138a5a9:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x138a5b1ull); c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; 
    x3_ = x0_;
    goto L_138a5b4;
L_138a5b4:
    x1_ = XLDS(0x1f70300ull, 16);
    R(11) = (R(4)+0xa0ull);
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffd0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffc0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x11_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    XST((R(3)+0x2cull), x1_, 16);
    STS32((R(4)+0x24ull), 0x0ull);
    x_DIVSS(&x3_, x12_);
    STS32((R(4)+0x28ull), 0xc61c3f9aull);
    STS32((R(4)+0x2cull), 0xc61c3f9aull);
    x0_ = XLDS((R(4)+0x20ull), 16);
    x12_ = XLD((R(11)+0xffffffffffffff90ull), 16);
    memcpy(&x0_, &x3_, 4);
    XSTS((R(4)+0x20ull), x0_, 16);
    STS32((R(4)+0x24ull), 0x0ull);
    XST((R(7)+0x2cull), x0_, 16);
    STS32((R(4)+0x28ull), 0xc61c3f9aull);
    STS32((R(4)+0x2cull), 0xc61c3f9aull);
    x0_ = XLDS((R(4)+0x20ull), 16);
    memcpy(&x0_, &x3_, 4);
    XST((R(6)+0x2cull), x0_, 16);
    ST8((R(7)+0x22ull), 0x1ull);
    ST8((R(6)+0x22ull), 0x1ull);
    R(6) = LD64((R(11)+0x18ull));
    ST8((R(3)+0x22ull), 0x1ull);
    R(3) = LD64((R(11)+0x10ull));
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[3] = r3_; c->r[4] = r4_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_138a660(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_138a660:
    R(0) = R(4);
    XST((R(0)+0x20ull), x3_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x148ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x5_ = XLD((R(1)), 4);
    R(12) = R(8);
    x0_ = XLDS(0x1f6dca8ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    x9_ = XLD((R(1)+0x4ull), 4);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    x10_ = x5_;
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = x9_;
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x_XORPS(&x12_, x12_);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    x14_ = x5_;
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x15_ = x9_;
    XSTS((R(4)+0x64ull), x14_, 4);
    x_ADDSS(&x10_, XLD((R(1)+0x8ull), 4));
    x_ADDSS(&x11_, XLD((R(1)+0xcull), 4));
    x2_ = x10_;
    x13_ = x10_;
    XSTS((R(4)+0x60ull), x13_, 4);
    x_SUBSS(&x2_, x5_);
    XSTS((R(5)+0xa0ull), x11_, 4);
    x1_ = x11_;
    x_SUBSS(&x1_, x15_);
    x_ANDPS(&x2_, XLDS(0x1f6ffe0ull, 16));
    x3_ = x2_;
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    x_ADDSS(&x3_, x0_);
    x4_ = x1_;
    x_ADDSS(&x4_, x0_);
    x_DIVSS(&x3_, x2_);
    x2_ = XLD(0x21cf268ull, 16);
    x_DIVSS(&x4_, x1_);
    x7_ = x2_;
    x8_ = x2_;
    x6_ = x2_;
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 16);
    XSTS((R(4)+0x78ull), x2_, 16);
    XSTS((R(4)+0x68ull), x2_, 16);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_138a86a; }
    goto L_138a775;
L_138a775:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_138a821; }
    goto L_138a77e;
L_138a77e:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x2ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(2) = (uint32_t)(r_);
    }
    if (CC_E(&F)) { goto L_138a7e3; }
    goto L_138a783;
L_138a783:
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x4ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_138a8b4; }
    goto L_138a78c;
L_138a78c:
    x1_ = XLDS((R(5)+0xa0ull), 4);
    x_ADDSS(&x11_, x0_);
    x7_ = XLDS(0x1f70300ull, 16);
    x_ADDSS(&x1_, x0_);
    STS32((R(4)+0x68ull), 0x0ull);
    x2_ = x7_;
    STS32((R(4)+0x70ull), 0xc61c3f9aull);
    STS32((R(4)+0x74ull), 0xc61c3f9aull);
    x6_ = XLDS((R(4)+0x68ull), 16);
    XSTS((R(5)+0xa0ull), x1_, 4);
    x_SHUFPS(&x6_, x6_, 225);
    memcpy(&x6_, &x4_, 4);
    x_SHUFPS(&x6_, x6_, 225);
    x8_ = x6_;
    goto L_138a8b4;
L_138a7e3:
    x6_ = XLDS(0x1f70300ull, 16);
    x_ADDSS(&x13_, x0_);
    STS32((R(4)+0x7cull), 0x0ull);
    x_ADDSS(&x10_, x0_);
    STS32((R(5)+0xffffffffffffff80ull), 0xc61c3f9aull);
    STS32((R(5)+0xffffffffffffff84ull), 0xc61c3f9aull);
    x8_ = XLDS((R(4)+0x78ull), 16);
    XSTS((R(4)+0x60ull), x13_, 4);
    memcpy(&x8_, &x3_, 4);
    goto L_138a8ab;
L_138a821:
    x6_ = XLDS(0x1f70300ull, 16);
    x_ADDSS(&x9_, XLDS(0x1f6e1f0ull, 4));
    x_ADDSS(&x15_, XLDS(0x1f6e1f0ull, 4));
    STS32((R(5)+0xffffffffffffff88ull), 0x0ull);
    x8_ = x6_;
    STS32((R(5)+0xffffffffffffff90ull), 0xc61c3f9aull);
    STS32((R(5)+0xffffffffffffff94ull), 0xc61c3f9aull);
    x7_ = XLDS((R(5)+0xffffffffffffff88ull), 16);
    x_SHUFPS(&x7_, x7_, 225);
    memcpy(&x7_, &x4_, 4);
    x_SHUFPS(&x7_, x7_, 225);
    x2_ = x7_;
    goto L_138a8b4;
L_138a86a:
    x_ADDSS(&x14_, XLDS(0x1f6e1f0ull, 4));
    x_ADDSS(&x5_, XLDS(0x1f6e1f0ull, 4));
    x8_ = XLDS(0x1f70300ull, 16);
    STS32((R(4)+0x6cull), 0x0ull);
    STS32((R(4)+0x70ull), 0xc61c3f9aull);
    STS32((R(4)+0x74ull), 0xc61c3f9aull);
    x6_ = XLDS((R(4)+0x68ull), 16);
    XSTS((R(4)+0x64ull), x14_, 4);
    memcpy(&x6_, &x3_, 4);
    goto L_138a8ab;
L_138a8ab:
    x7_ = x8_;
    x2_ = x6_;
    goto L_138a8b4;
L_138a8b4:
    R(1) = LDS64((R(5)+0xb8ull));
    x13_ = XLDS(0x1f6dfd4ull, 4);
    x14_ = XLDS(0x1f6da9cull, 4);
    x0_ = XLDS((R(5)+0xa8ull), 4);
    R(0) = (uint32_t)(LD8((R(1)+0x4ull)));
    { uint64_t a_ = LD32((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = LDS64((R(5)+0xb0ull));
    R(13) = LDS64((R(5)+0xc0ull));
    STS8((R(5)+0x93ull), CC_NE(&F));
    x3_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(8)), 4));
    R(15) = (uint32_t)(LD16((R(13))));
    STS8((R(5)+0xbaull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x5ull)));
    STS8((R(5)+0xbbull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x6ull)));
    STS8((R(5)+0x9bull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x24ull), x9_, 4);
    x9_ = XLDS(0x1f6db88ull, 4);
    x1_ = x9_;
    STS16((R(5)+0x90ull), 0x0ull);
    x_MINSS(&x1_, x0_);
    STS8((R(5)+0x92ull), 0x1ull);
    R(7) = (uint32_t)(LDS32((R(5)+0x90ull)));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(8)+0x4ull), 4));
    STS16((R(5)+0xb8ull), 0x0ull);
    R(6) = (uint32_t)(LDS32((R(5)+0xb8ull)));
    x_MULSS(&x1_, x13_);
    STS16((R(5)+0x98ull), 0x0ull);
    STS8((R(5)+0x9aull), 0x0ull);
    R(3) = (uint32_t)(LDS32((R(5)+0x98ull)));
    x_ADDSS(&x1_, x14_);
    XSTS((R(4)+0x20ull), x5_, 4);
    XSTS((R(4)+0x30ull), x3_, 4);
    STS32((R(4)+0x38ull), 0x0ull);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    R(0) = CVTT64((double)(x1_).f[0]);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x48ull), 0x0ull);
    STS32((R(4)+0x5cull), 0x0ull);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(8)+0x8ull), 4));
    XSTS((R(4)+0x4cull), x2_, 16);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(8)+0xcull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138aa9b; }
    goto L_138aa48;
L_138aa48:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(1)+0x10ull), x3_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x2_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_138aab0;
L_138aa9b:
    R(2) = (R(4)+0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138aaa8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138aab0;
L_138aab0:
    x2_ = XLD(0x21cf2b0ull, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(12)), 4));
    x1_ = x9_;
    XSTS((R(4)+0x20ull), x10_, 4);
    x10_ = XLDS((R(5)+0xa8ull), 4);
    XSTS((R(4)+0x24ull), x15_, 4);
    XSTS((R(4)+0x28ull), x10_, 4);
    x_MINSS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x2_, 4);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x38ull), 0x0ull);
    x_MAXSS(&x0_, XLD((R(12)+0x4ull), 4));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x1_, x13_);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x48ull), 0x0ull);
    XSTS((R(4)+0x4cull), x7_, 16);
    STS32((R(4)+0x5cull), 0x0ull);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(12)+0x8ull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(12)+0xcull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138ac06; }
    goto L_138abb3;
L_138abb3:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x7_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_138ac1b;
L_138ac06:
    R(2) = (R(4)+0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138ac13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138ac1b;
L_138ac1b:
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x9_;
    x2_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(12)), 4));
    XSTS((R(4)+0x24ull), x11_, 4);
    XSTS((R(4)+0x28ull), x10_, 4);
    XSTS((R(4)+0x30ull), x2_, 4);
    STS32((R(4)+0x38ull), 0x0ull);
    x_MINSS(&x1_, x0_);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    x_MAXSS(&x0_, XLD((R(12)+0x4ull), 4));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x48ull), 0x0ull);
    x_MULSS(&x1_, x13_);
    STS32((R(4)+0x5cull), 0x0ull);
    XSTS((R(4)+0x4cull), x8_, 16);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(12)+0x8ull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(12)+0xcull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138ad6f; }
    goto L_138ad1b;
L_138ad1b:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x8_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_138ad84;
L_138ad6f:
    R(2) = (R(4)+0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138ad7cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138ad84;
L_138ad84:
    x0_ = XLDS((R(4)+0x64ull), 4);
    x1_ = XLDS((R(5)+0xa0ull), 4);
    x_MAXSS(&x12_, XLD((R(12)+0xcull), 4));
    x2_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = x9_;
    XSTS((R(4)+0x20ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(12)), 4));
    XSTS((R(4)+0x28ull), x10_, 4);
    XSTS((R(4)+0x34ull), x2_, 4);
    STS32((R(4)+0x38ull), 0x0ull);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    x_MINSS(&x1_, x0_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(6));
    x_MAXSS(&x0_, XLD((R(12)+0x4ull), 4));
    STS32((R(4)+0x48ull), 0x0ull);
    XSTS((R(4)+0x4cull), x6_, 16);
    STS32((R(4)+0x5cull), 0x0ull);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(12)+0x8ull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x9_, x12_);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x9_, x13_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x9_, x14_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x9_).f[0]);
    XSTS((R(4)+0x30ull), x1_, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138aed7; }
    goto L_138ae84;
L_138ae84:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(1)+0x10ull), x1_, 4);
    XST((R(1)+0x14ull), x2_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x6_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_138aeec;
L_138aed7:
    R(2) = (R(4)+0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138aee4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138aeec;
L_138aeec:
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138aef8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((R(15)+0x1ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138af04ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((R(15)+0x2ull));
    R(1) = R(14);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(4) -= 8; STS64(R(4), 0x138af13ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(15));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138af1full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138af2aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((R(15)+0x3ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138af36ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LDS64((R(5)+0xc8ull));
    R(11) = (R(4)+0x148ull);
    { uint64_t a_ = LD16((R(13))), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(13)), r_);
    }
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    { uint64_t a_ = LD16((R(0))), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(0)), r_);
    }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_138afa0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_138afa0:
    R(0) = R(4);
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffff98ull);
    { uint64_t a_ = R(4), b_ = 0x130ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(8) = LD64((R(5)+0x90ull));
    R(15) = R(2);
    x0_ = XLD((R(1)+0x8ull), 4);
    R(2) = (R(1)+0x8ull);
    x2_ = XLD((R(1)+0xcull), 4);
    x3_ = x0_;
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    x1_ = x2_;
    { uint64_t a_ = LD32((R(8))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(14) = R(9);
    x6_ = XLDS(0x1f6db88ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    ST8((R(5)+0x73ull), CC_NE(&F));
    rt_ucomi(&F, x0_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    ST16((R(5)+0x70ull), 0x0ull);
    ST8((R(5)+0x72ull), 0x1ull);
    ST16((R(5)+0x78ull), 0x0ull);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x0_ = x0_;
    x7_ = XLDS(0x1f6da9cull, 4);
    R(0) = (uint32_t)(LD8((R(8)+0x4ull)));
    x13_ = XLD((R(1)), 4);
    x9_ = XLDS(0x1f6dca8ull, 4);
    x14_ = x13_;
    x11_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x14_, x3_);
    ST8((R(5)+0x7aull), (uint64_t)(uint8_t)R(0));
    x12_ = x11_;
    R(0) = (uint32_t)(LD8((R(8)+0x5ull)));
    x_ADDSS(&x12_, x2_);
    ST8((R(5)+0x7bull), (uint64_t)(uint8_t)R(0));
    x10_ = x11_;
    R(0) = (uint32_t)(LD8((R(8)+0x6ull)));
    x8_ = x13_;
    R(8) = (R(1)+0xcull);
    x_MULSS(&x1_, x7_);
    ST8((R(5)+0x93ull), (uint64_t)(uint8_t)R(0));
    R(0) = R(2);
    x_MULSS(&x0_, x7_);
    x15_ = x14_;
    if (CC_A(&F)) {
    R(0) = R(8);
    }
    ST16((R(5)+0x90ull), 0x0ull);
    x_ADDSS(&x10_, x1_);
    ST8((R(5)+0x92ull), 0x0ull);
    x_DIVSS(&x3_, x2_);
    x4_ = XLD((R(0)), 4);
    x_ADDSS(&x8_, x0_);
    x1_ = x13_;
    x_MULSS(&x4_, x7_);
    rt_ucomi(&F, x3_.f[0], (x6_).f[0]);
    x_SUBSS(&x1_, x9_);
    x0_ = x12_;
    x5_ = x11_;
    x_ADDSS(&x15_, x9_);
    x_ADDSS(&x0_, x9_);
    x_SUBSS(&x5_, x9_);
    XSTS((R(4)+0x70ull), x1_, 4);
    if (CC_B(&F)) { goto L_138b133; }
    goto L_138b100;
L_138b100:
    XST((R(5)+0x88ull), x1_, 4);
    x_ADDSS(&x13_, x4_);
    XSTS((R(4)+0x60ull), x5_, 4);
    x_SUBSS(&x14_, x4_);
    XSTS((R(4)+0x64ull), x10_, 4);
    x_ADDSS(&x12_, x9_);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x6cull), x15_, 4);
    goto L_138b171;
L_138b133:
    x3_ = x12_;
    XST((R(5)+0x88ull), x15_, 4);
    x_SUBSS(&x3_, x4_);
    XSTS((R(4)+0x60ull), x0_, 4);
    x10_ = x11_;
    XSTS((R(4)+0x68ull), x5_, 4);
    XSTS((R(4)+0x6cull), x1_, 4);
    x_ADDSS(&x10_, x4_);
    x13_ = x8_;
    x14_ = x8_;
    x12_ = x0_;
    XSTS((R(4)+0x64ull), x3_, 4);
    goto L_138b171;
L_138b171:
    x0_ = XLD((R(2)), 4);
    x_XORPS(&x8_, x8_);
    x3_ = XLD(0x21cf2b0ull, 4);
    R(3) = (uint32_t)(LD32((R(5)+0x90ull)));
    R(7) = (uint32_t)(LD32((R(5)+0x70ull)));
    R(6) = (uint32_t)(LD32((R(5)+0x78ull)));
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    STS32((R(4)+0x78ull), 0x0ull);
    ST32((R(5)+0xffffffffffffff80ull), 0xc61c3f9aull);
    ST32((R(5)+0xffffffffffffff84ull), 0xc61c3f9aull);
    STS32((R(4)+0x38ull), 0x0ull);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(6));
    x0_ = XLD((R(5)+0x88ull), 4);
    x11_ = XLDS((R(4)+0x78ull), 16);
    if (CC_A(&F)) {
    R(2) = R(8);
    }
    R(12) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(5)+0x80ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)), 4));
    x1_ = XLD((R(2)), 4);
    x_MULSS(&x1_, x7_);
    STS32((R(4)+0x48ull), 0x0ull);
    x_SHUFPS(&x11_, x11_, 225);
    XSTS((R(4)+0x24ull), x5_, 4);
    x2_ = x1_;
    XSTS((R(4)+0x30ull), x3_, 4);
    x_ADDSS(&x2_, x9_);
    STS32((R(4)+0x5cull), 0x0ull);
    x9_ = XLDS(0x1f6dfd4ull, 4);
    x_DIVSS(&x2_, x1_);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    memcpy(&x11_, &x2_, 4);
    x_XORPS(&x0_, x0_);
    x_SHUFPS(&x11_, x11_, 225);
    x_MAXSS(&x0_, XLD((R(15)+0x4ull), 4));
    XSTS((R(4)+0x4cull), x11_, 16);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(9)+0x40ull)));
    R(1) = R(0);
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(9)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138b324; }
    goto L_138b2d3;
L_138b2d3:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(9)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(9))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(1)+0x10ull), x3_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x11_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_138b339;
L_138b324:
    R(2) = (R(4)+0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138b331ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138b339;
L_138b339:
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x6_;
    x2_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)), 4));
    XSTS((R(4)+0x20ull), x15_, 4);
    x15_ = XLD((R(5)+0x80ull), 4);
    XSTS((R(4)+0x28ull), x15_, 4);
    XSTS((R(4)+0x30ull), x2_, 4);
    x_MINSS(&x1_, x0_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    x_MAXSS(&x0_, XLD((R(15)+0x4ull), 4));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(6));
    x_MULSS(&x1_, x9_);
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x4cull), x11_, 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(12));
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138b479; }
    goto L_138b42d;
L_138b42d:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x11_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_138b48e;
L_138b479:
    R(2) = (R(4)+0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138b486ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138b48e;
L_138b48e:
    x2_ = XLD(0x21cf2b0ull, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)), 4));
    x1_ = x6_;
    XSTS((R(4)+0x24ull), x10_, 4);
    x10_ = XLDS(0x1f70300ull, 16);
    XSTS((R(4)+0x20ull), x13_, 4);
    XSTS((R(4)+0x28ull), x15_, 4);
    x_MINSS(&x1_, x0_);
    XSTS((R(4)+0x30ull), x2_, 4);
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    x_MAXSS(&x0_, XLD((R(15)+0x4ull), 4));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    x_MULSS(&x1_, x9_);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x4cull), x10_, 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(12));
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138b5c8; }
    goto L_138b57c;
L_138b57c:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x10_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_138b5dd;
L_138b5c8:
    R(2) = (R(4)+0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138b5d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138b5dd;
L_138b5dd:
    x0_ = XLDS((R(4)+0x64ull), 4);
    x1_ = x6_;
    x2_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)), 4));
    XSTS((R(4)+0x20ull), x14_, 4);
    XSTS((R(4)+0x28ull), x15_, 4);
    XSTS((R(4)+0x30ull), x2_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    x_MINSS(&x1_, x0_);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    x_MAXSS(&x0_, XLD((R(15)+0x4ull), 4));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x1_, x9_);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x4cull), x10_, 16);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138b714; }
    goto L_138b6c8;
L_138b6c8:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x10_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_138b729;
L_138b714:
    R(2) = (R(4)+0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138b721ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138b729;
L_138b729:
    x0_ = XLDS((R(4)+0x70ull), 4);
    x1_ = XLDS((R(4)+0x68ull), 4);
    x2_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x24ull), x1_, 4);
    x1_ = x6_;
    XSTS((R(4)+0x20ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)), 4));
    XSTS((R(4)+0x28ull), x15_, 4);
    XSTS((R(4)+0x30ull), x2_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    x_MINSS(&x1_, x0_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(6));
    x_MAXSS(&x0_, XLD((R(15)+0x4ull), 4));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x4cull), x11_, 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0xcull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b4ull, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    XSTS((R(4)+0x34ull), x1_, 4);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138b865; }
    goto L_138b819;
L_138b819:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(1)+0x10ull), x2_, 4);
    XST((R(1)+0x14ull), x1_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x11_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_138b87a;
L_138b865:
    R(2) = (R(4)+0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138b872ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138b87a;
L_138b87a:
    x0_ = XLDS((R(4)+0x6cull), 4);
    x1_ = x6_;
    x_MAXSS(&x8_, XLD((R(15)+0xcull), 4));
    x2_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(4)+0x20ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)), 4));
    XSTS((R(4)+0x24ull), x12_, 4);
    XSTS((R(4)+0x28ull), x15_, 4);
    XSTS((R(4)+0x34ull), x2_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(12));
    x_MINSS(&x1_, x0_);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(3));
    x_XORPS(&x0_, x0_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(7));
    x_MAXSS(&x0_, XLD((R(15)+0x4ull), 4));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(6));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(12));
    x_MULSS(&x1_, x9_);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(12));
    XSTS((R(4)+0x4cull), x11_, 16);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(15)+0x8ull), 4));
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x6_, x8_);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x6_, x9_);
    x_MULSS(&x1_, x9_);
    x_ADDSS(&x6_, x7_);
    x_ADDSS(&x1_, x7_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD(0x21cf2b0ull, 4);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x6_).f[0]);
    XSTS((R(4)+0x30ull), x1_, 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(14)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(14)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138b9ac; }
    goto L_138b960;
L_138b960:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(14))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(12));
    XST((R(1)+0x10ull), x1_, 4);
    XST((R(1)+0x14ull), x2_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(7));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x2cull), x11_, 16);
    ST32((R(1)+0x3cull), (uint64_t)(uint32_t)R(12));
    goto L_138b9c1;
L_138b9ac:
    R(2) = (R(4)+0x20ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138b9b9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(14)+0x10ull)));
    ST32((R(14)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138b9c1;
L_138b9c1:
    R(3) = LD64((R(5)+0x98ull));
    R(1) = R(14);
    R(2) = (uint32_t)(LD16((R(3))));
    R(4) -= 8; STS64(R(4), 0x138b9d3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138b9e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138b9f0ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138b9ffull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138ba0dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138ba1cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138ba2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138ba3aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138ba49ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138ba58ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138ba67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138ba76ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138ba85ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138ba94ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138ba9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138baaeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138babcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(14);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138bacbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0xa0ull));
    R(11) = (R(4)+0x130ull);
    { uint64_t a_ = LD16((R(3))), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)), r_);
    }
    x6_ = XLD((R(11)+0xfffffffffffffff0ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    { uint64_t a_ = LD16((R(0))), b_ = 0x12ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(0)), r_);
    }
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[11] = r11_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_138bb30(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_138bb30:
    R(0) = R(4);
    XST((R(0)+0x18ull), x2_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffee8ull);
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLD((R(1)+0x8ull), 4);
    x0_ = XLDS(0x1f6d91cull, 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_138c95c; }
    goto L_138bb5d;
L_138bb5d:
    x1_ = XLD((R(1)+0xcull), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_138c95c; }
    goto L_138bb6b;
L_138bb6b:
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x20ull), R(6));
    ST64((R(0)+0xfffffffffffffff0ull), R(7));
    ST64((R(0)+0xffffffffffffffe8ull), R(14));
    XST((R(0)+0xffffffffffffffd8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffc8ull), x7_, 16);
    x7_ = XLD((R(1)), 4);
    XST((R(0)+0xffffffffffffffb8ull), x8_, 16);
    x2_ = x7_;
    x8_ = XLD((R(1)+0x4ull), 4);
    x_ADDSS(&x2_, x4_);
    XST((R(0)+0xffffffffffffffa8ull), x9_, 16);
    x0_ = x8_;
    XST((R(0)+0xffffffffffffff98ull), x10_, 16);
    x_ADDSS(&x0_, x1_);
    XST((R(0)+0xffffffffffffff88ull), x11_, 16);
    x3_ = x7_;
    XST((R(0)+0xffffffffffffff78ull), x12_, 16);
    XST((R(0)+0xffffffffffffff68ull), x13_, 16);
    x5_ = x2_;
    XST((R(0)+0xffffffffffffff58ull), x14_, 16);
    XST((R(0)+0xffffffffffffff48ull), x15_, 16);
    R(0) = LD64((R(5)+0x150ull));
    XST((R(5)+0x120ull), x2_, 4);
    XST((R(5)+0x30ull), x8_, 4);
    XST((R(5)+0x38ull), x5_, 4);
    { uint64_t a_ = LD32((R(0))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    R(10) = (uint32_t)(LD8((R(0)+0x4ull)));
    R(11) = (uint32_t)(LD8((R(0)+0x5ull)));
    R(8) = (R(8) & ~0xFFull) | (uint8_t)(CC_NE(&F));
    R(3) = (uint32_t)(LD8((R(0)+0x6ull)));
    XST((R(5)+0x58ull), x0_, 4);
    XST((R(5)+0x3cull), x3_, 4);
    XST((R(5)+0x34ull), x0_, 4);
    { uint64_t a_ = (uint64_t)(uint32_t)R(2), b_ = 0x1ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    if (CC_NE(&F)) { goto L_138c25b; }
    goto L_138bc1d;
L_138bc1d:
    x14_ = XLDS(0x1f6da9cull, 4);
    x_XORPS(&x13_, x13_);
    x1_ = XLDS(0x1f6dca8ull, 4);
    x12_ = XLDS(0x1f6db88ull, 4);
    x_ADDSS(&x5_, x1_);
    x11_ = XLDS(0x1f6dfd4ull, 4);
    x_ADDSS(&x4_, x1_);
    x10_ = XLD((R(9)), 4);
    x6_ = XLD((R(9)+0xcull), 4);
    x_ADDSS(&x3_, XLDS(0x1f6e1f0ull, 4));
    x9_ = XLD(0x21cf268ull, 16);
    ST32((R(5)+0x4cull), 0x0ull);
    XST((R(5)+0x40ull), x2_, 4);
    x_ADDSS(&x2_, x1_);
    XST((R(5)+0x44ull), x7_, 4);
    x1_ = x12_;
    x_ADDSS(&x7_, XLDS(0x1f6e1f0ull, 4));
    XSTS((R(4)+0x74ull), x8_, 4);
    x8_ = XLD((R(9)+0x4ull), 4);
    x0_ = x2_;
    XST((R(5)+0x120ull), x2_, 4);
    XST((R(5)+0x38ull), x5_, 4);
    x5_ = XLD(0x21cf2b0ull, 4);
    x_SUBSS(&x0_, x7_);
    XSTS((R(4)+0x70ull), x7_, 4);
    x7_ = XLD((R(9)+0x8ull), 4);
    ST32((R(5)+0x54ull), 0x0ull);
    XST((R(5)+0x3cull), x3_, 4);
    x15_ = x0_;
    XST((R(5)+0xffffffffffffff80ull), x5_, 4);
    x_MULSS(&x0_, x14_);
    ST32((R(5)+0xffffffffffffff88ull), 0x0ull);
    x_DIVSS(&x15_, x4_);
    ST16((R(5)+0xffffffffffffff8cull), 0x0ull);
    ST8((R(5)+0xffffffffffffff8eull), 0x0ull);
    ST8((R(5)+0xffffffffffffff8full), (uint64_t)(uint8_t)R(3));
    ST16((R(5)+0xffffffffffffff90ull), 0x0ull);
    ST8((R(5)+0xffffffffffffff92ull), (uint64_t)(uint8_t)R(2));
    ST8((R(5)+0xffffffffffffff93ull), (uint64_t)(uint8_t)R(8));
    ST16((R(5)+0xffffffffffffff94ull), 0x0ull);
    ST8((R(5)+0xffffffffffffff96ull), (uint64_t)(uint8_t)R(10));
    ST8((R(5)+0xffffffffffffff97ull), (uint64_t)(uint8_t)R(11));
    ST32((R(5)+0xffffffffffffff98ull), 0x0ull);
    x4_ = XLD(0x21cf2b4ull, 4);
    x2_ = x0_;
    XST((R(5)+0x5cull), x0_, 4);
    x0_ = XLD((R(5)+0x140ull), 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x10_);
    XST((R(5)+0xffffffffffffff84ull), x4_, 4);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x8_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x12_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x7cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x7_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x12_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x7dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x12_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x7eull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(5)+0x48ull), 16);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    STS8((R(4)+0x7full), (uint64_t)(uint8_t)R(0));
    x1_ = XLD((R(5)+0x120ull), 4);
    memcpy(&x0_, &x15_, 4);
    x3_ = XLD((R(5)+0x140ull), 4);
    XSTS((R(4)+0x30ull), x1_, 4);
    x1_ = x12_;
    x_SHUFPS(&x0_, x0_, 210);
    memcpy(&x0_, &x2_, 4);
    XSTS((R(4)+0x38ull), x3_, 4);
    x_SHUFPS(&x0_, x0_, 201);
    XST((R(5)+0x48ull), x0_, 16);
    ST32((R(5)+0xffffffffffffffacull), 0x0ull);
    XST((R(5)+0xffffffffffffff9cull), x0_, 16);
    STS32((R(4)+0x48ull), 0x0ull);
    x0_ = XLD((R(5)+0x30ull), 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x10_);
    XSTS((R(4)+0x40ull), x5_, 4);
    XSTS((R(4)+0x44ull), x4_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x3_, 4);
    STS16((R(4)+0x4cull), 0x0ull);
    STS8((R(4)+0x4eull), 0x0ull);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(3));
    x_XORPS(&x0_, x0_);
    STS16((R(4)+0x50ull), 0x0ull);
    x_MAXSS(&x0_, x8_);
    STS8((R(4)+0x52ull), (uint64_t)(uint8_t)R(2));
    STS8((R(4)+0x53ull), (uint64_t)(uint8_t)R(8));
    STS16((R(4)+0x54ull), 0x0ull);
    x_MULSS(&x1_, x11_);
    STS8((R(4)+0x56ull), (uint64_t)(uint8_t)R(10));
    STS8((R(4)+0x57ull), (uint64_t)(uint8_t)R(11));
    STS32((R(4)+0x58ull), 0x0ull);
    x_ADDSS(&x1_, x14_);
    STS32((R(4)+0x6cull), 0x0ull);
    XSTS((R(4)+0x5cull), x9_, 16);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x12_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x7_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x12_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x6_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x12_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3eull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(5)+0x38ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(5)+0x58ull), 4);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x1_, x11_);
    x_MAXSS(&x0_, x10_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x12_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3full), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x8_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x12_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffbcull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0xffffffffffffffbdull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x5_, 4);
    x_MAXSS(&x0_, x7_);
    XST((R(5)+0xffffffffffffffc4ull), x4_, 4);
    x1_ = x12_;
    XST((R(5)+0xfffffffffffffff8ull), x3_, 4);
    x_MAXSS(&x13_, x6_);
    XST((R(5)), x5_, 4);
    XST((R(5)+0x4ull), x4_, 4);
    XST((R(5)+0x1cull), x15_, 4);
    x_MINSS(&x1_, x0_);
    ST32((R(5)+0xffffffffffffffc8ull), 0x0ull);
    x_XORPS(&x0_, x0_);
    ST16((R(5)+0xffffffffffffffccull), 0x0ull);
    x_MAXSS(&x0_, x6_);
    ST8((R(5)+0xffffffffffffffceull), 0x0ull);
    ST8((R(5)+0xffffffffffffffcfull), (uint64_t)(uint8_t)R(3));
    ST16((R(5)+0xffffffffffffffd0ull), 0x0ull);
    x_MULSS(&x1_, x11_);
    ST8((R(5)+0xffffffffffffffd2ull), (uint64_t)(uint8_t)R(2));
    ST8((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint8_t)R(8));
    ST16((R(5)+0xffffffffffffffd4ull), 0x0ull);
    x_ADDSS(&x1_, x14_);
    ST8((R(5)+0xffffffffffffffd6ull), (uint64_t)(uint8_t)R(10));
    ST8((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint8_t)R(11));
    ST32((R(5)+0xffffffffffffffd8ull), 0x0ull);
    XST((R(5)+0xffffffffffffffdcull), x9_, 16);
    ST32((R(5)+0xffffffffffffffecull), 0x0ull);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST32((R(5)+0x8ull), 0x0ull);
    ST16((R(5)+0xcull), 0x0ull);
    ST8((R(5)+0xeull), 0x0ull);
    ST8((R(5)+0xfull), (uint64_t)(uint8_t)R(3));
    ST16((R(5)+0x10ull), 0x0ull);
    ST8((R(5)+0x12ull), (uint64_t)(uint8_t)R(2));
    ST8((R(5)+0x13ull), (uint64_t)(uint8_t)R(8));
    x1_ = x12_;
    ST16((R(5)+0x14ull), 0x0ull);
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffbeull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(5)+0x3cull), 4);
    XST((R(5)+0xfffffffffffffff0ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x10_);
    ST8((R(5)+0x16ull), (uint64_t)(uint8_t)R(10));
    ST8((R(5)+0x17ull), (uint64_t)(uint8_t)R(11));
    x_MULSS(&x1_, x11_);
    ST32((R(5)+0x18ull), 0x0ull);
    ST32((R(5)+0x20ull), 0x0ull);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD((R(5)+0x34ull), 4);
    XST((R(5)+0xfffffffffffffff4ull), x1_, 4);
    x1_ = x12_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffbfull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x8_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x12_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xfffffffffffffffcull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x7_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x12_;
    x_MINSS(&x12_, x13_);
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xfffffffffffffffdull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x12_, x11_);
    x_MULSS(&x1_, x11_);
    x_ADDSS(&x12_, x14_);
    x_ADDSS(&x1_, x14_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x12_).f[0]);
    ST8((R(5)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    x11_ = XLD((R(5)+0x30ull), 4);
    x7_ = x3_;
    x0_ = XLD((R(5)+0x5cull), 4);
    x_SUBSS(&x7_, x3_);
    x_ADDSS(&x11_, XLD((R(5)+0x130ull), 4));
    x13_ = XLD((R(5)+0x40ull), 4);
    x12_ = XLD((R(5)+0x44ull), 4);
    x8_ = x13_;
    x10_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x8_, x12_);
    XST((R(5)+0x24ull), x0_, 4);
    x1_ = x7_;
    x9_ = x11_;
    x_MULSS(&x1_, x7_);
    ST64((R(5)+0x28ull), 0x0ull);
    x_SUBSS(&x9_, x10_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_138c13b; }
    goto L_138c132;
L_138c132:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_138c14b;
L_138c13b:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x138c143ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0x140ull), 4);
    goto L_138c14b;
L_138c14b:
    x_DIVSS(&x7_, x0_);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    R(9) = (R(4)+0x30ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x70ull);
    R(2) = (R(5)+0x120ull);
    R(1) = (R(5)+0x48ull);
    x_DIVSS(&x8_, x0_);
    x_DIVSS(&x9_, x0_);
    x0_ = XLDS(0x1f6dbe0ull, 4);
    x6_ = x3_;
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x8_, x8_);
    x_ADDSS(&x9_, x9_);
    x_SUBSS(&x6_, x7_);
    x_ADDSS(&x7_, x3_);
    x_SUBSS(&x12_, x8_);
    x_ADDSS(&x13_, x8_);
    x_SUBSS(&x10_, x9_);
    x_ADDSS(&x11_, x9_);
    XST((R(5)+0x120ull), x12_, 4);
    XST((R(5)+0x124ull), x10_, 4);
    R(4) -= 8; STS64(R(4), 0x138c1d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138c970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x30ull);
    XSTS((R(4)+0x70ull), x12_, 4);
    R(8) = (R(4)+0x70ull);
    XSTS((R(4)+0x74ull), x10_, 4);
    R(2) = (R(5)+0x120ull);
    XSTS((R(4)+0x78ull), x6_, 4);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(5)+0x48ull);
    XST((R(5)+0x120ull), x13_, 4);
    XST((R(5)+0xffffffffffffff9cull), x0_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x124ull), x11_, 4);
    R(4) -= 8; STS64(R(4), 0x138c221ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138c970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LD64((R(5)+0x148ull));
    R(2) = (R(4)+0x70ull);
    R(1) = R(14);
    XSTS((R(4)+0x30ull), x13_, 4);
    XSTS((R(4)+0x34ull), x11_, 4);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x38ull), x7_, 4);
    XSTS((R(4)+0x5cull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x138c251ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x30ull);
    goto L_138c866;
L_138c25b:
    x15_ = XLDS(0x1f6da9cull, 4);
    x14_ = XLDS(0x1f6db88ull, 4);
    x13_ = XLDS(0x1f6dfd4ull, 4);
    x5_ = XLDS(0x1f6dca8ull, 4);
    x11_ = XLD((R(9)), 4);
    x_ADDSS(&x1_, x5_);
    x10_ = XLD((R(9)+0x4ull), 4);
    x9_ = XLD((R(9)+0x8ull), 4);
    x6_ = XLD(0x21cf2b4ull, 4);
    x12_ = XLD(0x21cf268ull, 16);
    ST32((R(5)+0x48ull), 0x0ull);
    XST((R(5)+0x44ull), x0_, 4);
    x_ADDSS(&x0_, x5_);
    XST((R(5)+0x40ull), x8_, 4);
    x_ADDSS(&x8_, XLDS(0x1f6e1f0ull, 4));
    ST32((R(5)+0x50ull), 0x0ull);
    XSTS((R(4)+0x30ull), x7_, 4);
    x7_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x40ull), x7_, 4);
    x_SUBSS(&x0_, x8_);
    XSTS((R(4)+0x34ull), x8_, 4);
    x8_ = XLD((R(9)+0xcull), 4);
    XSTS((R(4)+0x44ull), x6_, 4);
    STS32((R(4)+0x48ull), 0x0ull);
    STS16((R(4)+0x4cull), 0x0ull);
    x4_ = x0_;
    STS8((R(4)+0x4eull), 0x0ull);
    x_MULSS(&x0_, x15_);
    STS8((R(4)+0x4full), (uint64_t)(uint8_t)R(3));
    x_DIVSS(&x4_, x1_);
    STS16((R(4)+0x50ull), 0x0ull);
    STS8((R(4)+0x52ull), 0x1ull);
    STS8((R(4)+0x53ull), (uint64_t)(uint8_t)R(8));
    STS16((R(4)+0x54ull), 0x0ull);
    STS8((R(4)+0x56ull), (uint64_t)(uint8_t)R(10));
    STS8((R(4)+0x57ull), (uint64_t)(uint8_t)R(11));
    STS32((R(4)+0x58ull), 0x0ull);
    XST((R(5)+0x34ull), x0_, 4);
    x1_ = x14_;
    x2_ = x0_;
    x0_ = XLD((R(5)+0x140ull), 4);
    XSTS((R(4)+0x38ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x11_);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x10_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x14_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x9_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x14_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x8_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x14_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x3eull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(5)+0x48ull), 16);
    x_SHUFPS(&x0_, x0_, 225);
    memcpy(&x0_, &x4_, 4);
    x_MULSS(&x1_, x13_);
    x_SHUFPS(&x0_, x0_, 135);
    memcpy(&x0_, &x2_, 4);
    x_SHUFPS(&x0_, x0_, 57);
    x_ADDSS(&x1_, x15_);
    XST((R(5)+0x48ull), x0_, 16);
    XSTS((R(4)+0x5cull), x0_, 16);
    R(0) = CVTT64((double)(x1_).f[0]);
    STS8((R(4)+0x3full), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(5)+0x30ull), 4);
    x_XORPS(&x2_, x2_);
    x1_ = XLD((R(5)+0x120ull), 4);
    x_SUBSS(&x0_, x5_);
    x3_ = XLD((R(5)+0x140ull), 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    x1_ = x14_;
    XSTS((R(4)+0x78ull), x3_, 4);
    XST((R(5)+0xffffffffffffff80ull), x7_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x11_);
    XST((R(5)+0xffffffffffffff84ull), x6_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x4_, 4);
    XST((R(5)+0xffffffffffffffb8ull), x3_, 4);
    STS32((R(4)+0x6cull), 0x0ull);
    ST32((R(5)+0xffffffffffffff88ull), 0x0ull);
    x_MINSS(&x1_, x0_);
    ST16((R(5)+0xffffffffffffff8cull), 0x0ull);
    x_XORPS(&x0_, x0_);
    ST8((R(5)+0xffffffffffffff8eull), 0x0ull);
    x_MAXSS(&x0_, x10_);
    ST8((R(5)+0xffffffffffffff8full), (uint64_t)(uint8_t)R(3));
    ST16((R(5)+0xffffffffffffff90ull), 0x0ull);
    ST8((R(5)+0xffffffffffffff92ull), 0x1ull);
    x_MULSS(&x1_, x13_);
    ST8((R(5)+0xffffffffffffff93ull), (uint64_t)(uint8_t)R(8));
    ST16((R(5)+0xffffffffffffff94ull), 0x0ull);
    ST8((R(5)+0xffffffffffffff96ull), (uint64_t)(uint8_t)R(10));
    x_ADDSS(&x1_, x15_);
    ST8((R(5)+0xffffffffffffff97ull), (uint64_t)(uint8_t)R(11));
    ST64((R(5)+0xffffffffffffff98ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa4ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffacull), 0x0ull);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x14_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x7cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x9_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x14_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x7dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x8_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x14_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x7eull), (uint64_t)(uint8_t)R(0));
    x0_ = XLD((R(5)+0x38ull), 4);
    XST((R(5)+0xffffffffffffffb0ull), x0_, 4);
    x0_ = XLD((R(5)+0x58ull), 4);
    x_ADDSS(&x0_, x5_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x15_);
    XST((R(5)+0xffffffffffffffb4ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x11_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD((R(5)+0x34ull), 4);
    XST((R(5)+0xffffffffffffffa8ull), x1_, 4);
    x1_ = x14_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x7full), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x10_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x14_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffbcull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0xffffffffffffffbdull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    XST((R(5)+0xffffffffffffffc0ull), x7_, 4);
    x_MAXSS(&x0_, x9_);
    XST((R(5)+0xffffffffffffffc4ull), x6_, 4);
    x1_ = x14_;
    XST((R(5)), x7_, 4);
    x_MAXSS(&x2_, x8_);
    XST((R(5)+0x4ull), x6_, 4);
    ST32((R(5)+0xffffffffffffffc8ull), 0x0ull);
    ST16((R(5)+0xffffffffffffffccull), 0x0ull);
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffceull), 0x0ull);
    x_XORPS(&x0_, x0_);
    ST8((R(5)+0xffffffffffffffcfull), (uint64_t)(uint8_t)R(3));
    x_MAXSS(&x0_, x8_);
    ST16((R(5)+0xffffffffffffffd0ull), 0x0ull);
    ST8((R(5)+0xffffffffffffffd2ull), 0x1ull);
    ST8((R(5)+0xffffffffffffffd3ull), (uint64_t)(uint8_t)R(8));
    x_MULSS(&x1_, x13_);
    ST16((R(5)+0xffffffffffffffd4ull), 0x0ull);
    ST8((R(5)+0xffffffffffffffd6ull), (uint64_t)(uint8_t)R(10));
    ST8((R(5)+0xffffffffffffffd7ull), (uint64_t)(uint8_t)R(11));
    x_ADDSS(&x1_, x15_);
    ST32((R(5)+0xffffffffffffffd8ull), 0x0ull);
    XST((R(5)+0xffffffffffffffdcull), x12_, 16);
    ST32((R(5)+0xffffffffffffffecull), 0x0ull);
    ST32((R(5)+0x8ull), 0x0ull);
    ST16((R(5)+0xcull), 0x0ull);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0xeull), 0x0ull);
    ST8((R(5)+0xfull), (uint64_t)(uint8_t)R(3));
    ST16((R(5)+0x10ull), 0x0ull);
    ST8((R(5)+0x12ull), 0x1ull);
    ST8((R(5)+0x13ull), (uint64_t)(uint8_t)R(8));
    ST16((R(5)+0x14ull), 0x0ull);
    ST8((R(5)+0x16ull), (uint64_t)(uint8_t)R(10));
    x1_ = x14_;
    ST8((R(5)+0x17ull), (uint64_t)(uint8_t)R(11));
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffbeull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    ST32((R(5)+0x18ull), 0x0ull);
    x_MAXSS(&x0_, x11_);
    ST32((R(5)+0x2cull), 0x0ull);
    x11_ = XLD((R(5)+0x3cull), 4);
    x_ADDSS(&x11_, XLD((R(5)+0x130ull), 4));
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x15_);
    x8_ = x11_;
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x14_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffbfull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x10_);
    x10_ = XLD((R(1)), 4);
    x_SUBSS(&x8_, x10_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x14_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xfffffffffffffffcull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x9_);
    x_MULSS(&x1_, x13_);
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x14_;
    x_MINSS(&x14_, x2_);
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xfffffffffffffffdull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x14_, x13_);
    x_MULSS(&x1_, x13_);
    x13_ = XLD((R(5)+0x44ull), 4);
    x_ADDSS(&x14_, x15_);
    x_ADDSS(&x1_, x15_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0xfffffffffffffffeull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x14_).f[0]);
    ST8((R(5)+0xffffffffffffffffull), (uint64_t)(uint8_t)R(0));
    x12_ = XLD((R(5)+0x40ull), 4);
    x9_ = x13_;
    x_SUBSS(&x9_, x12_);
    x7_ = x3_;
    x_SUBSS(&x7_, x3_);
    x2_ = x8_;
    x_MULSS(&x2_, x8_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x1_ = x7_;
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x2_, x0_);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x2_, x1_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_138c74e; }
    goto L_138c745;
L_138c745:
    x_XORPS(&x0_, x0_);
    x_SQRTSS(&x0_, x2_);
    goto L_138c75e;
L_138c74e:
    x0_ = x2_;
    R(4) -= 8; STS64(R(4), 0x138c756ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1cfdb4c(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(5)+0x140ull), 4);
    goto L_138c75e;
L_138c75e:
    x_DIVSS(&x7_, x0_);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    R(9) = (R(4)+0x70ull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x30ull);
    R(2) = (R(5)+0x120ull);
    R(1) = (R(5)+0x48ull);
    x_DIVSS(&x8_, x0_);
    x_DIVSS(&x9_, x0_);
    x0_ = XLDS(0x1f6dbe0ull, 4);
    x6_ = x3_;
    x_MULSS(&x7_, x0_);
    x_MULSS(&x8_, x0_);
    x_MULSS(&x9_, x0_);
    x_ADDSS(&x7_, x7_);
    x_ADDSS(&x8_, x8_);
    x_ADDSS(&x9_, x9_);
    x_SUBSS(&x6_, x7_);
    x_ADDSS(&x7_, x3_);
    x_SUBSS(&x10_, x8_);
    x_ADDSS(&x11_, x8_);
    x_SUBSS(&x12_, x9_);
    x_ADDSS(&x13_, x9_);
    XST((R(5)+0x120ull), x10_, 4);
    XST((R(5)+0x124ull), x12_, 4);
    R(4) -= 8; STS64(R(4), 0x138c7e4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138c970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(9) = (R(4)+0x70ull);
    XSTS((R(4)+0x30ull), x10_, 4);
    R(8) = (R(4)+0x30ull);
    XSTS((R(4)+0x34ull), x12_, 4);
    R(2) = (R(5)+0x120ull);
    XSTS((R(4)+0x38ull), x6_, 4);
    x0_ = XLD((R(0)), 16);
    R(0) = (R(5)+0xffffffffffffffb0ull);
    R(1) = (R(5)+0x48ull);
    XST((R(5)+0x120ull), x11_, 4);
    XSTS((R(4)+0x5cull), x0_, 16);
    STS64((R(4)+0x20ull), R(0));
    XST((R(5)+0x124ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x138c835ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138c970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(14) = LD64((R(5)+0x148ull));
    R(2) = (R(4)+0x30ull);
    R(1) = R(14);
    XST((R(5)+0xfffffffffffffff0ull), x11_, 4);
    XST((R(5)+0xfffffffffffffff4ull), x13_, 4);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xfffffffffffffff8ull), x7_, 4);
    XST((R(5)+0x1cull), x0_, 16);
    R(4) -= 8; STS64(R(4), 0x138c861ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(4)+0x70ull);
    goto L_138c866;
L_138c866:
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138c86eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xffffffffffffffb0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138c87aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (R(5)+0xfffffffffffffff0ull);
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138c886ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f590(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(6) = LD64((R(5)+0x158ull));
    R(1) = R(14);
    R(7) = (uint32_t)(LD16((R(6))));
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(4) -= 8; STS64(R(4), 0x138c89bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((R(7)+0x1ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138c8a6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(3) = (uint32_t)((R(7)+0x2ull));
    R(1) = R(14);
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(4) -= 8; STS64(R(4), 0x138c8b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(3));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138c8bfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((R(7)+0x3ull));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138c8caull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)((uint64_t)(uint16_t)R(7));
    R(1) = R(14);
    R(4) -= 8; STS64(R(4), 0x138c8d5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD16((R(6))), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(6)), r_);
    }
    R(0) = LD64((R(5)+0x160ull));
    x15_ = XLDS((R(4)+0x160ull), 16);
    x14_ = XLDS((R(4)+0x170ull), 16);
    x13_ = XLDS((R(4)+0x180ull), 16);
    { uint64_t a_ = LD16((R(0))), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(0)), r_);
    }
    x12_ = XLDS((R(4)+0x190ull), 16);
    x11_ = XLDS((R(4)+0x1a0ull), 16);
    x10_ = XLDS((R(4)+0x1b0ull), 16);
    x9_ = XLDS((R(4)+0x1c0ull), 16);
    x8_ = XLDS((R(4)+0x1d0ull), 16);
    x7_ = XLDS((R(4)+0x1e0ull), 16);
    x6_ = XLDS((R(4)+0x1f0ull), 16);
    R(14) = LDS64((R(4)+0x200ull));
    R(7) = LDS64((R(4)+0x208ull));
    R(6) = LDS64((R(4)+0x238ull));
    R(3) = LDS64((R(4)+0x228ull));
    goto L_138c95c;
L_138c95c:
    { uint64_t a_ = R(4), b_ = 0x210ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(4) = r_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_138c970(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r4_ = c->r[4], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12];
L_138c970:
    R(11) = R(4);
    { uint64_t a_ = R(4), b_ = 0x98ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(0) = LDS64((R(4)+0xc0ull));
    x0_ = XLD((R(8)), 4);
    x1_ = XLD((R(8)+0x4ull), 4);
    x4_ = XLD((R(2)), 4);
    x5_ = XLD((R(9)+0x4ull), 4);
    x_SUBSS(&x4_, x0_);
    XST((R(11)+0xffffffffffffffe8ull), x6_, 16);
    x_SUBSS(&x5_, x1_);
    x6_ = XLD((R(9)), 4);
    x_SUBSS(&x6_, x0_);
    XSTS((R(4)+0x70ull), x7_, 16);
    XST((R(11)+0xffffffffffffffc8ull), x8_, 16);
    x8_ = XLD((R(0)+0x4ull), 4);
    x_SUBSS(&x8_, x1_);
    XST((R(11)+0xffffffffffffffb8ull), x9_, 16);
    x9_ = XLD((R(0)), 4);
    x_SUBSS(&x9_, x0_);
    XST((R(11)+0xffffffffffffffa8ull), x10_, 16);
    x0_ = x6_;
    XST((R(11)+0xffffffffffffff98ull), x11_, 16);
    x_MULSS(&x0_, x6_);
    x10_ = x5_;
    XST((R(11)+0xffffffffffffff88ull), x12_, 16);
    x7_ = x8_;
    x12_ = XLD((R(2)+0x4ull), 4);
    x2_ = x8_;
    x_SUBSS(&x12_, x1_);
    x_MULSS(&x2_, x8_);
    x_MULSS(&x10_, x5_);
    x_MULSS(&x7_, x5_);
    x_ADDSS(&x10_, x0_);
    x3_ = x12_;
    x_MULSS(&x12_, x8_);
    x0_ = x9_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x3_, x5_);
    x_ADDSS(&x7_, x0_);
    x0_ = x9_;
    x_MULSS(&x0_, x9_);
    x_ADDSS(&x2_, x0_);
    x0_ = x4_;
    x_MULSS(&x0_, x6_);
    x_MULSS(&x4_, x9_);
    x_ADDSS(&x3_, x0_);
    x1_ = x2_;
    x_MULSS(&x1_, x10_);
    x0_ = x7_;
    x_ADDSS(&x12_, x4_);
    x_MULSS(&x0_, x7_);
    x4_ = x3_;
    x_MULSS(&x3_, x7_);
    x_SUBSS(&x1_, x0_);
    x_MULSS(&x4_, x2_);
    x0_ = x12_;
    x_MULSS(&x12_, x10_);
    x10_ = XLDS(0x1f6db88ull, 4);
    x_MULSS(&x0_, x7_);
    x_SUBSS(&x12_, x3_);
    x_SUBSS(&x4_, x0_);
    x_DIVSS(&x12_, x1_);
    x_DIVSS(&x4_, x1_);
    x11_ = x12_;
    x6_ = x12_;
    x_MULSS(&x11_, XLD((R(0)+0x2cull), 4));
    x_SUBSS(&x10_, x4_);
    x_MULSS(&x6_, XLD((R(0)+0x30ull), 4));
    x7_ = x12_;
    x_MULSS(&x7_, XLD((R(0)+0x34ull), 4));
    x8_ = x12_;
    x_MULSS(&x8_, XLD((R(0)+0x38ull), 4));
    x_SUBSS(&x10_, x12_);
    x3_ = x4_;
    x2_ = x4_;
    x_MULSS(&x3_, XLD((R(9)+0x2cull), 4));
    x1_ = x4_;
    x_MULSS(&x2_, XLD((R(9)+0x30ull), 4));
    x0_ = x4_;
    x_MULSS(&x1_, XLD((R(9)+0x34ull), 4));
    x9_ = x10_;
    x_MULSS(&x9_, XLD((R(8)+0x2cull), 4));
    x_MULSS(&x0_, XLD((R(9)+0x38ull), 4));
    x12_ = XLD((R(11)+0xffffffffffffff88ull), 16);
    x_ADDSS(&x9_, x3_);
    x_SHUFPS(&x11_, x11_, 225);
    R(11) = (R(11));
    memcpy(&x11_, &x6_, 4);
    x4_ = x10_;
    x_MULSS(&x4_, XLD((R(8)+0x30ull), 4));
    x5_ = x10_;
    R(0) = R(1);
    x_MULSS(&x10_, XLD((R(8)+0x38ull), 4));
    x_MULSS(&x5_, XLD((R(8)+0x34ull), 4));
    x_ADDSS(&x4_, x2_);
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x_ADDSS(&x10_, x0_);
    x_SHUFPS(&x9_, x9_, 225);
    x_SHUFPS(&x11_, x11_, 198);
    x_ADDSS(&x5_, x1_);
    memcpy(&x9_, &x4_, 4);
    memcpy(&x11_, &x7_, 4);
    x7_ = XLDS((R(4)+0x70ull), 16);
    x_SHUFPS(&x9_, x9_, 198);
    x_SHUFPS(&x11_, x11_, 39);
    memcpy(&x9_, &x5_, 4);
    memcpy(&x11_, &x8_, 4);
    x8_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x_SHUFPS(&x9_, x9_, 39);
    memcpy(&x9_, &x10_, 4);
    x_SHUFPS(&x11_, x11_, 57);
    x10_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x_SHUFPS(&x9_, x9_, 57);
    x_ADDPS(&x11_, x9_);
    x9_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    XST((R(1)), x11_, 16);
    x11_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
    R(4) += 8; c->r[0] = r0_; c->r[4] = r4_; c->r[11] = r11_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; return;
}

void F_138cba0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x6_ = c->x[6];
L_138cba0:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x18ull), R(6));
    ST64((R(0)+0x20ull), R(7));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = R(4);
    { uint64_t a_ = R(4), b_ = 0x60ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x2_ = XLD((R(1)+0x8ull), 4);
    R(2) = (R(1)+0x40ull);
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    R(13) = R(9);
    R(14) = R(1);
    R(12) = LDS64((R(5)+0x58ull));
    x0_ = XLD((R(1)), 4);
    R(6) = R(8);
    R(15) = LDS64((R(5)+0x50ull));
    XSTS((R(5)+0xffffffffffffffe8ull), x2_, 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x2_, XLDS(0x1f6da9cull, 4));
    ST64((R(0)+0xffffffffffffffb0ull), R(12));
    XSTS((R(5)+0xffffffffffffffe0ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    ST64((R(0)+0xffffffffffffffa8ull), R(15));
    ST64((R(0)+0xffffffffffffffa0ull), R(9));
    R(9) = (R(5)+0x30ull);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    x6_ = x1_;
    x1_ = XLD((R(1)+0x58ull), 4);
    XSTS((R(5)+0xffffffffffffffe4ull), x0_, 4);
    x0_ = XLD((R(1)+0x54ull), 4);
    R(1) = (R(5)+0xffffffffffffffe0ull);
    XSTS((R(5)+0xffffffffffffffecull), x2_, 4);
    x2_ = x6_;
    XSTS((R(5)+0x30ull), x0_, 4);
    XSTS((R(5)+0x34ull), x1_, 4);
    ST64((R(0)+0xffffffffffffff98ull), R(8));
    R(4) -= 8; STS64(R(4), 0x138cc46ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_138d690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(14)+0x5cull), 4);
    R(9) = (R(5)+0x58ull);
    x1_ = XLD((R(14)+0x60ull), 4);
    R(2) = (R(14)+0x40ull);
    R(3) = (uint32_t)(LD16((R(15))));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(7) = (uint32_t)(LD16((R(12))));
    x2_ = x6_;
    STS64((R(4)+0x38ull), R(12));
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x28ull), R(13));
    XSTS((R(5)+0x58ull), x0_, 4);
    XSTS((R(5)+0x5cull), x1_, 4);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x138cc8dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_138d690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = (uint32_t)(LD16((R(15))));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x138cca8ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1392fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (uint32_t)(LD16((R(12))));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_138cd0a; }
    goto L_138ccc2;
L_138ccc2:
    { uint64_t a_ = R(8), b_ = R(8), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(8) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(9) = R(2);
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(9) = r_;
    }
    goto L_138cce0;
L_138cce0:
    R(1) = LD64((R(6)+0x20ull));
    R(8) = (R(8)+0x6ull);
    R(0) = (uint32_t)(LD16((R(8)+R(1)+0xfffffffffffffffcull)));
    R(2) = (uint32_t)(LD16((R(8)+R(1)+0xfffffffffffffffaull)));
    ST16((R(8)+R(1)+0xfffffffffffffffaull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(6)+0x20ull));
    ST16((R(8)+R(0)+0xfffffffffffffffcull), (uint64_t)(uint16_t)R(2));
    { uint64_t a_ = R(9), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(9) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x138cd08ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_138cce0; }
    goto L_138cd0a;
L_138cd0a:
    x0_ = XLD((R(14)+0x64ull), 4);
    R(9) = (R(5)+0x58ull);
    x1_ = XLD((R(14)+0x68ull), 4);
    R(2) = (R(14)+0x40ull);
    R(3) = (uint32_t)(LD16((R(15))));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    STS64((R(4)+0x38ull), R(12));
    x2_ = x6_;
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x28ull), R(13));
    STS64((R(4)+0x20ull), R(6));
    XSTS((R(5)+0x58ull), x0_, 4);
    XSTS((R(5)+0x5cull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x138cd4cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_138d690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = (uint32_t)(LD16((R(15))));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x138cd67ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1392fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = (uint32_t)(LD16((R(15))));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x138cd82ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1392fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    x0_ = XLD((R(14)+0x6cull), 4);
    R(9) = (R(5)+0x58ull);
    x1_ = XLD((R(14)+0x70ull), 4);
    R(2) = (R(14)+0x40ull);
    R(3) = (uint32_t)(LD16((R(15))));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    R(7) = (uint32_t)(LD16((R(12))));
    x2_ = x6_;
    STS64((R(4)+0x38ull), R(12));
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x28ull), R(13));
    XSTS((R(5)+0x58ull), x0_, 4);
    XSTS((R(5)+0x5cull), x1_, 4);
    STS64((R(4)+0x20ull), R(6));
    R(4) -= 8; STS64(R(4), 0x138cdc9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_138d690(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(9) = (uint32_t)(LD16((R(15))));
    R(1) = (R(5)+0xffffffffffffffe0ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(6);
    R(4) -= 8; STS64(R(4), 0x138cde4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; F_1392fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; 
    R(1) = (uint32_t)(LD16((R(12))));
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(7));
    { uint64_t a_ = R(1), b_ = R(7), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_138ce3a; }
    goto L_138cdf4;
L_138cdf4:
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_138ce10;
L_138ce10:
    R(1) = LD64((R(6)+0x20ull));
    R(9) = (R(9)+0x6ull);
    R(0) = (uint32_t)(LD16((R(9)+R(1)+0xfffffffffffffffcull)));
    R(8) = (uint32_t)(LD16((R(9)+R(1)+0xfffffffffffffffaull)));
    ST16((R(9)+R(1)+0xfffffffffffffffaull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(6)+0x20ull));
    ST16((R(9)+R(0)+0xfffffffffffffffcull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; rt_loop_tick(c, 0x138ce38ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x6_ = c->x[6];  } goto L_138ce10; }
    goto L_138ce3a;
L_138ce3a:
    x6_ = XLDS((R(4)+0x50ull), 16);
    R(11) = (R(4)+0x60ull);
    R(3) = LD64((R(11)+0x38ull));
    R(6) = LD64((R(11)+0x40ull));
    R(7) = LD64((R(11)+0x48ull));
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[6] = x6_; return;
}

void F_138ce60(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_138ce60:
    R(0) = R(4);
    ST64((R(0)+0x10ull), R(3));
    ST64((R(0)+0x20ull), R(9));
    ST64((R(0)+0x8ull), R(1));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff90ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x4_ = XLDS(0x1f6da9cull, 4);
    R(13) = R(8);
    x3_ = XLDS(0x1f6db88ull, 4);
    R(7) = R(1);
    x0_ = XLD((R(1)), 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    XSTS((R(5)+0xffffffffffffff80ull), x0_, 4);
    x0_ = XLD((R(1)+0x4ull), 4);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x10ull), 4));
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    XST((R(0)+0xffffffffffffff78ull), x10_, 16);
    x10_ = XLDS(0x1f6dfd4ull, 4);
    XST((R(0)+0xffffffffffffff68ull), x11_, 16);
    x11_ = x1_;
    x1_ = x3_;
    XST((R(0)+0xffffffffffffff58ull), x12_, 16);
    x_MINSS(&x1_, x0_);
    XST((R(0)+0xffffffffffffff48ull), x13_, 16);
    XST((R(0)+0xffffffffffffff38ull), x14_, 16);
    XST((R(0)+0xffffffffffffff28ull), x15_, 16);
    x_XORPS(&x0_, x0_);
    x_MULSS(&x2_, x4_);
    x_MAXSS(&x0_, XLD((R(1)+0x14ull), 4));
    x_MULSS(&x1_, x10_);
    XSTS((R(5)+0xffffffffffffff88ull), x2_, 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x1_, x4_);
    x_MULSS(&x2_, x4_);
    XSTS((R(5)+0xffffffffffffff8cull), x2_, 4);
    x_XORPS(&x2_, x2_);
    R(3) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x18ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    R(11) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x1cull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    R(10) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x20ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    R(9) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x24ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x28ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    R(8) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(1)+0x2cull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    R(2) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(0));
    x_MAXSS(&x2_, XLD((R(7)+0x3cull), 4));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x40ull), 4));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x9_ = t_; }
    R(1) = CVTT64((double)(x1_).f[0]);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(8));
    x1_ = x3_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x8_ = t_; }
    x_MINSS(&x1_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(2));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x44ull), 4));
    x_CVTDQ2PS(&x9_, x9_);
    x_MULSS(&x1_, x10_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    x_CVTDQ2PS(&x8_, x8_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(1));
    x_ADDSS(&x1_, x4_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    x_CVTDQ2PS(&x7_, x7_);
    R(6) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    STS64((R(5)+0xffffffffffffffb0ull), R(6));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x48ull), 4));
    x_DIVSS(&x9_, x10_);
    x_MULSS(&x1_, x10_);
    x_DIVSS(&x8_, x10_);
    x_ADDSS(&x1_, x4_);
    XSTS((R(5)+0xffffffffffffffa0ull), x9_, 4);
    x_DIVSS(&x7_, x10_);
    R(6) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    XSTS((R(5)+0xffffffffffffffa4ull), x8_, 4);
    x_MINSS(&x1_, x0_);
    STS64((R(5)+0xffffffffffffffb8ull), R(6));
    x_XORPS(&x0_, x0_);
    XSTS((R(5)+0xffffffffffffffa8ull), x7_, 4);
    x_MAXSS(&x0_, XLD((R(7)+0x4cull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    R(6) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    STS64((R(5)+0xffffffffffffffc0ull), R(6));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x30ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    R(6) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    STS64((R(5)+0xffffffffffffffc8ull), R(6));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x34ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    R(12) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(7)+0x38ull), 4));
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x1_, x4_);
    R(15) = CVTT64((double)(x1_).f[0]);
    x1_ = x3_;
    x_MINSS(&x3_, x2_);
    x_MINSS(&x1_, x0_);
    x0_ = XLD((R(7)+0x60ull), 4);
    XSTS((R(5)+0xc0ull), x0_, 4);
    x_MULSS(&x3_, x10_);
    x_MULSS(&x1_, x10_);
    x_ADDSS(&x3_, x4_);
    x_ADDSS(&x1_, x4_);
    R(6) = CVTT64((double)(x3_).f[0]);
    R(14) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD((R(7)+0x64ull), 4);
    XSTS((R(5)+0xc4ull), x1_, 4);
    R(1) = LDS64((R(5)+0xd0ull));
    R(8) = (R(5)+0xffffffffffffffa0ull);
    STS64((R(4)+0x58ull), R(1));
    { uint64_t a_ = R(7), b_ = 0x88ull, r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(7) = r_;
    }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(3));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(3) = LDS64((R(5)+0xc8ull));
    x3_ = x11_;
    STS64((R(4)+0x50ull), R(3));
    STS64((R(4)+0x48ull), R(7));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x12_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(11));
    x_CVTDQ2PS(&x6_, x6_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x13_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(10));
    x_CVTDQ2PS(&x12_, x12_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x14_ = t_; }
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(9));
    x_CVTDQ2PS(&x13_, x13_);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x15_ = t_; }
    R(0) = LDS64((R(5)+0xb0ull));
    x_CVTDQ2PS(&x15_, x15_);
    R(2) = (R(0)+0x80ull);
    STS64((R(4)+0x40ull), R(2));
    R(2) = (R(4)+0x60ull);
    x0_ = XLD((R(0)+0x54ull), 4);
    x1_ = XLD((R(0)+0x50ull), 4);
    R(0) = (R(5)+0xc0ull);
    STS64((R(4)+0x38ull), R(13));
    XSTS((R(4)+0x30ull), x0_, 4);
    x_CVTDQ2PS(&x14_, x14_);
    x_DIVSS(&x15_, x10_);
    x_DIVSS(&x6_, x10_);
    x_DIVSS(&x12_, x10_);
    x_DIVSS(&x13_, x10_);
    x_DIVSS(&x14_, x10_);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x6cull), x15_, 4);
    XSTS((R(5)+0xffffffffffffffacull), x6_, 4);
    XSTS((R(4)+0x60ull), x12_, 4);
    XSTS((R(4)+0x64ull), x13_, 4);
    XSTS((R(4)+0x68ull), x14_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x138d23full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138d8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(0) = LDS64((R(5)+0xd0ull));
    R(3) = (uint32_t)(LD16((R(3))));
    XSTS((R(4)+0x60ull), x9_, 4);
    XSTS((R(4)+0x64ull), x8_, 4);
    R(0) = (uint32_t)(LD16((R(0))));
    STS16((R(5)+0xc0ull), (uint64_t)(uint16_t)R(0));
    R(0) = LDS64((R(5)+0xb0ull));
    XSTS((R(4)+0x68ull), x7_, 4);
    XSTS((R(4)+0x6cull), x6_, 4);
    x0_ = XLD((R(0)+0x68ull), 4);
    x1_ = XLD((R(0)+0x6cull), 4);
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(12));
    XSTS((R(5)+0xffffffffffffffa4ull), x1_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(15));
    x_DIVSS(&x0_, x10_);
    XSTS((R(5)+0xffffffffffffff90ull), x0_, 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(14));
    x_DIVSS(&x0_, x10_);
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    R(0) = (uint32_t)((uint64_t)(uint8_t)R(6));
    x_DIVSS(&x0_, x10_);
    XSTS((R(5)+0xffffffffffffff98ull), x0_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x0_ = t_; }
    x_CVTDQ2PS(&x0_, x0_);
    x_DIVSS(&x0_, x10_);
    XSTS((R(5)+0xffffffffffffff9cull), x0_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    R(6) = LDS64((R(5)+0xb0ull));
    R(0) = (R(5)+0xffffffffffffffa0ull);
    R(15) = LDS64((R(5)+0xd0ull));
    R(8) = (R(4)+0x60ull);
    R(14) = LDS64((R(5)+0xc8ull));
    R(2) = (R(4)+0x70ull);
    STS64((R(4)+0x58ull), R(15));
    R(1) = (R(5)+0xffffffffffffff80ull);
    x0_ = XLD((R(6)+0x54ull), 4);
    R(12) = (R(6)+0x90ull);
    x1_ = XLD((R(6)+0x58ull), 4);
    x3_ = x11_;
    STS64((R(4)+0x50ull), R(14));
    STS64((R(4)+0x48ull), R(7));
    STS64((R(4)+0x40ull), R(12));
    STS64((R(4)+0x38ull), R(13));
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x28ull), x1_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x138d35full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138d8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = (uint32_t)(LD16((R(14))));
    R(1) = (R(5)+0xffffffffffffff80ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x138d37aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1392fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(LDS16((R(5)+0xc0ull)));
    R(0) = 0xaaaaaaaaaaaaaaabull;
    R(1) = (uint32_t)(LD16((R(15))));
    { uint64_t a_ = R(1), b_ = R(2), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(1) = r_;
    }
    { uint64_t a_ = R(1), b_ = R(1), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_138d3da; }
    goto L_138d397;
L_138d397:
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(2));
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(1), r_ = (a_ - 1) & ~0ull; F.fcin = CF(&F); FL(F_DEC, 64, a_, 1, r_);
    R(1) = r_;
    }
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_138d3b0;
L_138d3b0:
    R(1) = LD64((R(13)+0x20ull));
    R(9) = (R(9)+0x6ull);
    R(0) = (uint32_t)(LD16((R(9)+R(1)+0xfffffffffffffffcull)));
    R(8) = (uint32_t)(LD16((R(9)+R(1)+0xfffffffffffffffaull)));
    ST16((R(9)+R(1)+0xfffffffffffffffaull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(13)+0x20ull));
    ST16((R(9)+R(0)+0xfffffffffffffffcull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x138d3d8ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_138d3b0; }
    goto L_138d3da;
L_138d3da:
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffb0ull)));
    R(7) = (R(6)+0x98ull);
    x0_ = XLD((R(6)+0x70ull), 4);
    R(8) = (R(4)+0x70ull);
    x1_ = XLD((R(6)+0x74ull), 4);
    R(2) = (R(4)+0x60ull);
    x2_ = XLDS((R(5)+0xffffffffffffff98ull), 4);
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(3) = (uint32_t)(LD16((R(14))));
    x3_ = x11_;
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x9_ = t_; }
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffb8ull)));
    STS64((R(4)+0x58ull), R(15));
    STS64((R(4)+0x50ull), R(14));
    STS64((R(4)+0x48ull), R(7));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x8_ = t_; }
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffc0ull)));
    XSTS((R(5)+0xb0ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff90ull), 4);
    STS64((R(4)+0x40ull), R(12));
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x7_ = t_; }
    R(0) = (uint32_t)(LDS8((R(5)+0xffffffffffffffc8ull)));
    XSTS((R(4)+0x60ull), x0_, 4);
    x0_ = XLDS((R(5)+0xffffffffffffff9cull), 4);
    XSTS((R(5)+0xb4ull), x1_, 4);
    x1_ = XLDS((R(5)+0xffffffffffffff94ull), 4);
    { XMM t_ = {0}; t_.q[0] = (uint64_t)(uint32_t)R(0) & 0xFFFFFFFFull; x6_ = t_; }
    R(0) = (R(5)+0xb0ull);
    STS64((R(4)+0x38ull), R(13));
    x_CVTDQ2PS(&x6_, x6_);
    x_CVTDQ2PS(&x9_, x9_);
    x_CVTDQ2PS(&x8_, x8_);
    x_CVTDQ2PS(&x7_, x7_);
    XSTS((R(4)+0x6cull), x0_, 4);
    x0_ = XLD((R(6)+0x5cull), 4);
    XSTS((R(4)+0x30ull), x0_, 4);
    XSTS((R(4)+0x64ull), x1_, 4);
    x1_ = XLD((R(6)+0x58ull), 4);
    x_DIVSS(&x6_, x10_);
    x_DIVSS(&x9_, x10_);
    x_DIVSS(&x8_, x10_);
    x_DIVSS(&x7_, x10_);
    XSTS((R(4)+0x28ull), x1_, 4);
    XSTS((R(4)+0x7cull), x6_, 4);
    XSTS((R(4)+0x70ull), x9_, 4);
    XSTS((R(4)+0x74ull), x8_, 4);
    XSTS((R(4)+0x78ull), x7_, 4);
    XSTS((R(4)+0x68ull), x2_, 4);
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x138d4dbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138d8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = (uint32_t)(LD16((R(14))));
    R(1) = (R(5)+0xffffffffffffff80ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS8((R(4)+0x20ull), 0x1ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x138d4f6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1392fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = (uint32_t)(LD16((R(14))));
    R(1) = (R(5)+0xffffffffffffff80ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x138d511ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1392fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(6)+0x78ull), 4);
    x1_ = XLD((R(6)+0x7cull), 4);
    R(3) = (uint32_t)(LD16((R(14))));
    R(12) = (uint32_t)(LD16((R(15))));
    STS64((R(4)+0x58ull), R(15));
    STS64((R(4)+0x50ull), R(14));
    XSTS((R(5)+0xb0ull), x0_, 4);
    XSTS((R(5)+0xb4ull), x1_, 4);
    XSTS((R(4)+0x70ull), x9_, 4);
    XSTS((R(4)+0x74ull), x8_, 4);
    XSTS((R(4)+0x78ull), x7_, 4);
    XSTS((R(4)+0x7cull), x6_, 4);
    XSTS((R(4)+0x60ull), x12_, 4);
    XSTS((R(4)+0x64ull), x13_, 4);
    XSTS((R(4)+0x68ull), x14_, 4);
    XSTS((R(4)+0x6cull), x15_, 4);
    STS64((R(4)+0x48ull), R(7));
    x0_ = XLD((R(6)+0x5cull), 4);
    R(0) = (R(6)+0x80ull);
    x1_ = XLD((R(6)+0x50ull), 4);
    R(8) = (R(4)+0x70ull);
    STS64((R(4)+0x40ull), R(0));
    R(2) = (R(4)+0x60ull);
    STS64((R(4)+0x38ull), R(13));
    R(0) = (R(5)+0xb0ull);
    XSTS((R(4)+0x30ull), x0_, 4);
    R(1) = (R(5)+0xffffffffffffff80ull);
    XSTS((R(4)+0x28ull), x1_, 4);
    x3_ = x11_;
    STS64((R(4)+0x20ull), R(0));
    R(4) -= 8; STS64(R(4), 0x138d5c2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138d8c0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(9) = (uint32_t)(LD16((R(14))));
    R(1) = (R(5)+0xffffffffffffff80ull);
    { uint64_t a_ = (uint64_t)(uint32_t)R(9), b_ = (uint64_t)(uint32_t)R(3), r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    R(9) = (uint32_t)(r_);
    }
    STS8((R(4)+0x20ull), 0x0ull);
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(3));
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x138d5ddull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1392fb0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    R(2) = (uint32_t)(LD16((R(15))));
    { uint64_t a_ = R(2), b_ = R(12), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    { uint64_t a_ = R(2), b_ = R(2), r_ = (a_ & b_) & ~0ull;
    FL(F_LOGIC, 64, a_, b_, r_);
    }
    if (CC_LE(&F)) { goto L_138d63a; }
    goto L_138d5e9;
L_138d5e9:
    R(1) = (R(2)+0xffffffffffffffffull);
    R(0) = 0xaaaaaaaaaaaaaaabull;
    { uint64_t hi_, lo_ = MULU64(R(0), R(1), &hi_); R(0) = lo_; R(2) = hi_; F.fcin = hi_ != 0; FL(F_MUL, 64, 0, 0, lo_); }
    R(9) = (uint32_t)((uint64_t)(uint32_t)R(12));
    { unsigned n_ = (unsigned)(0x1ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = a_ >> n_; FL(F_SHR, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(9), b_ = R(9), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    { uint64_t a_ = R(2), r_ = (a_ + 1) & ~0ull; F.fcin = CF(&F); FL(F_INC, 64, a_, 1, r_);
    R(2) = r_;
    }
    goto L_138d610;
L_138d610:
    R(1) = LD64((R(13)+0x20ull));
    R(9) = (R(9)+0x6ull);
    R(0) = (uint32_t)(LD16((R(1)+R(9)+0xfffffffffffffffcull)));
    R(8) = (uint32_t)(LD16((R(1)+R(9)+0xfffffffffffffffaull)));
    ST16((R(1)+R(9)+0xfffffffffffffffaull), (uint64_t)(uint16_t)R(0));
    R(0) = LD64((R(13)+0x20ull));
    ST16((R(0)+R(9)+0xfffffffffffffffcull), (uint64_t)(uint16_t)R(8));
    { uint64_t a_ = R(2), b_ = 0x1ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(2) = r_;
    }
    if (CC_NE(&F)) { if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; rt_loop_tick(c, 0x138d638ull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; r12_ = c->r[12]; r13_ = c->r[13]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6]; x7_ = c->x[7]; x8_ = c->x[8]; x9_ = c->x[9]; x10_ = c->x[10]; x11_ = c->x[11]; x12_ = c->x[12]; x13_ = c->x[13]; x14_ = c->x[14]; x15_ = c->x[15];  } goto L_138d610; }
    goto L_138d63a;
L_138d63a:
    R(11) = (R(4)+0x170ull);
    R(3) = LD64((R(11)+0x48ull));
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
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(6) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_138d690(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r12_ = c->r[12], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x6_ = c->x[6];
L_138d690:
    R(0) = R(4);
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x3_ = XLD((R(9)), 4);
    R(7) = R(9);
    x1_ = XLD((R(9)+0x4ull), 4);
    x0_ = x3_;
    x_ADDSS(&x0_, XLD((R(1)), 4));
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(6) = R(2);
    x6_ = x2_;
    R(3) = R(1);
    x2_ = XLDS(0x1f6d91cull, 4);
    rt_ucomi(&F, x2_.f[0], (x3_).f[0]);
    XST((R(0)+0x20ull), x0_, 4);
    x0_ = x1_;
    x_ADDSS(&x0_, XLD((R(1)+0x4ull), 4));
    XST((R(0)+0x24ull), x0_, 4);
    if (CC_A(&F)) { goto L_138d866; }
    goto L_138d6e2;
L_138d6e2:
    rt_ucomi(&F, x2_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_138d866; }
    goto L_138d6eb;
L_138d6eb:
    ST64((R(0)+0x10ull), R(5));
    R(8) = 0x21cf2b0ull;
    R(5) = LDS64((R(4)+0xe8ull));
    R(1) = (R(0)+0x20ull);
    ST64((R(0)+0x18ull), R(12));
    R(12) = LDS64((R(4)+0xe0ull));
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    R(14) = LDS64((R(4)+0xf8ull));
    ST64((R(0)+0xffffffffffffffa8ull), R(14));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    R(15) = LDS64((R(4)+0xf0ull));
    ST64((R(0)+0xffffffffffffffa0ull), R(15));
    ST64((R(0)+0xffffffffffffff98ull), R(5));
    ST64((R(0)+0xffffffffffffff90ull), R(5));
    ST64((R(0)+0xffffffffffffff88ull), R(12));
    XST((R(0)+0xffffffffffffff80ull), x6_, 4);
    STS64((R(4)+0x30ull), R(2));
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(0)+0x8ull);
    XST((R(0)+0x8ull), x3_, 4);
    XST((R(0)+0xcull), x1_, 4);
    R(4) -= 8; STS64(R(4), 0x138d75cull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_138e3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    x0_ = XLD((R(7)), 4);
    x3_ = XLD((R(3)+0x8ull), 4);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_138d7c5; }
    goto L_138d76a;
L_138d76a:
    x1_ = XLD((R(3)+0xcull), 4);
    x_SUBSS(&x3_, x0_);
    STS64((R(4)+0x40ull), R(14));
    R(1) = (R(4)+0x70ull);
    x2_ = x0_;
    STS64((R(4)+0x38ull), R(15));
    x_ADDSS(&x2_, XLD((R(3)), 4));
    x0_ = XLD((R(3)+0x4ull), 4);
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(6);
    STS64((R(4)+0x28ull), R(12));
    XSTS((R(4)+0x74ull), x0_, 4);
    R(2) = (uint32_t)((R(8)+0x2ull));
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x78ull), x3_, 4);
    XSTS((R(4)+0x7cull), x1_, 4);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x138d7c5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1389880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_138d7c5;
L_138d7c5:
    x4_ = XLD((R(7)+0x4ull), 4);
    x3_ = XLD((R(3)+0xcull), 4);
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_BE(&F)) { goto L_138d833; }
    goto L_138d7d4;
L_138d7d4:
    x2_ = XLD((R(7)), 4);
    x_SUBSS(&x3_, x4_);
    x_MINSS(&x2_, XLD((R(3)+0x8ull), 4));
    x1_ = XLD((R(3)), 4);
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x40ull), R(14));
    x0_ = x4_;
    x_ADDSS(&x0_, XLD((R(3)+0x4ull), 4));
    STS64((R(4)+0x38ull), R(15));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x30ull), R(5));
    R(9) = R(6);
    STS64((R(4)+0x28ull), R(12));
    XSTS((R(4)+0x78ull), x2_, 4);
    R(2) = (uint32_t)((R(8)+0x1ull));
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    XSTS((R(4)+0x7cull), x3_, 4);
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x138d833ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1389880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    goto L_138d833;
L_138d833:
    R(14) = LDS64((R(4)+0x98ull));
    R(12) = LDS64((R(4)+0xd0ull));
    R(5) = LDS64((R(4)+0xc8ull));
    R(15) = LDS64((R(4)+0x90ull));
    goto L_138d853;
L_138d853:
    x6_ = XLDS((R(4)+0x80ull), 16);
    { uint64_t a_ = R(4), b_ = 0xa0ull, r_ = (a_ + b_) & ~0ull;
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
    R(3) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; return;
L_138d866:
    R(0) = LDS64((R(4)+0xf8ull));
    R(8) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    STS64((R(4)+0x40ull), R(0));
    R(9) = R(6);
    R(0) = LDS64((R(4)+0xf0ull));
    STS64((R(4)+0x38ull), R(0));
    R(0) = LDS64((R(4)+0xe8ull));
    R(2) = (uint32_t)((R(8)+0x3ull));
    STS64((R(4)+0x30ull), R(0));
    R(0) = LDS64((R(4)+0xe0ull));
    STS64((R(4)+0x28ull), R(0));
    XSTS((R(4)+0x20ull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x138d8afull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; F_1389880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; 
    if (--rt_loop_budget < 0) { c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[12] = r12_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[6] = x6_; rt_loop_tick(c, 0x138d8afull); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r3_ = c->r[3]; r4_ = c->r[4]; r5_ = c->r[5]; r6_ = c->r[6]; r7_ = c->r[7]; r8_ = c->r[8]; r9_ = c->r[9]; r12_ = c->r[12]; r14_ = c->r[14]; r15_ = c->r[15]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x6_ = c->x[6];  } goto L_138d853;
}

void F_138d8c0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10];
L_138d8c0:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffe8ull);
    { uint64_t a_ = R(4), b_ = 0x108ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffb8ull), x6_, 16);
    R(3) = R(1);
    x6_ = XLD((R(5)+0x50ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x7_, 16);
    x7_ = XLD((R(5)+0x48ull), 4);
    XST((R(0)+0xffffffffffffff98ull), x8_, 16);
    x8_ = XLDS(0x1f6d91cull, 4);
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    XST((R(0)+0xffffffffffffff88ull), x9_, 16);
    x9_ = x3_;
    if (CC_BE(&F)) { goto L_138d914; }
    goto L_138d90a;
L_138d90a:
    rt_ucomi(&F, x8_.f[0], (x6_).f[0]);
    if (CC_A(&F)) { goto L_138dd9c; }
    goto L_138d914;
L_138d914:
    x2_ = XLD((R(1)+0x8ull), 4);
    R(0) = (R(5)+0x48ull);
    STS64((R(4)+0xf0ull), R(13));
    R(1) = (R(4)+0x70ull);
    R(13) = LD64((R(5)+0x40ull));
    XSTS((R(4)+0x90ull), x10_, 16);
    x_XORPS(&x10_, x10_);
    ST32((R(5)+0x48ull), 0x0ull);
    x_MAXSS(&x7_, x10_);
    x_MAXSS(&x6_, x10_);
    x0_ = XLD((R(13)), 4);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    XSTS((R(4)+0x70ull), x0_, 4);
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    x0_ = XLD((R(0)), 4);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_138d96c; }
    goto L_138d969;
L_138d969:
    x2_ = x0_;
    goto L_138d96c;
L_138d96c:
    x0_ = XLD((R(13)+0x4ull), 4);
    R(0) = (R(4)+0x70ull);
    rt_ucomi(&F, x10_.f[0], (x0_).f[0]);
    R(1) = (R(5)+0x48ull);
    ST32((R(5)+0x48ull), 0x0ull);
    STS64((R(4)+0x120ull), R(6));
    STS64((R(4)+0x100ull), R(7));
    STS64((R(4)+0xe8ull), R(14));
    XSTS((R(4)+0x70ull), x0_, 4);
    XST((R(13)), x2_, 4);
    x1_ = XLD((R(3)+0xcull), 4);
    if (CC_BE(&F)) {
    R(1) = R(0);
    }
    XST((R(5)+0xffffffffffffff80ull), x1_, 4);
    R(0) = (R(5)+0xffffffffffffff80ull);
    x0_ = XLD((R(1)), 4);
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x0_ = x2_;
    if (CC_BE(&F)) {
    R(0) = R(1);
    }
    rt_ucomi(&F, x8_.f[0], (x2_).f[0]);
    x3_ = XLD((R(0)), 4);
    XST((R(13)+0x4ull), x3_, 4);
    x1_ = x3_;
    x4_ = XLD((R(3)), 4);
    x5_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x0_, x4_);
    x_ADDSS(&x1_, x5_);
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    XST((R(5)+0xffffffffffffff84ull), x1_, 4);
    if (CC_A(&F)) { goto L_138dcac; }
    goto L_138d9fc;
L_138d9fc:
    rt_ucomi(&F, x8_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_138dcac; }
    goto L_138da06;
L_138da06:
    x1_ = x7_;
    STS64((R(4)+0xf8ull), R(12));
    x_SUBSS(&x1_, x8_);
    STS64((R(4)+0xe0ull), R(15));
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_138db33; }
    goto L_138da27;
L_138da27:
    x0_ = x7_;
    x_ADDSS(&x0_, x8_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_138dab2; }
    goto L_138da34;
L_138da34:
    x0_ = x6_;
    x_SUBSS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_138dab2; }
    goto L_138da41;
L_138da41:
    x0_ = x6_;
    x_ADDSS(&x0_, x8_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_138dab2; }
    goto L_138da4e;
L_138da4e:
    R(7) = LD64((R(5)+0x78ull));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(6) = LD64((R(5)+0x70ull));
    R(12) = LD64((R(5)+0x68ull));
    R(15) = LD64((R(5)+0x60ull));
    R(14) = LD64((R(5)+0x58ull));
    STS64((R(4)+0x60ull), R(7));
    STS64((R(4)+0x58ull), R(6));
    STS64((R(4)+0x50ull), R(12));
    STS64((R(4)+0x48ull), R(15));
    STS64((R(4)+0x40ull), R(14));
    XSTS((R(4)+0x38ull), x9_, 4);
    STS64((R(4)+0x30ull), R(8));
    R(8) = 0x21cf2b0ull;
    STS64((R(4)+0x28ull), R(2));
    R(2) = (R(4)+0x70ull);
    XSTS((R(4)+0x70ull), x2_, 4);
    XSTS((R(4)+0x74ull), x3_, 4);
    R(4) -= 8; STS64(R(4), 0x138daadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_138e3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_138dbbf;
L_138dab2:
    rt_ucomi(&F, x1_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_138db33; }
    goto L_138dab7;
L_138dab7:
    x0_ = x7_;
    x_ADDSS(&x0_, x8_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_138db33; }
    goto L_138dac4;
L_138dac4:
    x0_ = x6_;
    x_SUBSS(&x0_, x8_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_138db33; }
    goto L_138dad1;
L_138dad1:
    x0_ = x6_;
    x_ADDSS(&x0_, x8_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_138db33; }
    goto L_138dade;
L_138dade:
    R(7) = LD64((R(5)+0x78ull));
    R(1) = (R(5)+0xffffffffffffff80ull);
    R(6) = LD64((R(5)+0x70ull));
    x3_ = x6_;
    R(12) = LD64((R(5)+0x68ull));
    x2_ = x7_;
    R(15) = LD64((R(5)+0x60ull));
    R(14) = LD64((R(5)+0x58ull));
    STS64((R(4)+0x58ull), R(7));
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x48ull), R(12));
    STS64((R(4)+0x40ull), R(15));
    STS64((R(4)+0x38ull), R(14));
    XSTS((R(4)+0x30ull), x9_, 4);
    STS64((R(4)+0x28ull), R(8));
    STS64((R(4)+0x20ull), R(2));
    R(2) = R(13);
    R(4) -= 8; STS64(R(4), 0x138db2eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_138f150(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_138dbbf;
L_138db33:
    rt_ucomi(&F, x7_.f[0], (x2_).f[0]);
    if (CC_BE(&F)) { goto L_138db3d; }
    goto L_138db38;
L_138db38:
    x1_ = x7_;
    goto L_138db40;
L_138db3d:
    x1_ = x2_;
    goto L_138db40;
L_138db40:
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    x0_ = x3_;
    if (CC_BE(&F)) { goto L_138db4b; }
    goto L_138db48;
L_138db48:
    x0_ = x6_;
    goto L_138db4b;
L_138db4b:
    R(7) = LD64((R(5)+0x78ull));
    R(1) = (R(4)+0x70ull);
    R(6) = LD64((R(5)+0x70ull));
    R(12) = LD64((R(5)+0x68ull));
    R(15) = LD64((R(5)+0x60ull));
    R(14) = LD64((R(5)+0x58ull));
    STS64((R(4)+0x58ull), R(7));
    STS64((R(4)+0x50ull), R(6));
    STS64((R(4)+0x48ull), R(12));
    STS64((R(4)+0x40ull), R(15));
    STS64((R(4)+0x38ull), R(14));
    XSTS((R(4)+0x30ull), x9_, 4);
    STS64((R(4)+0x28ull), R(8));
    STS64((R(4)+0x20ull), R(2));
    R(2) = (R(5)+0xffffffffffffff80ull);
    XST((R(5)+0xffffffffffffff80ull), x2_, 4);
    x2_ = x7_;
    XST((R(5)+0xffffffffffffff84ull), x3_, 4);
    x3_ = x6_;
    XSTS((R(4)+0x70ull), x4_, 4);
    XSTS((R(4)+0x74ull), x5_, 4);
    XSTS((R(4)+0x78ull), x1_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x138dbbfull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_138ddc0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_138dbbf;
L_138dbbf:
    x3_ = XLD((R(13)+0x4ull), 4);
    rt_ucomi(&F, x6_.f[0], (x3_).f[0]);
    if (CC_BE(&F)) { goto L_138dbcd; }
    goto L_138dbca;
L_138dbca:
    x3_ = x6_;
    goto L_138dbcd;
L_138dbcd:
    x0_ = XLD((R(3)+0xcull), 4);
    R(1) = (R(4)+0x70ull);
    x1_ = XLD((R(3)), 4);
    x_SUBSS(&x0_, x3_);
    R(9) = LD64((R(5)+0x28ull));
    x2_ = x3_;
    x_ADDSS(&x2_, XLD((R(3)+0x4ull), 4));
    STS64((R(4)+0x40ull), R(7));
    R(2) = (uint32_t)(0x1ull);
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x30ull), R(15));
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x74ull), x2_, 4);
    x_XORPS(&x2_, x2_);
    XSTS((R(4)+0x70ull), x1_, 4);
    XSTS((R(4)+0x78ull), x7_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x138dc2bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_138bb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(13)), 4);
    rt_ucomi(&F, x7_.f[0], (x0_).f[0]);
    R(15) = LDS64((R(4)+0xe0ull));
    if (CC_A(&F)) { goto L_138dc41; }
    goto L_138dc3e;
L_138dc3e:
    x7_ = x0_;
    goto L_138dc41;
L_138dc41:
    x1_ = XLD((R(3)+0x8ull), 4);
    R(1) = (R(4)+0x70ull);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_SUBSS(&x1_, x7_);
    R(9) = LD64((R(5)+0x30ull));
    x3_ = x7_;
    x_ADDSS(&x3_, XLD((R(3)), 4));
    STS64((R(4)+0x40ull), R(7));
    x_XORPS(&x2_, x2_);
    STS64((R(4)+0x38ull), R(6));
    R(2) = (uint32_t)(0x2ull);
    STS64((R(4)+0x30ull), R(12));
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x70ull), x3_, 4);
    XSTS((R(4)+0x78ull), x1_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(4)+0x7cull), x6_, 4);
    XSTS((R(4)+0x20ull), x9_, 4);
    R(4) -= 8; STS64(R(4), 0x138dc9full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_138bb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(12) = LDS64((R(4)+0xf8ull));
    goto L_138dd73;
L_138dcac:
    rt_ucomi(&F, x7_.f[0], (x8_).f[0]);
    R(7) = LD64((R(5)+0x78ull));
    R(6) = LD64((R(5)+0x70ull));
    R(14) = LD64((R(5)+0x58ull));
    if (CC_BE(&F)) { goto L_138dd13; }
    goto L_138dcbe;
L_138dcbe:
    R(0) = LD64((R(5)+0x60ull));
    R(1) = (R(4)+0x70ull);
    x0_ = XLD((R(3)+0xcull), 4);
    R(9) = R(2);
    STS64((R(4)+0x40ull), R(7));
    x2_ = x6_;
    STS64((R(4)+0x38ull), R(6));
    R(2) = (uint32_t)(0x1ull);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x20ull), x9_, 4);
    XSTS((R(4)+0x70ull), x4_, 4);
    XSTS((R(4)+0x74ull), x5_, 4);
    XSTS((R(4)+0x78ull), x7_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x138dd0full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_138bb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x30ull));
    goto L_138dd13;
L_138dd13:
    rt_ucomi(&F, x6_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_138dd73; }
    goto L_138dd19;
L_138dd19:
    R(0) = LD64((R(5)+0x68ull));
    R(1) = (R(4)+0x70ull);
    x1_ = XLD((R(3)), 4);
    R(9) = R(8);
    x3_ = XLD((R(3)+0x8ull), 4);
    x2_ = x7_;
    x0_ = XLD((R(3)+0x4ull), 4);
    R(2) = (uint32_t)(0x2ull);
    STS64((R(4)+0x40ull), R(7));
    STS64((R(4)+0x38ull), R(6));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(14));
    XSTS((R(4)+0x20ull), x9_, 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    XSTS((R(4)+0x78ull), x3_, 4);
    XSTS((R(4)+0x7cull), x6_, 4);
    R(4) -= 8; STS64(R(4), 0x138dd73ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; F_138bb30(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_138dd73;
L_138dd73:
    R(14) = LDS64((R(4)+0xe8ull));
    R(7) = LDS64((R(4)+0x100ull));
    R(6) = LDS64((R(4)+0x120ull));
    R(13) = LDS64((R(4)+0xf0ull));
    x10_ = XLDS((R(4)+0x90ull), 16);
    goto L_138dd9c;
L_138dd9c:
    R(11) = (R(4)+0x108ull);
    x6_ = XLD((R(11)+0xffffffffffffffc8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffb8ull), 16);
    x8_ = XLD((R(11)+0xffffffffffffffa8ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffff98ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; return;
}

void F_138ddc0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_138ddc0:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(4)+0xffffffffffffff90ull);
    { uint64_t a_ = R(4), b_ = 0x170ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    R(7) = R(2);
    x6_ = XLDS(0x1f6d91cull, 4);
    R(3) = R(1);
    rt_ucomi(&F, x6_.f[0], (XLD((R(1)+0x8ull), 4)).f[0]);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = x2_;
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = x3_;
    if (CC_A(&F)) { goto L_138e3c4; }
    goto L_138de00;
L_138de00:
    rt_ucomi(&F, x6_.f[0], (XLD((R(1)+0xcull), 4)).f[0]);
    if (CC_A(&F)) { goto L_138e3c4; }
    goto L_138de0a;
L_138de0a:
    x0_ = XLD((R(2)+0x4ull), 4);
    x_XORPS(&x4_, x4_);
    ST64((R(0)+0x10ull), R(6));
    x2_ = x0_;
    x_ADDSS(&x2_, XLD((R(1)+0x4ull), 4));
    ST64((R(0)+0x18ull), R(12));
    x3_ = x0_;
    ST64((R(0)+0x20ull), R(13));
    x_XORPS(&x5_, x5_);
    ST64((R(0)+0xffffffffffffffe0ull), R(14));
    ST64((R(0)+0xffffffffffffffd8ull), R(15));
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLD(0x21cf2b0ull, 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD(0x21cf2b4ull, 4);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    XSTS((R(5)+0xffffffffffffffb8ull), x2_, 4);
    XSTS((R(4)+0x74ull), x2_, 4);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    x14_ = XLD((R(2)), 4);
    x1_ = x14_;
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x_ADDSS(&x1_, XLD((R(1)), 4));
    x15_ = x2_;
    XSTS((R(5)+0xffffffffffffffa8ull), x7_, 4);
    x_SUBSS(&x15_, x0_);
    XSTS((R(5)+0xffffffffffffffacull), x8_, 4);
    x2_ = x9_;
    x12_ = x14_;
    x_SUBSS(&x12_, x4_);
    x13_ = x1_;
    XSTS((R(5)+0xffffffffffffffb4ull), x1_, 4);
    XSTS((R(4)+0x70ull), x1_, 4);
    x_SUBSS(&x13_, x14_);
    x1_ = x0_;
    x_SUBSS(&x3_, x15_);
    x_SUBSS(&x1_, x0_);
    x0_ = x10_;
    x_SUBSS(&x0_, x15_);
    x_SUBSS(&x2_, x13_);
    x_SUBSS(&x5_, x13_);
    XSTS((R(5)+0xffffffffffffffb0ull), x1_, 4);
    x11_ = x0_;
    XSTS((R(5)+0xffffffffffffffa0ull), x0_, 4);
    x_MULSS(&x11_, x12_);
    x0_ = x2_;
    XSTS((R(5)+0x90ull), x2_, 4);
    x2_ = XLDS(0x1f6e0f8ull, 4);
    x_MULSS(&x0_, x1_);
    x_SUBSS(&x11_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x1_ = x11_;
    x_SUBSS(&x1_, x4_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    x1_ = XLDS((R(5)+0x90ull), 4);
    if (CC_B(&F)) { goto L_138df3a; }
    goto L_138df35;
L_138df35:
    x3_ = x2_;
    goto L_138df56;
L_138df3a:
    x_MULSS(&x5_, XLDS((R(5)+0xffffffffffffffb0ull), 4));
    x_MULSS(&x3_, x12_);
    x_SUBSS(&x3_, x5_);
    x_DIVSS(&x3_, x11_);
    x_MULSS(&x3_, x1_);
    x_ADDSS(&x3_, x13_);
    goto L_138df56;
L_138df56:
    rt_ucomi(&F, x3_.f[0], (x4_).f[0]);
    if (CC_B(&F)) { goto L_138df86; }
    goto L_138df5b;
L_138df5b:
    x0_ = x9_;
    x_SUBSS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_138df75; }
    goto L_138df68;
L_138df68:
    x0_ = x9_;
    x_ADDSS(&x0_, x6_);
    rt_ucomi(&F, x3_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_138df86; }
    goto L_138df75;
L_138df75:
    x7_ = x3_;
    x_SUBSS(&x7_, XLDS((R(5)+0xffffffffffffffb4ull), 4));
    x_MINSS(&x7_, x4_);
    XSTS((R(5)+0xffffffffffffffa8ull), x7_, 4);
    goto L_138df86;
L_138df86:
    x3_ = XLD((R(2)+0x4ull), 4);
    x11_ = x14_;
    x5_ = XLDS((R(5)+0xffffffffffffffa0ull), 4);
    x_SUBSS(&x3_, x4_);
    x_SUBSS(&x11_, x14_);
    x12_ = x14_;
    x_SUBSS(&x12_, x13_);
    x_XORPS(&x13_, x13_);
    x_SUBSS(&x13_, x15_);
    x0_ = x3_;
    x_MULSS(&x0_, x1_);
    x_MULSS(&x5_, x11_);
    x_SUBSS(&x5_, x0_);
    x0_ = XLDS(0x1f6d8a4ull, 4);
    x1_ = x5_;
    x_SUBSS(&x1_, x4_);
    x_ANDPS(&x1_, XLDS(0x1f6ffe0ull, 16));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_AE(&F)) { goto L_138dffa; }
    goto L_138dfda;
L_138dfda:
    x2_ = x13_;
    x_MULSS(&x3_, x12_);
    x_MULSS(&x2_, x11_);
    x_SUBSS(&x2_, x3_);
    x_DIVSS(&x2_, x5_);
    x_MULSS(&x2_, XLDS((R(5)+0xffffffffffffffa0ull), 4));
    x_ADDSS(&x2_, x15_);
    goto L_138dffa;
L_138dffa:
    rt_ucomi(&F, x2_.f[0], (x4_).f[0]);
    x15_ = XLDS((R(4)+0xc0ull), 16);
    if (CC_B(&F)) { goto L_138e037; }
    goto L_138e008;
L_138e008:
    x0_ = x10_;
    x_SUBSS(&x0_, x6_);
    rt_ucomi(&F, x0_.f[0], (x2_).f[0]);
    if (CC_A(&F)) { goto L_138e022; }
    goto L_138e015;
L_138e015:
    x0_ = x10_;
    x_ADDSS(&x0_, x6_);
    rt_ucomi(&F, x2_.f[0], (x0_).f[0]);
    if (CC_A(&F)) { goto L_138e037; }
    goto L_138e022;
L_138e022:
    x8_ = x2_;
    x_SUBSS(&x8_, XLDS((R(5)+0xffffffffffffffb8ull), 4));
    x_MINSS(&x8_, x4_);
    XSTS((R(5)+0xffffffffffffffacull), x8_, 4);
    goto L_138e037;
L_138e037:
    x0_ = XLD((R(2)+0x4ull), 4);
    R(8) = (R(5)+0xffffffffffffffa8ull);
    R(0) = LDS64((R(5)+0xd8ull));
    R(2) = (R(5)+0x90ull);
    R(6) = LDS64((R(5)+0xe8ull));
    R(1) = (R(4)+0x70ull);
    R(14) = LDS64((R(5)+0xe0ull));
    R(12) = LDS64((R(5)+0xd0ull));
    R(15) = LDS64((R(5)+0xc8ull));
    x11_ = XLDS((R(5)+0xc0ull), 4);
    R(13) = LDS64((R(5)+0xb0ull));
    STS64((R(4)+0x60ull), R(6));
    STS64((R(4)+0x58ull), R(14));
    STS64((R(4)+0x50ull), R(0));
    R(0) = LDS64((R(5)+0xb8ull));
    STS64((R(4)+0x48ull), R(12));
    STS64((R(4)+0x40ull), R(15));
    XSTS((R(4)+0x38ull), x11_, 4);
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(13));
    XSTS((R(5)+0x90ull), x14_, 4);
    XSTS((R(5)+0x94ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x138e0c6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138e3f0(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x3_ = XLD((R(7)), 4);
    rt_ucomi(&F, x3_.f[0], (x9_).f[0]);
    x14_ = XLDS((R(4)+0xd0ull), 16);
    if (CC_BE(&F)) { goto L_138e0f5; }
    goto L_138e0d9;
L_138e0d9:
    x0_ = XLD((R(7)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x10_).f[0]);
    if (CC_BE(&F)) { goto L_138e0f5; }
    goto L_138e0e4;
L_138e0e4:
    R(2) = (uint32_t)(0x5ull);
    STS32((R(5)+0x90ull), 0xaull);
    goto L_138e104;
L_138e0f5:
    R(2) = (uint32_t)(0x1ull);
    STS32((R(5)+0x90ull), 0x2ull);
    goto L_138e104;
L_138e104:
    x2_ = XLD((R(7)+0x4ull), 4);
    x4_ = XLD((R(3)+0xcull), 4);
    x0_ = x2_;
    x13_ = XLDS(0x1f70010ull, 4);
    x_SUBSS(&x0_, x6_);
    x12_ = XLDS(0x1f6e15cull, 4);
    rt_ucomi(&F, x0_.f[0], (x4_).f[0]);
    if (CC_A(&F)) { goto L_138e18a; }
    goto L_138e12c;
L_138e12c:
    x0_ = x2_;
    x_ADDSS(&x0_, x6_);
    rt_ucomi(&F, x4_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_138e18a; }
    goto L_138e138;
L_138e138:
    x0_ = XLD((R(3)), 4);
    x_SUBSS(&x3_, x9_);
    x1_ = x2_;
    XSTS((R(4)+0x70ull), x0_, 4);
    x_ADDSS(&x1_, XLD((R(3)+0x4ull), 4));
    x0_ = XLD(0x21cf2b4ull, 4);
    x_SUBSS(&x4_, x2_);
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 4);
    x_ADDSS(&x3_, x7_);
    XSTS((R(5)+0xffffffffffffff94ull), x8_, 4);
    XSTS((R(4)+0x74ull), x1_, 4);
    x1_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x7cull), x4_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x3_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    goto L_138e1eb;
L_138e18a:
    rt_ucomi(&F, x12_.f[0], (x8_).f[0]);
    if (CC_BE(&F)) { goto L_138e232; }
    goto L_138e194;
L_138e194:
    x0_ = XLD((R(3)), 4);
    x_ADDSS(&x3_, x7_);
    x_ADDSS(&x2_, XLD((R(3)+0x4ull), 4));
    x1_ = XLD(0x21cf2b0ull, 4);
    R(2) = (uint32_t)(0x4ull);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = x8_;
    x_XORPS(&x0_, x13_);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 4);
    XSTS((R(4)+0x7cull), x0_, 4);
    x0_ = XLD(0x21cf2b4ull, 4);
    x_ADDSS(&x2_, x8_);
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x3_, 4);
    STS32((R(5)+0xffffffffffffff8cull), 0x0ull);
    XSTS((R(4)+0x74ull), x2_, 4);
    goto L_138e1eb;
L_138e1eb:
    STS64((R(4)+0x40ull), R(6));
    R(8) = (R(5)+0xffffffffffffff80ull);
    STS64((R(4)+0x38ull), R(14));
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x30ull), R(12));
    R(9) = R(13);
    STS64((R(4)+0x28ull), R(15));
    XSTS((R(4)+0x20ull), x11_, 4);
    XSTS((R(4)+0x78ull), x9_, 4);
    XSTS((R(5)+0xffffffffffffff80ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff9cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x138e232ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1389880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_138e232;
L_138e232:
    x2_ = XLD((R(7)), 4);
    x1_ = XLD((R(3)+0x8ull), 4);
    x0_ = x2_;
    R(13) = LDS64((R(4)+0x1a8ull));
    x_SUBSS(&x0_, x6_);
    R(12) = LDS64((R(4)+0x1a0ull));
    rt_ucomi(&F, x0_.f[0], (x1_).f[0]);
    if (CC_A(&F)) { goto L_138e2c5; }
    goto L_138e257;
L_138e257:
    x0_ = x2_;
    x_ADDSS(&x0_, x6_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_BE(&F)) { goto L_138e2c5; }
    goto L_138e263;
L_138e263:
    R(2) = (uint32_t)(LDS32((R(5)+0x90ull)));
    x_SUBSS(&x1_, x2_);
    x0_ = x2_;
    XSTS((R(5)+0xffffffffffffff80ull), x7_, 4);
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x2_ = XLD((R(7)+0x4ull), 4);
    x_SUBSS(&x2_, x10_);
    XSTS((R(4)+0x78ull), x1_, 4);
    x1_ = XLD(0x21cf2b0ull, 4);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    x_ADDSS(&x2_, x8_);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(5)+0xffffffffffffff88ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff9cull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff84ull), x2_, 4);
    goto L_138e333;
L_138e2c5:
    rt_ucomi(&F, x12_.f[0], (x7_).f[0]);
    if (CC_BE(&F)) { goto L_138e380; }
    goto L_138e2cf;
L_138e2cf:
    x1_ = XLD(0x21cf2b0ull, 4);
    x0_ = x2_;
    x_ADDSS(&x0_, XLD((R(3)), 4));
    x_ADDSS(&x2_, x7_);
    STS64((R(5)+0xffffffffffffff84ull), 0x0ull);
    R(2) = (uint32_t)(0x8ull);
    x_ADDSS(&x0_, x7_);
    x_SUBSS(&x9_, x2_);
    XSTS((R(4)+0x70ull), x0_, 4);
    x0_ = x7_;
    x_XORPS(&x0_, x13_);
    XSTS((R(5)+0xffffffffffffff80ull), x9_, 4);
    XSTS((R(4)+0x78ull), x0_, 4);
    x0_ = XLD((R(3)+0x4ull), 4);
    XSTS((R(4)+0x74ull), x0_, 4);
    x0_ = XLD(0x21cf2b4ull, 4);
    XSTS((R(5)+0xffffffffffffff94ull), x0_, 4);
    XSTS((R(5)+0xffffffffffffff9cull), x0_, 4);
    x0_ = XLD((R(7)+0x4ull), 4);
    goto L_138e333;
L_138e333:
    R(0) = LDS64((R(5)+0xd8ull));
    R(8) = (R(5)+0xffffffffffffff80ull);
    R(9) = LDS64((R(5)+0xb8ull));
    R(1) = (R(4)+0x70ull);
    STS64((R(4)+0x40ull), R(6));
    STS64((R(4)+0x38ull), R(14));
    STS64((R(4)+0x30ull), R(0));
    STS64((R(4)+0x28ull), R(15));
    XSTS((R(4)+0x20ull), x11_, 4);
    XSTS((R(4)+0x7cull), x10_, 4);
    XSTS((R(5)+0xffffffffffffff90ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff98ull), x1_, 4);
    XSTS((R(5)+0xffffffffffffff8cull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x138e380ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_1389880(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    goto L_138e380;
L_138e380:
    x12_ = XLDS((R(4)+0xf0ull), 16);
    x11_ = XLDS((R(4)+0x100ull), 16);
    x8_ = XLDS((R(4)+0x130ull), 16);
    x7_ = XLDS((R(4)+0x140ull), 16);
    R(15) = LDS64((R(4)+0x160ull));
    R(14) = LDS64((R(4)+0x168ull));
    R(6) = LDS64((R(4)+0x198ull));
    x13_ = XLDS((R(4)+0xe0ull), 16);
    goto L_138e3c4;
L_138e3c4:
    R(11) = (R(4)+0x170ull);
    x6_ = XLD((R(11)+0xffffffffffffffe0ull), 16);
    x9_ = XLD((R(11)+0xffffffffffffffb0ull), 16);
    x10_ = XLD((R(11)+0xffffffffffffffa0ull), 16);
    R(4) = R(11);
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(7) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(3) = v_;
    }
    { uint64_t v_ = LDS64(R(4)); R(4) += 8;
    R(5) = v_;
    }
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}

void F_138e3f0(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_138e3f0:
    R(0) = R(4);
    XST((R(0)+0x20ull), x3_, 4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffe08ull);
    { uint64_t a_ = R(4), b_ = 0x2b8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    R(9) = LD64((R(5)+0x248ull));
    R(11) = R(1);
    R(1) = LD64((R(5)+0x250ull));
    R(10) = R(2);
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(6) = R(8);
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x_XORPS(&x7_, x7_);
    { uint64_t a_ = LD32((R(9))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    x4_ = XLD((R(10)), 4);
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    ST8((R(5)+0x223ull), CC_NE(&F));
    { uint64_t a_ = LD32((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    ST8((R(5)+0x203ull), CC_NE(&F));
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    x11_ = XLD(0x21cf2b4ull, 4);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    x12_ = XLD(0x21cf2b0ull, 4);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    R(0) = (uint32_t)(LD8((R(9)+0x4ull)));
    ST8((R(5)+0x24aull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+0x5ull)));
    ST8((R(5)+0x24bull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(9)+0x6ull)));
    ST8((R(5)+0x21bull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x4ull)));
    ST8((R(5)+0x252ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x5ull)));
    ST8((R(5)+0x253ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x6ull)));
    STS64((R(4)+0x5cull), 0x0ull);
    R(3) = (uint32_t)(LDS32((R(4)+0x5cull)));
    R(8) = (uint32_t)(LDS32((R(4)+0x60ull)));
    STS64((R(4)+0x64ull), 0x0ull);
    R(2) = (uint32_t)(LDS32((R(4)+0x64ull)));
    R(1) = (uint32_t)(LDS32((R(4)+0x68ull)));
    ST8((R(5)+0x20bull), (uint64_t)(uint8_t)R(0));
    STS32((R(4)+0x50ull), 0x0ull);
    R(0) = (uint32_t)(LDS32((R(4)+0x50ull)));
    STS32((R(4)+0x6cull), 0x0ull);
    R(7) = (uint32_t)(LDS32((R(4)+0x6cull)));
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x54ull), x12_, 4);
    XSTS((R(4)+0x58ull), x11_, 4);
    XST((R(5)+0xffffffffffffff9cull), x12_, 4);
    XST((R(5)+0xffffffffffffffa0ull), x11_, 4);
    XST((R(5)+0xffffffffffffffdcull), x12_, 4);
    XST((R(5)+0xffffffffffffffe0ull), x11_, 4);
    XST((R(5)+0x1cull), x12_, 4);
    XST((R(5)+0x20ull), x11_, 4);
    ST16((R(5)+0x220ull), 0x0ull);
    ST8((R(5)+0x222ull), 0x1ull);
    ST16((R(5)+0x248ull), 0x0ull);
    ST16((R(5)+0x218ull), 0x0ull);
    ST8((R(5)+0x21aull), 0x0ull);
    ST16((R(5)+0x200ull), 0x0ull);
    ST8((R(5)+0x202ull), 0x1ull);
    ST16((R(5)+0x250ull), 0x0ull);
    ST16((R(5)+0x208ull), 0x0ull);
    ST8((R(5)+0x20aull), 0x0ull);
    ST32((R(5)+0xffffffffffffff80ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+0xffffffffffffffb4ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xffffffffffffffc8ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(8));
    ST32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(2));
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(1));
    ST32((R(5)+0xfffffffffffffff4ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0x8ull), 0x0ull);
    ST32((R(5)+0x24ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x34ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0x48ull), 0x0ull);
    x15_ = XLD((R(5)+0x238ull), 4);
    x1_ = x4_;
    x13_ = XLD((R(11)), 4);
    x0_ = x15_;
    x14_ = XLD((R(11)+0x4ull), 4);
    x6_ = x13_;
    x_ADDSS(&x1_, XLDS(0x1f6dca8ull, 4));
    x5_ = XLD((R(10)+0x4ull), 4);
    x9_ = x14_;
    XSTS((R(4)+0x40ull), x0_, 4);
    x2_ = x5_;
    x_ADDSS(&x2_, XLDS(0x1f6dca8ull, 4));
    XSTS((R(4)+0x4cull), x0_, 4);
    x0_ = x14_;
    XST((R(5)+0x210ull), x0_, 4);
    x_SUBSS(&x6_, x1_);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    x3_ = x1_;
    x_DIVSS(&x3_, x4_);
    STS32((R(4)+0x34ull), 0x0ull);
    STS32((R(4)+0x38ull), 0xc61c3f9aull);
    STS32((R(4)+0x3cull), 0xc61c3f9aull);
    x_SUBSS(&x9_, x2_);
    XST((R(5)+0xffffffffffffff84ull), x6_, 4);
    x0_ = x6_;
    XST((R(5)+0xffffffffffffff8cull), x6_, 4);
    x6_ = XLD((R(6)), 4);
    x4_ = x2_;
    rt_ucomi(&F, x6_.f[0], (x12_).f[0]);
    x_UNPCKLPS(&x0_, x9_);
    XST((R(5)+0xffffffffffffff88ull), x9_, 4);
    XST((R(5)+0x10ull), x9_, 4);
    XST((R(5)+0x100ull), x0_, 16);
    XST((R(5)+0xffffffffffffffccull), x0_, 8);
    x0_ = x13_;
    XST((R(5)+0x238ull), x0_, 4);
    XST((R(5)+0xcull), x0_, 4);
    x0_ = XLDS(0x1f70300ull, 16);
    x_DIVSS(&x4_, x5_);
    XST((R(5)+0xd8ull), x0_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0xd4ull), x15_, 4);
    R(0) = (uint32_t)(LD32((R(5)+0xd4ull)));
    memcpy(&x0_, &x3_, 4);
    XSTS((R(4)+0x30ull), x0_, 16);
    STS32((R(4)+0x38ull), 0xc61c3f9aull);
    STS32((R(4)+0x3cull), 0xc61c3f9aull);
    x9_ = XLDS((R(4)+0x30ull), 16);
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x44ull), x13_, 4);
    memcpy(&x9_, &x3_, 4);
    XSTS((R(4)+0x48ull), x14_, 4);
    x_SHUFPS(&x9_, x9_, 225);
    memcpy(&x9_, &x4_, 4);
    XST((R(5)+0xffffffffffffff94ull), x15_, 4);
    x_SHUFPS(&x9_, x9_, 225);
    XSTS((R(4)+0x30ull), x9_, 16);
    STS32((R(4)+0x30ull), 0x0ull);
    STS32((R(4)+0x38ull), 0xc61c3f9aull);
    STS32((R(4)+0x3cull), 0xc61c3f9aull);
    x10_ = XLDS((R(4)+0x30ull), 16);
    XST((R(5)+0x14ull), x15_, 4);
    x_SHUFPS(&x10_, x10_, 225);
    memcpy(&x10_, &x4_, 4);
    x_SHUFPS(&x10_, x10_, 225);
    XSTS((R(4)+0x30ull), x10_, 16);
    XST((R(5)+0x38ull), x10_, 16);
    XST((R(5)+0xe8ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 16);
    XST((R(5)+0xfffffffffffffff8ull), x9_, 16);
    if (CC_P(&F)) { goto L_138e787; }
    goto L_138e774;
L_138e774:
    if (CC_NE(&F)) { goto L_138e787; }
    goto L_138e776;
L_138e776:
    x0_ = XLD((R(6)+0x4ull), 4);
    rt_ucomi(&F, x0_.f[0], (x11_).f[0]);
    if (CC_P(&F)) { goto L_138e787; }
    goto L_138e781;
L_138e781:
    if (CC_E(&F)) { goto L_138e942; }
    goto L_138e787;
L_138e787:
    x8_ = XLD((R(6)+0x4ull), 4);
    R(0) = (R(5)+0xffffffffffffffccull);
    x0_ = x15_;
    STS64((R(4)+0x20ull), R(0));
    x_ADDSS(&x0_, x7_);
    x_ADDSS(&x14_, x8_);
    x_ADDSS(&x13_, x6_);
    R(9) = (R(5)+0xffffffffffffff8cull);
    R(8) = (R(4)+0x44ull);
    R(2) = (R(4)+0x30ull);
    XSTS((R(4)+0x40ull), x0_, 4);
    R(1) = (R(5)+0xd8ull);
    XSTS((R(4)+0x34ull), x14_, 4);
    XSTS((R(4)+0x30ull), x13_, 4);
    R(4) -= 8; STS64(R(4), 0x138e7d6ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138c970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    rt_ucomi(&F, x8_.f[0], (x7_).f[0]);
    x0_ = XLD((R(0)), 16);
    XSTS((R(4)+0x44ull), x13_, 4);
    XST((R(5)+0xd8ull), x0_, 16);
    XSTS((R(4)+0x70ull), x0_, 16);
    x0_ = XLDS((R(4)+0x40ull), 4);
    XSTS((R(4)+0x4cull), x0_, 4);
    XSTS((R(4)+0x48ull), x14_, 4);
    if (CC_P(&F)) { goto L_138e8b0; }
    goto L_138e809;
L_138e809:
    if (CC_NE(&F)) { goto L_138e8b0; }
    goto L_138e80f;
L_138e80f:
    rt_ucomi(&F, x6_.f[0], (x7_).f[0]);
    if (CC_P(&F)) { goto L_138e81a; }
    goto L_138e814;
L_138e814:
    if (CC_E(&F)) { goto L_138e942; }
    goto L_138e81a;
L_138e81a:
    x0_ = XLD((R(5)+0x238ull), 4);
    x_ADDSS(&x6_, x6_);
    x7_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x_ADDSS(&x8_, x8_);
    R(0) = (R(5)+0xffffffffffffffccull);
    R(9) = (R(5)+0xffffffffffffff8cull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x44ull);
    x_DIVSS(&x6_, XLD((R(10)), 4));
    R(2) = (R(5)+0x210ull);
    R(1) = (R(4)+0x30ull);
    x_DIVSS(&x8_, XLD((R(10)+0x4ull), 4));
    x_SUBSS(&x0_, x6_);
    x6_ = x15_;
    x_SUBSS(&x6_, XLDS(0x1e61018ull, 4));
    x_SUBSS(&x7_, x8_);
    XST((R(5)+0x238ull), x0_, 4);
    XST((R(5)+0x210ull), x0_, 4);
    XST((R(5)+0x214ull), x7_, 4);
    R(4) -= 8; STS64(R(4), 0x138e88bull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138c970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    x0_ = XLD((R(5)+0x238ull), 4);
    XST((R(5)+0xcull), x0_, 4);
    XST((R(5)+0x10ull), x7_, 4);
    x10_ = XLD((R(0)), 16);
    XST((R(5)+0x14ull), x6_, 4);
    XST((R(5)+0x38ull), x10_, 16);
    goto L_138e942;
L_138e8b0:
    x0_ = XLD((R(5)+0x210ull), 4);
    x_ADDSS(&x6_, x6_);
    x7_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x_ADDSS(&x8_, x8_);
    R(0) = (R(5)+0xffffffffffffffccull);
    R(9) = (R(5)+0xffffffffffffff8cull);
    STS64((R(4)+0x20ull), R(0));
    R(8) = (R(4)+0x44ull);
    x_DIVSS(&x6_, XLD((R(10)), 4));
    R(2) = (R(4)+0x30ull);
    R(1) = (R(5)+0xe8ull);
    x_DIVSS(&x8_, XLD((R(10)+0x4ull), 4));
    x_SUBSS(&x7_, x6_);
    x6_ = x15_;
    x_SUBSS(&x6_, XLDS(0x1e61018ull, 4));
    x_SUBSS(&x0_, x8_);
    XSTS((R(4)+0x30ull), x7_, 4);
    XST((R(5)+0x210ull), x0_, 4);
    XSTS((R(4)+0x34ull), x0_, 4);
    R(4) -= 8; STS64(R(4), 0x138e91dull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_138c970(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    XST((R(5)+0xffffffffffffff8cull), x7_, 4);
    XST((R(5)+0xffffffffffffff94ull), x6_, 4);
    x0_ = XLD((R(0)), 16);
    XST((R(5)+0xe8ull), x0_, 16);
    XST((R(5)+0xffffffffffffffb8ull), x0_, 16);
    x0_ = XLD((R(5)+0x210ull), 4);
    XST((R(5)+0xffffffffffffff90ull), x0_, 4);
    goto L_138e942;
L_138e942:
    x8_ = XLDS(0x1f6db88ull, 4);
    x7_ = XLDS(0x1f6dfd4ull, 4);
    x1_ = x8_;
    R(1) = LD64((R(5)+0x228ull));
    x0_ = XLD((R(5)+0xffffffffffffff84ull), 4);
    x6_ = XLDS((R(4)+0x40ull), 4);
    XST((R(5)+0x4cull), x0_, 4);
    x0_ = XLD((R(5)+0xffffffffffffff88ull), 4);
    x5_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0x4ull), 4);
    x3_ = XLD((R(1)+0x8ull), 4);
    x2_ = XLD((R(1)+0xcull), 4);
    XST((R(5)+0x50ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    XST((R(5)+0x94ull), x6_, 4);
    x6_ = XLDS(0x1f6da9cull, 4);
    XST((R(5)+0x90ull), x14_, 4);
    x14_ = XLD((R(5)+0xd8ull), 16);
    ST32((R(5)+0x64ull), (uint64_t)(uint32_t)R(3));
    x_MINSS(&x1_, x0_);
    XST((R(5)+0x8cull), x13_, 4);
    XST((R(5)+0x54ull), x15_, 4);
    x_XORPS(&x13_, x13_);
    x_XORPS(&x0_, x0_);
    XST((R(5)+0x5cull), x12_, 4);
    x_MAXSS(&x0_, x4_);
    XST((R(5)+0x60ull), x11_, 4);
    XST((R(5)+0x9cull), x12_, 4);
    x_MULSS(&x1_, x7_);
    ST32((R(5)+0x74ull), (uint64_t)(uint32_t)R(7));
    XST((R(5)+0xa0ull), x11_, 4);
    XST((R(5)+0x78ull), x9_, 16);
    ST32((R(5)+0x88ull), 0x0ull);
    x_ADDSS(&x1_, x6_);
    ST32((R(5)+0xa4ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xb4ull), (uint64_t)(uint32_t)R(7));
    XST((R(5)+0xb8ull), x14_, 16);
    ST32((R(5)+0xc8ull), 0x0ull);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x50ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x51ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x52ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x53ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff98ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0xffffffffffffff99ull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(5)+0x230ull));
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff9aull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x5_ = XLD((R(1)), 4);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff9bull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x4_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x58ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x3_ = XLD((R(1)+0x8ull), 4);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x59ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x2_);
    x2_ = XLD((R(1)+0xcull), 4);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x5aull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x5bull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffd9ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffdaull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    R(12) = (uint32_t)(LD32((R(5)+0x220ull)));
    R(13) = (uint32_t)(LD32((R(5)+0x248ull)));
    R(6) = (uint32_t)(LD32((R(5)+0x200ull)));
    R(14) = (uint32_t)(LD32((R(5)+0x250ull)));
    R(15) = (uint32_t)(LD32((R(5)+0x208ull)));
    STS32((R(4)+0x64ull), (uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x68ull), (uint64_t)(uint32_t)R(13));
    x_MAXSS(&x13_, x2_);
    ST32((R(5)+0xffffffffffffffacull), (uint64_t)(uint32_t)R(12));
    x_XORPS(&x0_, x0_);
    ST8((R(5)+0xffffffffffffffdbull), (uint64_t)(uint8_t)R(0));
    x_MAXSS(&x0_, x5_);
    ST32((R(5)+0xffffffffffffffb0ull), (uint64_t)(uint32_t)R(13));
    x1_ = x8_;
    ST32((R(5)+0x6cull), (uint64_t)(uint32_t)R(12));
    ST32((R(5)+0x70ull), (uint64_t)(uint32_t)R(13));
    ST32((R(5)+0xffffffffffffffecull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xfffffffffffffff0ull), (uint64_t)(uint32_t)R(14));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x18ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x19ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x1aull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x1bull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x98ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x8_;
    x_MINSS(&x8_, x13_);
    ST8((R(5)+0x99ull), (uint64_t)(uint8_t)R(0));
    x_MINSS(&x1_, x0_);
    x_MULSS(&x8_, x7_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x8_, x6_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0x9aull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x8_).f[0]);
    ST8((R(5)+0x9bull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x218ull)));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffffa8ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x68ull), (uint64_t)(uint32_t)R(0));
    R(8) = LD64((R(5)+0x240ull));
    ST32((R(5)+0xffffffffffffffe8ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x2cull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0x30ull), (uint64_t)(uint32_t)R(14));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    R(2) = R(1);
    ST32((R(5)+0x28ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xacull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xb0ull), (uint64_t)(uint32_t)R(14));
    ST32((R(5)+0xa8ull), (uint64_t)(uint32_t)R(15));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138edf5; }
    goto L_138eda5;
L_138eda5:
    x0_ = XLDS((R(4)+0x44ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x4cull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x50ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    XST((R(2)+0x10ull), x12_, 4);
    XST((R(2)+0x14ull), x11_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(13));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(2)+0x2cull), x14_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_138ee17;
L_138edf5:
    R(2) = (R(4)+0x44ull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138ee02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x240ull));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x218ull)));
    goto L_138ee17;
L_138ee17:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    R(2) = R(1);
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138ee77; }
    goto L_138ee24;
L_138ee24:
    x0_ = XLD((R(5)+0xffffffffffffff8cull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff94ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    x0_ = XLD((R(5)+0xe8ull), 16);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff98ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    XST((R(2)+0x10ull), x12_, 4);
    XST((R(2)+0x14ull), x11_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(13));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(2)+0x2cull), x0_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_138ee98;
L_138ee77:
    R(2) = (R(5)+0xffffffffffffff8cull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138ee83ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x240ull));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x218ull)));
    goto L_138ee98;
L_138ee98:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    R(2) = R(1);
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138eef2; }
    goto L_138eea5;
L_138eea5:
    x0_ = XLD((R(5)+0x4cull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0x54ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0x58ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    XST((R(2)+0x10ull), x12_, 4);
    XST((R(2)+0x14ull), x11_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(13));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(2)+0x2cull), x9_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_138ef0d;
L_138eef2:
    R(2) = (R(5)+0x4cull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138eefeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x240ull));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138ef0d;
L_138ef0d:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138ef6d; }
    goto L_138ef1a;
L_138ef1a:
    x0_ = XLD((R(5)+0x100ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xd4ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffd8ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x12_, 4);
    XST((R(1)+0x14ull), x11_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(15));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(14));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(1)+0x2cull), x9_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_138ef88;
L_138ef6d:
    R(2) = (R(5)+0xffffffffffffffccull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138ef79ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x240ull));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138ef88;
L_138ef88:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138efe2; }
    goto L_138ef95;
L_138ef95:
    x0_ = XLD((R(5)+0xcull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x14ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x18ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x12_, 4);
    XST((R(1)+0x14ull), x11_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(15));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(14));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(1)+0x2cull), x10_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_138effd;
L_138efe2:
    R(2) = (R(5)+0xcull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138efeeull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x240ull));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138effd;
L_138effd:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138f060; }
    goto L_138f00a;
L_138f00a:
    x0_ = XLD((R(5)+0x8cull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x94ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x98ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x12_, 4);
    XST((R(1)+0x14ull), x11_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(15));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(14));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(1)+0x2cull), x14_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_138f07e;
L_138f060:
    R(2) = (R(5)+0x8cull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138f06full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x240ull));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138f07e;
L_138f07e:
    R(3) = LD64((R(5)+0x258ull));
    R(1) = R(8);
    R(2) = (uint32_t)(LD16((R(3))));
    R(4) -= 8; STS64(R(4), 0x138f090ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(7) = LD64((R(5)+0x240ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x138f0a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138f0b4ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138f0c3ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138f0d2ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138f0e1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x260ull));
    R(11) = (R(4)+0x2b8ull);
    { uint64_t a_ = LD16((R(3))), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)), r_);
    }
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    { uint64_t a_ = LD16((R(0))), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(0)), r_);
    }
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

void F_138f150(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r10_ = c->r[10], r11_ = c->r[11], r12_ = c->r[12], r13_ = c->r[13], r14_ = c->r[14], r15_ = c->r[15]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_138f150:
    R(0) = R(4);
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(12); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(13); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(15); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xfffffffffffffde8ull);
    { uint64_t a_ = R(4), b_ = 0x2d8ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    XST((R(0)+0xffffffffffffffa8ull), x6_, 16);
    R(8) = R(1);
    R(1) = LD64((R(5)+0x268ull));
    XST((R(0)+0xffffffffffffff98ull), x7_, 16);
    x7_ = XLD((R(2)), 4);
    x4_ = XLD((R(8)), 4);
    x6_ = x7_;
    XST((R(0)+0xffffffffffffff88ull), x8_, 16);
    x_SUBSS(&x6_, x2_);
    x8_ = XLD((R(2)+0x4ull), 4);
    x0_ = x4_;
    R(2) = LD64((R(5)+0x260ull));
    x5_ = x8_;
    x2_ = XLD((R(5)+0x250ull), 4);
    x_SUBSS(&x5_, x3_);
    x3_ = XLD((R(8)+0x4ull), 4);
    x1_ = x4_;
    XST((R(0)+0xffffffffffffff78ull), x9_, 16);
    { uint64_t a_ = LD32((R(2))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    XST((R(0)+0xffffffffffffff68ull), x10_, 16);
    XST((R(0)+0xffffffffffffff58ull), x11_, 16);
    XST((R(0)+0xffffffffffffff48ull), x12_, 16);
    XST((R(0)+0xffffffffffffff38ull), x13_, 16);
    XST((R(0)+0xffffffffffffff28ull), x14_, 16);
    XST((R(0)+0xffffffffffffff18ull), x15_, 16);
    x_XORPS(&x10_, x10_);
    x11_ = XLD(0x21cf2b0ull, 4);
    ST8((R(5)+0x23bull), CC_NE(&F));
    x12_ = XLD(0x21cf2b4ull, 4);
    R(0) = (uint32_t)(LD8((R(2)+0x4ull)));
    { uint64_t a_ = LD32((R(1))), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFFFFFFFull;
    FL(F_SUB, 32, a_, b_, r_);
    }
    ST8((R(5)+0x262ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x5ull)));
    ST8((R(5)+0x223ull), CC_NE(&F));
    ST8((R(5)+0x263ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(2)+0x6ull)));
    ST8((R(5)+0x233ull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x4ull)));
    ST8((R(5)+0x26aull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x5ull)));
    x_UNPCKLPS(&x0_, x3_);
    ST8((R(5)+0x26bull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD8((R(1)+0x6ull)));
    XSTS((R(4)+0x38ull), x2_, 4);
    R(9) = (uint32_t)(LDS32((R(4)+0x38ull)));
    STS32((R(4)+0x54ull), 0x0ull);
    R(3) = (uint32_t)(LDS32((R(4)+0x54ull)));
    STS32((R(4)+0x64ull), 0x0ull);
    R(7) = (uint32_t)(LDS32((R(4)+0x64ull)));
    ST8((R(5)+0x22bull), (uint64_t)(uint8_t)R(0));
    XSTS((R(4)+0x4cull), x11_, 4);
    XSTS((R(4)+0x50ull), x12_, 4);
    XST((R(5)+0xcull), x11_, 4);
    XST((R(5)+0x10ull), x12_, 4);
    XST((R(5)+0x4cull), x11_, 4);
    XST((R(5)+0x50ull), x12_, 4);
    XST((R(5)+0x8cull), x11_, 4);
    XST((R(5)+0x90ull), x12_, 4);
    ST16((R(5)+0x238ull), 0x0ull);
    ST8((R(5)+0x23aull), 0x1ull);
    ST16((R(5)+0x260ull), 0x0ull);
    ST16((R(5)+0x230ull), 0x0ull);
    ST8((R(5)+0x232ull), 0x0ull);
    ST16((R(5)+0x220ull), 0x0ull);
    ST8((R(5)+0x222ull), 0x1ull);
    ST16((R(5)+0x268ull), 0x0ull);
    ST16((R(5)+0x228ull), 0x0ull);
    ST8((R(5)+0x22aull), 0x0ull);
    STS32((R(4)+0x78ull), 0x0ull);
    ST32((R(5)+0x14ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x24ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0x38ull), 0x0ull);
    ST32((R(5)+0x54ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0x64ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0x78ull), 0x0ull);
    ST32((R(5)+0x94ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xa4ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xb8ull), 0x0ull);
    XST((R(5)+0xe0ull), x0_, 16);
    XSTS((R(4)+0x3cull), x0_, 8);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(9));
    R(1) = LD64((R(5)+0x240ull));
    x_SUBSS(&x1_, x7_);
    x_DIVSS(&x7_, x6_);
    STS64((R(4)+0x20ull), 0x3f800000ull);
    STS32((R(4)+0x2cull), 0x0ull);
    ST32((R(5)+0xffffffffffffff94ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffa4ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xffffffffffffffb8ull), 0x0ull);
    ST32((R(5)+0xffffffffffffffd4ull), (uint64_t)(uint32_t)R(3));
    ST32((R(5)+0xffffffffffffffe4ull), (uint64_t)(uint32_t)R(7));
    ST32((R(5)+0xfffffffffffffff8ull), 0x0ull);
    x_XORPS(&x14_, x14_);
    XST((R(5)+0xd0ull), x2_, 4);
    x15_ = XLDS((R(4)+0x20ull), 16);
    R(0) = (uint32_t)(LD32((R(5)+0xd0ull)));
    x0_ = x1_;
    XSTS((R(4)+0x7cull), x1_, 4);
    x_UNPCKLPS(&x0_, x3_);
    x9_ = x1_;
    XST((R(5)+0xf0ull), x0_, 16);
    XST((R(5)+0xfffffffffffffffcull), x0_, 8);
    x0_ = x3_;
    x_SUBSS(&x0_, x8_);
    x_SHUFPS(&x15_, x15_, 210);
    x_DIVSS(&x8_, x5_);
    ST32((R(5)+0x44ull), (uint64_t)(uint32_t)R(0));
    memcpy(&x15_, &x7_, 4);
    XST((R(5)+0xc4ull), x2_, 4);
    R(10) = (uint32_t)(LD32((R(5)+0xc4ull)));
    x_UNPCKLPS(&x9_, x0_);
    XST((R(5)+0x100ull), x9_, 16);
    XST((R(5)+0x3cull), x9_, 8);
    x9_ = x4_;
    x_UNPCKLPS(&x9_, x0_);
    x_SHUFPS(&x15_, x15_, 201);
    XSTS((R(4)+0x20ull), x15_, 16);
    STS32((R(4)+0x20ull), 0x3f800000ull);
    STS32((R(4)+0x24ull), 0x3f800000ull);
    x13_ = XLDS((R(4)+0x20ull), 16);
    ST32((R(5)+0x4ull), (uint64_t)(uint32_t)R(10));
    XST((R(5)+0xffffffffffffff80ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_SHUFPS(&x13_, x13_, 210);
    memcpy(&x13_, &x7_, 4);
    XST((R(5)+0x110ull), x9_, 16);
    x7_ = XLDS(0x1f6dfd4ull, 4);
    x_SHUFPS(&x13_, x13_, 39);
    memcpy(&x13_, &x8_, 4);
    XST((R(5)+0x7cull), x9_, 8);
    x9_ = XLDS(0x1f6db88ull, 4);
    x_SHUFPS(&x13_, x13_, 57);
    x1_ = x9_;
    XSTS((R(4)+0x20ull), x13_, 16);
    STS32((R(4)+0x20ull), 0x0ull);
    STS64((R(4)+0x24ull), 0x3f800000ull);
    x5_ = XLDS((R(4)+0x20ull), 16);
    XSTS((R(4)+0x38ull), x2_, 4);
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    x_SHUFPS(&x5_, x5_, 147);
    memcpy(&x5_, &x8_, 4);
    XST((R(5)+0xffffffffffffff84ull), x2_, 4);
    x_SHUFPS(&x5_, x5_, 57);
    XST((R(5)+0x120ull), x5_, 16);
    ST32((R(5)+0x84ull), (uint64_t)(uint32_t)R(0));
    XST((R(5)+0xa8ull), x5_, 16);
    x5_ = XLD((R(1)), 4);
    x_MAXSS(&x0_, x5_);
    XST((R(5)+0xffffffffffffff8cull), x11_, 4);
    XST((R(5)+0xffffffffffffff90ull), x12_, 4);
    XST((R(5)+0xffffffffffffffbcull), x4_, 4);
    XST((R(5)+0xffffffffffffffc0ull), x3_, 4);
    XST((R(5)+0xffffffffffffffc4ull), x2_, 4);
    x_MINSS(&x1_, x0_);
    XST((R(5)+0xffffffffffffffccull), x11_, 4);
    XST((R(5)+0xffffffffffffffd0ull), x12_, 4);
    XSTS((R(4)+0x68ull), x14_, 16);
    XST((R(5)+0x28ull), x15_, 16);
    x_MULSS(&x1_, x7_);
    XST((R(5)+0x68ull), x13_, 16);
    XST((R(5)+0xffffffffffffffa8ull), x13_, 16);
    XST((R(5)+0xffffffffffffffe8ull), x14_, 16);
    x6_ = XLDS(0x1f6da9cull, 4);
    x_XORPS(&x0_, x0_);
    x_ADDSS(&x1_, x6_);
    x4_ = XLD((R(1)+0x4ull), 4);
    x3_ = XLD((R(1)+0x8ull), 4);
    x_MAXSS(&x0_, x4_);
    x2_ = XLD((R(1)+0xcull), 4);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x48ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x49ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4aull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x4bull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x8ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x9ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xaull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xbull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff88ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0xffffffffffffff89ull), (uint64_t)(uint8_t)R(0));
    R(1) = LD64((R(5)+0x248ull));
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x2_);
    x5_ = XLD((R(1)), 4);
    x4_ = XLD((R(1)+0x4ull), 4);
    x_MULSS(&x1_, x7_);
    x3_ = XLD((R(1)+0x8ull), 4);
    x2_ = XLD((R(1)+0xcull), 4);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff8aull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffff8bull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x48ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x49ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x4aull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x5_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x4bull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x4_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x88ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x89ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x2_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x8aull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(12) = (uint32_t)(LD32((R(5)+0x238ull)));
    x_MAXSS(&x10_, x2_);
    R(13) = (uint32_t)(LD32((R(5)+0x260ull)));
    x_XORPS(&x0_, x0_);
    R(6) = (uint32_t)(LD32((R(5)+0x220ull)));
    x_MAXSS(&x0_, x5_);
    R(14) = (uint32_t)(LD32((R(5)+0x268ull)));
    R(15) = (uint32_t)(LD32((R(5)+0x228ull)));
    R(8) = LD64((R(5)+0x258ull));
    R(0) = CVTT64((double)(x1_).f[0]);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(12));
    STS32((R(4)+0x60ull), (uint64_t)(uint32_t)R(13));
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    ST32((R(5)+0x1cull), (uint64_t)(uint32_t)R(12));
    R(2) = R(1);
    ST32((R(5)+0x20ull), (uint64_t)(uint32_t)R(13));
    ST32((R(5)+0xffffffffffffff9cull), (uint64_t)(uint32_t)R(12));
    ST32((R(5)+0xffffffffffffffa0ull), (uint64_t)(uint32_t)R(13));
    x1_ = x9_;
    ST32((R(5)+0x5cull), (uint64_t)(uint32_t)R(6));
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0x8bull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    ST32((R(5)+0x60ull), (uint64_t)(uint32_t)R(14));
    x_MAXSS(&x0_, x4_);
    ST32((R(5)+0x58ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0x9cull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xa0ull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x1_, x7_);
    ST32((R(5)+0x98ull), (uint64_t)(uint32_t)R(15));
    ST32((R(5)+0xffffffffffffffdcull), (uint64_t)(uint32_t)R(6));
    ST32((R(5)+0xffffffffffffffe0ull), (uint64_t)(uint32_t)R(14));
    x_ADDSS(&x1_, x6_);
    ST32((R(5)+0xffffffffffffffd8ull), (uint64_t)(uint32_t)R(15));
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffc8ull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, x3_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x9_;
    x_MINSS(&x9_, x10_);
    x_MINSS(&x1_, x0_);
    ST8((R(5)+0xffffffffffffffc9ull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x9_, x7_);
    x_MULSS(&x1_, x7_);
    x_ADDSS(&x9_, x6_);
    x_ADDSS(&x1_, x6_);
    R(0) = CVTT64((double)(x1_).f[0]);
    ST8((R(5)+0xffffffffffffffcaull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x9_).f[0]);
    ST8((R(5)+0xffffffffffffffcbull), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x230ull)));
    STS32((R(4)+0x58ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0x18ull), (uint64_t)(uint32_t)R(0));
    ST32((R(5)+0xffffffffffffff98ull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138f8f8; }
    goto L_138f8a9;
L_138f8a9:
    x0_ = XLD((R(5)+0xe0ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LDS32((R(4)+0x48ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(9));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    XST((R(2)+0x10ull), x11_, 4);
    XST((R(2)+0x14ull), x12_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(13));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(2)+0x2cull), x14_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_138f921;
L_138f8f8:
    R(2) = (R(4)+0x3cull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138f905ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x258ull));
    R(10) = (uint32_t)(LD32((R(5)+0xc4ull)));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x230ull)));
    goto L_138f921;
L_138f921:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    R(2) = R(1);
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138f97c; }
    goto L_138f92e;
L_138f92e:
    x0_ = XLD((R(5)+0xf0ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0x8ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(10));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    XST((R(2)+0x10ull), x11_, 4);
    XST((R(2)+0x14ull), x12_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(13));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(2)+0x2cull), x15_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_138f99d;
L_138f97c:
    R(2) = (R(5)+0xfffffffffffffffcull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138f988ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x258ull));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x230ull)));
    goto L_138f99d;
L_138f99d:
    R(1) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    R(2) = R(1);
    { uint64_t a_ = R(1), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138f9f8; }
    goto L_138f9aa;
L_138f9aa:
    x0_ = XLDS((R(4)+0x7cull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(1), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(1) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff84ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(2), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(2) = r_;
    } }
    { uint64_t a_ = R(2), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(2) = r_;
    }
    XST((R(2)), x0_, 8);
    ST32((R(2)+0x8ull), (uint64_t)(uint32_t)R(1));
    R(1) = (uint32_t)(LD32((R(5)+0xffffffffffffff88ull)));
    ST32((R(2)+0xcull), (uint64_t)(uint32_t)R(1));
    XST((R(2)+0x10ull), x11_, 4);
    XST((R(2)+0x14ull), x12_, 4);
    ST32((R(2)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(2)+0x1cull), (uint64_t)(uint32_t)R(0));
    ST32((R(2)+0x20ull), (uint64_t)(uint32_t)R(12));
    ST32((R(2)+0x24ull), (uint64_t)(uint32_t)R(13));
    ST32((R(2)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(2)+0x2cull), x13_, 16);
    ST32((R(2)+0x3cull), 0x0ull);
    goto L_138fa14;
L_138f9f8:
    R(2) = (R(4)+0x7cull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138fa05ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x258ull));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138fa14;
L_138fa14:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138fa74; }
    goto L_138fa21;
L_138fa21:
    x0_ = XLD((R(5)+0x100ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xd0ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x48ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x11_, 4);
    XST((R(1)+0x14ull), x12_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(15));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(14));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(1)+0x2cull), x13_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_138fa8f;
L_138fa74:
    R(2) = (R(5)+0x3cull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138fa80ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x258ull));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138fa8f;
L_138fa8f:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138faf6; }
    goto L_138fa9c;
L_138fa9c:
    x0_ = XLD((R(5)+0x110ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x38ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    x0_ = XLD((R(5)+0x120ull), 16);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0x88ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x11_, 4);
    XST((R(1)+0x14ull), x12_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(15));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(14));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(1)+0x2cull), x0_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_138fb11;
L_138faf6:
    R(2) = (R(5)+0x7cull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138fb02ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x258ull));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138fb11;
L_138fb11:
    R(0) = (uint64_t)(int64_t)(int32_t)(LD32((R(8)+0x40ull)));
    R(1) = R(0);
    { uint64_t a_ = R(0), b_ = LD64((R(8)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_138fb6b; }
    goto L_138fb1e;
L_138fb1e:
    x0_ = XLD((R(5)+0xffffffffffffffbcull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(0), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(0) = (uint32_t)(r_);
    }
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffc4ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(1), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(1) = r_;
    } }
    { uint64_t a_ = R(1), b_ = LD64((R(8))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(1) = r_;
    }
    XST((R(1)), x0_, 8);
    ST32((R(1)+0x8ull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LD32((R(5)+0xffffffffffffffc8ull)));
    ST32((R(1)+0xcull), (uint64_t)(uint32_t)R(0));
    XST((R(1)+0x10ull), x11_, 4);
    XST((R(1)+0x14ull), x12_, 4);
    ST32((R(1)+0x18ull), (uint64_t)(uint32_t)R(3));
    ST32((R(1)+0x1cull), (uint64_t)(uint32_t)R(15));
    ST32((R(1)+0x20ull), (uint64_t)(uint32_t)R(6));
    ST32((R(1)+0x24ull), (uint64_t)(uint32_t)R(14));
    ST32((R(1)+0x28ull), (uint64_t)(uint32_t)R(7));
    XST((R(1)+0x2cull), x14_, 16);
    ST32((R(1)+0x3cull), 0x0ull);
    goto L_138fb86;
L_138fb6b:
    R(2) = (R(5)+0xffffffffffffffbcull);
    R(1) = R(8);
    R(4) -= 8; STS64(R(4), 0x138fb77ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(8) = LD64((R(5)+0x258ull));
    R(0) = (uint32_t)(LD32((R(8)+0x10ull)));
    ST32((R(8)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_138fb86;
L_138fb86:
    R(3) = LD64((R(5)+0x270ull));
    R(1) = R(8);
    R(2) = (uint32_t)(LD16((R(3))));
    R(4) -= 8; STS64(R(4), 0x138fb98ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(7) = LD64((R(5)+0x258ull));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(1) = R(7);
    R(4) -= 8; STS64(R(4), 0x138fbadull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138fbbcull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138fbcbull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138fbdaull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(3))));
    R(1) = R(7);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x5ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x138fbe9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[10] = r10_; c->r[11] = r11_; c->r[12] = r12_; c->r[13] = r13_; c->r[14] = r14_; c->r[15] = r15_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r10_ = c->r[10]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = LD64((R(5)+0x278ull));
    R(11) = (R(4)+0x2d8ull);
    { uint64_t a_ = LD16((R(3))), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(3)), r_);
    }
    x6_ = XLD((R(11)+0xffffffffffffffe8ull), 16);
    x7_ = XLD((R(11)+0xffffffffffffffd8ull), 16);
    { uint64_t a_ = LD16((R(0))), b_ = 0x6ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    ST16((R(0)), r_);
    }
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

void F_138fc50(CPU* __restrict c) {
    uint8_t* const mem_ = MEM; Flags F = {0}; F.fop = F_RAW; F.rawfl = 2; F.fsz = 64; uint64_t r0_ = c->r[0], r1_ = c->r[1], r2_ = c->r[2], r3_ = c->r[3], r4_ = c->r[4], r5_ = c->r[5], r6_ = c->r[6], r7_ = c->r[7], r8_ = c->r[8], r9_ = c->r[9], r11_ = c->r[11], r14_ = c->r[14]; XMM x0_ = c->x[0], x1_ = c->x[1], x2_ = c->x[2], x3_ = c->x[3], x4_ = c->x[4], x5_ = c->x[5], x6_ = c->x[6], x7_ = c->x[7], x8_ = c->x[8], x9_ = c->x[9], x10_ = c->x[10], x11_ = c->x[11], x12_ = c->x[12], x13_ = c->x[13], x14_ = c->x[14], x15_ = c->x[15];
L_138fc50:
    R(0) = R(4);
    ST64((R(0)+0x18ull), R(8));
    ST64((R(0)+0x10ull), R(2));
    { uint64_t v_ = R(5); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(3); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(6); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(7); R(4) -= 8; STS64(R(4), v_); }
    { uint64_t v_ = R(14); R(4) -= 8; STS64(R(4), v_); }
    R(5) = (R(0)+0xffffffffffffffb8ull);
    { uint64_t a_ = R(4), b_ = 0x120ull, r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    R(4) = r_;
    }
    x0_ = XLD((R(1)+0xcull), 4);
    R(6) = R(9);
    x4_ = XLD((R(1)), 4);
    R(7) = R(1);
    x1_ = XLD((R(1)+0x4ull), 4);
    x2_ = XLD((R(1)+0x8ull), 4);
    XST((R(0)+0xffffffffffffffc8ull), x6_, 16);
    XST((R(0)+0xffffffffffffffb8ull), x7_, 16);
    x7_ = XLD((R(1)+0x18ull), 4);
    XST((R(0)+0xffffffffffffffa8ull), x8_, 16);
    x8_ = XLD((R(1)+0x1cull), 4);
    XST((R(0)+0xffffffffffffff98ull), x9_, 16);
    x9_ = XLD((R(1)+0x38ull), 4);
    XST((R(0)+0xffffffffffffff88ull), x10_, 16);
    x10_ = XLD((R(1)+0x3cull), 4);
    XST((R(0)+0xffffffffffffff78ull), x11_, 16);
    XST((R(0)+0xffffffffffffff68ull), x12_, 16);
    x12_ = XLD((R(1)+0x30ull), 4);
    XST((R(5)+0x60ull), x0_, 4);
    x0_ = XLD((R(1)+0x20ull), 4);
    XST((R(0)+0xffffffffffffff58ull), x13_, 16);
    x13_ = XLD((R(1)+0x34ull), 4);
    XST((R(5)+0x50ull), x0_, 4);
    XST((R(0)+0xffffffffffffff48ull), x14_, 16);
    XST((R(0)+0xffffffffffffff38ull), x15_, 16);
    x0_ = XLD((R(1)+0x24ull), 4);
    R(0) = (uint32_t)(LD8((R(5)+0x88ull)));
    x14_ = XLD((R(1)+0x10ull), 4);
    x15_ = XLD((R(1)+0x14ull), 4);
    XST((R(5)+0x68ull), x0_, 4);
    x0_ = XLD((R(1)+0x28ull), 4);
    XSTS((R(4)+0x64ull), x0_, 4);
    x0_ = XLD((R(1)+0x2cull), 4);
    XSTS((R(4)+0x68ull), x0_, 4);
    XSTS((R(4)+0x6cull), x4_, 4);
    XST((R(5)+0x58ull), x1_, 4);
    XSTS((R(4)+0x60ull), x2_, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_138fd47; }
    goto L_138fd3e;
L_138fd3e:
    x3_ = x4_;
    x_SUBSS(&x3_, x7_);
    goto L_138fd4f;
L_138fd47:
    x3_ = x1_;
    x_SUBSS(&x3_, x8_);
    goto L_138fd4f;
L_138fd4f:
    { uint64_t a_ = LD8((R(5)+0xa0ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    x5_ = XLDS(0x1f6ffe0ull, 4);
    x6_ = XLDS(0x1f6de40ull, 4);
    x_ANDPS(&x3_, x5_);
    if (CC_NE(&F)) { goto L_138fee7; }
    goto L_138fd6f;
L_138fd6f:
    { uint64_t a_ = LD8((R(5)+0x90ull)), b_ = 0x0ull, r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_138fd7d; }
    goto L_138fd78;
L_138fd78:
    x4_ = x6_;
    goto L_138fd85;
L_138fd7d:
    x4_ = XLDS(0x1f6e20cull, 4);
    goto L_138fd85;
L_138fd85:
    x1_ = XLDS(0x1f6d8a4ull, 4);
    { uint64_t a_ = (uint64_t)(uint8_t)R(0), b_ = (uint64_t)(uint8_t)R(0), r_ = (a_ & b_) & 0xFFull;
    FL(F_LOGIC, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_138fe39; }
    goto L_138fd95;
L_138fd95:
    x0_ = x14_;
    x11_ = x14_;
    x_SUBSS(&x0_, x2_);
    x_ADDSS(&x11_, x4_);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_138fde6; }
    goto L_138fdae;
L_138fdae:
    x0_ = XLDS((R(4)+0x60ull), 4);
    x2_ = x11_;
    x1_ = XLDS((R(4)+0x64ull), 4);
    x_SUBSS(&x2_, x14_);
    x_SUBSS(&x1_, x12_);
    x_SUBSS(&x0_, x14_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x1_ = XLDS(0x1f6d8a4ull, 4);
    x_ADDSS(&x2_, x12_);
    x12_ = x2_;
    goto L_138fde6;
L_138fde6:
    x14_ = x11_;
    x0_ = x7_;
    x11_ = x7_;
    x_ADDSS(&x11_, x4_);
    x4_ = XLD((R(1)), 4);
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_138fe30; }
    goto L_138fe06;
L_138fe06:
    x1_ = XLD((R(5)+0x50ull), 4);
    x2_ = x11_;
    x_SUBSS(&x2_, x7_);
    x0_ = x4_;
    x_SUBSS(&x0_, x7_);
    x_SUBSS(&x1_, x9_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, x9_);
    x9_ = x2_;
    goto L_138fe30;
L_138fe30:
    x7_ = x11_;
    goto L_138fee2;
L_138fe39:
    x0_ = x15_;
    x11_ = x15_;
    x_SUBSS(&x0_, XLD((R(5)+0x60ull), 4));
    x_ADDSS(&x11_, x4_);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_138fe8a; }
    goto L_138fe53;
L_138fe53:
    x0_ = XLD((R(5)+0x60ull), 4);
    x2_ = x11_;
    x1_ = XLDS((R(4)+0x68ull), 4);
    x_SUBSS(&x2_, x15_);
    x_SUBSS(&x1_, x13_);
    x_SUBSS(&x0_, x15_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x1_ = XLDS(0x1f6d8a4ull, 4);
    x_ADDSS(&x2_, x13_);
    x13_ = x2_;
    goto L_138fe8a;
L_138fe8a:
    x15_ = x11_;
    x0_ = x8_;
    x11_ = x8_;
    x_ADDSS(&x11_, x4_);
    x4_ = XLD((R(1)+0x4ull), 4);
    x_SUBSS(&x0_, x4_);
    x_ANDPS(&x0_, x5_);
    rt_ucomi(&F, x1_.f[0], (x0_).f[0]);
    if (CC_AE(&F)) { goto L_138fed8; }
    goto L_138feac;
L_138feac:
    x1_ = XLD((R(5)+0x68ull), 4);
    x2_ = x11_;
    x_SUBSS(&x2_, x8_);
    x0_ = x4_;
    x_SUBSS(&x0_, x8_);
    x_SUBSS(&x1_, x10_);
    x_DIVSS(&x2_, x0_);
    x_MULSS(&x2_, x1_);
    x_ADDSS(&x2_, x10_);
    x10_ = x2_;
    goto L_138fed8;
L_138fed8:
    x4_ = XLDS((R(4)+0x6cull), 4);
    x8_ = x11_;
    goto L_138fee2;
L_138fee2:
    x1_ = XLD((R(5)+0x58ull), 4);
    goto L_138fee7;
L_138fee7:
    x0_ = XLDS(0x1f6d91cull, 4);
    rt_ucomi(&F, x0_.f[0], (x3_).f[0]);
    if (CC_A(&F)) { goto L_138ff02; }
    goto L_138fef4;
L_138fef4:
    x0_ = x3_;
    x_ADDSS(&x0_, x6_);
    x6_ = x0_;
    x_DIVSS(&x6_, x3_);
    goto L_138ff02;
L_138ff02:
    x2_ = XLDS(0x1f6dfd4ull, 4);
    R(14) = (uint32_t)(0);
    FL(F_LOGIC, 32, 0, 0, 0);
    x3_ = XLDS(0x1f6da9cull, 4);
    x_XORPS(&x11_, x11_);
    x0_ = XLD((R(5)+0x70ull), 4);
    R(3) = LD64((R(5)+0x78ull));
    x5_ = XLDS(0x1f70300ull, 16);
    R(2) = (uint32_t)(LD32((R(7)+0x44ull)));
    XSTS((R(4)+0x24ull), x1_, 4);
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    XSTS((R(4)+0x28ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(9)), 4));
    XSTS((R(4)+0x70ull), x6_, 4);
    x6_ = XLDS(0x1f6db88ull, 4);
    x1_ = x6_;
    XSTS((R(4)+0x20ull), x4_, 4);
    x4_ = XLD((R(5)+0x68ull), 4);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(9)+0x4ull), 4));
    XSTS((R(4)+0x34ull), x4_, 4);
    STS32((R(4)+0x74ull), 0x0ull);
    STS32((R(4)+0x78ull), 0xc61c3f9aull);
    x_MULSS(&x1_, x2_);
    STS32((R(4)+0x7cull), 0xc61c3f9aull);
    STS32((R(4)+0x38ull), 0x0ull);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    x_ADDSS(&x1_, x3_);
    STS32((R(4)+0x48ull), 0x0ull);
    XSTS((R(4)+0x4cull), x5_, 16);
    STS32((R(4)+0x5cull), 0x0ull);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(9)+0x8ull), 4));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(9)+0xcull), 4));
    R(9) = R(8);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLD((R(5)+0x50ull), 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(1)+0x48ull)));
    R(1) = (uint32_t)(LD32((R(1)+0x40ull)));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    XSTS((R(4)+0x30ull), x1_, 4);
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1390098; }
    goto L_1390039;
L_1390039:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x38ull)));
    XST((R(9)+0x10ull), x1_, 4);
    XST((R(9)+0x14ull), x4_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(8));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)(LDS32((R(4)+0x48ull)));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x2cull), x5_, 16);
    ST32((R(9)+0x3cull), (uint64_t)(uint32_t)R(14));
    goto L_13900c2;
L_1390098:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13900a5ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x2_ = XLDS(0x1f6dfd4ull, 4);
    x3_ = XLDS(0x1f6da9cull, 4);
    x5_ = XLDS(0x1f70300ull, 16);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13900c2;
L_13900c2:
    x0_ = XLDS((R(4)+0x60ull), 4);
    x1_ = x6_;
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    R(9) = R(8);
    x4_ = XLDS((R(4)+0x68ull), 4);
    R(1) = (uint32_t)(LD32((R(7)+0x40ull)));
    R(2) = (uint32_t)(LD32((R(7)+0x44ull)));
    XSTS((R(4)+0x20ull), x0_, 4);
    x0_ = XLD((R(5)+0x60ull), 4);
    XSTS((R(4)+0x24ull), x0_, 4);
    x0_ = XLD((R(5)+0x70ull), 4);
    XSTS((R(4)+0x28ull), x0_, 4);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)), 4));
    XSTS((R(4)+0x34ull), x4_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x4ull), 4));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x4cull), x5_, 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(14));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = XLDS((R(4)+0x64ull), 4);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    XSTS((R(4)+0x30ull), x1_, 4);
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_139020d; }
    goto L_13901b1;
L_13901b1:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XST((R(9)+0x10ull), x1_, 4);
    XST((R(9)+0x14ull), x4_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(14));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x2cull), x5_, 16);
    ST32((R(9)+0x3cull), (uint64_t)(uint32_t)R(14));
    goto L_1390230;
L_139020d:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x139021aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x2_ = XLDS(0x1f6dfd4ull, 4);
    x3_ = XLDS(0x1f6da9cull, 4);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1390230;
L_1390230:
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x_XORPS(&x0_, x0_);
    x1_ = x6_;
    R(1) = (uint32_t)(LD32((R(7)+0x40ull)));
    R(9) = R(8);
    R(2) = (uint32_t)(LD32((R(7)+0x44ull)));
    x_MAXSS(&x0_, XLD((R(6)), 4));
    XSTS((R(4)+0x20ull), x14_, 4);
    x14_ = XLDS((R(4)+0x70ull), 16);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x24ull), x15_, 4);
    x_MINSS(&x1_, x0_);
    x15_ = XLD((R(5)+0x70ull), 4);
    x_XORPS(&x0_, x0_);
    XSTS((R(4)+0x28ull), x15_, 4);
    x_MAXSS(&x0_, XLD((R(6)+0x4ull), 4));
    XSTS((R(4)+0x30ull), x12_, 4);
    XSTS((R(4)+0x34ull), x13_, 4);
    x_MULSS(&x1_, x2_);
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    x_ADDSS(&x1_, x3_);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x4cull), x14_, 16);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0xcull), 4));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_1390371; }
    goto L_1390315;
L_1390315:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XST((R(9)+0x10ull), x12_, 4);
    XST((R(9)+0x14ull), x13_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(14));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x2cull), x14_, 16);
    ST32((R(9)+0x3cull), (uint64_t)(uint32_t)R(14));
    goto L_1390394;
L_1390371:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x139037eull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    x2_ = XLDS(0x1f6dfd4ull, 4);
    x3_ = XLDS(0x1f6da9cull, 4);
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_1390394;
L_1390394:
    x_MAXSS(&x11_, XLD((R(6)+0xcull), 4));
    R(8) = (uint64_t)(int64_t)(int32_t)(LD32((R(3)+0x40ull)));
    x_XORPS(&x0_, x0_);
    x1_ = x6_;
    R(1) = (uint32_t)(LD32((R(7)+0x40ull)));
    R(9) = R(8);
    R(2) = (uint32_t)(LD32((R(7)+0x44ull)));
    x_MAXSS(&x0_, XLD((R(6)), 4));
    XSTS((R(4)+0x20ull), x7_, 4);
    XSTS((R(4)+0x24ull), x8_, 4);
    XSTS((R(4)+0x28ull), x15_, 4);
    XSTS((R(4)+0x30ull), x9_, 4);
    x_MINSS(&x1_, x0_);
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x4ull), 4));
    XSTS((R(4)+0x34ull), x10_, 4);
    STS32((R(4)+0x38ull), (uint64_t)(uint32_t)R(14));
    STS32((R(4)+0x40ull), (uint64_t)(uint32_t)R(1));
    x_MULSS(&x1_, x2_);
    STS32((R(4)+0x44ull), (uint64_t)(uint32_t)R(2));
    STS32((R(4)+0x48ull), (uint64_t)(uint32_t)R(14));
    XSTS((R(4)+0x4cull), x14_, 16);
    STS32((R(4)+0x5cull), (uint64_t)(uint32_t)R(14));
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2cull), (uint64_t)(uint8_t)R(0));
    x_XORPS(&x0_, x0_);
    x_MAXSS(&x0_, XLD((R(6)+0x8ull), 4));
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    x1_ = x6_;
    x_MINSS(&x6_, x11_);
    x_MINSS(&x1_, x0_);
    STS8((R(4)+0x2dull), (uint64_t)(uint8_t)R(0));
    x_MULSS(&x6_, x2_);
    x_MULSS(&x1_, x2_);
    x_ADDSS(&x6_, x3_);
    x_ADDSS(&x1_, x3_);
    R(0) = CVTT64((double)(x1_).f[0]);
    STS8((R(4)+0x2eull), (uint64_t)(uint8_t)R(0));
    R(0) = CVTT64((double)(x6_).f[0]);
    STS8((R(4)+0x2full), (uint64_t)(uint8_t)R(0));
    R(0) = (uint32_t)(LD32((R(7)+0x48ull)));
    STS32((R(4)+0x3cull), (uint64_t)(uint32_t)R(0));
    { uint64_t a_ = R(8), b_ = LD64((R(3)+0x10ull)), r_ = (a_ - b_) & ~0ull;
    FL(F_SUB, 64, a_, b_, r_);
    }
    if (CC_AE(&F)) { goto L_13904c4; }
    goto L_1390468;
L_1390468:
    x0_ = XLDS((R(4)+0x20ull), 8);
    { uint64_t a_ = (uint64_t)(uint32_t)R(8), r_ = (a_ + 1) & 0xFFFFFFFFull; F.fcin = CF(&F); FL(F_INC, 32, a_, 1, r_);
    R(8) = (uint32_t)(r_);
    }
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x28ull)));
    { unsigned n_ = (unsigned)(0x6ull) & 63; if (n_) { uint64_t a_ = R(9), r_;
    r_ = (a_ << n_) & ~0ull; FL(F_SHL, 64, a_, n_, r_);
    R(9) = r_;
    } }
    { uint64_t a_ = R(9), b_ = LD64((R(3))), r_ = (a_ + b_) & ~0ull;
    FL(F_ADD, 64, a_, b_, r_);
    R(9) = r_;
    }
    XST((R(9)), x0_, 8);
    ST32((R(9)+0x8ull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)(LDS32((R(4)+0x2cull)));
    ST32((R(9)+0xcull), (uint64_t)(uint32_t)R(8));
    R(8) = (uint32_t)((uint64_t)(uint32_t)R(14));
    XST((R(9)+0x10ull), x9_, 4);
    XST((R(9)+0x14ull), x10_, 4);
    ST32((R(9)+0x18ull), (uint64_t)(uint32_t)R(14));
    ST32((R(9)+0x1cull), (uint64_t)(uint32_t)R(0));
    R(0) = (uint32_t)((uint64_t)(uint32_t)R(14));
    ST32((R(9)+0x20ull), (uint64_t)(uint32_t)R(1));
    ST32((R(9)+0x24ull), (uint64_t)(uint32_t)R(2));
    ST32((R(9)+0x28ull), (uint64_t)(uint32_t)R(0));
    XST((R(9)+0x2cull), x14_, 16);
    ST32((R(9)+0x3cull), (uint64_t)(uint32_t)R(14));
    goto L_13904d7;
L_13904c4:
    R(2) = (R(4)+0x20ull);
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x13904d1ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_137b070(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(0) = (uint32_t)(LD32((R(3)+0x10ull)));
    ST32((R(3)+0x40ull), (uint64_t)(uint32_t)R(0));
    goto L_13904d7;
L_13904d7:
    R(7) = LD64((R(5)+0x80ull));
    R(1) = R(3);
    R(2) = (uint32_t)(LD16((R(7))));
    R(4) -= 8; STS64(R(4), 0x13904e9ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(1) = R(3);
    R(2) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = LD8((R(5)+0x98ull)), b_ = (uint64_t)(uint8_t)R(14), r_ = (a_ - b_) & 0xFFull;
    FL(F_SUB, 8, a_, b_, r_);
    }
    if (CC_E(&F)) { goto L_1390532; }
    goto L_13904f8;
L_13904f8:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1390501ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(7))));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x139050full); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(7))));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x139051aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(7))));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1390529ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_139056a;
L_1390532:
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), r_ = (a_ + 1) & 0xFFFFull; F.fcin = CF(&F); FL(F_INC, 16, a_, 1, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x139053aull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(7))));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1390549ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(7))));
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1390554ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(7))));
    R(1) = R(3);
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x2ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    R(4) -= 8; STS64(R(4), 0x1390563ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    R(2) = (uint32_t)(LD16((R(7))));
    { uint64_t a_ = (uint64_t)(uint16_t)R(2), b_ = 0x3ull, r_ = (a_ + b_) & 0xFFFFull;
    FL(F_ADD, 16, a_, b_, r_);
    R(2) = (R(2) & ~0xFFFFull) | (uint16_t)(r_);
    }
    goto L_139056a;
L_139056a:
    R(1) = R(3);
    R(4) -= 8; STS64(R(4), 0x1390572ull); c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; F_136f620(c); r0_ = c->r[0]; r1_ = c->r[1]; r2_ = c->r[2]; r4_ = c->r[4]; r8_ = c->r[8]; r9_ = c->r[9]; r11_ = c->r[11]; x0_ = c->x[0]; x1_ = c->x[1]; x2_ = c->x[2]; x3_ = c->x[3]; x4_ = c->x[4]; x5_ = c->x[5]; 
    { uint64_t a_ = LD32((R(7))), b_ = 0x4ull, r_ = (a_ + b_) & 0xFFFFFFFFull;
    FL(F_ADD, 32, a_, b_, r_);
    ST32((R(7)), r_);
    }
    R(11) = (R(4)+0x120ull);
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
    R(4) += 8; c->r[0] = r0_; c->r[1] = r1_; c->r[2] = r2_; c->r[3] = r3_; c->r[4] = r4_; c->r[5] = r5_; c->r[6] = r6_; c->r[7] = r7_; c->r[8] = r8_; c->r[9] = r9_; c->r[11] = r11_; c->r[14] = r14_; c->x[0] = x0_; c->x[1] = x1_; c->x[2] = x2_; c->x[3] = x3_; c->x[4] = x4_; c->x[5] = x5_; c->x[6] = x6_; c->x[7] = x7_; c->x[8] = x8_; c->x[9] = x9_; c->x[10] = x10_; c->x[11] = x11_; c->x[12] = x12_; c->x[13] = x13_; c->x[14] = x14_; c->x[15] = x15_; return;
}
